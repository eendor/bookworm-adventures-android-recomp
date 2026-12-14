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
u32 a2_f67d5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6804976u:goto L67d5f0;
case 6804996u:goto L67d604;
case 6805000u:goto L67d608;
case 6805005u:goto L67d60d;
case 6805016u:goto L67d618;
case 6805019u:goto L67d61b;
case 6805023u:goto L67d61f;
case 6805029u:goto L67d625;
case 6805031u:goto L67d627;
case 6805066u:goto L67d64a;
case 6805077u:goto L67d655;
case 6805086u:goto L67d65e;
case 6805090u:goto L67d662;
default:goto out_flags;}
L67d5f0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6804976u);r4=p;}
r5=LD(u32,4,(8u+r4),6804977u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6804981u);r4=p;}
r6=(1u+r3);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6804988u);r4=p;}
r7=0u;
if(!zf)goto L67d608;
L67d604:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67d627;
L67d608:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67d64a;
L67d60d:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6805005u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805010u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6805016u,6805011u);r4=p;pc=t;goto out;}
L67d618:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67d61b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d625;
L67d61f:steps+=2;
r0=LD(u32,4,(16u+r5),6805023u);
{u32 x=LD(u32,4,(60u+r0),6805026u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6805026u);}
L67d625:steps+=1;
r0=r7;
L67d627:steps+=14;
r1=LD(u32,4,(16u+r5),6805031u);
r2=LD(u32,4,(20u+r1),6805034u);
ST(u32,4,(0u+r0),r2,6805037u);
ST(u32,4,(20u+r1),r0,6805039u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r1),6805042u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6805045u);r4+=4;r7=x;}
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6805049u);r4+=4;r6=x;}
ST(u8,1,(5u+r0),((r1>>0)&255u),6805050u);
ST(u8,1,(4u+r0),7u,6805053u);
ST(u8,1,(6u+r0),1u,6805057u);
ST(u8,1,(7u+r0),((r3>>0)&255u),6805061u);
{u32 x=LD(u32,4,r4,6805064u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6805065u);r4+=4;goto out;}
L67d64a:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6805066u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6805068u);r4=p;}
r0=r6;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6805077u,6805072u);r4=p;pc=t;goto out;}
L67d655:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6805019u;goto out_flags;}goto L67d61b;}
L67d65e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6804996u;goto out_flags;}goto L67d604;}
L67d662:steps+=3;
r2=(4u+r0);
r1=r5;
{pc=6763216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67d670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805104u:goto L67d670;
case 6805123u:goto L67d683;
case 6805127u:goto L67d687;
case 6805132u:goto L67d68c;
case 6805143u:goto L67d697;
case 6805146u:goto L67d69a;
case 6805150u:goto L67d69e;
case 6805156u:goto L67d6a4;
case 6805158u:goto L67d6a6;
case 6805219u:goto L67d6e3;
case 6805230u:goto L67d6ee;
case 6805239u:goto L67d6f7;
case 6805243u:goto L67d6fb;
default:goto out_flags;}
L67d670:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805105u);r4=p;}
r6=LD(u32,4,(12u+r4),6805106u);
r6=(36u+(r6<<2));
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67d687;
L67d683:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67d6a6;
L67d687:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67d6e3;
L67d68c:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6805132u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6805137u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6805143u,6805138u);r4=p;pc=t;goto out;}
L67d697:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67d69a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d6a4;
L67d69e:steps+=2;
r0=LD(u32,4,(16u+r3),6805150u);
{u32 x=LD(u32,4,(60u+r0),6805153u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6805153u);}
L67d6a4:steps+=1;
r0=r5;
L67d6a6:steps+=22;
r1=LD(u32,4,(16u+r3),6805158u);
r2=LD(u32,4,(20u+r1),6805161u);
ST(u32,4,(0u+r0),r2,6805164u);
ST(u32,4,(20u+r1),r0,6805166u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r1),6805169u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r1>>0)&255u),6805175u);
ST(u8,1,(4u+r0),7u,6805178u);
ST(u8,1,(6u+r0),0u,6805182u);
r2=LD(u32,4,(0u+r7),6805186u);
ST(u32,4,(16u+r0),r2,6805188u);
r1=LD(u32,4,(4u+r7),6805191u);
ST(u32,4,(20u+r0),r1,6805194u);
r2=LD(u32,4,(8u+r7),6805197u);
ST(u32,4,(24u+r0),r2,6805200u);
r1=LD(u32,4,(12u+r7),6805203u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(12u+r4),6805206u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6805210u);r4+=4;r6=x;}
ST(u32,4,(28u+r0),r1,6805211u);
ST(u8,1,(7u+r0),((r2>>0)&255u),6805214u);
{u32 x=LD(u32,4,r4,6805217u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6805218u);r4+=4;goto out;}
L67d6e3:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6805219u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6805221u);r4=p;}
r0=r6;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6805230u,6805225u);r4=p;pc=t;goto out;}
L67d6ee:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6805146u;goto out_flags;}goto L67d69a;}
L67d6f7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6805123u;goto out_flags;}goto L67d683;}
L67d6fb:steps+=3;
r2=(4u+r0);
r1=r3;
{pc=6763216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67d710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805264u:goto L67d710;
case 6805286u:goto L67d726;
case 6805293u:goto L67d72d;
case 6805295u:goto L67d72f;
case 6805303u:goto L67d737;
case 6805317u:goto L67d745;
case 6805324u:goto L67d74c;
case 6805334u:goto L67d756;
case 6805353u:goto L67d769;
case 6805364u:goto L67d774;
case 6805417u:goto L67d7a9;
default:goto out_flags;}
L67d710:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6805264u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805265u);r4=p;}
r5=LD(u32,4,(12u+r4),6805266u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805270u);r4=p;}
r6=LD(u32,4,(16u+r5),6805271u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6805274u);r4=p;}
r7=(80u+r5);
r3=r0;
r0=LD(u32,4,(0u+r7),6805280u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d737;
L67d726:steps+=3;
r1=LD(u32,4,(8u+r0),6805286u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67d737;
L67d72d:steps+=1;
if(zf)goto L67d756;
L67d72f:steps+=4;
r7=r0;
r0=LD(u32,4,(0u+r0),6805297u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6805286u;goto out_flags;}goto L67d726;}
L67d737:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6805303u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6805305u);r4=p;}
r0=32u;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6805317u,6805312u);r4=p;pc=t;goto out;}
L67d745:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67d774;
L67d74c:steps+=3;
r2=(4u+r0);
r1=r5;
{pc=6763216u;goto out_flags;}
L67d756:steps+=7;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r0),6805334u)))<<0)&255u);
r3=LD(u8,1,(16u+r6),6805337u);
r2=((r1>>0)&255u);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=~(r3);
{u32 x=((r3>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d7a9;
L67d769:steps+=7;
{u32 x=LD(u32,4,r4,6805353u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6805354u);r4+=4;r6=x;}
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6805358u);r4+=4;r5=x;}
ST(u8,1,(5u+r0),((r1>>0)&255u),6805359u);
{u32 x=LD(u32,4,r4,6805362u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6805363u);r4+=4;goto out;}
L67d774:steps+=16;
r1=LD(u32,4,(16u+r5),6805364u);
{u32 x=LD(u32,4,(60u+r1),6805367u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,6805367u);}
ST(u8,1,(4u+r0),11u,6805371u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r6),6805375u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r1>>0)&255u),6805381u);
ST(u32,4,(8u+r0),r3,6805384u);
r2=LD(u32,4,(0u+r7),6805387u);
ST(u32,4,(0u+r0),r2,6805389u);
ST(u32,4,(0u+r7),r0,6805391u);
r1=(112u+r6);
ST(u32,4,(16u+r0),r1,6805396u);
r1=LD(u32,4,(132u+r6),6805399u);
ST(u32,4,(20u+r0),r1,6805405u);
ST(u32,4,(16u+r1),r0,6805408u);
ST(u32,4,(132u+r6),r0,6805411u);
L67d7a9:steps+=5;
{u32 x=LD(u32,4,r4,6805417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6805418u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6805419u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6805420u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6805421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67d7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805424u:goto L67d7b0;
case 6805435u:goto L67d7bb;
case 6805451u:goto L67d7cb;
case 6805461u:goto L67d7d5;
case 6805467u:goto L67d7db;
case 6805479u:goto L67d7e7;
case 6805484u:goto L67d7ec;
case 6805499u:goto L67d7fb;
case 6805504u:goto L67d800;
case 6805511u:goto L67d807;
default:goto out_flags;}
L67d7b0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805424u);r4=p;}
r6=r0;
r0=(16u+r6);
{u32 x=LD(u32,4,(8u+r6),6805430u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d7cb;
L67d7bb:steps+=6;
r1=LD(u32,4,(20u+r6),6805435u);
r2=LD(u32,4,(0u+r0),6805438u);
ST(u32,4,(16u+r1),r2,6805440u);
r0=LD(u32,4,(0u+r0),6805443u);
r1=LD(u32,4,(20u+r6),6805445u);
ST(u32,4,(20u+r0),r1,6805448u);
L67d7cb:steps+=2;
r0=32u;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6805461u,6805456u);r4=p;pc=t;goto out;}
L67d7d5:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805464u);r4=p;}
if(!zf)goto L67d7ec;
L67d7db:steps+=2;
{u32 x=LD(u32,4,(7894324u),6805467u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6805467u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6805479u,6805474u);r4=p;pc=t;goto out;}
L67d7e7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67d7fb;
L67d7ec:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6805499u,6805494u);r4=p;pc=t;goto out;}
L67d7fb:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6805501u);r4+=4;r6=x;}
if(zf)goto L67d807;
L67d800:steps+=2;
r0=LD(u32,4,(16u+r7),6805504u);
{u32 x=LD(u32,4,(60u+r0),6805507u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6805507u);}
L67d807:steps+=1;
{pc=LD(u32,4,r4,6805511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67d810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805520u:goto L67d810;
case 6805536u:goto L67d820;
case 6805549u:goto L67d82d;
case 6805574u:goto L67d846;
case 6805579u:goto L67d84b;
case 6805595u:goto L67d85b;
case 6805605u:goto L67d865;
case 6805611u:goto L67d86b;
case 6805623u:goto L67d877;
case 6805638u:goto L67d886;
case 6805653u:goto L67d895;
case 6805662u:goto L67d89e;
case 6805718u:goto L67d8d6;
case 6805724u:goto L67d8dc;
case 6805737u:goto L67d8e9;
case 6805746u:goto L67d8f2;
case 6805750u:goto L67d8f6;
case 6805760u:goto L67d900;
case 6805765u:goto L67d905;
case 6805778u:goto L67d912;
case 6805789u:goto L67d91d;
default:goto out_flags;}
L67d810:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805520u);r4=p;}
r5=LD(u32,4,(16u+r7),6805521u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805524u);r4=p;}
r6=LD(u32,4,(80u+r7),6805525u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d91d;
L67d820:steps+=3;
r0=LD(u32,4,(12u+r4),6805536u);
{u32 x=LD(u32,4,(8u+r6),6805540u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67d91d;
L67d82d:steps+=9;
r1=LD(u32,4,(0u+r6),6805549u);
ST(u32,4,(80u+r7),r1,6805551u);
r2=LD(u8,1,(5u+r6),6805554u);
r0=LD(u8,1,(16u+r5),6805558u);
r0=~(r0);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(16u+r6);
if(zf)goto L67d89e;
L67d846:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6805574u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d85b;
L67d84b:steps+=6;
r1=LD(u32,4,(20u+r6),6805579u);
r2=LD(u32,4,(0u+r0),6805582u);
ST(u32,4,(16u+r1),r2,6805584u);
r0=LD(u32,4,(0u+r0),6805587u);
r1=LD(u32,4,(20u+r6),6805589u);
ST(u32,4,(20u+r0),r1,6805592u);
L67d85b:steps+=2;
r0=32u;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6805605u,6805600u);r4=p;pc=t;goto out;}
L67d865:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805608u);r4=p;}
if(!zf)goto L67d886;
L67d86b:steps+=2;
{u32 x=LD(u32,4,(7894324u),6805611u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6805611u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6805623u,6805618u);r4=p;pc=t;goto out;}
L67d877:steps+=4;
r0=LD(u32,4,(16u+r7),6805623u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r0),6805629u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6805629u);}
goto L67d912;
L67d886:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6805653u,6805648u);r4=p;pc=t;goto out;}
L67d895:steps+=3;
r0=LD(u32,4,(16u+r7),6805653u);
{u32 x=LD(u32,4,(60u+r0),6805656u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6805656u);}
goto L67d912;
L67d89e:steps+=21;
r1=LD(u32,4,(0u+r0),6805662u);
r2=LD(u32,4,(20u+r6),6805664u);
ST(u32,4,(16u+r2),r1,6805667u);
r2=LD(u32,4,(0u+r0),6805670u);
r1=LD(u32,4,(20u+r6),6805672u);
ST(u32,4,(20u+r2),r1,6805675u);
r1=LD(u32,4,(8u+r6),6805678u);
r2=LD(u32,4,(0u+r1),6805681u);
ST(u32,4,(0u+r0),r2,6805683u);
r2=LD(u32,4,(8u+r1),6805685u);
ST(u32,4,(8u+r0),r2,6805688u);
r1=LD(u32,4,(12u+r1),6805691u);
ST(u32,4,(12u+r0),r1,6805694u);
ST(u32,4,(8u+r6),r0,6805697u);
r1=LD(u32,4,(16u+r7),6805700u);
r2=LD(u32,4,(20u+r1),6805703u);
ST(u32,4,(0u+r6),r2,6805706u);
ST(u32,4,(20u+r1),r6,6805708u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),6805711u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67d912;
L67d8d6:steps+=2;
{u32 x=LD(u8,1,(17u+r1),6805718u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67d905;
L67d8dc:steps+=5;
r1=LD(u32,4,(8u+r6),6805724u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),6805729u);
{u32 x=LD(u32,4,(0u+r1),6805732u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67d912;
L67d8e9:steps+=3;
r1=LD(u32,4,(8u+r1),6805737u);
{u32 x=LD(u8,1,(5u+r1),6805740u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d912;
L67d8f2:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d912;
L67d8f6:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6805750u);r4=p;}
r1=r6;
r0=r7;
{u32 t=6789136u,p=r4-4;ST(u32,4,p,6805760u,6805755u);r4=p;pc=t;goto out;}
L67d900:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67d912;
L67d905:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r1),6805765u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r1>>0)&255u),6805775u);
L67d912:steps+=3;
r6=LD(u32,4,(80u+r7),6805778u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6805536u;goto out_flags;}goto L67d820;}
L67d91d:steps+=3;
{u32 x=LD(u32,4,r4,6805789u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6805790u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6805791u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67d920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805792u:goto L67d920;
case 6805808u:goto L67d930;
case 6805815u:goto L67d937;
case 6805819u:goto L67d93b;
case 6805829u:goto L67d945;
case 6805833u:goto L67d949;
case 6805837u:goto L67d94d;
case 6805844u:goto L67d954;
default:goto out_flags;}
L67d920:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6805792u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805793u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6805798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6805799u);r4=p;}
r0=(100u+r3);
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6805808u,6805803u);r4=p;pc=t;goto out;}
L67d930:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67d949;
L67d937:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d945;
L67d93b:steps+=3;
r2=(4u+r3);
r1=r6;
{pc=6763216u;goto out_flags;}
L67d945:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67d954;
L67d949:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67d954;
L67d94d:steps+=2;
r1=LD(u32,4,(16u+r6),6805837u);
{u32 x=LD(u32,4,(60u+r1),6805840u),y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,6805840u);}
L67d954:steps+=39;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6805844u);r4=p;}
r7=LD(u32,4,(16u+r6),6805845u);
r1=LD(u32,4,(20u+r7),6805848u);
ST(u32,4,(0u+r0),r1,6805851u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r7),6805853u)))<<0)&255u);
ST(u32,4,(20u+r7),r0,6805856u);
ST(u32,4,(8u+r0),r3,6805859u);
ST(u32,4,(44u+r0),r3,6805862u);
ST(u32,4,(16u+r0),r3,6805865u);
ST(u32,4,(56u+r0),r3,6805868u);
ST(u32,4,(12u+r0),r3,6805871u);
ST(u32,4,(80u+r0),r3,6805874u);
ST(u32,4,(48u+r0),r3,6805877u);
ST(u32,4,(52u+r0),r3,6805880u);
ST(u32,4,(40u+r0),r3,6805883u);
ST(u8,1,(76u+r0),((r3>>0)&255u),6805886u);
ST(u32,4,(28u+r0),r3,6805889u);
ST(u8,1,(77u+r0),((r3>>0)&255u),6805892u);
ST(u8,1,(78u+r0),((r3>>0)&255u),6805895u);
ST(u8,1,(79u+r0),((r3>>0)&255u),6805898u);
ST(u32,4,(20u+r0),r3,6805901u);
ST(u32,4,(60u+r0),r3,6805904u);
ST(u32,4,(24u+r0),r3,6805907u);
ST(u32,4,(64u+r0),r3,6805910u);
ST(u32,4,(32u+r0),r3,6805913u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r2>>0)&255u),6805919u);
ST(u8,1,(4u+r0),10u,6805922u);
ST(u32,4,(84u+r0),4294967295u,6805926u);
r1=LD(u32,4,(16u+r6),6805933u);
r2=LD(u32,4,(248u+r1),6805936u);
ST(u32,4,(36u+r0),r2,6805942u);
r6=LD(u32,4,(16u+r6),6805945u);
{u32 x=LD(u32,4,(248u+r6),6805948u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(248u+r6),z,6805948u);}
{u32 x=LD(u32,4,r4,6805955u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6805956u);r4+=4;r6=x;}
ST(u32,4,(68u+r0),r3,6805957u);
{u32 x=LD(u32,4,r4,6805960u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6805961u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67d9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6805968u:goto L67d9d0;
case 6805989u:goto L67d9e5;
case 6805996u:goto L67d9ec;
case 6806002u:goto L67d9f2;
case 6806014u:goto L67d9fe;
case 6806019u:goto L67da03;
case 6806034u:goto L67da12;
case 6806038u:goto L67da16;
case 6806044u:goto L67da1c;
case 6806060u:goto L67da2c;
case 6806067u:goto L67da33;
case 6806073u:goto L67da39;
case 6806085u:goto L67da45;
case 6806090u:goto L67da4a;
case 6806105u:goto L67da59;
case 6806109u:goto L67da5d;
case 6806115u:goto L67da63;
case 6806129u:goto L67da71;
case 6806136u:goto L67da78;
case 6806142u:goto L67da7e;
case 6806154u:goto L67da8a;
case 6806159u:goto L67da8f;
case 6806174u:goto L67da9e;
case 6806178u:goto L67daa2;
case 6806184u:goto L67daa8;
case 6806197u:goto L67dab5;
case 6806204u:goto L67dabc;
case 6806210u:goto L67dac2;
case 6806222u:goto L67dace;
case 6806227u:goto L67dad3;
case 6806242u:goto L67dae2;
case 6806246u:goto L67dae6;
case 6806252u:goto L67daec;
case 6806266u:goto L67dafa;
case 6806273u:goto L67db01;
case 6806279u:goto L67db07;
case 6806291u:goto L67db13;
case 6806296u:goto L67db18;
case 6806311u:goto L67db27;
case 6806315u:goto L67db2b;
case 6806321u:goto L67db31;
case 6806338u:goto L67db42;
case 6806345u:goto L67db49;
case 6806351u:goto L67db4f;
case 6806363u:goto L67db5b;
case 6806368u:goto L67db60;
case 6806383u:goto L67db6f;
case 6806387u:goto L67db73;
case 6806393u:goto L67db79;
case 6806407u:goto L67db87;
case 6806414u:goto L67db8e;
case 6806420u:goto L67db94;
case 6806432u:goto L67dba0;
case 6806437u:goto L67dba5;
case 6806452u:goto L67dbb4;
case 6806456u:goto L67dbb8;
case 6806462u:goto L67dbbe;
case 6806472u:goto L67dbc8;
case 6806478u:goto L67dbce;
case 6806490u:goto L67dbda;
case 6806495u:goto L67dbdf;
case 6806510u:goto L67dbee;
case 6806514u:goto L67dbf2;
case 6806521u:goto L67dbf9;
default:goto out_flags;}
L67d9d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6805968u);r4=p;}
r5=LD(u32,4,(8u+r4),6805969u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805973u);r4=p;}
r6=LD(u32,4,(12u+r3),6805974u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6805977u);r4=p;}
r7=LD(u32,4,(48u+r3),6805978u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67da1c;
L67d9e5:steps+=2;
r0=r7;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6805996u,6805991u);r4=p;pc=t;goto out;}
L67d9ec:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6805999u);r4=p;}
if(!zf)goto L67da03;
L67d9f2:steps+=2;
{u32 x=LD(u32,4,(7894324u),6806002u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6806002u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6806014u,6806009u);r4=p;pc=t;goto out;}
L67d9fe:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67da12;
L67da03:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6806034u,6806029u);r4=p;pc=t;goto out;}
L67da12:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67da1c;
L67da16:steps+=2;
r0=LD(u32,4,(16u+r5),6806038u);
{u32 x=LD(u32,4,(60u+r0),6806041u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6806041u);}
L67da1c:steps+=7;
r7=LD(u32,4,(48u+r3),6806044u);
r6=LD(u32,4,(80u+r3),6806047u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67da63;
L67da2c:steps+=2;
r0=r7;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6806067u,6806062u);r4=p;pc=t;goto out;}
L67da33:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806070u);r4=p;}
if(!zf)goto L67da4a;
L67da39:steps+=2;
{u32 x=LD(u32,4,(7894324u),6806073u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6806073u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6806085u,6806080u);r4=p;pc=t;goto out;}
L67da45:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67da59;
L67da4a:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6806105u,6806100u);r4=p;pc=t;goto out;}
L67da59:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67da63;
L67da5d:steps+=2;
r0=LD(u32,4,(16u+r5),6806109u);
{u32 x=LD(u32,4,(60u+r0),6806112u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6806112u);}
L67da63:steps+=6;
r7=LD(u32,4,(56u+r3),6806115u);
r6=LD(u32,4,(16u+r3),6806118u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67daa8;
L67da71:steps+=2;
r0=r7;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6806136u,6806131u);r4=p;pc=t;goto out;}
L67da78:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806139u);r4=p;}
if(!zf)goto L67da8f;
L67da7e:steps+=2;
{u32 x=LD(u32,4,(7894324u),6806142u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6806142u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6806154u,6806149u);r4=p;pc=t;goto out;}
L67da8a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67da9e;
L67da8f:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6806174u,6806169u);r4=p;pc=t;goto out;}
L67da9e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67daa8;
L67daa2:steps+=2;
r0=LD(u32,4,(16u+r5),6806178u);
{u32 x=LD(u32,4,(60u+r0),6806181u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6806181u);}
L67daa8:steps+=5;
r7=LD(u32,4,(44u+r3),6806184u);
r6=LD(u32,4,(8u+r3),6806187u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67daec;
L67dab5:steps+=2;
r0=r7;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6806204u,6806199u);r4=p;pc=t;goto out;}
L67dabc:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806207u);r4=p;}
if(!zf)goto L67dad3;
L67dac2:steps+=2;
{u32 x=LD(u32,4,(7894324u),6806210u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6806210u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6806222u,6806217u);r4=p;pc=t;goto out;}
L67dace:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67dae2;
L67dad3:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6806242u,6806237u);r4=p;pc=t;goto out;}
L67dae2:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67daec;
L67dae6:steps+=2;
r0=LD(u32,4,(16u+r5),6806246u);
{u32 x=LD(u32,4,(60u+r0),6806249u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6806249u);}
L67daec:steps+=6;
r7=LD(u32,4,(52u+r3),6806252u);
r6=LD(u32,4,(20u+r3),6806255u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67db31;
L67dafa:steps+=2;
r0=r7;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6806273u,6806268u);r4=p;pc=t;goto out;}
L67db01:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806276u);r4=p;}
if(!zf)goto L67db18;
L67db07:steps+=2;
{u32 x=LD(u32,4,(7894324u),6806279u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6806279u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6806291u,6806286u);r4=p;pc=t;goto out;}
L67db13:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67db27;
L67db18:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6806311u,6806306u);r4=p;pc=t;goto out;}
L67db27:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67db31;
L67db2b:steps+=2;
r0=LD(u32,4,(16u+r5),6806315u);
{u32 x=LD(u32,4,(60u+r0),6806318u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6806318u);}
L67db31:steps+=7;
r0=LD(u32,4,(60u+r3),6806321u);
r6=LD(u32,4,(24u+r3),6806324u);
r7=(0u+r0+(r0<<1));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67db79;
L67db42:steps+=2;
r0=r7;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6806345u,6806340u);r4=p;pc=t;goto out;}
L67db49:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806348u);r4=p;}
if(!zf)goto L67db60;
L67db4f:steps+=2;
{u32 x=LD(u32,4,(7894324u),6806351u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6806351u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6806363u,6806358u);r4=p;pc=t;goto out;}
L67db5b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67db6f;
L67db60:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6806383u,6806378u);r4=p;pc=t;goto out;}
L67db6f:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67db79;
L67db73:steps+=2;
r0=LD(u32,4,(16u+r5),6806387u);
{u32 x=LD(u32,4,(60u+r0),6806390u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6806390u);}
L67db79:steps+=6;
r7=LD(u32,4,(40u+r3),6806393u);
r6=LD(u32,4,(28u+r3),6806396u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67dbbe;
L67db87:steps+=2;
r0=r7;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6806414u,6806409u);r4=p;pc=t;goto out;}
L67db8e:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806417u);r4=p;}
if(!zf)goto L67dba5;
L67db94:steps+=2;
{u32 x=LD(u32,4,(7894324u),6806420u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6806420u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6806432u,6806427u);r4=p;pc=t;goto out;}
L67dba0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67dbb4;
L67dba5:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6806452u,6806447u);r4=p;pc=t;goto out;}
L67dbb4:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67dbbe;
L67dbb8:steps+=2;
r0=LD(u32,4,(16u+r5),6806456u);
{u32 x=LD(u32,4,(60u+r0),6806459u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6806459u);}
L67dbbe:steps+=2;
r0=100u;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6806472u,6806467u);r4=p;pc=t;goto out;}
L67dbc8:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6806475u);r4=p;}
if(!zf)goto L67dbdf;
L67dbce:steps+=2;
{u32 x=LD(u32,4,(7894324u),6806478u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6806478u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6806490u,6806485u);r4=p;pc=t;goto out;}
L67dbda:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67dbee;
L67dbdf:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6806510u,6806505u);r4=p;pc=t;goto out;}
L67dbee:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67dbf9;
L67dbf2:steps+=2;
r0=LD(u32,4,(16u+r5),6806514u);
{u32 x=LD(u32,4,(60u+r0),6806517u),y=(4294967196u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6806517u);}
L67dbf9:steps+=4;
{u32 x=LD(u32,4,r4,6806521u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6806522u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6806523u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6806524u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67dc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806528u:goto L67dc00;
case 6806542u:goto L67dc0e;
case 6806550u:goto L67dc16;
case 6806557u:goto L67dc1d;
case 6806564u:goto L67dc24;
case 6806570u:goto L67dc2a;
case 6806582u:goto L67dc36;
case 6806587u:goto L67dc3b;
case 6806602u:goto L67dc4a;
case 6806606u:goto L67dc4e;
case 6806612u:goto L67dc54;
default:goto out_flags;}
L67dc00:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806528u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(6u+r6),6806531u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6806535u);r4=p;}
r7=LD(u8,1,(7u+r6),6806536u);
if(zf)goto L67dc16;
L67dc0e:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
goto L67dc1d;
L67dc16:steps+=1;
r7=(36u+(r7<<2));
L67dc1d:steps+=2;
r0=r7;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6806564u,6806559u);r4=p;pc=t;goto out;}
L67dc24:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806567u);r4=p;}
if(!zf)goto L67dc3b;
L67dc2a:steps+=2;
{u32 x=LD(u32,4,(7894324u),6806570u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6806570u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6806582u,6806577u);r4=p;pc=t;goto out;}
L67dc36:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67dc4a;
L67dc3b:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6806602u,6806597u);r4=p;pc=t;goto out;}
L67dc4a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67dc54;
L67dc4e:steps+=2;
r0=LD(u32,4,(16u+r3),6806606u);
{u32 x=LD(u32,4,(60u+r0),6806609u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6806609u);}
L67dc54:steps+=3;
{u32 x=LD(u32,4,r4,6806612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6806613u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6806614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67dc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806624u:goto L67dc60;
case 6806637u:goto L67dc6d;
case 6806643u:goto L67dc73;
case 6806648u:goto L67dc78;
case 6806652u:goto L67dc7c;
case 6806657u:goto L67dc81;
case 6806667u:goto L67dc8b;
case 6806672u:goto L67dc90;
default:goto out_flags;}
L67dc60:steps+=7;
r2=LD(u32,4,(60u+r1),6806624u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6806627u);r4=p;}
r3=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6806634u);r4=p;}
if(((sf^of)|zf))goto L67dc8b;
L67dc6d:steps+=2;
r7=LD(u32,4,(24u+r1),6806637u);
r1=(8u+r7);
L67dc73:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r1),6806643u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67dc8b;
L67dc78:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6806648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67dc81;
L67dc7c:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(zf)goto L67dc90;
L67dc81:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6806643u;goto out_flags;}goto L67dc73;}
L67dc8b:steps+=4;
{u32 x=LD(u32,4,r4,6806667u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6806670u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6806671u);r4+=4;goto out;}
L67dc90:steps+=6;
r0=(0u+r0+(r0<<1));
r0=LD(u32,4,(0u+r7+(r0<<2)),6806675u);
{u32 x=LD(u32,4,r4,6806678u);r4+=4;r7=x;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6806682u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6806683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67dca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806688u:goto L67dca0;
case 6806704u:goto L67dcb0;
case 6806709u:goto L67dcb5;
case 6806723u:goto L67dcc3;
case 6806739u:goto L67dcd3;
case 6806744u:goto L67dcd8;
default:goto out_flags;}
L67dca0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806688u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),6806691u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6806699u);
if((cf|zf))goto L67dcd3;
L67dcb0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6806704u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67dcc3;
L67dcb5:steps+=6;
r1=LD(u32,4,(8u+r6),6806709u);
r0=LD(u8,1,(0u+r1),6806712u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6806718u);
{u32 x=LD(u32,4,r4,6806721u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6806722u);r4+=4;goto out;}
L67dcc3:steps+=7;
r0=LD(u32,4,(8u+r6),6806723u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6806726u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6806731u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=LD(u32,4,r4,6806737u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6806738u);r4+=4;goto out;}
L67dcd3:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6806744u,6806739u);r4=p;pc=t;goto out;}
L67dcd8:steps+=2;
{u32 x=LD(u32,4,r4,6806744u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6806745u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67dce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806752u:goto L67dce0;
case 6806768u:goto L67dcf0;
case 6806775u:goto L67dcf7;
case 6806782u:goto L67dcfe;
case 6806804u:goto L67dd14;
case 6806809u:goto L67dd19;
case 6806810u:goto L67dd1a;
case 6806815u:goto L67dd1f;
case 6806820u:goto L67dd24;
default:goto out_flags;}
L67dce0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6806752u);r4=p;}
r1=LD(u32,4,(16u+r6),6806753u);
r2=LD(u32,4,(12u+r6),6806756u);
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806762u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6806763u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6806764u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6806768u,6806766u);r4=p;pc=t;goto out;}
L67dcf0:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67dd24;
L67dcf7:steps+=3;
r1=LD(u32,4,(0u+r4),6806775u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67dd24;
L67dcfe:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6806785u);
ST(u32,4,(4u+r6),r1,6806788u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6806791u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6806796u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6806799u);
if(zf)goto L67dd1f;
L67dd14:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67dd1a;
L67dd19:steps+=1;

L67dd1a:steps+=3;
r0=((r1>>0)&255u);
{u32 x=LD(u32,4,r4,6806813u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6806814u);r4+=4;goto out;}
L67dd1f:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=LD(u32,4,r4,6806818u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6806819u);r4+=4;goto out;}
L67dd24:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6806823u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6806824u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67dd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806832u:goto L67dd30;
case 6806845u:goto L67dd3d;
case 6806848u:goto L67dd40;
case 6806854u:goto L67dd46;
case 6806870u:goto L67dd56;
case 6806877u:goto L67dd5d;
case 6806885u:goto L67dd65;
case 6806907u:goto L67dd7b;
case 6806912u:goto L67dd80;
case 6806913u:goto L67dd81;
case 6806918u:goto L67dd86;
case 6806921u:goto L67dd89;
case 6806928u:goto L67dd90;
case 6806935u:goto L67dd97;
case 6806942u:goto L67dd9e;
case 6806944u:goto L67dda0;
case 6806955u:goto L67ddab;
case 6806970u:goto L67ddba;
case 6806976u:goto L67ddc0;
default:goto out_flags;}
L67dd30:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6806832u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6806833u);r4=p;}
r5=LD(u32,4,(12u+r4),6806834u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6806840u);r4=p;}
r3=r0;
if(zf)goto L67ddba;
L67dd3d:steps+=1;
r1=(0u+r1);
L67dd40:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6806848u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67dd97;
L67dd46:steps+=7;
r1=LD(u32,4,(16u+r6),6806854u);
r2=LD(u32,4,(12u+r6),6806857u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806864u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6806865u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6806866u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6806870u,6806868u);r4=p;pc=t;goto out;}
L67dd56:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ddc0;
L67dd5d:steps+=3;
r1=LD(u32,4,(16u+r4),6806877u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ddc0;
L67dd65:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6806888u);
ST(u32,4,(4u+r6),r1,6806891u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6806894u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6806899u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6806902u);
if(zf)goto L67dd86;
L67dd7b:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67dd81;
L67dd80:steps+=1;

L67dd81:steps+=2;
r0=((r1>>0)&255u);
goto L67dd89;
L67dd86:steps+=1;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
L67dd89:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ddc0;
L67dd90:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6806928u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6806928u);}
{u32 x=LD(u32,4,(8u+r6),6806932u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6806932u);}
L67dd97:steps+=3;
r7=LD(u32,4,(4u+r6),6806935u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L67dda0;
L67dd9e:steps+=1;
r7=r5;
L67dda0:steps+=5;
r0=LD(u32,4,(8u+r6),6806944u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6806947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6806948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6806949u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6806955u,6806950u);r4=p;pc=t;goto out;}
L67ddab:steps+=6;
{u32 x=LD(u32,4,(4u+r6),6806955u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6806955u);}
{u32 x=LD(u32,4,(8u+r6),6806958u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6806958u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6806848u;goto out_flags;}goto L67dd40;}
L67ddba:steps+=5;
{u32 x=LD(u32,4,r4,6806970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6806971u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6806974u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6806975u);r4+=4;goto out;}
L67ddc0:steps+=5;
{u32 x=LD(u32,4,r4,6806976u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6806979u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6806980u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6806981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67ddd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6806992u:goto L67ddd0;
case 6807008u:goto L67dde0;
case 6807016u:goto L67dde8;
case 6807025u:goto L67ddf1;
case 6807034u:goto L67ddfa;
case 6807064u:goto L67de18;
default:goto out_flags;}
L67ddd0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6806992u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6806993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6806994u);r4=p;}
r6=180u;
r3=7244600u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}

L67dde0:steps+=3;
r1=LD(u32,4,(0u+r3+(r6<<0)),6807008u);
r0=r1;
r5=(1u+r0);
L67dde8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6807016u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6807016u;goto out_flags;}goto L67dde8;}
L67ddf1:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6807025u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6807028u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6807034u,6807029u);r4=p;pc=t;goto out;}
L67ddfa:steps+=9;
r1=LD(u32,4,(16u+r7),6807034u);
ST(u32,4,(0u+r6+(r1<<0)),r0,6807037u);
r2=LD(u32,4,(16u+r7),6807040u);
r0=LD(u32,4,(0u+r2+(r6<<0)),6807043u);
{u32 x=LD(u8,1,(5u+r0),6807046u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6807046u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(248u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6807008u;goto out_flags;}goto L67dde0;}
L67de18:steps+=4;
{u32 x=LD(u32,4,r4,6807064u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6807065u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6807066u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6807067u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67de20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807072u:goto L67de20;
case 6807081u:goto L67de29;
case 6807089u:goto L67de31;
case 6807102u:goto L67de3e;
default:goto out_flags;}
L67de20:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6807072u);r4=p;}
r3=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6807075u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6807081u,6807076u);r4=p;pc=t;goto out;}
L67de29:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6807084u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67de3e;
L67de31:steps+=5;
r1=LD(u32,4,(8u+r4),6807089u);
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=LD(u8,1,(6u+r3),6807097u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,6807097u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67de3e:steps+=2;
{u32 x=LD(u32,4,r4,6807102u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6807103u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67de40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807104u:goto L67de40;
case 6807113u:goto L67de49;
case 6807118u:goto L67de4e;
case 6807130u:goto L67de5a;
case 6807138u:goto L67de62;
case 6807144u:goto L67de68;
case 6807148u:goto L67de6c;
case 6807171u:goto L67de83;
case 6807176u:goto L67de88;
default:goto out_flags;}
L67de40:steps+=4;
r0=LD(u32,4,(0u+r2),6807104u);
r1=r0;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67de62;
L67de49:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67de5a;
L67de4e:steps+=3;
r1=LD(u32,4,(16u+r6),6807118u);
r0=LD(u32,4,(144u+r1+(r0<<2)),6807121u);
goto L67de68;
L67de5a:steps+=3;
r2=LD(u32,4,(8u+r2),6807130u);
r0=LD(u32,4,(8u+r2),6807133u);
goto L67de68;
L67de62:steps+=2;
r0=LD(u32,4,(8u+r2),6807138u);
r0=LD(u32,4,(12u+r0),6807141u);
L67de68:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67de88;
L67de6c:steps+=7;
r1=LD(u32,4,(16u+r6),6807148u);
r2=LD(u32,4,(4u+r4),6807151u);
r1=LD(u32,4,(180u+r1+(r2<<2)),6807155u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6807162u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6807163u);r4=p;}
r3=r0;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6807171u,6807166u);r4=p;pc=t;goto out;}
L67de83:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6807174u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6807175u);r4+=4;goto out;}
L67de88:steps+=2;
r0=7246112u;
{pc=LD(u32,4,r4,6807181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67de90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807184u:goto L67de90;
case 6807205u:goto L67dea5;
case 6807209u:goto L67dea9;
case 6807218u:goto L67deb2;
case 6807233u:goto L67dec1;
case 6807236u:goto L67dec4;
case 6807244u:goto L67decc;
case 6807250u:goto L67ded2;
case 6807265u:goto L67dee1;
case 6807273u:goto L67dee9;
case 6807281u:goto L67def1;
case 6807290u:goto L67defa;
case 6807297u:goto L67df01;
case 6807314u:goto L67df12;
case 6807315u:goto L67df13;
case 6807329u:goto L67df21;
case 6807333u:goto L67df25;
case 6807341u:goto L67df2d;
case 6807355u:goto L67df3b;
case 6807360u:goto L67df40;
case 6807362u:goto L67df42;
case 6807378u:goto L67df52;
case 6807382u:goto L67df56;
case 6807392u:goto L67df60;
case 6807406u:goto L67df6e;
case 6807417u:goto L67df79;
case 6807430u:goto L67df86;
case 6807442u:goto L67df92;
case 6807450u:goto L67df9a;
case 6807455u:goto L67df9f;
case 6807462u:goto L67dfa6;
case 6807467u:goto L67dfab;
case 6807474u:goto L67dfb2;
case 6807482u:goto L67dfba;
case 6807489u:goto L67dfc1;
case 6807497u:goto L67dfc9;
case 6807507u:goto L67dfd3;
case 6807515u:goto L67dfdb;
case 6807525u:goto L67dfe5;
case 6807538u:goto L67dff2;
default:goto out_flags;}
L67de90:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6807184u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6807185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6807186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6807187u);r4=p;}
r7=LD(u32,4,(24u+r4),6807188u);
r6=(0u+(r7<<2));
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67dea9;
L67dea5:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L67ded2;
L67dea9:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67df6e;
L67deb2:steps+=4;
r0=LD(u32,4,(20u+r4),6807218u);
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6807222u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6807227u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6807233u,6807228u);r4=p;pc=t;goto out;}
L67dec1:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67dec4:steps+=3;
r0=LD(u32,4,(20u+r4),6807236u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ded2;
L67decc:steps+=2;
r0=LD(u32,4,(16u+r0),6807244u);
{u32 x=LD(u32,4,(60u+r0),6807247u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6807247u);}
L67ded2:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),6807252u);
r6=LD(u32,4,(16u+r1),6807256u);
ST(u32,4,(12u+r4),r6,6807259u);
if(((sf^of)|zf))goto L67dee9;
L67dee1:steps+=4;
r1=r7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6807271u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6807271u;}LOAD_REGS;LOAD_FLAGS;
L67dee9:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807273u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(8u+r6),6807276u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L67df2d;
L67def1:steps+=4;
r2=LD(u32,4,(0u+r6),6807281u);
r0=LD(u32,4,(0u+r2+(r5<<2)),6807283u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67df25;
L67defa:steps+=2;
r7=LD(u32,4,(28u+r4),6807290u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L67df01:steps+=6;
r2=LD(u32,4,(8u+r0),6807297u);
r6=LD(u32,4,(0u+r0),6807300u);
r1=r7;
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(299148536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67df13;
L67df12:steps+=1;

L67df13:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3+(r1<<2)),6807317u);
ST(u32,4,(0u+r0),r2,6807320u);
ST(u32,4,(0u+r3+(r1<<2)),r0,6807322u);
r0=r6;
if(!zf){if(steps>=X->end){pc=6807297u;goto out_flags;}goto L67df01;}
L67df21:steps+=1;
r6=LD(u32,4,(16u+r4),6807329u);
L67df25:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(8u+r6),6807336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6807281u;goto out_flags;}goto L67def1;}
L67df2d:steps+=7;
r7=LD(u32,4,(8u+r6),6807341u);
r1=LD(u32,4,(0u+r6),6807344u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6807352u);r4+=4;r5=x;}
if(zf)goto L67df60;
L67df3b:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67df9a;
L67df40:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67df42:steps+=4;
r6=(0u+r0+(r0<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6807365u);r4=p;}
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6807378u,6807373u);r4=p;pc=t;goto out;}
L67df52:steps+=1;
r6=LD(u32,4,(12u+r4),6807378u);
L67df56:steps+=3;
r0=LD(u32,4,(20u+r4),6807382u);
r0=LD(u32,4,(16u+r0),6807386u);
{u32 x=LD(u32,4,(60u+r0),6807389u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6807389u);}
L67df60:steps+=8;
r1=LD(u32,4,(24u+r4),6807392u);
{u32 x=LD(u32,4,r4,6807396u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r3,6807397u);
ST(u32,4,(8u+r6),r1,6807399u);
{u32 x=LD(u32,4,r4,6807402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6807403u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6807404u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6807405u);r4+=4;goto out;}
L67df6e:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6807406u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6807408u);r4=p;}
r0=r6;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6807417u,6807412u);r4=p;pc=t;goto out;}
L67df79:steps+=4;
r3=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6807236u;goto out_flags;}goto L67dec4;}
L67df86:steps+=3;
r1=LD(u32,4,(20u+r4),6807430u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6807205u;goto out_flags;}goto L67dea5;}
L67df92:steps+=2;
r2=(4u+r0);
{pc=6763216u;goto out_flags;}
L67df9a:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67dfa6;
L67df9f:steps+=2;
r0=1u;
{if(steps>=X->end){pc=6807362u;goto out_flags;}goto L67df42;}
L67dfa6:steps+=2;
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67dfb2;
L67dfab:steps+=2;
r0=2u;
{if(steps>=X->end){pc=6807362u;goto out_flags;}goto L67df42;}
L67dfb2:steps+=2;
{u32 x=r7,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67dfc1;
L67dfba:steps+=2;
r0=3u;
{if(steps>=X->end){pc=6807362u;goto out_flags;}goto L67df42;}
L67dfc1:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67dfd3;
L67dfc9:steps+=2;
r0=4u;
{if(steps>=X->end){pc=6807362u;goto out_flags;}goto L67df42;}
L67dfd3:steps+=2;
{u32 x=r7,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67dfe5;
L67dfdb:steps+=2;
r0=5u;
{if(steps>=X->end){pc=6807362u;goto out_flags;}goto L67df42;}
L67dfe5:steps+=3;
{u32 x=LD(u32,4,(7894324u),6807525u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6807525u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6807532u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6807538u,6807533u);r4=p;pc=t;goto out;}
L67dff2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6807382u;goto out_flags;}goto L67df56;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67e000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807552u:goto L67e000;
case 6807576u:goto L67e018;
case 6807580u:goto L67e01c;
case 6807589u:goto L67e025;
case 6807600u:goto L67e030;
case 6807607u:goto L67e037;
case 6807611u:goto L67e03b;
case 6807617u:goto L67e041;
case 6807619u:goto L67e043;
case 6807668u:goto L67e074;
case 6807713u:goto L67e0a1;
case 6807720u:goto L67e0a8;
case 6807729u:goto L67e0b1;
case 6807732u:goto L67e0b4;
case 6807738u:goto L67e0ba;
case 6807749u:goto L67e0c5;
case 6807760u:goto L67e0d0;
case 6807768u:goto L67e0d8;
default:goto out_flags;}
L67e000:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807552u);r4=p;}
r5=LD(u32,4,(12u+r4),6807553u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6807557u);r4=p;}
r6=(25u+r5);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6807563u);r4=p;}
r7=r0;
ST(u32,4,(20u+r4),0u,6807566u);
if(!zf)goto L67e01c;
L67e018:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L67e043;
L67e01c:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67e0ba;
L67e025:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6807589u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6807594u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6807600u,6807595u);r4=p;pc=t;goto out;}
L67e030:steps+=2;
r0=LD(u32,4,(28u+r4),6807600u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67e037:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e041;
L67e03b:steps+=2;
r1=LD(u32,4,(16u+r3),6807611u);
{u32 x=LD(u32,4,(60u+r1),6807614u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,6807614u);}
L67e041:steps+=1;
r6=r0;
L67e043:steps+=17;
r2=LD(u32,4,(16u+r4),6807619u);
ST(u32,4,(12u+r6),r5,6807623u);
ST(u32,4,(8u+r6),r7,6807626u);
r0=LD(u32,4,(16u+r3),6807629u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r0),6807632u)))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807637u);r4=p;}
ST(u32,4,(16u+r6),r0,6807638u);
ST(u32,4,(20u+r6),r0,6807641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6807644u);r4=p;}
r0=(24u+r6);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6807651u);r4=p;}
ST(u8,1,(5u+r6),((r1>>0)&255u),6807652u);
ST(u8,1,(4u+r6),5u,6807655u);
ST(u8,1,(6u+r6),0u,6807659u);
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6807668u,6807663u);r4=p;pc=t;goto out;}
L67e074:steps+=16;
ST(u8,1,(24u+r6+(r5<<0)),0u,6807668u);
r0=LD(u32,4,(16u+r3),6807673u);
r1=LD(u32,4,(8u+r0),6807676u);
r2=LD(u32,4,(0u+r0),6807679u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(0u+r2+(r7<<2)),6807686u);
ST(u32,4,(0u+r6),r1,6807689u);
r2=LD(u32,4,(0u+r0),6807691u);
ST(u32,4,(0u+r2+(r7<<2)),r6,6807693u);
{u32 x=LD(u32,4,(4u+r0),6807696u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,6807696u);}
r1=LD(u32,4,(4u+r0),6807700u);
r0=LD(u32,4,(8u+r0),6807703u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L67e0b4;
L67e0a1:steps+=2;
{u32 x=r0,y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67e0b4;
L67e0a8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6807722u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6807723u);r4=p;}
{u32 t=6807184u,p=r4-4;ST(u32,4,p,6807729u,6807724u);r4=p;pc=t;goto out;}
L67e0b1:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67e0b4:steps+=5;
{u32 x=LD(u32,4,r4,6807732u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6807735u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6807736u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6807737u);r4+=4;goto out;}
L67e0ba:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6807738u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6807740u);r4=p;}
r0=r6;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6807749u,6807744u);r4=p;pc=t;goto out;}
L67e0c5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6807607u;goto out_flags;}goto L67e037;}
L67e0d0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6807576u;goto out_flags;}goto L67e018;}
L67e0d8:steps+=3;
r2=(4u+r0);
r1=r3;
{pc=6763216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67e0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6807792u:goto L67e0f0;
case 6807815u:goto L67e107;
case 6807830u:goto L67e116;
case 6807836u:goto L67e11c;
case 6807841u:goto L67e121;
case 6807851u:goto L67e12b;
case 6807880u:goto L67e148;
case 6807910u:goto L67e166;
case 6807919u:goto L67e16f;
case 6807933u:goto L67e17d;
case 6807936u:goto L67e180;
case 6807942u:goto L67e186;
case 6807956u:goto L67e194;
case 6807960u:goto L67e198;
case 6807970u:goto L67e1a2;
case 6807983u:goto L67e1af;
case 6807993u:goto L67e1b9;
case 6808006u:goto L67e1c6;
case 6808016u:goto L67e1d0;
case 6808029u:goto L67e1dd;
case 6808039u:goto L67e1e7;
case 6808048u:goto L67e1f0;
case 6808053u:goto L67e1f5;
case 6808055u:goto L67e1f7;
case 6808059u:goto L67e1fb;
case 6808070u:goto L67e206;
case 6808089u:goto L67e219;
case 6808098u:goto L67e222;
case 6808124u:goto L67e23c;
case 6808130u:goto L67e242;
default:goto out_flags;}
L67e0f0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6807792u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6807793u);r4=p;}
r3=r0;
r1=r3;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6807801u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6807807u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6807808u);r4=p;}
ST(u32,4,(16u+r4),r3,6807809u);
if(cf)goto L67e148;
L67e107:steps+=4;
r0=LD(u32,4,(28u+r4),6807815u);
r6=1u;
r2=(4294967295u+r0+(r3<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L67e116:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6807830u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67e121;
L67e11c:steps+=2;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
goto L67e12b;
L67e121:steps+=2;
r0=((r0>>0)&255u);
r0=LD(u8,1,(7244304u+r0),6807844u);
L67e12b:steps+=11;
r7=LD(u32,4,(16u+r4),6807851u);
r5=r7;
{u32 k=(5u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r4),6807869u),y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6807869u);}
r0=(0u+r6+(r2<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6807830u;goto out_flags;}goto L67e116;}
L67e148:steps+=9;
r1=LD(u32,4,(24u+r4),6807880u);
r0=LD(u32,4,(16u+r1),6807884u);
r2=LD(u32,4,(8u+r0),6807887u);
r0=LD(u32,4,(0u+r0),6807890u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(16u+r4),6807895u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(0u+r0+(r2<<2)),6807899u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e206;
L67e166:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6807910u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67e1fb;
L67e16f:steps+=5;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(28u+r4),6807922u);
r1=r3;
r2=(24u+r5);
if(cf)goto L67e194;
L67e17d:steps+=1;
r1=(0u+r1);
L67e180:steps+=3;
r0=LD(u32,4,(0u+r6),6807936u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6807938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67e198;
L67e186:steps+=5;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6807936u;goto out_flags;}goto L67e180;}
L67e194:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e1f5;
L67e198:steps+=4;
r7=LD(u8,1,(0u+r6),6807960u);
r0=LD(u8,1,(0u+r2),6807963u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L67e1e7;
L67e1a2:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e1f5;
L67e1af:steps+=4;
r7=LD(u8,1,(0u+r6),6807983u);
r0=LD(u8,1,(0u+r2),6807986u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L67e1e7;
L67e1b9:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e1f5;
L67e1c6:steps+=4;
r7=LD(u8,1,(0u+r6),6808006u);
r0=LD(u8,1,(0u+r2),6808009u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L67e1e7;
L67e1d0:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e1f5;
L67e1dd:steps+=4;
r7=LD(u8,1,(0u+r6),6808029u);
r1=LD(u8,1,(0u+r2),6808032u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L67e1f5;
L67e1e7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=1u;
if(!((sf^of)|zf))goto L67e1f7;
L67e1f0:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L67e1f7;
L67e1f5:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L67e1f7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e222;
L67e1fb:steps+=3;
r5=LD(u32,4,(0u+r5),6808059u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6807910u;goto out_flags;}goto L67e166;}
L67e206:steps+=6;
r1=LD(u32,4,(28u+r4),6808070u);
r0=LD(u32,4,(16u+r4),6808074u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6808078u);r4=p;}
r3=LD(u32,4,(28u+r4),6808079u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6808083u);r4=p;}
{u32 t=6807552u,p=r4-4;ST(u32,4,p,6808089u,6808084u);r4=p;pc=t;goto out;}
L67e219:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6808092u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6808093u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6808094u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6808095u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6808096u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6808097u);r4+=4;goto out;}
L67e222:steps+=9;
r0=LD(u32,4,(24u+r4),6808098u);
r0=LD(u32,4,(16u+r0),6808102u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r5),6808105u)))<<0)&255u);
r0=LD(u8,1,(16u+r0),6808108u);
r2=((r1>>0)&255u);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e242;
L67e23c:steps+=2;
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r5),((r1>>0)&255u),6808127u);
L67e242:steps+=7;
{u32 x=LD(u32,4,r4,6808130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6808131u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6808134u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6808135u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6808136u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6808137u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67e250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808144u:goto L67e250;
case 6808160u:goto L67e260;
case 6808164u:goto L67e264;
case 6808169u:goto L67e269;
case 6808180u:goto L67e274;
case 6808183u:goto L67e277;
case 6808187u:goto L67e27b;
case 6808193u:goto L67e281;
case 6808195u:goto L67e283;
case 6808243u:goto L67e2b3;
case 6808254u:goto L67e2be;
case 6808263u:goto L67e2c7;
case 6808267u:goto L67e2cb;
default:goto out_flags;}
L67e250:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6808144u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6808145u);r4=p;}
r5=LD(u32,4,(12u+r4),6808146u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6808150u);r4=p;}
r7=(16u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67e264;
L67e260:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67e283;
L67e264:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67e2b3;
L67e269:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6808169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808174u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6808180u,6808175u);r4=p;pc=t;goto out;}
L67e274:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67e277:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e281;
L67e27b:steps+=2;
r0=LD(u32,4,(16u+r6),6808187u);
{u32 x=LD(u32,4,(60u+r0),6808190u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6808190u);}
L67e281:steps+=1;
r0=r3;
L67e283:steps+=18;
r1=LD(u32,4,(16u+r6),6808195u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r1),6808198u)))<<0)&255u);
ST(u32,4,(12u+r0),r5,6808201u);
ST(u8,1,(4u+r0),8u,6808204u);
ST(u32,4,(8u+r0),0u,6808208u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r2>>0)&255u),6808218u);
r1=LD(u32,4,(16u+r6),6808221u);
r2=LD(u32,4,(104u+r1),6808224u);
r1=LD(u32,4,(0u+r2),6808227u);
ST(u32,4,(0u+r0),r1,6808229u);
r2=LD(u32,4,(16u+r6),6808231u);
r1=LD(u32,4,(104u+r2),6808234u);
{u32 x=LD(u32,4,r4,6808237u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6808238u);r4+=4;r5=x;}
ST(u32,4,(0u+r1),r0,6808239u);
{u32 x=LD(u32,4,r4,6808241u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6808242u);r4+=4;goto out;}
L67e2b3:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6808243u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6808245u);r4=p;}
r0=r7;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6808254u,6808249u);r4=p;pc=t;goto out;}
L67e2be:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6808183u;goto out_flags;}goto L67e277;}
L67e2c7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6808160u;goto out_flags;}goto L67e260;}
L67e2cb:steps+=3;
r2=(4u+r0);
r1=r6;
{pc=6763216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67e2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808288u:goto L67e2e0;
case 6808317u:goto L67e2fd;
case 6808323u:goto L67e303;
case 6808339u:goto L67e313;
case 6808362u:goto L67e32a;
case 6808385u:goto L67e341;
case 6808406u:goto L67e356;
case 6808413u:goto L67e35d;
case 6808435u:goto L67e373;
default:goto out_flags;}
L67e2e0:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6808294u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,6808301u);
{u32 x=LD(u32,4,(7894280u),6808308u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67e35d;
L67e2fd:steps+=1;
{u32 t=LD(u32,4,(7229572u),6808317u),p=r4-4;ST(u32,4,p,6808323u,6808317u);r4=p;pc=t;goto out;}
L67e303:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6808323u);r4=p;}
r0=(4u+r4);
{u32 x=7353032u,p=r4-4;ST(u32,4,p,x,6808328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6808333u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6808339u,6808334u);r4=p;pc=t;goto out;}
L67e313:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6808345u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6808346u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6808348u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6808350u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6808352u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6808354u);r4=p;}
{u32 t=LD(u32,4,(7229624u),6808356u),p=r4-4;ST(u32,4,p,6808362u,6808356u);r4=p;pc=t;goto out;}
L67e32a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6808362u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6808364u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6808366u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,6808368u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6808373u);r4=p;}
ST(u32,4,(7894280u),r0,6808374u);
{u32 t=LD(u32,4,(7229588u),6808379u),p=r4-4;ST(u32,4,p,6808385u,6808379u);r4=p;pc=t;goto out;}
L67e341:steps+=5;
ST(u32,4,(7894284u),r0,6808385u);
r0=LD(u32,4,(0u+r0),6808390u);
r1=LD(u32,4,(256u+r4),6808392u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6808406u,6808401u);r4=p;pc=t;goto out;}
L67e356:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6808412u);r4+=4;goto out;}
L67e35d:steps+=5;
r1=LD(u32,4,(256u+r4),6808413u);
r2=LD(u32,4,(7894284u),6808420u);
r0=LD(u32,4,(0u+r2),6808426u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6808435u,6808430u);r4=p;pc=t;goto out;}
L67e373:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6808441u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67e380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808448u:goto L67e380;
case 6808456u:goto L67e388;
case 6808462u:goto L67e38e;
case 6808476u:goto L67e39c;
case 6808478u:goto L67e39e;
case 6808483u:goto L67e3a3;
case 6808492u:goto L67e3ac;
case 6808494u:goto L67e3ae;
case 6808501u:goto L67e3b5;
case 6808508u:goto L67e3bc;
case 6808528u:goto L67e3d0;
default:goto out_flags;}
L67e380:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808448u);r4=p;}
r6=r0;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6808456u,6808451u);r4=p;pc=t;goto out;}
L67e388:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808458u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6808459u);r4=p;}
if(zf)goto L67e39e;
L67e38e:steps+=5;
r0=LD(u32,4,(7894284u),6808462u);
r1=LD(u32,4,(0u+r0),6808467u);
r2=LD(u32,4,(0u+r1),6808469u);
r0=LD(u32,4,(4u+r2),6808471u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6808476u,6808474u);r4=p;pc=t;goto out;}
L67e39c:steps+=2;
{u32 x=LD(u32,4,r4,6808476u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6808477u);r4+=4;goto out;}
L67e39e:steps+=1;
{u32 t=6902215u,p=r4-4;ST(u32,4,p,6808483u,6808478u);r4=p;pc=t;goto out;}
L67e3a3:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67e3ae;
L67e3ac:steps+=2;
{u32 x=LD(u32,4,r4,6808492u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6808493u);r4+=4;goto out;}
L67e3ae:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6808494u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6808501u,6808496u);r4=p;pc=t;goto out;}
L67e3b5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e3d0;
L67e3bc:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6808510u);
ST(u32,4,(4u+r0),r1,6808512u);
ST(u32,4,(8u+r0),r1,6808515u);
ST(u32,4,(8u+r0),r6,6808518u);
ST(u32,4,(0u+r0),r1,6808521u);
ST(u32,4,(4u+r0),r1,6808523u);
{u32 x=LD(u32,4,r4,6808526u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6808527u);r4+=4;goto out;}
L67e3d0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,6808530u);
ST(u32,4,(0u+r0),r0,6808533u);
ST(u32,4,(4u+r0),r0,6808535u);
{u32 x=LD(u32,4,r4,6808538u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6808539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67e3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808544u:goto L67e3e0;
case 6808549u:goto L67e3e5;
case 6808553u:goto L67e3e9;
case 6808568u:goto L67e3f8;
case 6808569u:goto L67e3f9;
case 6808579u:goto L67e403;
case 6808587u:goto L67e40b;
default:goto out_flags;}
L67e3e0:steps+=1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6808549u,6808544u);r4=p;pc=t;goto out;}
L67e3e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e3f9;
L67e3e9:steps+=6;
r0=LD(u32,4,(7894284u),6808553u);
r1=LD(u32,4,(0u+r0),6808558u);
r2=LD(u32,4,(0u+r1),6808560u);
r0=LD(u32,4,(8u+r2),6808562u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808565u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6808568u,6808566u);r4=p;pc=t;goto out;}
L67e3f8:steps+=1;
{pc=LD(u32,4,r4,6808568u);r4+=4;goto out;}
L67e3f9:steps+=4;
r1=LD(u32,4,(8u+r6),6808569u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6808572u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6808573u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6808579u,6808574u);r4=p;pc=t;goto out;}
L67e403:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808579u);r4=p;}
r7=r0;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6808587u,6808582u);r4=p;pc=t;goto out;}
L67e40b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6808592u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6808593u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67e420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808608u:goto L67e420;
case 6808612u:goto L67e424;
case 6808624u:goto L67e430;
case 6808633u:goto L67e439;
case 6808642u:goto L67e442;
case 6808665u:goto L67e459;
default:goto out_flags;}
L67e420:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6808608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808609u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L67e424:steps+=3;
r6=LD(u32,4,(7244056u+(r3<<2)),6808612u);
r0=r6;
r2=(1u+r0);
L67e430:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6808624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6808624u;goto out_flags;}goto L67e430;}
L67e439:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808633u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6808636u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6808642u,6808637u);r4=p;pc=t;goto out;}
L67e442:steps+=8;
{u32 x=LD(u8,1,(5u+r0),6808642u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6808642u);}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(6u+r0),((r1>>0)&255u),6808660u);
if((sf^of)){if(steps>=X->end){pc=6808612u;goto out_flags;}goto L67e424;}
L67e459:steps+=3;
{u32 x=LD(u32,4,r4,6808665u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6808666u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6808667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67e460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808672u:goto L67e460;
case 6808714u:goto L67e48a;
case 6808738u:goto L67e4a2;
case 6808768u:goto L67e4c0;
case 6808779u:goto L67e4cb;
case 6808790u:goto L67e4d6;
case 6808797u:goto L67e4dd;
case 6808804u:goto L67e4e4;
case 6808818u:goto L67e4f2;
case 6808823u:goto L67e4f7;
case 6808832u:goto L67e500;
case 6808838u:goto L67e506;
case 6808850u:goto L67e512;
default:goto out_flags;}
L67e460:steps+=12;
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6808675u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,6808682u);
r0=LD(u32,4,(100u+r4),6808686u);
r1=LD(u32,4,(64u+r0),6808690u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808693u);r4=p;}
r6=LD(u32,4,(52u+r0),6808694u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=80u;
r2=(8u+r4);
{u32 t=6677520u,p=r4-4;ST(u32,4,p,6808714u,6808709u);r4=p;pc=t;goto out;}
L67e48a:steps+=9;
r0=LD(u32,4,(108u+r4),6808714u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6808718u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6808719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6808720u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6808725u);r4=p;}
{u32 x=7428096u,p=r4-4;ST(u32,4,p,x,6808726u);r4=p;}
r1=r6;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6808738u,6808733u);r4=p;pc=t;goto out;}
L67e4a2:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=3u;
r1=r6;
{pc=6763216u;goto out_flags;}
L67e4c0:steps+=4;
r0=LD(u32,4,(16u+r6),6808768u);
{u32 x=r0,y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6808776u);r4=p;}
if(zf)goto L67e500;
L67e4cb:steps+=3;
r1=(4294966999u+r0);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L67e4dd;
L67e4d6:steps+=3;
r2=LD(u32,4,(60u+r6),6808790u);
r0=LD(u32,4,(0u+r2),6808793u);
goto L67e506;
L67e4dd:steps+=2;
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67e4f7;
L67e4e4:steps+=4;
r1=LD(u32,4,(52u+r6),6808804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6808807u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6808808u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6808818u,6808813u);r4=p;pc=t;goto out;}
L67e4f2:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67e506;
L67e4f7:steps+=2;
r0=LD(u32,4,(7243028u+(r0<<2)),6808823u);
goto L67e506;
L67e500:steps+=2;
r0=LD(u32,4,(24u+r6),6808832u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67e506:steps+=5;
r1=LD(u32,4,(4u+r6),6808838u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6808841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808842u);r4=p;}
r3=r0;
{u32 t=6808672u,p=r4-4;ST(u32,4,p,6808850u,6808845u);r4=p;pc=t;goto out;}
L67e512:steps+=1;
X->fpc=6808850u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67e520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808864u:goto L67e520;
case 6808883u:goto L67e533;
case 6808888u:goto L67e538;
case 6808902u:goto L67e546;
case 6808918u:goto L67e556;
case 6808923u:goto L67e55b;
case 6808939u:goto L67e56b;
case 6808962u:goto L67e582;
case 6808974u:goto L67e58e;
default:goto out_flags;}
L67e520:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6808864u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808865u);r4=p;}
r6=LD(u32,4,(56u+r3),6808866u);
r0=LD(u32,4,(4u+r6),6808869u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6808877u);r4=p;}
ST(u32,4,(4u+r6),r1,6808878u);
if((cf|zf))goto L67e556;
L67e533:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6808883u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e546;
L67e538:steps+=5;
r1=LD(u32,4,(8u+r6),6808888u);
r0=LD(u8,1,(0u+r1),6808891u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6808897u);
goto L67e55b;
L67e546:steps+=6;
r0=LD(u32,4,(8u+r6),6808902u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6808905u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6808910u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67e55b;
L67e556:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6808923u,6808918u);r4=p;pc=t;goto out;}
L67e55b:steps+=5;
{u32 x=LD(u32,4,(4u+r3),6808923u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r3),z,6808923u);}
ST(u32,4,(0u+r3),r0,6808927u);
r0=LD(u32,4,(4u+r3),6808929u);
{u32 x=r0,y=(2147483645u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L67e58e;
L67e56b:steps+=5;
r1=LD(u32,4,(52u+r3),6808939u);
{u32 x=2147483645u,p=r4-4;ST(u32,4,p,x,6808942u);r4=p;}
{u32 x=7428116u,p=r4-4;ST(u32,4,p,x,6808947u);r4=p;}
{u32 x=7428072u,p=r4-4;ST(u32,4,p,x,6808952u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6808962u,6808957u);r4=p;pc=t;goto out;}
L67e582:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=6808768u;goto out_flags;}
L67e58e:steps+=4;
{u32 x=LD(u32,4,r4,6808974u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6808975u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6808976u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6808977u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67e5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6808992u:goto L67e5a0;
case 6809047u:goto L67e5d7;
case 6809052u:goto L67e5dc;
case 6809066u:goto L67e5ea;
case 6809082u:goto L67e5fa;
case 6809087u:goto L67e5ff;
case 6809098u:goto L67e60a;
case 6809104u:goto L67e610;
case 6809120u:goto L67e620;
case 6809125u:goto L67e625;
case 6809139u:goto L67e633;
case 6809150u:goto L67e63e;
case 6809155u:goto L67e643;
case 6809171u:goto L67e653;
case 6809178u:goto L67e65a;
case 6809186u:goto L67e662;
case 6809208u:goto L67e678;
case 6809213u:goto L67e67d;
case 6809214u:goto L67e67e;
case 6809219u:goto L67e683;
case 6809222u:goto L67e686;
case 6809229u:goto L67e68d;
case 6809238u:goto L67e696;
default:goto out_flags;}
L67e5a0:steps+=17;
ST(u32,4,(52u+r7),r0,6808992u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6808995u);r4=p;}
r6=r1;
ST(u32,4,(32u+r7),300u,6808998u);
ST(u32,4,(56u+r7),r6,6809005u);
ST(u32,4,(48u+r7),0u,6809008u);
r0=LD(u32,4,(96u+r0),6809015u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6809021u);
ST(u32,4,(8u+r7),r0,6809024u);
r0=LD(u32,4,(8u+r4),6809027u);
ST(u32,4,(64u+r7),r0,6809031u);
r0=LD(u32,4,(4u+r6),6809034u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6809042u);
if((cf|zf))goto L67e5fa;
L67e5d7:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6809047u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e5ea;
L67e5dc:steps+=5;
r1=LD(u32,4,(8u+r6),6809052u);
r0=LD(u8,1,(0u+r1),6809055u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6809061u);
goto L67e5ff;
L67e5ea:steps+=6;
r0=LD(u32,4,(8u+r6),6809066u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6809069u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6809074u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67e5ff;
L67e5fa:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6809087u,6809082u);r4=p;pc=t;goto out;}
L67e5ff:steps+=3;
{u32 x=r0,y=(35u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6809090u);
if(!zf)goto L67e696;
L67e60a:steps+=1;
r3=(0u+r3);
L67e610:steps+=6;
r6=LD(u32,4,(56u+r7),6809104u);
r0=LD(u32,4,(4u+r6),6809107u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6809115u);
if((cf|zf))goto L67e643;
L67e620:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6809120u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e633;
L67e625:steps+=5;
r1=LD(u32,4,(8u+r6),6809125u);
r0=LD(u8,1,(0u+r1),6809128u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6809134u);
goto L67e686;
L67e633:steps+=4;
r0=LD(u32,4,(8u+r6),6809139u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6809142u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6809147u);
L67e63e:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67e686;
L67e643:steps+=7;
r1=LD(u32,4,(16u+r6),6809155u);
r2=LD(u32,4,(12u+r6),6809158u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809165u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6809166u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6809167u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6809171u,6809169u);r4=p;pc=t;goto out;}
L67e653:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e683;
L67e65a:steps+=3;
r1=LD(u32,4,(8u+r4),6809178u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e683;
L67e662:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6809189u);
ST(u32,4,(4u+r6),r1,6809192u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6809195u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6809200u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6809203u);
if(zf){if(steps>=X->end){pc=6809150u;goto out_flags;}goto L67e63e;}
L67e678:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67e67e;
L67e67d:steps+=1;

L67e67e:steps+=2;
r0=((r1>>0)&255u);
goto L67e686;
L67e683:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67e686:steps+=3;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6809225u);
if(zf)goto L67e696;
L67e68d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6809104u;goto out_flags;}goto L67e610;}
L67e696:steps+=2;
{u32 x=LD(u32,4,r4,6809238u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6809239u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67e6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809248u:goto L67e6a0;
case 6809271u:goto L67e6b7;
case 6809282u:goto L67e6c2;
case 6809295u:goto L67e6cf;
case 6809307u:goto L67e6db;
case 6809316u:goto L67e6e4;
case 6809327u:goto L67e6ef;
case 6809337u:goto L67e6f9;
case 6809342u:goto L67e6fe;
case 6809347u:goto L67e703;
case 6809357u:goto L67e70d;
case 6809369u:goto L67e719;
case 6809413u:goto L67e745;
case 6809418u:goto L67e74a;
case 6809432u:goto L67e758;
case 6809443u:goto L67e763;
case 6809448u:goto L67e768;
case 6809464u:goto L67e778;
case 6809471u:goto L67e77f;
case 6809479u:goto L67e787;
case 6809501u:goto L67e79d;
case 6809506u:goto L67e7a2;
case 6809507u:goto L67e7a3;
case 6809512u:goto L67e7a8;
case 6809515u:goto L67e7ab;
case 6809523u:goto L67e7b3;
case 6809534u:goto L67e7be;
case 6809543u:goto L67e7c7;
default:goto out_flags;}
L67e6a0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6809251u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6809252u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6809253u);r4=p;}
r6=LD(u32,4,(60u+r7),6809254u);
{u32 x=LD(u32,4,(4u+r6),6809257u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6809261u);
if(!cf)goto L67e6db;
L67e6b7:steps+=4;
r3=LD(u32,4,(4u+r6),6809271u);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),6809277u);
if(!cf)goto L67e6db;
L67e6c2:steps+=4;
r1=LD(u32,4,(0u+r6),6809282u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809284u);r4=p;}
r0=32u;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6809295u,6809290u);r4=p;pc=t;goto out;}
L67e6cf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6809298u);
ST(u32,4,(4u+r6),32u,6809300u);
L67e6db:steps+=2;
r5=32u;
ST(u32,4,(20u+r4),r5,6809312u);
L67e6e4:steps+=4;
r6=LD(u32,4,(60u+r7),6809316u);
r0=(4294967269u+r5);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6809322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67e719;
L67e6ef:steps+=4;
r3=LD(u32,4,(4u+r6),6809327u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),6809332u);
if((cf|zf))goto L67e719;
L67e6f9:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67e703;
L67e6fe:steps+=1;
r5=32u;
L67e703:steps+=4;
r1=LD(u32,4,(0u+r6),6809347u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809349u);r4=p;}
r0=r5;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6809357u,6809352u);r4=p;pc=t;goto out;}
L67e70d:steps+=4;
ST(u32,4,(4u+r6),r5,6809357u);
r5=LD(u32,4,(24u+r4),6809360u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6809367u);
L67e719:steps+=15;
r1=LD(u32,4,(60u+r7),6809369u);
r2=LD(u32,4,(0u+r1),6809372u);
r0=LD(u32,4,(16u+r4),6809374u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6809378u)))<<0)&255u);
ST(u8,1,(0u+r0+(r2<<0)),((r1>>0)&255u),6809380u);
r6=LD(u32,4,(56u+r7),6809383u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6809389u);
r0=LD(u32,4,(4u+r6),6809393u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(20u+r4),r5,6809404u);
ST(u32,4,(4u+r6),r2,6809408u);
if((cf|zf))goto L67e768;
L67e745:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6809413u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e758;
L67e74a:steps+=5;
r1=LD(u32,4,(8u+r6),6809418u);
r0=LD(u8,1,(0u+r1),6809421u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6809427u);
goto L67e7ab;
L67e758:steps+=4;
r0=LD(u32,4,(8u+r6),6809432u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6809435u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6809440u);
L67e763:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67e7ab;
L67e768:steps+=7;
r1=LD(u32,4,(16u+r6),6809448u);
r2=LD(u32,4,(12u+r6),6809451u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809458u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6809459u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6809460u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6809464u,6809462u);r4=p;pc=t;goto out;}
L67e778:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e7a8;
L67e77f:steps+=3;
r1=LD(u32,4,(12u+r4),6809471u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e7a8;
L67e787:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6809482u);
ST(u32,4,(4u+r6),r1,6809485u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6809488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6809493u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6809496u);
if(zf){if(steps>=X->end){pc=6809443u;goto out_flags;}goto L67e763;}
L67e79d:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67e7a3;
L67e7a2:steps+=1;

L67e7a3:steps+=2;
r0=((r1>>0)&255u);
goto L67e7ab;
L67e7a8:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67e7ab:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809515u);r4=p;}
ST(u32,4,(0u+r7),r0,6809516u);
{u32 t=6907370u,p=r4-4;ST(u32,4,p,6809523u,6809518u);r4=p;pc=t;goto out;}
L67e7b3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6809316u;goto out_flags;}goto L67e6e4;}
L67e7be:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6809534u),y=(95u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6809316u;goto out_flags;}goto L67e6e4;}
L67e7c7:steps+=9;
r0=LD(u32,4,(60u+r7),6809543u);
r1=LD(u32,4,(0u+r0),6809546u);
r0=LD(u32,4,(16u+r4),6809548u);
{u32 x=LD(u32,4,r4,6809552u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6809553u);r4+=4;r5=x;}
ST(u8,1,(0u+r0+(r1<<0)),0u,6809554u);
{u32 x=LD(u32,4,r4,6809558u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6809562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67e7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809568u:goto L67e7e0;
case 6809583u:goto L67e7ef;
case 6809596u:goto L67e7fc;
case 6809601u:goto L67e801;
case 6809610u:goto L67e80a;
case 6809617u:goto L67e811;
case 6809637u:goto L67e825;
case 6809644u:goto L67e82c;
case 6809653u:goto L67e835;
default:goto out_flags;}
L67e7e0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6809568u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6809569u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6809570u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809576u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6809577u);r4=p;}
{u32 t=6924105u,p=r4-4;ST(u32,4,p,6809583u,6809578u);r4=p;pc=t;goto out;}
L67e7ef:steps+=5;
r7=r0;
r0=LD(u32,4,(16u+r4),6809585u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67e801;
L67e7fc:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6809598u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6809599u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6809600u);r4+=4;goto out;}
L67e801:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6809601u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6809604u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6809610u,6809605u);r4=p;pc=t;goto out;}
L67e80a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e82c;
L67e811:steps+=6;
r0=LD(u32,4,(4u+r4),6809617u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,6809624u);
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6809628u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6809631u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6809637u,6809632u);r4=p;pc=t;goto out;}
L67e825:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6809617u;goto out_flags;}goto L67e811;}
L67e82c:steps+=3;
r0=LD(u32,4,(4u+r4),6809644u);
{u32 x=LD(u8,1,(0u+r0),6809648u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6809596u;goto out_flags;}goto L67e7fc;}
L67e835:steps+=6;
r1=LD(u32,4,(12u+r4),6809653u);
ST(u32,4,(0u+r1),r7,6809657u);
r0=1u;
{u32 x=LD(u32,4,r4,6809664u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6809665u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6809666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67e850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6809680u:goto L67e850;
case 6809698u:goto L67e862;
case 6809709u:goto L67e86d;
case 6809722u:goto L67e87a;
case 6809734u:goto L67e886;
case 6809751u:goto L67e897;
case 6809762u:goto L67e8a2;
case 6809775u:goto L67e8af;
case 6809787u:goto L67e8bb;
case 6809824u:goto L67e8e0;
case 6809829u:goto L67e8e5;
case 6809843u:goto L67e8f3;
case 6809859u:goto L67e903;
case 6809864u:goto L67e908;
case 6809872u:goto L67e910;
case 6809883u:goto L67e91b;
case 6809892u:goto L67e924;
case 6809903u:goto L67e92f;
case 6809913u:goto L67e939;
case 6809918u:goto L67e93e;
case 6809923u:goto L67e943;
case 6809935u:goto L67e94f;
case 6809951u:goto L67e95f;
case 6809991u:goto L67e987;
case 6809996u:goto L67e98c;
case 6810010u:goto L67e99a;
case 6810021u:goto L67e9a5;
case 6810026u:goto L67e9aa;
case 6810042u:goto L67e9ba;
case 6810049u:goto L67e9c1;
case 6810057u:goto L67e9c9;
case 6810079u:goto L67e9df;
case 6810084u:goto L67e9e4;
case 6810085u:goto L67e9e5;
case 6810090u:goto L67e9ea;
case 6810093u:goto L67e9ed;
case 6810103u:goto L67e9f7;
case 6810114u:goto L67ea02;
case 6810138u:goto L67ea1a;
case 6810145u:goto L67ea21;
case 6810165u:goto L67ea35;
default:goto out_flags;}
L67e850:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6809683u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6809684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6809685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6809686u);r4=p;}
r7=r0;
r6=LD(u32,4,(60u+r7),6809689u);
{u32 x=LD(u32,4,(4u+r6),6809692u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67e886;
L67e862:steps+=4;
r3=LD(u32,4,(4u+r6),6809698u);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),6809704u);
if(!cf)goto L67e886;
L67e86d:steps+=4;
r1=LD(u32,4,(0u+r6),6809709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809711u);r4=p;}
r0=32u;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6809722u,6809717u);r4=p;pc=t;goto out;}
L67e87a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6809725u);
ST(u32,4,(4u+r6),32u,6809727u);
L67e886:steps+=6;
r0=LD(u32,4,(60u+r7),6809734u);
r1=LD(u32,4,(0u+r0),6809737u);
ST(u8,1,(0u+r1),48u,6809739u);
r6=LD(u32,4,(60u+r7),6809742u);
{u32 x=LD(u32,4,(4u+r6),6809745u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67e8bb;
L67e897:steps+=4;
r3=LD(u32,4,(4u+r6),6809751u);
{u32 x=r3,y=(33u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),6809757u);
if(!cf)goto L67e8bb;
L67e8a2:steps+=4;
r1=LD(u32,4,(0u+r6),6809762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809764u);r4=p;}
r0=33u;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6809775u,6809770u);r4=p;pc=t;goto out;}
L67e8af:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6809778u);
ST(u32,4,(4u+r6),33u,6809780u);
L67e8bb:steps+=12;
r2=LD(u32,4,(60u+r7),6809787u);
r0=LD(u32,4,(0u+r2),6809790u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(32u+r4),6809792u)))<<0)&255u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6809796u);
r6=LD(u32,4,(56u+r7),6809799u);
r0=LD(u32,4,(4u+r6),6809802u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2u;
r2=(4294967295u+r0);
ST(u32,4,(20u+r4),r3,6809815u);
ST(u32,4,(4u+r6),r2,6809819u);
if((cf|zf))goto L67e903;
L67e8e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6809824u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e8f3;
L67e8e5:steps+=5;
r1=LD(u32,4,(8u+r6),6809829u);
r0=LD(u8,1,(0u+r1),6809832u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6809838u);
goto L67e908;
L67e8f3:steps+=6;
r0=LD(u32,4,(8u+r6),6809843u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6809846u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6809851u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67e908;
L67e903:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6809864u,6809859u);r4=p;pc=t;goto out;}
L67e908:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809864u);r4=p;}
ST(u32,4,(0u+r7),r0,6809865u);
{u32 t=6907003u,p=r4-4;ST(u32,4,p,6809872u,6809867u);r4=p;pc=t;goto out;}
L67e910:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ea02;
L67e91b:steps+=2;
r5=34u;
ST(u32,4,(24u+r4),r5,6809888u);
L67e924:steps+=4;
r6=LD(u32,4,(60u+r7),6809892u);
r0=(4294967269u+r5);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6809898u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67e95f;
L67e92f:steps+=4;
r1=LD(u32,4,(4u+r6),6809903u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),6809908u);
if((cf|zf))goto L67e95f;
L67e939:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67e943;
L67e93e:steps+=1;
r5=32u;
L67e943:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6809923u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r6),6809926u);
r0=r5;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6809935u,6809930u);r4=p;pc=t;goto out;}
L67e94f:steps+=5;
r3=LD(u32,4,(24u+r4),6809935u);
ST(u32,4,(4u+r6),r5,6809939u);
r5=LD(u32,4,(28u+r4),6809942u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6809949u);
L67e95f:steps+=14;
r1=LD(u32,4,(60u+r7),6809951u);
r2=LD(u32,4,(0u+r1),6809954u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6809956u)))<<0)&255u);
ST(u8,1,(0u+r3+(r2<<0)),((r0>>0)&255u),6809958u);
r6=LD(u32,4,(56u+r7),6809961u);
r0=LD(u32,4,(4u+r6),6809964u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(20u+r4),r3,6809978u);
ST(u32,4,(24u+r4),r5,6809982u);
ST(u32,4,(4u+r6),r1,6809986u);
if((cf|zf))goto L67e9aa;
L67e987:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6809991u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e99a;
L67e98c:steps+=5;
r1=LD(u32,4,(8u+r6),6809996u);
r0=LD(u8,1,(0u+r1),6809999u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6810005u);
goto L67e9ed;
L67e99a:steps+=4;
r0=LD(u32,4,(8u+r6),6810010u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6810013u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6810018u);
L67e9a5:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67e9ed;
L67e9aa:steps+=7;
r0=LD(u32,4,(16u+r6),6810026u);
r1=LD(u32,4,(12u+r6),6810029u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810036u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6810037u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6810038u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6810042u,6810040u);r4=p;pc=t;goto out;}
L67e9ba:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e9ea;
L67e9c1:steps+=3;
r1=LD(u32,4,(32u+r4),6810049u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67e9ea;
L67e9c9:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6810060u);
ST(u32,4,(4u+r6),r1,6810063u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6810066u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6810071u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6810074u);
if(zf){if(steps>=X->end){pc=6810021u;goto out_flags;}goto L67e9a5;}
L67e9df:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67e9e5;
L67e9e4:steps+=1;

L67e9e5:steps+=2;
r0=((r1>>0)&255u);
goto L67e9ed;
L67e9ea:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67e9ed:steps+=4;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810095u);r4=p;}
ST(u32,4,(0u+r7),r0,6810096u);
{u32 t=6907003u,p=r4-4;ST(u32,4,p,6810103u,6810098u);r4=p;pc=t;goto out;}
L67e9f7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6809892u;goto out_flags;}goto L67e924;}
L67ea02:steps+=8;
r0=LD(u32,4,(60u+r7),6810114u);
r1=LD(u32,4,(0u+r0),6810117u);
r2=LD(u32,4,(36u+r4),6810119u);
ST(u8,1,(0u+r3+(r1<<0)),0u,6810123u);
r0=LD(u32,4,(60u+r7),6810127u);
r6=LD(u32,4,(0u+r0),6810130u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810132u);r4=p;}
{u32 t=6809568u,p=r4-4;ST(u32,4,p,6810138u,6810133u);r4=p;pc=t;goto out;}
L67ea1a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ea35;
L67ea21:steps+=7;
r1=LD(u32,4,(4u+r7),6810145u);
r2=LD(u32,4,(60u+r7),6810148u);
r3=LD(u32,4,(0u+r2),6810151u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6810153u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6810154u);r4=p;}
r7=7428136u;
{u32 t=6808672u,p=r4-4;ST(u32,4,p,6810165u,6810160u);r4=p;pc=t;goto out;}
L67ea35:steps+=6;
{u32 x=LD(u32,4,r4,6810165u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6810166u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6810167u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6810168u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6810172u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67ea40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6810176u:goto L67ea40;
case 6810224u:goto L67ea70;
case 6810235u:goto L67ea7b;
case 6810248u:goto L67ea88;
case 6810264u:goto L67ea98;
case 6810268u:goto L67ea9c;
case 6810283u:goto L67eaab;
case 6810291u:goto L67eab3;
case 6810302u:goto L67eabe;
case 6810320u:goto L67ead0;
case 6810335u:goto L67eadf;
case 6810349u:goto L67eaed;
case 6810354u:goto L67eaf2;
case 6810359u:goto L67eaf7;
case 6810369u:goto L67eb01;
case 6810377u:goto L67eb09;
case 6810419u:goto L67eb33;
case 6810424u:goto L67eb38;
case 6810438u:goto L67eb46;
case 6810449u:goto L67eb51;
case 6810454u:goto L67eb56;
case 6810470u:goto L67eb66;
case 6810477u:goto L67eb6d;
case 6810485u:goto L67eb75;
case 6810507u:goto L67eb8b;
case 6810512u:goto L67eb90;
case 6810513u:goto L67eb91;
case 6810518u:goto L67eb96;
case 6810521u:goto L67eb99;
case 6810531u:goto L67eba3;
case 6810542u:goto L67ebae;
case 6810551u:goto L67ebb7;
case 6810596u:goto L67ebe4;
case 6810601u:goto L67ebe9;
case 6810615u:goto L67ebf7;
case 6810631u:goto L67ec07;
case 6810636u:goto L67ec0c;
case 6810643u:goto L67ec13;
case 6810665u:goto L67ec29;
case 6810697u:goto L67ec49;
case 6810705u:goto L67ec51;
case 6810716u:goto L67ec5c;
case 6810736u:goto L67ec70;
case 6810751u:goto L67ec7f;
case 6810765u:goto L67ec8d;
case 6810770u:goto L67ec92;
case 6810775u:goto L67ec97;
case 6810785u:goto L67eca1;
case 6810793u:goto L67eca9;
case 6810835u:goto L67ecd3;
case 6810840u:goto L67ecd8;
case 6810854u:goto L67ece6;
case 6810865u:goto L67ecf1;
case 6810870u:goto L67ecf6;
case 6810886u:goto L67ed06;
case 6810893u:goto L67ed0d;
case 6810901u:goto L67ed15;
case 6810923u:goto L67ed2b;
case 6810928u:goto L67ed30;
case 6810929u:goto L67ed31;
case 6810934u:goto L67ed36;
case 6810937u:goto L67ed39;
case 6810947u:goto L67ed43;
case 6810958u:goto L67ed4e;
case 6810965u:goto L67ed55;
case 6810974u:goto L67ed5e;
case 6811019u:goto L67ed8b;
case 6811024u:goto L67ed90;
case 6811038u:goto L67ed9e;
case 6811054u:goto L67edae;
case 6811059u:goto L67edb3;
case 6811066u:goto L67edba;
case 6811071u:goto L67edbf;
case 6811104u:goto L67ede0;
case 6811109u:goto L67ede5;
case 6811123u:goto L67edf3;
case 6811139u:goto L67ee03;
case 6811144u:goto L67ee08;
case 6811146u:goto L67ee0a;
case 6811154u:goto L67ee12;
case 6811165u:goto L67ee1d;
case 6811184u:goto L67ee30;
case 6811199u:goto L67ee3f;
case 6811213u:goto L67ee4d;
case 6811218u:goto L67ee52;
case 6811223u:goto L67ee57;
case 6811233u:goto L67ee61;
case 6811241u:goto L67ee69;
case 6811283u:goto L67ee93;
case 6811288u:goto L67ee98;
case 6811302u:goto L67eea6;
case 6811313u:goto L67eeb1;
case 6811318u:goto L67eeb6;
case 6811334u:goto L67eec6;
case 6811341u:goto L67eecd;
case 6811349u:goto L67eed5;
case 6811371u:goto L67eeeb;
case 6811376u:goto L67eef0;
case 6811377u:goto L67eef1;
case 6811382u:goto L67eef6;
case 6811385u:goto L67eef9;
case 6811395u:goto L67ef03;
case 6811406u:goto L67ef0e;
case 6811431u:goto L67ef27;
case 6811446u:goto L67ef36;
case 6811455u:goto L67ef3f;
case 6811465u:goto L67ef49;
case 6811480u:goto L67ef58;
case 6811487u:goto L67ef5f;
case 6811507u:goto L67ef73;
default:goto out_flags;}
L67ea40:steps+=16;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6810179u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6810180u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6810181u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6810182u);r4=p;}
r7=r0;
r0=LD(u32,4,(32u+r4),6810185u);
r6=LD(u32,4,(60u+r7),6810189u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(16u+r4),0u,6810200u);
{u32 x=r1,y=(297u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4u+r6),6810214u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6810218u);
if(!cf)goto L67ea98;
L67ea70:steps+=4;
r3=LD(u32,4,(4u+r6),6810224u);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r7),6810230u);
if(!cf)goto L67ea98;
L67ea7b:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6810235u);r4=p;}
r1=LD(u32,4,(0u+r6),6810236u);
r0=32u;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6810248u,6810243u);r4=p;pc=t;goto out;}
L67ea88:steps+=4;
ST(u32,4,(0u+r6),r0,6810248u);
r0=LD(u32,4,(36u+r4),6810250u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),32u,6810257u);
L67ea98:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67eaab;
L67ea9c:steps+=4;
r2=LD(u32,4,(60u+r7),6810268u);
r1=LD(u32,4,(0u+r2),6810271u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6810273u);
ST(u32,4,(16u+r4),1u,6810275u);
L67eaab:steps+=3;
r2=LD(u32,4,(0u+r7),6810283u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810285u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6810291u,6810286u);r4=p;pc=t;goto out;}
L67eab3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ebae;
L67eabe:steps+=4;
r0=LD(u32,4,(16u+r4),6810302u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6810309u);
r4=(0u+r4);
L67ead0:steps+=5;
r1=LD(u32,4,(32u+r4),6810320u);
r6=LD(u32,4,(60u+r7),6810324u);
{u32 x=r1,y=(4294967269u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4u+r6),6810330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67eb09;
L67eadf:steps+=5;
r5=LD(u32,4,(32u+r4),6810335u);
r3=LD(u32,4,(4u+r6),6810339u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),6810344u);
if((cf|zf))goto L67eb09;
L67eaed:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67eaf7;
L67eaf2:steps+=1;
r5=32u;
L67eaf7:steps+=4;
r1=LD(u32,4,(0u+r6),6810359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6810361u);r4=p;}
r0=r5;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6810369u,6810364u);r4=p;pc=t;goto out;}
L67eb01:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6810372u);
ST(u32,4,(4u+r6),r5,6810374u);
L67eb09:steps+=14;
r2=LD(u32,4,(60u+r7),6810377u);
r1=LD(u32,4,(0u+r2),6810380u);
r0=LD(u32,4,(16u+r4),6810382u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6810386u)))<<0)&255u);
{u32 x=LD(u32,4,(32u+r4),6810388u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6810388u);}
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),6810393u);
r6=LD(u32,4,(56u+r7),6810396u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6810402u);
r0=LD(u32,4,(4u+r6),6810406u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6810414u);
if((cf|zf))goto L67eb56;
L67eb33:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6810419u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67eb46;
L67eb38:steps+=5;
r1=LD(u32,4,(8u+r6),6810424u);
r0=LD(u8,1,(0u+r1),6810427u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6810433u);
goto L67eb99;
L67eb46:steps+=4;
r0=LD(u32,4,(8u+r6),6810438u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6810441u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6810446u);
L67eb51:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67eb99;
L67eb56:steps+=7;
r0=LD(u32,4,(16u+r6),6810454u);
r1=LD(u32,4,(12u+r6),6810457u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810464u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6810465u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6810466u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6810470u,6810468u);r4=p;pc=t;goto out;}
L67eb66:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67eb96;
L67eb6d:steps+=3;
r1=LD(u32,4,(20u+r4),6810477u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67eb96;
L67eb75:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6810488u);
ST(u32,4,(4u+r6),r1,6810491u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6810494u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6810499u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6810502u);
if(zf){if(steps>=X->end){pc=6810449u;goto out_flags;}goto L67eb51;}
L67eb8b:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67eb91;
L67eb90:steps+=1;

L67eb91:steps+=2;
r0=((r1>>0)&255u);
goto L67eb99;
L67eb96:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67eb99:steps+=4;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810523u);r4=p;}
ST(u32,4,(0u+r7),r0,6810524u);
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6810531u,6810526u);r4=p;pc=t;goto out;}
L67eba3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6810320u;goto out_flags;}goto L67ead0;}
L67ebae:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6810542u),y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ec49;
L67ebb7:steps+=14;
r0=LD(u32,4,(60u+r7),6810551u);
r1=LD(u32,4,(0u+r0),6810554u);
r0=LD(u32,4,(16u+r4),6810556u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6810560u)))<<0)&255u);
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),6810562u);
r6=LD(u32,4,(56u+r7),6810565u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6810571u);
r0=LD(u32,4,(4u+r6),6810575u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(24u+r4),297u,6810583u);
ST(u32,4,(4u+r6),r1,6810591u);
if((cf|zf))goto L67ec07;
L67ebe4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6810596u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ebf7;
L67ebe9:steps+=5;
r1=LD(u32,4,(8u+r6),6810601u);
r0=LD(u8,1,(0u+r1),6810604u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6810610u);
goto L67ec0c;
L67ebf7:steps+=6;
r0=LD(u32,4,(8u+r6),6810615u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6810618u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6810623u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67ec0c;
L67ec07:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6810636u,6810631u);r4=p;pc=t;goto out;}
L67ec0c:steps+=3;
{u32 x=r0,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6810639u);
if(!zf)goto L67ec49;
L67ec13:steps+=7;
r2=LD(u32,4,(60u+r7),6810643u);
r0=LD(u32,4,(0u+r2),6810646u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6810648u)))<<0)&255u);
r6=LD(u32,4,(16u+r4),6810650u);
ST(u8,1,(0u+r6+(r0<<0)),((r1>>0)&255u),6810654u);
r0=LD(u32,4,(56u+r7),6810657u);
{u32 t=6806688u,p=r4-4;ST(u32,4,p,6810665u,6810660u);r4=p;pc=t;goto out;}
L67ec29:steps+=11;
r2=LD(u32,4,(60u+r7),6810665u);
ST(u32,4,(0u+r7),r0,6810668u);
r0=LD(u32,4,(0u+r2),6810670u);
ST(u8,1,(1u+r0+(r6<<0)),0u,6810672u);
r1=LD(u32,4,(4u+r7),6810677u);
r2=LD(u32,4,(60u+r7),6810680u);
r3=LD(u32,4,(0u+r2),6810683u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6810685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6810686u);r4=p;}
r7=7428168u;
{u32 t=6808672u,p=r4-4;ST(u32,4,p,6810697u,6810692u);r4=p;pc=t;goto out;}
L67ec49:steps+=3;
r0=LD(u32,4,(0u+r7),6810697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6810699u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6810705u,6810700u);r4=p;pc=t;goto out;}
L67ec51:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ed4e;
L67ec5c:steps+=4;
r1=LD(u32,4,(16u+r4),6810716u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,6810723u);
goto L67ec70;
L67ec70:steps+=5;
r2=LD(u32,4,(32u+r4),6810736u);
r6=LD(u32,4,(60u+r7),6810740u);
{u32 x=r2,y=(4294967269u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(4u+r6),6810746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67eca9;
L67ec7f:steps+=5;
r5=LD(u32,4,(32u+r4),6810751u);
r3=LD(u32,4,(4u+r6),6810755u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),6810760u);
if((cf|zf))goto L67eca9;
L67ec8d:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67ec97;
L67ec92:steps+=1;
r5=32u;
L67ec97:steps+=4;
r1=LD(u32,4,(0u+r6),6810775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6810777u);r4=p;}
r0=r5;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6810785u,6810780u);r4=p;pc=t;goto out;}
L67eca1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6810788u);
ST(u32,4,(4u+r6),r5,6810790u);
L67eca9:steps+=14;
r0=LD(u32,4,(60u+r7),6810793u);
r1=LD(u32,4,(0u+r0),6810796u);
r0=LD(u32,4,(16u+r4),6810798u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6810802u)))<<0)&255u);
{u32 x=LD(u32,4,(32u+r4),6810804u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6810804u);}
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),6810809u);
r6=LD(u32,4,(56u+r7),6810812u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6810818u);
r0=LD(u32,4,(4u+r6),6810822u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6810830u);
if((cf|zf))goto L67ecf6;
L67ecd3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6810835u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ece6;
L67ecd8:steps+=5;
r1=LD(u32,4,(8u+r6),6810840u);
r0=LD(u8,1,(0u+r1),6810843u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6810849u);
goto L67ed39;
L67ece6:steps+=4;
r0=LD(u32,4,(8u+r6),6810854u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6810857u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6810862u);
L67ecf1:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67ed39;
L67ecf6:steps+=7;
r0=LD(u32,4,(16u+r6),6810870u);
r1=LD(u32,4,(12u+r6),6810873u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810880u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6810881u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6810882u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6810886u,6810884u);r4=p;pc=t;goto out;}
L67ed06:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ed36;
L67ed0d:steps+=3;
r1=LD(u32,4,(20u+r4),6810893u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ed36;
L67ed15:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6810904u);
ST(u32,4,(4u+r6),r1,6810907u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6810910u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6810915u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6810918u);
if(zf){if(steps>=X->end){pc=6810865u;goto out_flags;}goto L67ecf1;}
L67ed2b:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ed31;
L67ed30:steps+=1;

L67ed31:steps+=2;
r0=((r1>>0)&255u);
goto L67ed39;
L67ed36:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67ed39:steps+=4;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6810939u);r4=p;}
ST(u32,4,(0u+r7),r0,6810940u);
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6810947u,6810942u);r4=p;pc=t;goto out;}
L67ed43:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6810736u;goto out_flags;}goto L67ec70;}
L67ed4e:steps+=3;
r0=LD(u32,4,(0u+r7),6810958u);
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ed5e;
L67ed55:steps+=2;
{u32 x=r0,y=(69u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ef0e;
L67ed5e:steps+=14;
r0=LD(u32,4,(60u+r7),6810974u);
r1=LD(u32,4,(0u+r0),6810977u);
r3=LD(u32,4,(16u+r4),6810979u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6810983u)))<<0)&255u);
ST(u8,1,(0u+r3+(r1<<0)),((r2>>0)&255u),6810985u);
r6=LD(u32,4,(56u+r7),6810988u);
r0=LD(u32,4,(4u+r6),6810991u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(24u+r4),297u,6811002u);
ST(u32,4,(16u+r4),r3,6811010u);
ST(u32,4,(4u+r6),r1,6811014u);
if((cf|zf))goto L67edae;
L67ed8b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6811019u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ed9e;
L67ed90:steps+=5;
r1=LD(u32,4,(8u+r6),6811024u);
r0=LD(u8,1,(0u+r1),6811027u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6811033u);
goto L67edb3;
L67ed9e:steps+=6;
r0=LD(u32,4,(8u+r6),6811038u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6811041u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6811046u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67edb3;
L67edae:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6811059u,6811054u);r4=p;pc=t;goto out;}
L67edb3:steps+=3;
{u32 x=r0,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6811062u);
if(zf)goto L67edbf;
L67edba:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ee0a;
L67edbf:steps+=12;
r2=LD(u32,4,(60u+r7),6811071u);
r0=LD(u32,4,(0u+r2),6811074u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6811076u)))<<0)&255u);
ST(u8,1,(0u+r3+(r0<<0)),((r1>>0)&255u),6811078u);
r6=LD(u32,4,(56u+r7),6811081u);
r0=LD(u32,4,(4u+r6),6811084u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(16u+r4),r3,6811095u);
ST(u32,4,(4u+r6),r2,6811099u);
if((cf|zf))goto L67ee03;
L67ede0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6811104u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67edf3;
L67ede5:steps+=5;
r1=LD(u32,4,(8u+r6),6811109u);
r0=LD(u8,1,(0u+r1),6811112u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6811118u);
goto L67ee08;
L67edf3:steps+=6;
r0=LD(u32,4,(8u+r6),6811123u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6811126u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6811131u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67ee08;
L67ee03:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6811144u,6811139u);r4=p;pc=t;goto out;}
L67ee08:steps+=1;
ST(u32,4,(0u+r7),r0,6811144u);
L67ee0a:steps+=3;
r0=LD(u32,4,(0u+r7),6811146u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6811148u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6811154u,6811149u);r4=p;pc=t;goto out;}
L67ee12:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ef0e;
L67ee1d:steps+=4;
r1=LD(u32,4,(16u+r4),6811165u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,6811172u);
goto L67ee30;
L67ee30:steps+=5;
r2=LD(u32,4,(32u+r4),6811184u);
r6=LD(u32,4,(60u+r7),6811188u);
{u32 x=r2,y=(4294967269u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(4u+r6),6811194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67ee69;
L67ee3f:steps+=5;
r5=LD(u32,4,(32u+r4),6811199u);
r3=LD(u32,4,(4u+r6),6811203u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),6811208u);
if((cf|zf))goto L67ee69;
L67ee4d:steps+=2;
{u32 x=r5,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67ee57;
L67ee52:steps+=1;
r5=32u;
L67ee57:steps+=4;
r1=LD(u32,4,(0u+r6),6811223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6811225u);r4=p;}
r0=r5;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6811233u,6811228u);r4=p;pc=t;goto out;}
L67ee61:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6811236u);
ST(u32,4,(4u+r6),r5,6811238u);
L67ee69:steps+=14;
r0=LD(u32,4,(60u+r7),6811241u);
r1=LD(u32,4,(0u+r0),6811244u);
r0=LD(u32,4,(16u+r4),6811246u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6811250u)))<<0)&255u);
{u32 x=LD(u32,4,(32u+r4),6811252u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6811252u);}
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),6811257u);
r6=LD(u32,4,(56u+r7),6811260u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6811266u);
r0=LD(u32,4,(4u+r6),6811270u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6811278u);
if((cf|zf))goto L67eeb6;
L67ee93:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6811283u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67eea6;
L67ee98:steps+=5;
r1=LD(u32,4,(8u+r6),6811288u);
r0=LD(u8,1,(0u+r1),6811291u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6811297u);
goto L67eef9;
L67eea6:steps+=4;
r0=LD(u32,4,(8u+r6),6811302u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6811305u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6811310u);
L67eeb1:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67eef9;
L67eeb6:steps+=7;
r0=LD(u32,4,(16u+r6),6811318u);
r1=LD(u32,4,(12u+r6),6811321u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6811328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6811329u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6811330u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6811334u,6811332u);r4=p;pc=t;goto out;}
L67eec6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67eef6;
L67eecd:steps+=3;
r1=LD(u32,4,(20u+r4),6811341u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67eef6;
L67eed5:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6811352u);
ST(u32,4,(4u+r6),r1,6811355u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6811358u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6811363u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6811366u);
if(zf){if(steps>=X->end){pc=6811313u;goto out_flags;}goto L67eeb1;}
L67eeeb:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67eef1;
L67eef0:steps+=1;

L67eef1:steps+=2;
r0=((r1>>0)&255u);
goto L67eef9;
L67eef6:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67eef9:steps+=4;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6811387u);r4=p;}
ST(u32,4,(0u+r7),r0,6811388u);
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6811395u,6811390u);r4=p;pc=t;goto out;}
L67ef03:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6811184u;goto out_flags;}goto L67ee30;}
L67ef0e:steps+=7;
r0=LD(u32,4,(60u+r7),6811406u);
r3=LD(u32,4,(24u+r4),6811409u);
{u32 x=r3,y=(298u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r0),6811419u);
r2=LD(u32,4,(16u+r4),6811421u);
ST(u8,1,(0u+r2+(r1<<0)),0u,6811425u);
if(!zf)goto L67ef49;
L67ef27:steps+=6;
r0=LD(u32,4,(60u+r7),6811431u);
r1=LD(u32,4,(0u+r0),6811434u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6811436u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6811438u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6811440u);r4=p;}
{u32 t=6924064u,p=r4-4;ST(u32,4,p,6811446u,6811441u);r4=p;pc=t;goto out;}
L67ef36:steps+=3;
r2=LD(u32,4,(48u+r4),6811446u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r2),r0,6811453u);
L67ef3f:steps+=7;
{u32 x=LD(u32,4,r4,6811455u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6811456u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6811457u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6811460u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6811464u);r4+=4;goto out;}
L67ef49:steps+=5;
r0=LD(u32,4,(36u+r4),6811465u);
r1=LD(u32,4,(60u+r7),6811469u);
r6=LD(u32,4,(0u+r1),6811472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6811474u);r4=p;}
{u32 t=6676416u,p=r4-4;ST(u32,4,p,6811480u,6811475u);r4=p;pc=t;goto out;}
L67ef58:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6811455u;goto out_flags;}goto L67ef3f;}
L67ef5f:steps+=7;
r2=LD(u32,4,(4u+r7),6811487u);
r0=LD(u32,4,(60u+r7),6811490u);
r3=LD(u32,4,(0u+r0),6811493u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6811495u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6811496u);r4=p;}
r7=7428224u;
{u32 t=6808672u,p=r4-4;ST(u32,4,p,6811507u,6811502u);r4=p;pc=t;goto out;}
L67ef73:steps+=1;
X->fpc=6811507u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67ef80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6811520u:goto L67ef80;
case 6811546u:goto L67ef9a;
case 6811557u:goto L67efa5;
case 6811570u:goto L67efb2;
case 6811582u:goto L67efbe;
case 6811615u:goto L67efdf;
case 6811620u:goto L67efe4;
case 6811634u:goto L67eff2;
case 6811650u:goto L67f002;
case 6811655u:goto L67f007;
case 6811662u:goto L67f00e;
case 6811669u:goto L67f015;
case 6811684u:goto L67f024;
case 6811697u:goto L67f031;
case 6811702u:goto L67f036;
case 6811707u:goto L67f03b;
case 6811718u:goto L67f046;
case 6811731u:goto L67f053;
case 6811742u:goto L67f05e;
case 6811751u:goto L67f067;
case 6811773u:goto L67f07d;
case 6811793u:goto L67f091;
case 6811798u:goto L67f096;
case 6811817u:goto L67f0a9;
case 6811828u:goto L67f0b4;
case 6811838u:goto L67f0be;
case 6811854u:goto L67f0ce;
case 6811861u:goto L67f0d5;
case 6811869u:goto L67f0dd;
case 6811891u:goto L67f0f3;
case 6811896u:goto L67f0f8;
case 6811897u:goto L67f0f9;
case 6811907u:goto L67f103;
case 6811917u:goto L67f10d;
case 6811937u:goto L67f121;
case 6811942u:goto L67f126;
case 6811956u:goto L67f134;
case 6811967u:goto L67f13f;
case 6811972u:goto L67f144;
case 6811988u:goto L67f154;
case 6811995u:goto L67f15b;
case 6812003u:goto L67f163;
case 6812025u:goto L67f179;
case 6812030u:goto L67f17e;
case 6812031u:goto L67f17f;
case 6812036u:goto L67f184;
case 6812039u:goto L67f187;
case 6812050u:goto L67f192;
case 6812061u:goto L67f19d;
case 6812103u:goto L67f1c7;
case 6812108u:goto L67f1cc;
case 6812127u:goto L67f1df;
case 6812148u:goto L67f1f4;
case 6812153u:goto L67f1f9;
case 6812160u:goto L67f200;
case 6812176u:goto L67f210;
case 6812189u:goto L67f21d;
case 6812222u:goto L67f23e;
case 6812227u:goto L67f243;
case 6812258u:goto L67f262;
case 6812291u:goto L67f283;
case 6812296u:goto L67f288;
case 6812315u:goto L67f29b;
case 6812345u:goto L67f2b9;
default:goto out_flags;}
L67ef80:steps+=10;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6811523u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6811524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6811525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6811526u);r4=p;}
r7=r0;
r6=LD(u32,4,(60u+r7),6811529u);
{u32 x=LD(u32,4,(4u+r6),6811532u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,6811536u);
if(!cf)goto L67efbe;
L67ef9a:steps+=4;
r3=LD(u32,4,(4u+r6),6811546u);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),6811552u);
if(!cf)goto L67efbe;
L67efa5:steps+=4;
r1=LD(u32,4,(0u+r6),6811557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6811559u);r4=p;}
r0=32u;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6811570u,6811565u);r4=p;pc=t;goto out;}
L67efb2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6811573u);
ST(u32,4,(4u+r6),32u,6811575u);
L67efbe:steps+=11;
r0=LD(u32,4,(60u+r7),6811582u);
r1=LD(u32,4,(0u+r0),6811585u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6811587u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6811589u);
r6=LD(u32,4,(56u+r7),6811591u);
r0=LD(u32,4,(4u+r6),6811594u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(20u+r4),1u,6811602u);
ST(u32,4,(4u+r6),r1,6811610u);
if((cf|zf))goto L67f002;
L67efdf:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6811615u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67eff2;
L67efe4:steps+=5;
r1=LD(u32,4,(8u+r6),6811620u);
r0=LD(u8,1,(0u+r1),6811623u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6811629u);
goto L67f007;
L67eff2:steps+=6;
r0=LD(u32,4,(8u+r6),6811634u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6811637u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6811642u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67f007;
L67f002:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6811655u,6811650u);r4=p;pc=t;goto out;}
L67f007:steps+=3;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6811658u);
if(!zf)goto L67f015;
L67f00e:steps+=2;
r3=r7;
{u32 t=6808864u,p=r4-4;ST(u32,4,p,6811669u,6811664u);r4=p;pc=t;goto out;}
L67f015:steps+=5;
r0=LD(u32,4,(20u+r4),6811669u);
r5=LD(u32,4,(60u+r7),6811673u);
r2=(5u+r0);
{u32 x=r2,y=(LD(u32,4,(4u+r5),6811679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67f053;
L67f024:steps+=5;
r3=LD(u32,4,(4u+r5),6811684u);
r1=LD(u32,4,(52u+r7),6811687u);
r6=(32u+r0);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67f053;
L67f031:steps+=2;
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67f03b;
L67f036:steps+=1;
r6=32u;
L67f03b:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6811707u);r4=p;}
r1=LD(u32,4,(0u+r5),6811708u);
r0=r6;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6811718u,6811713u);r4=p;pc=t;goto out;}
L67f046:steps+=4;
ST(u32,4,(0u+r5),r0,6811718u);
r0=LD(u32,4,(24u+r4),6811721u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r5),r6,6811728u);
L67f053:steps+=3;
r1=LD(u32,4,(0u+r7),6811731u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f29b;
L67f05e:steps+=2;
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f200;
L67f067:steps+=7;
{u32 x=r1,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(60u+r7),6811754u);
r2=LD(u32,4,(0u+r1),6811757u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6811759u)))<<0)&255u);
ST(u8,1,(0u+r0+(r2<<0)),((r1>>0)&255u),6811761u);
r6=LD(u32,4,(56u+r7),6811764u);
if(zf)goto L67f10d;
L67f07d:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6811776u);
r0=LD(u32,4,(4u+r6),6811780u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6811788u);
if((cf|zf))goto L67f0be;
L67f091:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6811793u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f0a9;
L67f096:steps+=6;
r1=LD(u32,4,(8u+r6),6811798u);
r0=LD(u8,1,(0u+r1),6811801u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6811807u);
ST(u32,4,(0u+r7),r0,6811810u);
{if(steps>=X->end){pc=6811669u;goto out_flags;}goto L67f015;}
L67f0a9:steps+=4;
r0=LD(u32,4,(8u+r6),6811817u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6811820u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6811825u);
L67f0b4:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6811831u);
{if(steps>=X->end){pc=6811669u;goto out_flags;}goto L67f015;}
L67f0be:steps+=7;
r1=LD(u32,4,(16u+r6),6811838u);
r2=LD(u32,4,(12u+r6),6811841u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6811848u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6811849u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6811850u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6811854u,6811852u);r4=p;pc=t;goto out;}
L67f0ce:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f103;
L67f0d5:steps+=3;
r1=LD(u32,4,(24u+r4),6811861u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f103;
L67f0dd:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6811872u);
ST(u32,4,(4u+r6),r1,6811875u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6811878u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6811883u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6811886u);
if(zf){if(steps>=X->end){pc=6811828u;goto out_flags;}goto L67f0b4;}
L67f0f3:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67f0f9;
L67f0f8:steps+=1;

L67f0f9:steps+=3;
r0=((r1>>0)&255u);
ST(u32,4,(0u+r7),r0,6811900u);
{if(steps>=X->end){pc=6811669u;goto out_flags;}goto L67f015;}
L67f103:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,6811910u);
{if(steps>=X->end){pc=6811669u;goto out_flags;}goto L67f015;}
L67f10d:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6811920u);
r0=LD(u32,4,(4u+r6),6811924u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6811932u);
if((cf|zf))goto L67f144;
L67f121:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6811937u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f134;
L67f126:steps+=5;
r1=LD(u32,4,(8u+r6),6811942u);
r0=LD(u8,1,(0u+r1),6811945u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6811951u);
goto L67f187;
L67f134:steps+=4;
r0=LD(u32,4,(8u+r6),6811956u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6811959u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6811964u);
L67f13f:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67f187;
L67f144:steps+=7;
r1=LD(u32,4,(16u+r6),6811972u);
r2=LD(u32,4,(12u+r6),6811975u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6811982u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6811983u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6811984u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6811988u,6811986u);r4=p;pc=t;goto out;}
L67f154:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f184;
L67f15b:steps+=3;
r1=LD(u32,4,(28u+r4),6811995u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f184;
L67f163:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6812006u);
ST(u32,4,(4u+r6),r1,6812009u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6812012u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6812017u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6812020u);
if(zf){if(steps>=X->end){pc=6811967u;goto out_flags;}goto L67f13f;}
L67f179:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67f17f;
L67f17e:steps+=1;

L67f17f:steps+=2;
r0=((r1>>0)&255u);
goto L67f187;
L67f184:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67f187:steps+=3;
{u32 x=r0,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6812042u);
if(!zf){if(steps>=X->end){pc=6811669u;goto out_flags;}goto L67f015;}
L67f192:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6812050u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f21d;
L67f19d:steps+=14;
r0=LD(u32,4,(60u+r7),6812061u);
r1=LD(u32,4,(0u+r0),6812064u);
r0=LD(u32,4,(20u+r4),6812066u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6812070u)))<<0)&255u);
{u32 x=LD(u32,4,(32u+r4),6812072u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6812072u);}
ST(u8,1,(0u+r0+(r1<<0)),((r2>>0)&255u),6812077u);
r6=LD(u32,4,(56u+r7),6812080u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6812086u);
r0=LD(u32,4,(4u+r6),6812090u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6812098u);
if((cf|zf))goto L67f1f4;
L67f1c7:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6812103u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f1df;
L67f1cc:steps+=6;
r1=LD(u32,4,(8u+r6),6812108u);
r0=LD(u8,1,(0u+r1),6812111u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6812117u);
ST(u32,4,(0u+r7),r0,6812120u);
{if(steps>=X->end){pc=6811669u;goto out_flags;}goto L67f015;}
L67f1df:steps+=7;
r0=LD(u32,4,(8u+r6),6812127u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6812130u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6812135u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6812141u);
{if(steps>=X->end){pc=6811669u;goto out_flags;}goto L67f015;}
L67f1f4:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6812153u,6812148u);r4=p;pc=t;goto out;}
L67f1f9:steps+=2;
ST(u32,4,(0u+r7),r0,6812153u);
{if(steps>=X->end){pc=6811669u;goto out_flags;}goto L67f015;}
L67f200:steps+=5;
r2=LD(u32,4,(60u+r7),6812160u);
r1=LD(u32,4,(0u+r2),6812163u);
r3=r7;
ST(u8,1,(0u+r0+(r1<<0)),10u,6812167u);
{u32 t=6808864u,p=r4-4;ST(u32,4,p,6812176u,6812171u);r4=p;pc=t;goto out;}
L67f210:steps+=2;
ST(u32,4,(20u+r4),0u,6812176u);
{if(steps>=X->end){pc=6811669u;goto out_flags;}goto L67f015;}
L67f21d:steps+=12;
r2=LD(u32,4,(60u+r7),6812189u);
r0=LD(u32,4,(0u+r2),6812192u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6812194u)))<<0)&255u);
r3=LD(u32,4,(20u+r4),6812196u);
ST(u8,1,(0u+r3+(r0<<0)),((r1>>0)&255u),6812200u);
r6=LD(u32,4,(56u+r7),6812203u);
r0=LD(u32,4,(4u+r6),6812206u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6812217u);
if((cf|zf))goto L67f283;
L67f23e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6812222u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f262;
L67f243:steps+=14;
r1=LD(u32,4,(8u+r6),6812227u);
r0=LD(u8,1,(0u+r1),6812230u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6812236u);
ST(u32,4,(0u+r7),r0,6812239u);
r0=LD(u32,4,(60u+r7),6812241u);
r1=LD(u32,4,(0u+r0),6812244u);
ST(u8,1,(0u+r3+(r1<<0)),0u,6812246u);
{u32 x=LD(u32,4,r4,6812250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6812251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6812252u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6812253u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6812257u);r4+=4;goto out;}
L67f262:steps+=15;
r0=LD(u32,4,(8u+r6),6812258u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6812261u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6812266u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6812272u);
r0=LD(u32,4,(60u+r7),6812274u);
r1=LD(u32,4,(0u+r0),6812277u);
ST(u8,1,(0u+r3+(r1<<0)),0u,6812279u);
{u32 x=LD(u32,4,r4,6812283u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6812284u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6812285u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6812286u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6812290u);r4+=4;goto out;}
L67f283:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6812296u,6812291u);r4=p;pc=t;goto out;}
L67f288:steps+=10;
ST(u32,4,(0u+r7),r0,6812296u);
r0=LD(u32,4,(60u+r7),6812298u);
r1=LD(u32,4,(0u+r0),6812301u);
{u32 x=LD(u32,4,r4,6812303u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6812304u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6812305u);r4+=4;r5=x;}
ST(u8,1,(0u+r3+(r1<<0)),0u,6812306u);
{u32 x=LD(u32,4,r4,6812310u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6812314u);r4+=4;goto out;}
L67f29b:steps+=9;
r2=LD(u32,4,(60u+r7),6812315u);
r1=LD(u32,4,(0u+r2),6812318u);
ST(u8,1,(0u+r0+(r1<<0)),0u,6812320u);
r2=LD(u32,4,(4u+r7),6812324u);
r3=LD(u32,4,(7244228u),6812327u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6812333u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6812334u);r4=p;}
r7=7428244u;
{u32 t=6808672u,p=r4-4;ST(u32,4,p,6812345u,6812340u);r4=p;pc=t;goto out;}
L67f2b9:steps+=1;
X->fpc=6812345u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67f2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6812352u:goto L67f2c0;
case 6812370u:goto L67f2d2;
case 6812381u:goto L67f2dd;
case 6812394u:goto L67f2ea;
case 6812406u:goto L67f2f6;
case 6812438u:goto L67f316;
case 6812443u:goto L67f31b;
case 6812456u:goto L67f328;
case 6812472u:goto L67f338;
case 6812477u:goto L67f33d;
case 6812489u:goto L67f349;
case 6812512u:goto L67f360;
case 6812516u:goto L67f364;
case 6812528u:goto L67f370;
case 6812542u:goto L67f37e;
case 6812547u:goto L67f383;
case 6812555u:goto L67f38b;
case 6812567u:goto L67f397;
case 6812583u:goto L67f3a7;
case 6812588u:goto L67f3ac;
case 6812599u:goto L67f3b7;
case 6812608u:goto L67f3c0;
case 6812617u:goto L67f3c9;
case 6812655u:goto L67f3ef;
case 6812660u:goto L67f3f4;
case 6812679u:goto L67f407;
case 6812690u:goto L67f412;
case 6812700u:goto L67f41c;
case 6812716u:goto L67f42c;
case 6812723u:goto L67f433;
case 6812731u:goto L67f43b;
case 6812753u:goto L67f451;
case 6812758u:goto L67f456;
case 6812759u:goto L67f457;
case 6812769u:goto L67f461;
case 6812779u:goto L67f46b;
case 6812795u:goto L67f47b;
case 6812800u:goto L67f480;
case 6812814u:goto L67f48e;
case 6812825u:goto L67f499;
case 6812830u:goto L67f49e;
case 6812846u:goto L67f4ae;
case 6812853u:goto L67f4b5;
case 6812861u:goto L67f4bd;
case 6812883u:goto L67f4d3;
case 6812888u:goto L67f4d8;
case 6812889u:goto L67f4d9;
case 6812894u:goto L67f4de;
case 6812897u:goto L67f4e1;
case 6812911u:goto L67f4ef;
case 6812925u:goto L67f4fd;
case 6812934u:goto L67f506;
case 6812952u:goto L67f518;
case 6812959u:goto L67f51f;
case 6812970u:goto L67f52a;
case 6812981u:goto L67f535;
case 6812992u:goto L67f540;
case 6813003u:goto L67f54b;
case 6813014u:goto L67f556;
case 6813025u:goto L67f561;
case 6813051u:goto L67f57b;
case 6813061u:goto L67f585;
case 6813067u:goto L67f58b;
case 6813074u:goto L67f592;
case 6813110u:goto L67f5b6;
case 6813115u:goto L67f5bb;
case 6813134u:goto L67f5ce;
case 6813155u:goto L67f5e3;
case 6813160u:goto L67f5e8;
case 6813167u:goto L67f5ef;
case 6813173u:goto L67f5f5;
case 6813198u:goto L67f60e;
case 6813203u:goto L67f613;
case 6813217u:goto L67f621;
case 6813228u:goto L67f62c;
case 6813233u:goto L67f631;
case 6813249u:goto L67f641;
case 6813256u:goto L67f648;
case 6813264u:goto L67f650;
case 6813286u:goto L67f666;
case 6813291u:goto L67f66b;
case 6813292u:goto L67f66c;
case 6813297u:goto L67f671;
case 6813300u:goto L67f674;
case 6813318u:goto L67f686;
case 6813324u:goto L67f68c;
case 6813335u:goto L67f697;
case 6813348u:goto L67f6a4;
case 6813368u:goto L67f6b8;
case 6813380u:goto L67f6c4;
case 6813400u:goto L67f6d8;
case 6813431u:goto L67f6f7;
case 6813448u:goto L67f708;
case 6813472u:goto L67f720;
case 6813501u:goto L67f73d;
case 6813531u:goto L67f75b;
default:goto out_flags;}
L67f2c0:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6812355u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6812356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6812357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6812358u);r4=p;}
r7=r0;
r6=LD(u32,4,(60u+r7),6812361u);
{u32 x=LD(u32,4,(4u+r6),6812364u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67f2f6;
L67f2d2:steps+=4;
r3=LD(u32,4,(4u+r6),6812370u);
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r7),6812376u);
if(!cf)goto L67f2f6;
L67f2dd:steps+=4;
r1=LD(u32,4,(0u+r6),6812381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812383u);r4=p;}
r0=32u;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6812394u,6812389u);r4=p;pc=t;goto out;}
L67f2ea:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),r0,6812397u);
ST(u32,4,(4u+r6),32u,6812399u);
L67f2f6:steps+=12;
r0=LD(u32,4,(60u+r7),6812406u);
r1=LD(u32,4,(0u+r0),6812409u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6812411u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6812413u);
r6=LD(u32,4,(56u+r7),6812415u);
r0=LD(u32,4,(4u+r6),6812418u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
r1=(4294967295u+r0);
r5=r3;
ST(u32,4,(4u+r6),r1,6812433u);
if((cf|zf))goto L67f338;
L67f316:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6812438u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f328;
L67f31b:steps+=5;
r1=LD(u32,4,(8u+r6),6812443u);
r0=LD(u8,1,(0u+r1),6812446u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6812451u);
goto L67f33d;
L67f328:steps+=6;
r0=LD(u32,4,(8u+r6),6812456u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6812459u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6812464u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67f33d;
L67f338:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6812477u,6812472u);r4=p;pc=t;goto out;}
L67f33d:steps+=3;
{u32 x=r0,y=(LD(u32,4,(48u+r4),6812477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6812481u);
if(zf)goto L67f6c4;
L67f349:steps+=4;
r0=33u;
ST(u32,4,(24u+r4),r0,6812494u);
ST(u32,4,(20u+r4),6u,6812498u);
goto L67f364;
L67f360:steps+=1;
r0=LD(u32,4,(24u+r4),6812512u);
L67f364:steps+=4;
r6=LD(u32,4,(60u+r7),6812516u);
r2=LD(u32,4,(20u+r4),6812519u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),6812523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67f3ac;
L67f370:steps+=5;
r3=LD(u32,4,(4u+r6),6812528u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r7),6812533u);
ST(u32,4,(28u+r4),r0,6812536u);
if((cf|zf))goto L67f3a7;
L67f37e:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67f38b;
L67f383:steps+=1;
ST(u32,4,(28u+r4),32u,6812547u);
L67f38b:steps+=4;
r0=LD(u32,4,(28u+r4),6812555u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6812559u);r4=p;}
r1=LD(u32,4,(0u+r6),6812560u);
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6812567u,6812562u);r4=p;pc=t;goto out;}
L67f397:steps+=5;
ST(u32,4,(0u+r6),r0,6812567u);
r0=LD(u32,4,(32u+r4),6812569u);
ST(u32,4,(4u+r6),r0,6812573u);
r0=LD(u32,4,(28u+r4),6812576u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67f3a7:steps+=1;
r3=1u;
L67f3ac:steps+=3;
r1=LD(u32,4,(0u+r7),6812588u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f73d;
L67f3b7:steps+=2;
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f720;
L67f3c0:steps+=2;
{u32 x=r1,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f46b;
L67f3c9:steps+=14;
r1=LD(u32,4,(60u+r7),6812617u);
r2=LD(u32,4,(0u+r1),6812620u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6812622u)))<<0)&255u);
{u32 x=LD(u32,4,(20u+r4),6812624u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6812624u);}
ST(u8,1,(0u+r2+(r5<<0)),((r1>>0)&255u),6812628u);
r6=LD(u32,4,(56u+r7),6812631u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6812636u);
r0=LD(u32,4,(4u+r6),6812640u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6812650u);
if((cf|zf))goto L67f41c;
L67f3ef:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6812655u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f407;
L67f3f4:steps+=6;
r1=LD(u32,4,(8u+r6),6812660u);
r0=LD(u8,1,(0u+r1),6812663u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6812669u);
ST(u32,4,(0u+r7),r0,6812672u);
goto L67f6b8;
L67f407:steps+=4;
r0=LD(u32,4,(8u+r6),6812679u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6812682u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6812687u);
L67f412:steps+=3;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6812693u);
goto L67f6b8;
L67f41c:steps+=7;
r1=LD(u32,4,(16u+r6),6812700u);
r2=LD(u32,4,(12u+r6),6812703u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812710u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6812711u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6812712u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6812716u,6812714u);r4=p;pc=t;goto out;}
L67f42c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f461;
L67f433:steps+=3;
r1=LD(u32,4,(32u+r4),6812723u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f461;
L67f43b:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6812734u);
ST(u32,4,(4u+r6),r1,6812737u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6812740u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6812745u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6812748u);
if(zf){if(steps>=X->end){pc=6812690u;goto out_flags;}goto L67f412;}
L67f451:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67f457;
L67f456:steps+=1;

L67f457:steps+=3;
r0=((r1>>0)&255u);
ST(u32,4,(0u+r7),r0,6812762u);
goto L67f6b8;
L67f461:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,6812772u);
goto L67f6b8;
L67f46b:steps+=6;
r6=LD(u32,4,(56u+r7),6812779u);
r0=LD(u32,4,(4u+r6),6812782u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6812790u);
if((cf|zf))goto L67f49e;
L67f47b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6812795u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f48e;
L67f480:steps+=5;
r1=LD(u32,4,(8u+r6),6812800u);
r0=LD(u8,1,(0u+r1),6812803u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6812809u);
goto L67f4e1;
L67f48e:steps+=4;
r0=LD(u32,4,(8u+r6),6812814u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6812817u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6812822u);
L67f499:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67f4e1;
L67f49e:steps+=7;
r0=LD(u32,4,(16u+r6),6812830u);
r1=LD(u32,4,(12u+r6),6812833u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6812840u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6812841u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6812842u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6812846u,6812844u);r4=p;pc=t;goto out;}
L67f4ae:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f4de;
L67f4b5:steps+=3;
r1=LD(u32,4,(36u+r4),6812853u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f4de;
L67f4bd:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6812864u);
ST(u32,4,(4u+r6),r1,6812867u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6812870u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6812875u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6812878u);
if(zf){if(steps>=X->end){pc=6812825u;goto out_flags;}goto L67f499;}
L67f4d3:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67f4d9;
L67f4d8:steps+=1;

L67f4d9:steps+=2;
r0=((r1>>0)&255u);
goto L67f4e1;
L67f4de:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67f4e1:steps+=4;
r1=(1u+r0);
{u32 x=r1,y=(119u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6812903u);
if(!(cf|zf))goto L67f585;
L67f4ef:steps+=2;
r2=LD(u8,1,(6813572u+r1),6812911u);
{pc=LD(u32,4,(6813532u+(r2<<2)),6812918u);if(steps>=X->end)goto out_flags;goto dispatch;}
L67f4fd:steps+=3;
r0=LD(u32,4,(60u+r7),6812925u);
r1=LD(u32,4,(0u+r0),6812928u);
ST(u8,1,(0u+r1+(r5<<0)),7u,6812930u);
L67f506:steps+=5;
r0=LD(u32,4,(56u+r7),6812934u);
{u32 x=LD(u32,4,(20u+r4),6812937u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6812937u);}
{u32 x=LD(u32,4,(24u+r4),6812941u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6812941u);}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=6806688u,p=r4-4;ST(u32,4,p,6812952u,6812947u);r4=p;pc=t;goto out;}
L67f518:steps+=2;
ST(u32,4,(0u+r7),r0,6812952u);
goto L67f6b8;
L67f51f:steps+=4;
r2=LD(u32,4,(60u+r7),6812959u);
r0=LD(u32,4,(0u+r2),6812962u);
ST(u8,1,(0u+r0+(r5<<0)),8u,6812964u);
{if(steps>=X->end){pc=6812934u;goto out_flags;}goto L67f506;}
L67f52a:steps+=4;
r1=LD(u32,4,(60u+r7),6812970u);
r2=LD(u32,4,(0u+r1),6812973u);
ST(u8,1,(0u+r2+(r5<<0)),12u,6812975u);
{if(steps>=X->end){pc=6812934u;goto out_flags;}goto L67f506;}
L67f535:steps+=4;
r0=LD(u32,4,(60u+r7),6812981u);
r1=LD(u32,4,(0u+r0),6812984u);
ST(u8,1,(0u+r1+(r5<<0)),10u,6812986u);
{if(steps>=X->end){pc=6812934u;goto out_flags;}goto L67f506;}
L67f540:steps+=4;
r2=LD(u32,4,(60u+r7),6812992u);
r0=LD(u32,4,(0u+r2),6812995u);
ST(u8,1,(0u+r0+(r5<<0)),13u,6812997u);
{if(steps>=X->end){pc=6812934u;goto out_flags;}goto L67f506;}
L67f54b:steps+=4;
r1=LD(u32,4,(60u+r7),6813003u);
r2=LD(u32,4,(0u+r1),6813006u);
ST(u8,1,(0u+r2+(r5<<0)),9u,6813008u);
{if(steps>=X->end){pc=6812934u;goto out_flags;}goto L67f506;}
L67f556:steps+=4;
r0=LD(u32,4,(60u+r7),6813014u);
r1=LD(u32,4,(0u+r0),6813017u);
ST(u8,1,(0u+r1+(r5<<0)),11u,6813019u);
{if(steps>=X->end){pc=6812934u;goto out_flags;}goto L67f506;}
L67f561:steps+=8;
r2=LD(u32,4,(60u+r7),6813025u);
r0=LD(u32,4,(0u+r2),6813028u);
{u32 x=LD(u32,4,(20u+r4),6813030u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6813030u);}
{u32 x=LD(u32,4,(24u+r4),6813034u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6813034u);}
ST(u8,1,(0u+r0+(r5<<0)),10u,6813038u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=r7;
{u32 t=6808864u,p=r4-4;ST(u32,4,p,6813051u,6813046u);r4=p;pc=t;goto out;}
L67f57b:steps+=2;
r3=1u;
goto L67f6b8;
L67f585:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813061u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6813067u,6813062u);r4=p;pc=t;goto out;}
L67f58b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67f5ef;
L67f592:steps+=13;
r1=LD(u32,4,(60u+r7),6813074u);
r2=LD(u32,4,(0u+r1),6813077u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6813079u)))<<0)&255u);
{u32 x=LD(u32,4,(20u+r4),6813081u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6813081u);}
{u32 x=LD(u32,4,(24u+r4),6813085u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6813085u);}
ST(u8,1,(0u+r2+(r5<<0)),((r0>>0)&255u),6813089u);
r6=LD(u32,4,(56u+r7),6813092u);
r0=LD(u32,4,(4u+r6),6813095u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6813105u);
if((cf|zf))goto L67f5e3;
L67f5b6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6813110u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f5ce;
L67f5bb:steps+=6;
r1=LD(u32,4,(8u+r6),6813115u);
r0=LD(u8,1,(0u+r1),6813118u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6813124u);
ST(u32,4,(0u+r7),r0,6813127u);
goto L67f6b8;
L67f5ce:steps+=7;
r0=LD(u32,4,(8u+r6),6813134u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6813137u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6813142u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6813148u);
goto L67f6b8;
L67f5e3:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6813160u,6813155u);r4=p;pc=t;goto out;}
L67f5e8:steps+=2;
ST(u32,4,(0u+r7),r0,6813160u);
goto L67f6b8;
L67f5ef:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,6813169u);
L67f5f5:steps+=9;
r0=LD(u32,4,(0u+r7),6813173u);
r6=LD(u32,4,(56u+r7),6813175u);
r2=(0u+r3+(r3<<2));
r3=(4294967248u+r0+(r2<<1));
r0=LD(u32,4,(4u+r6),6813185u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6813193u);
if((cf|zf))goto L67f631;
L67f60e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6813198u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f621;
L67f613:steps+=5;
r1=LD(u32,4,(8u+r6),6813203u);
r0=LD(u8,1,(0u+r1),6813206u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6813212u);
goto L67f674;
L67f621:steps+=4;
r0=LD(u32,4,(8u+r6),6813217u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6813220u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6813225u);
L67f62c:steps+=2;
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67f674;
L67f631:steps+=7;
r0=LD(u32,4,(16u+r6),6813233u);
r1=LD(u32,4,(12u+r6),6813236u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6813243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813244u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6813245u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6813249u,6813247u);r4=p;pc=t;goto out;}
L67f641:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f671;
L67f648:steps+=3;
r1=LD(u32,4,(40u+r4),6813256u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f671;
L67f650:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r0,6813267u);
ST(u32,4,(4u+r6),r1,6813270u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6813273u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r6),6813278u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6813281u);
if(zf){if(steps>=X->end){pc=6813228u;goto out_flags;}goto L67f62c;}
L67f666:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67f66c;
L67f66b:steps+=1;

L67f66c:steps+=2;
r0=((r1>>0)&255u);
goto L67f674;
L67f671:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67f674:steps+=6;
r1=LD(u32,4,(28u+r4),6813300u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6813310u);
ST(u32,4,(28u+r4),r1,6813312u);
if(!(sf^of))goto L67f697;
L67f686:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813318u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6813324u,6813319u);r4=p;pc=t;goto out;}
L67f68c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6813173u;goto out_flags;}goto L67f5f5;}
L67f697:steps+=4;
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(60u+r7),6813341u);
r0=LD(u32,4,(0u+r2),6813344u);
if(!((sf^of)|zf))goto L67f708;
L67f6a4:steps+=6;
ST(u8,1,(0u+r0+(r5<<0)),((r3>>0)&255u),6813348u);
r0=1u;
{u32 x=LD(u32,4,(20u+r4),6813356u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6813356u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r4),6813362u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6813362u);}
r3=r0;
L67f6b8:steps+=3;
r1=LD(u32,4,(48u+r4),6813368u);
{u32 x=LD(u32,4,(0u+r7),6813372u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6812512u;goto out_flags;}goto L67f360;}
L67f6c4:steps+=7;
r1=LD(u32,4,(60u+r7),6813380u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6813383u)))<<0)&255u);
r2=LD(u32,4,(0u+r1),6813385u);
ST(u8,1,(0u+r2+(r5<<0)),((r0>>0)&255u),6813387u);
r0=LD(u32,4,(56u+r7),6813390u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=6806688u,p=r4-4;ST(u32,4,p,6813400u,6813395u);r4=p;pc=t;goto out;}
L67f6d8:steps+=12;
r1=LD(u32,4,(60u+r7),6813400u);
ST(u32,4,(0u+r7),r0,6813403u);
r2=LD(u32,4,(0u+r1),6813405u);
ST(u8,1,(0u+r2+(r5<<0)),0u,6813407u);
r1=LD(u32,4,(60u+r7),6813411u);
r2=LD(u32,4,(0u+r1),6813414u);
r1=LD(u32,4,(52u+r7),6813416u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6813421u);r4=p;}
r0=(4294967294u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6813425u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6813431u,6813426u);r4=p;pc=t;goto out;}
L67f6f7:steps+=9;
r2=LD(u32,4,(60u+r4),6813431u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6813438u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6813439u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6813440u);r4+=4;r5=x;}
ST(u32,4,(0u+r2),r0,6813441u);
{u32 x=LD(u32,4,r4,6813443u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6813447u);r4+=4;goto out;}
L67f708:steps+=8;
ST(u8,1,(0u+r0+(r5<<0)),0u,6813448u);
r1=LD(u32,4,(4u+r7),6813452u);
r2=LD(u32,4,(60u+r7),6813455u);
r3=LD(u32,4,(0u+r2),6813458u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6813460u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6813461u);r4=p;}
r7=7428288u;
{u32 t=6808672u,p=r4-4;ST(u32,4,p,6813472u,6813467u);r4=p;pc=t;goto out;}
L67f720:steps+=10;
r0=LD(u32,4,(60u+r7),6813472u);
r1=LD(u32,4,(0u+r0),6813475u);
ST(u8,1,(0u+r1+(r5<<0)),0u,6813477u);
r2=LD(u32,4,(4u+r7),6813481u);
r0=LD(u32,4,(60u+r7),6813484u);
r3=LD(u32,4,(0u+r0),6813487u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6813489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6813490u);r4=p;}
r7=7428268u;
{u32 t=6808672u,p=r4-4;ST(u32,4,p,6813501u,6813496u);r4=p;pc=t;goto out;}
L67f73d:steps+=9;
r1=LD(u32,4,(60u+r7),6813501u);
r2=LD(u32,4,(0u+r1),6813504u);
ST(u8,1,(0u+r2+(r5<<0)),0u,6813506u);
r0=LD(u32,4,(4u+r7),6813510u);
r3=LD(u32,4,(7244228u),6813513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6813519u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6813520u);r4=p;}
r7=7428268u;
{u32 t=6808672u,p=r4-4;ST(u32,4,p,6813531u,6813526u);r4=p;pc=t;goto out;}
L67f75b:steps+=5;

r0=1627416566u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6813537u;if(X->exec(X->cpu,96,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6813537u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>8)&255u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294902015u)|((((u32)(z))<<8)&65280u);}
X->fpc=6813541u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f67f800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6813696u:goto L67f800;
case 6813712u:goto L67f810;
case 6813722u:goto L67f81a;
case 6813736u:goto L67f828;
case 6813743u:goto L67f82f;
case 6813745u:goto L67f831;
case 6813761u:goto L67f841;
case 6813766u:goto L67f846;
case 6813780u:goto L67f854;
case 6813796u:goto L67f864;
case 6813801u:goto L67f869;
case 6813808u:goto L67f870;
case 6813813u:goto L67f875;
case 6813820u:goto L67f87c;
case 6813824u:goto L67f880;
case 6813829u:goto L67f885;
case 6813837u:goto L67f88d;
case 6813844u:goto L67f894;
case 6813849u:goto L67f899;
case 6813855u:goto L67f89f;
case 6813866u:goto L67f8aa;
case 6813882u:goto L67f8ba;
case 6813887u:goto L67f8bf;
case 6813906u:goto L67f8d2;
case 6813927u:goto L67f8e7;
case 6813932u:goto L67f8ec;
case 6813939u:goto L67f8f3;
case 6813949u:goto L67f8fd;
case 6813965u:goto L67f90d;
case 6813970u:goto L67f912;
case 6813984u:goto L67f920;
case 6814000u:goto L67f930;
case 6814005u:goto L67f935;
case 6814012u:goto L67f93c;
case 6814022u:goto L67f946;
case 6814038u:goto L67f956;
case 6814043u:goto L67f95b;
case 6814067u:goto L67f973;
case 6814093u:goto L67f98d;
case 6814098u:goto L67f992;
case 6814110u:goto L67f99e;
case 6814126u:goto L67f9ae;
case 6814131u:goto L67f9b3;
case 6814145u:goto L67f9c1;
case 6814161u:goto L67f9d1;
case 6814166u:goto L67f9d6;
case 6814173u:goto L67f9dd;
case 6814183u:goto L67f9e7;
case 6814199u:goto L67f9f7;
case 6814204u:goto L67f9fc;
case 6814228u:goto L67fa14;
case 6814254u:goto L67fa2e;
case 6814259u:goto L67fa33;
case 6814271u:goto L67fa3f;
case 6814287u:goto L67fa4f;
case 6814292u:goto L67fa54;
case 6814306u:goto L67fa62;
case 6814322u:goto L67fa72;
case 6814327u:goto L67fa77;
case 6814334u:goto L67fa7e;
case 6814344u:goto L67fa88;
case 6814360u:goto L67fa98;
case 6814365u:goto L67fa9d;
case 6814389u:goto L67fab5;
case 6814415u:goto L67facf;
case 6814420u:goto L67fad4;
case 6814432u:goto L67fae0;
case 6814448u:goto L67faf0;
case 6814453u:goto L67faf5;
case 6814467u:goto L67fb03;
case 6814483u:goto L67fb13;
case 6814488u:goto L67fb18;
case 6814495u:goto L67fb1f;
case 6814505u:goto L67fb29;
case 6814521u:goto L67fb39;
case 6814526u:goto L67fb3e;
case 6814550u:goto L67fb56;
case 6814576u:goto L67fb70;
case 6814581u:goto L67fb75;
case 6814593u:goto L67fb81;
case 6814609u:goto L67fb91;
case 6814614u:goto L67fb96;
case 6814628u:goto L67fba4;
case 6814644u:goto L67fbb4;
case 6814649u:goto L67fbb9;
case 6814656u:goto L67fbc0;
case 6814666u:goto L67fbca;
case 6814682u:goto L67fbda;
case 6814687u:goto L67fbdf;
case 6814711u:goto L67fbf7;
case 6814737u:goto L67fc11;
case 6814742u:goto L67fc16;
case 6814754u:goto L67fc22;
case 6814765u:goto L67fc2d;
case 6814778u:goto L67fc3a;
case 6814794u:goto L67fc4a;
case 6814799u:goto L67fc4f;
case 6814813u:goto L67fc5d;
case 6814829u:goto L67fc6d;
case 6814834u:goto L67fc72;
case 6814841u:goto L67fc79;
case 6814851u:goto L67fc83;
case 6814867u:goto L67fc93;
case 6814872u:goto L67fc98;
case 6814896u:goto L67fcb0;
case 6814922u:goto L67fcca;
case 6814927u:goto L67fccf;
case 6814939u:goto L67fcdb;
case 6814955u:goto L67fceb;
case 6814960u:goto L67fcf0;
case 6814974u:goto L67fcfe;
case 6814990u:goto L67fd0e;
case 6814995u:goto L67fd13;
case 6815002u:goto L67fd1a;
case 6815012u:goto L67fd24;
case 6815028u:goto L67fd34;
case 6815033u:goto L67fd39;
case 6815057u:goto L67fd51;
case 6815083u:goto L67fd6b;
case 6815088u:goto L67fd70;
case 6815100u:goto L67fd7c;
case 6815116u:goto L67fd8c;
case 6815121u:goto L67fd91;
case 6815135u:goto L67fd9f;
case 6815151u:goto L67fdaf;
case 6815156u:goto L67fdb4;
case 6815167u:goto L67fdbf;
case 6815183u:goto L67fdcf;
case 6815188u:goto L67fdd4;
case 6815202u:goto L67fde2;
case 6815218u:goto L67fdf2;
case 6815223u:goto L67fdf7;
case 6815230u:goto L67fdfe;
case 6815246u:goto L67fe0e;
case 6815251u:goto L67fe13;
case 6815275u:goto L67fe2b;
case 6815301u:goto L67fe45;
case 6815306u:goto L67fe4a;
case 6815318u:goto L67fe56;
case 6815328u:goto L67fe60;
case 6815334u:goto L67fe66;
case 6815341u:goto L67fe6d;
case 6815351u:goto L67fe77;
case 6815361u:goto L67fe81;
case 6815369u:goto L67fe89;
case 6815379u:goto L67fe93;
case 6815395u:goto L67fea3;
case 6815400u:goto L67fea8;
case 6815414u:goto L67feb6;
case 6815430u:goto L67fec6;
case 6815435u:goto L67fecb;
case 6815442u:goto L67fed2;
case 6815447u:goto L67fed7;
case 6815457u:goto L67fee1;
case 6815465u:goto L67fee9;
case 6815477u:goto L67fef5;
case 6815490u:goto L67ff02;
case 6815498u:goto L67ff0a;
case 6815505u:goto L67ff11;
case 6815515u:goto L67ff1b;
case 6815523u:goto L67ff23;
case 6815531u:goto L67ff2b;
case 6815542u:goto L67ff36;
case 6815549u:goto L67ff3d;
case 6815555u:goto L67ff43;
case 6815562u:goto L67ff4a;
case 6815576u:goto L67ff58;
case 6815596u:goto L67ff6c;
case 6815612u:goto L67ff7c;
case 6815617u:goto L67ff81;
case 6815638u:goto L67ff96;
case 6815661u:goto L67ffad;
case 6815666u:goto L67ffb2;
case 6815675u:goto L67ffbb;
case 6815680u:goto L67ffc0;
case 6815695u:goto L67ffcf;
case 6815705u:goto L67ffd9;
case 6815718u:goto L67ffe6;
case 6815811u:goto L680043;
case 6815828u:goto L680054;
case 6815843u:goto L680063;
case 6815859u:goto L680073;
case 6815860u:goto L680074;
default:goto out_flags;}
L67f800:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6813696u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6813697u);r4=p;}
r5=LD(u32,4,(12u+r4),6813698u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6813702u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6813703u);r4=p;}
r7=r0;
r3=(0u+r3);
L67f810:steps+=4;
r1=LD(u32,4,(0u+r7),6813712u);
r0=(1u+r1);
{u32 x=r0,y=(127u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L67f899;
L67f81a:steps+=2;
r0=LD(u8,1,(6815788u+r0),6813722u);
{pc=LD(u32,4,(6815732u+(r0<<2)),6813729u);if(steps>=X->end)goto out_flags;goto dispatch;}
L67f828:steps+=2;
r3=r7;
{u32 t=6808864u,p=r4-4;ST(u32,4,p,6813743u,6813738u);r4=p;pc=t;goto out;}
L67f82f:steps+=1;
{if(steps>=X->end){pc=6813712u;goto out_flags;}goto L67f810;}
L67f831:steps+=6;
r6=LD(u32,4,(56u+r7),6813745u);
r0=LD(u32,4,(4u+r6),6813748u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6813756u);
if((cf|zf))goto L67f864;
L67f841:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6813761u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f854;
L67f846:steps+=5;
r1=LD(u32,4,(8u+r6),6813766u);
r0=LD(u8,1,(0u+r1),6813769u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6813775u);
goto L67f869;
L67f854:steps+=6;
r0=LD(u32,4,(8u+r6),6813780u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6813783u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6813788u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67f869;
L67f864:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6813801u,6813796u);r4=p;pc=t;goto out;}
L67f869:steps+=3;
{u32 x=r0,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6813804u);
if(zf)goto L67f880;
L67f870:steps+=2;
{u32 x=r0,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67f8f3;
L67f875:steps+=2;
r0=r7;
{u32 t=6811520u,p=r4-4;ST(u32,4,p,6813820u,6813815u);r4=p;pc=t;goto out;}
L67f87c:steps+=1;
{if(steps>=X->end){pc=6813712u;goto out_flags;}goto L67f810;}
L67f880:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6813824u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6813712u;goto out_flags;}goto L67f810;}
L67f885:steps+=2;
r0=LD(u32,4,(56u+r7),6813829u);
{u32 t=6806688u,p=r4-4;ST(u32,4,p,6813837u,6813832u);r4=p;pc=t;goto out;}
L67f88d:steps+=3;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6813840u);
if(!zf){if(steps>=X->end){pc=6813824u;goto out_flags;}goto L67f880;}
L67f894:steps+=1;
{if(steps>=X->end){pc=6813712u;goto out_flags;}goto L67f810;}
L67f899:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6813849u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6813855u,6813850u);r4=p;pc=t;goto out;}
L67f89f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ff02;
L67f8aa:steps+=6;
r6=LD(u32,4,(56u+r7),6813866u);
r0=LD(u32,4,(4u+r6),6813869u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6813877u);
if((cf|zf))goto L67f8e7;
L67f8ba:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6813882u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f8d2;
L67f8bf:steps+=6;
r1=LD(u32,4,(8u+r6),6813887u);
r0=LD(u8,1,(0u+r1),6813890u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6813896u);
ST(u32,4,(0u+r7),r0,6813899u);
{if(steps>=X->end){pc=6813712u;goto out_flags;}goto L67f810;}
L67f8d2:steps+=7;
r0=LD(u32,4,(8u+r6),6813906u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6813909u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6813914u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6813920u);
{if(steps>=X->end){pc=6813712u;goto out_flags;}goto L67f810;}
L67f8e7:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6813932u,6813927u);r4=p;pc=t;goto out;}
L67f8ec:steps+=2;
ST(u32,4,(0u+r7),r0,6813932u);
{if(steps>=X->end){pc=6813712u;goto out_flags;}goto L67f810;}
L67f8f3:steps+=6;
r0=47u;
{u32 x=LD(u32,4,r4,6813944u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6813945u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6813946u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6813947u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6813948u);r4+=4;goto out;}
L67f8fd:steps+=6;
r6=LD(u32,4,(56u+r7),6813949u);
r0=LD(u32,4,(4u+r6),6813952u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6813960u);
if((cf|zf))goto L67f930;
L67f90d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6813965u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f920;
L67f912:steps+=5;
r1=LD(u32,4,(8u+r6),6813970u);
r0=LD(u8,1,(0u+r1),6813973u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6813979u);
goto L67f935;
L67f920:steps+=6;
r0=LD(u32,4,(8u+r6),6813984u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6813987u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6813992u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67f935;
L67f930:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6814005u,6814000u);r4=p;pc=t;goto out;}
L67f935:steps+=3;
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6814008u);
if(zf)goto L67f946;
L67f93c:steps+=6;
r0=61u;
{u32 x=LD(u32,4,r4,6814017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814019u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814020u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814021u);r4+=4;goto out;}
L67f946:steps+=6;
r6=LD(u32,4,(56u+r7),6814022u);
r0=LD(u32,4,(4u+r6),6814025u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6814033u);
if((cf|zf))goto L67f98d;
L67f956:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6814038u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f973;
L67f95b:steps+=11;
r1=LD(u32,4,(8u+r6),6814043u);
r0=LD(u8,1,(0u+r1),6814046u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6814052u);
ST(u32,4,(0u+r7),r0,6814055u);
r0=292u;
{u32 x=LD(u32,4,r4,6814062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814064u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814065u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814066u);r4+=4;goto out;}
L67f973:steps+=12;
r0=LD(u32,4,(8u+r6),6814067u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814070u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6814075u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6814081u);
r0=292u;
{u32 x=LD(u32,4,r4,6814088u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814089u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814090u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814091u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814092u);r4+=4;goto out;}
L67f98d:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6814098u,6814093u);r4=p;pc=t;goto out;}
L67f992:steps+=7;
ST(u32,4,(0u+r7),r0,6814098u);
r0=292u;
{u32 x=LD(u32,4,r4,6814105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814106u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814107u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814108u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814109u);r4+=4;goto out;}
L67f99e:steps+=6;
r6=LD(u32,4,(56u+r7),6814110u);
r0=LD(u32,4,(4u+r6),6814113u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6814121u);
if((cf|zf))goto L67f9d1;
L67f9ae:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6814126u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67f9c1;
L67f9b3:steps+=5;
r1=LD(u32,4,(8u+r6),6814131u);
r0=LD(u8,1,(0u+r1),6814134u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6814140u);
goto L67f9d6;
L67f9c1:steps+=6;
r0=LD(u32,4,(8u+r6),6814145u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814148u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6814153u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67f9d6;
L67f9d1:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6814166u,6814161u);r4=p;pc=t;goto out;}
L67f9d6:steps+=3;
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6814169u);
if(zf)goto L67f9e7;
L67f9dd:steps+=6;
r0=60u;
{u32 x=LD(u32,4,r4,6814178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814179u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814180u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814181u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814182u);r4+=4;goto out;}
L67f9e7:steps+=6;
r6=LD(u32,4,(56u+r7),6814183u);
r0=LD(u32,4,(4u+r6),6814186u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6814194u);
if((cf|zf))goto L67fa2e;
L67f9f7:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6814199u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fa14;
L67f9fc:steps+=11;
r1=LD(u32,4,(8u+r6),6814204u);
r0=LD(u8,1,(0u+r1),6814207u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6814213u);
ST(u32,4,(0u+r7),r0,6814216u);
r0=294u;
{u32 x=LD(u32,4,r4,6814223u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814225u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814226u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814227u);r4+=4;goto out;}
L67fa14:steps+=12;
r0=LD(u32,4,(8u+r6),6814228u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814231u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6814236u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6814242u);
r0=294u;
{u32 x=LD(u32,4,r4,6814249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814251u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814252u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814253u);r4+=4;goto out;}
L67fa2e:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6814259u,6814254u);r4=p;pc=t;goto out;}
L67fa33:steps+=7;
ST(u32,4,(0u+r7),r0,6814259u);
r0=294u;
{u32 x=LD(u32,4,r4,6814266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814268u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814269u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814270u);r4+=4;goto out;}
L67fa3f:steps+=6;
r6=LD(u32,4,(56u+r7),6814271u);
r0=LD(u32,4,(4u+r6),6814274u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6814282u);
if((cf|zf))goto L67fa72;
L67fa4f:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6814287u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fa62;
L67fa54:steps+=5;
r1=LD(u32,4,(8u+r6),6814292u);
r0=LD(u8,1,(0u+r1),6814295u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6814301u);
goto L67fa77;
L67fa62:steps+=6;
r0=LD(u32,4,(8u+r6),6814306u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814309u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6814314u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67fa77;
L67fa72:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6814327u,6814322u);r4=p;pc=t;goto out;}
L67fa77:steps+=3;
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6814330u);
if(zf)goto L67fa88;
L67fa7e:steps+=6;
r0=62u;
{u32 x=LD(u32,4,r4,6814339u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814340u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814341u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814342u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814343u);r4+=4;goto out;}
L67fa88:steps+=6;
r6=LD(u32,4,(56u+r7),6814344u);
r0=LD(u32,4,(4u+r6),6814347u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6814355u);
if((cf|zf))goto L67facf;
L67fa98:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6814360u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fab5;
L67fa9d:steps+=11;
r1=LD(u32,4,(8u+r6),6814365u);
r0=LD(u8,1,(0u+r1),6814368u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6814374u);
ST(u32,4,(0u+r7),r0,6814377u);
r0=293u;
{u32 x=LD(u32,4,r4,6814384u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814385u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814386u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814387u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814388u);r4+=4;goto out;}
L67fab5:steps+=12;
r0=LD(u32,4,(8u+r6),6814389u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6814397u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6814403u);
r0=293u;
{u32 x=LD(u32,4,r4,6814410u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814411u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814412u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814413u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814414u);r4+=4;goto out;}
L67facf:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6814420u,6814415u);r4=p;pc=t;goto out;}
L67fad4:steps+=7;
ST(u32,4,(0u+r7),r0,6814420u);
r0=293u;
{u32 x=LD(u32,4,r4,6814427u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814428u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814429u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814430u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814431u);r4+=4;goto out;}
L67fae0:steps+=6;
r6=LD(u32,4,(56u+r7),6814432u);
r0=LD(u32,4,(4u+r6),6814435u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6814443u);
if((cf|zf))goto L67fb13;
L67faf0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6814448u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fb03;
L67faf5:steps+=5;
r1=LD(u32,4,(8u+r6),6814453u);
r0=LD(u8,1,(0u+r1),6814456u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6814462u);
goto L67fb18;
L67fb03:steps+=6;
r0=LD(u32,4,(8u+r6),6814467u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814470u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6814475u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67fb18;
L67fb13:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6814488u,6814483u);r4=p;pc=t;goto out;}
L67fb18:steps+=3;
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6814491u);
if(zf)goto L67fb29;
L67fb1f:steps+=6;
r0=126u;
{u32 x=LD(u32,4,r4,6814500u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814501u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814502u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814503u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814504u);r4+=4;goto out;}
L67fb29:steps+=6;
r6=LD(u32,4,(56u+r7),6814505u);
r0=LD(u32,4,(4u+r6),6814508u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6814516u);
if((cf|zf))goto L67fb70;
L67fb39:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6814521u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fb56;
L67fb3e:steps+=11;
r1=LD(u32,4,(8u+r6),6814526u);
r0=LD(u8,1,(0u+r1),6814529u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6814535u);
ST(u32,4,(0u+r7),r0,6814538u);
r0=295u;
{u32 x=LD(u32,4,r4,6814545u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814546u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814547u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814548u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814549u);r4+=4;goto out;}
L67fb56:steps+=12;
r0=LD(u32,4,(8u+r6),6814550u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814553u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6814558u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6814564u);
r0=295u;
{u32 x=LD(u32,4,r4,6814571u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814572u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814573u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814574u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814575u);r4+=4;goto out;}
L67fb70:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6814581u,6814576u);r4=p;pc=t;goto out;}
L67fb75:steps+=7;
ST(u32,4,(0u+r7),r0,6814581u);
r0=295u;
{u32 x=LD(u32,4,r4,6814588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814589u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814590u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814591u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814592u);r4+=4;goto out;}
L67fb81:steps+=6;
r6=LD(u32,4,(56u+r7),6814593u);
r0=LD(u32,4,(4u+r6),6814596u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6814604u);
if((cf|zf))goto L67fbb4;
L67fb91:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6814609u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fba4;
L67fb96:steps+=5;
r1=LD(u32,4,(8u+r6),6814614u);
r0=LD(u8,1,(0u+r1),6814617u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6814623u);
goto L67fbb9;
L67fba4:steps+=6;
r0=LD(u32,4,(8u+r6),6814628u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814631u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6814636u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67fbb9;
L67fbb4:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6814649u,6814644u);r4=p;pc=t;goto out;}
L67fbb9:steps+=3;
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6814652u);
if(zf)goto L67fbca;
L67fbc0:steps+=6;
r0=33u;
{u32 x=LD(u32,4,r4,6814661u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814662u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814663u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814664u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814665u);r4+=4;goto out;}
L67fbca:steps+=6;
r6=LD(u32,4,(56u+r7),6814666u);
r0=LD(u32,4,(4u+r6),6814669u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6814677u);
if((cf|zf))goto L67fc11;
L67fbda:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6814682u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fbf7;
L67fbdf:steps+=11;
r1=LD(u32,4,(8u+r6),6814687u);
r0=LD(u8,1,(0u+r1),6814690u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6814696u);
ST(u32,4,(0u+r7),r0,6814699u);
r0=296u;
{u32 x=LD(u32,4,r4,6814706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814708u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814709u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814710u);r4+=4;goto out;}
L67fbf7:steps+=12;
r0=LD(u32,4,(8u+r6),6814711u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814714u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6814719u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6814725u);
r0=296u;
{u32 x=LD(u32,4,r4,6814732u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814733u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814734u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814735u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814736u);r4+=4;goto out;}
L67fc11:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6814742u,6814737u);r4=p;pc=t;goto out;}
L67fc16:steps+=7;
ST(u32,4,(0u+r7),r0,6814742u);
r0=296u;
{u32 x=LD(u32,4,r4,6814749u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814750u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814751u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814752u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814753u);r4+=4;goto out;}
L67fc22:steps+=5;
r0=r1;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6814756u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6814757u);r4=p;}
r0=r7;
{u32 t=6812352u,p=r4-4;ST(u32,4,p,6814765u,6814760u);r4=p;pc=t;goto out;}
L67fc2d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=299u;
{u32 x=LD(u32,4,r4,6814773u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814774u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814775u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814776u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814777u);r4+=4;goto out;}
L67fc3a:steps+=6;
r6=LD(u32,4,(56u+r7),6814778u);
r0=LD(u32,4,(4u+r6),6814781u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6814789u);
if((cf|zf))goto L67fc6d;
L67fc4a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6814794u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fc5d;
L67fc4f:steps+=5;
r1=LD(u32,4,(8u+r6),6814799u);
r0=LD(u8,1,(0u+r1),6814802u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6814808u);
goto L67fc72;
L67fc5d:steps+=6;
r0=LD(u32,4,(8u+r6),6814813u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6814821u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67fc72;
L67fc6d:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6814834u,6814829u);r4=p;pc=t;goto out;}
L67fc72:steps+=3;
{u32 x=r0,y=(38u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6814837u);
if(zf)goto L67fc83;
L67fc79:steps+=6;
r0=38u;
{u32 x=LD(u32,4,r4,6814846u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814847u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814848u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814849u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814850u);r4+=4;goto out;}
L67fc83:steps+=6;
r6=LD(u32,4,(56u+r7),6814851u);
r0=LD(u32,4,(4u+r6),6814854u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6814862u);
if((cf|zf))goto L67fcca;
L67fc93:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6814867u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fcb0;
L67fc98:steps+=11;
r1=LD(u32,4,(8u+r6),6814872u);
r0=LD(u8,1,(0u+r1),6814875u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6814881u);
ST(u32,4,(0u+r7),r0,6814884u);
r0=257u;
{u32 x=LD(u32,4,r4,6814891u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814892u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814893u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814894u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814895u);r4+=4;goto out;}
L67fcb0:steps+=12;
r0=LD(u32,4,(8u+r6),6814896u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814899u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6814904u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6814910u);
r0=257u;
{u32 x=LD(u32,4,r4,6814917u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814918u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814919u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814920u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814921u);r4+=4;goto out;}
L67fcca:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6814927u,6814922u);r4=p;pc=t;goto out;}
L67fccf:steps+=7;
ST(u32,4,(0u+r7),r0,6814927u);
r0=257u;
{u32 x=LD(u32,4,r4,6814934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6814935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6814936u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6814937u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6814938u);r4+=4;goto out;}
L67fcdb:steps+=6;
r6=LD(u32,4,(56u+r7),6814939u);
r0=LD(u32,4,(4u+r6),6814942u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6814950u);
if((cf|zf))goto L67fd0e;
L67fceb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6814955u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fcfe;
L67fcf0:steps+=5;
r1=LD(u32,4,(8u+r6),6814960u);
r0=LD(u8,1,(0u+r1),6814963u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6814969u);
goto L67fd13;
L67fcfe:steps+=6;
r0=LD(u32,4,(8u+r6),6814974u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6814977u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6814982u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67fd13;
L67fd0e:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6814995u,6814990u);r4=p;pc=t;goto out;}
L67fd13:steps+=3;
{u32 x=r0,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6814998u);
if(zf)goto L67fd24;
L67fd1a:steps+=6;
r0=124u;
{u32 x=LD(u32,4,r4,6815007u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815008u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815009u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815010u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815011u);r4+=4;goto out;}
L67fd24:steps+=6;
r6=LD(u32,4,(56u+r7),6815012u);
r0=LD(u32,4,(4u+r6),6815015u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6815023u);
if((cf|zf))goto L67fd6b;
L67fd34:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6815028u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fd51;
L67fd39:steps+=11;
r1=LD(u32,4,(8u+r6),6815033u);
r0=LD(u8,1,(0u+r1),6815036u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6815042u);
ST(u32,4,(0u+r7),r0,6815045u);
r0=279u;
{u32 x=LD(u32,4,r4,6815052u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815053u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815054u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815055u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815056u);r4+=4;goto out;}
L67fd51:steps+=12;
r0=LD(u32,4,(8u+r6),6815057u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6815060u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6815065u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6815071u);
r0=279u;
{u32 x=LD(u32,4,r4,6815078u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815080u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815081u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815082u);r4+=4;goto out;}
L67fd6b:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6815088u,6815083u);r4=p;pc=t;goto out;}
L67fd70:steps+=7;
ST(u32,4,(0u+r7),r0,6815088u);
r0=279u;
{u32 x=LD(u32,4,r4,6815095u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815096u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815097u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815098u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815099u);r4+=4;goto out;}
L67fd7c:steps+=6;
r6=LD(u32,4,(56u+r7),6815100u);
r0=LD(u32,4,(4u+r6),6815103u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6815111u);
if((cf|zf))goto L67fdaf;
L67fd8c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6815116u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fd9f;
L67fd91:steps+=5;
r1=LD(u32,4,(8u+r6),6815121u);
r0=LD(u8,1,(0u+r1),6815124u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6815130u);
goto L67fdb4;
L67fd9f:steps+=6;
r0=LD(u32,4,(8u+r6),6815135u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6815138u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6815143u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67fdb4;
L67fdaf:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6815156u,6815151u);r4=p;pc=t;goto out;}
L67fdb4:steps+=3;
{u32 x=r0,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6815159u);
if(!zf)goto L67fe60;
L67fdbf:steps+=6;
r6=LD(u32,4,(56u+r7),6815167u);
r0=LD(u32,4,(4u+r6),6815170u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6815178u);
if((cf|zf))goto L67fdf2;
L67fdcf:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6815183u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fde2;
L67fdd4:steps+=5;
r1=LD(u32,4,(8u+r6),6815188u);
r0=LD(u8,1,(0u+r1),6815191u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6815197u);
goto L67fdf7;
L67fde2:steps+=6;
r0=LD(u32,4,(8u+r6),6815202u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6815205u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6815210u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67fdf7;
L67fdf2:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6815223u,6815218u);r4=p;pc=t;goto out;}
L67fdf7:steps+=3;
{u32 x=r0,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6815226u);
if(!zf)goto L67fe56;
L67fdfe:steps+=6;
r6=LD(u32,4,(56u+r7),6815230u);
r0=LD(u32,4,(4u+r6),6815233u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967295u+r0);
ST(u32,4,(4u+r6),r1,6815241u);
if((cf|zf))goto L67fe45;
L67fe0e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6815246u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fe2b;
L67fe13:steps+=11;
r1=LD(u32,4,(8u+r6),6815251u);
r0=LD(u8,1,(0u+r1),6815254u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6815260u);
ST(u32,4,(0u+r7),r0,6815263u);
r0=291u;
{u32 x=LD(u32,4,r4,6815270u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815271u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815272u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815273u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815274u);r4+=4;goto out;}
L67fe2b:steps+=12;
r0=LD(u32,4,(8u+r6),6815275u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6815278u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6815283u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6815289u);
r0=291u;
{u32 x=LD(u32,4,r4,6815296u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815297u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815298u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815299u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815300u);r4+=4;goto out;}
L67fe45:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6815306u,6815301u);r4=p;pc=t;goto out;}
L67fe4a:steps+=7;
ST(u32,4,(0u+r7),r0,6815306u);
r0=291u;
{u32 x=LD(u32,4,r4,6815313u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815315u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815316u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815317u);r4+=4;goto out;}
L67fe56:steps+=6;
r0=290u;
{u32 x=LD(u32,4,r4,6815323u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815324u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815325u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815326u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815327u);r4+=4;goto out;}
L67fe60:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815328u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6815334u,6815329u);r4=p;pc=t;goto out;}
L67fe66:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67fe77;
L67fe6d:steps+=6;
r0=46u;
{u32 x=LD(u32,4,r4,6815346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815348u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815349u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815350u);r4+=4;goto out;}
L67fe77:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6815351u);r4=p;}
{u32 x=46u,p=r4-4;ST(u32,4,p,x,6815352u);r4=p;}
r0=r7;
{u32 t=6810176u,p=r4-4;ST(u32,4,p,6815361u,6815356u);r4=p;pc=t;goto out;}
L67fe81:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6815364u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815365u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815366u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815367u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815368u);r4+=4;goto out;}
L67fe89:steps+=6;
r0=300u;
{u32 x=LD(u32,4,r4,6815374u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815375u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815376u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815377u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815378u);r4+=4;goto out;}
L67fe93:steps+=6;
r6=LD(u32,4,(56u+r7),6815379u);
r0=LD(u32,4,(4u+r6),6815382u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6815390u);
if((cf|zf))goto L67fec6;
L67fea3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6815395u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67feb6;
L67fea8:steps+=5;
r1=LD(u32,4,(8u+r6),6815400u);
r0=LD(u8,1,(0u+r1),6815403u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6815409u);
goto L67fecb;
L67feb6:steps+=6;
r0=LD(u32,4,(8u+r6),6815414u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6815417u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6815422u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
goto L67fecb;
L67fec6:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6815435u,6815430u);r4=p;pc=t;goto out;}
L67fecb:steps+=3;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,6815438u);
if(zf)goto L67fee9;
L67fed2:steps+=2;
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67fee9;
L67fed7:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6815447u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6815448u);r4=p;}
r0=r7;
{u32 t=6810176u,p=r4-4;ST(u32,4,p,6815457u,6815452u);r4=p;pc=t;goto out;}
L67fee1:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6815460u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815461u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815462u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815463u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815464u);r4+=4;goto out;}
L67fee9:steps+=5;
r0=((r0>>0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6815468u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6815469u);r4=p;}
r0=r7;
{u32 t=6809680u,p=r4-4;ST(u32,4,p,6815477u,6815472u);r4=p;pc=t;goto out;}
L67fef5:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=298u;
{u32 x=LD(u32,4,r4,6815485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815487u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815488u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815489u);r4+=4;goto out;}
L67ff02:steps+=3;
r1=LD(u32,4,(0u+r7),6815490u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6815492u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6815498u,6815493u);r4=p;pc=t;goto out;}
L67ff0a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ff23;
L67ff11:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6815505u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6815506u);r4=p;}
r0=r7;
{u32 t=6810176u,p=r4-4;ST(u32,4,p,6815515u,6815510u);r4=p;pc=t;goto out;}
L67ff1b:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6815518u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815519u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815520u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815521u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815522u);r4+=4;goto out;}
L67ff23:steps+=3;
r2=LD(u32,4,(0u+r7),6815523u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6815525u);r4=p;}
{u32 t=6906516u,p=r4-4;ST(u32,4,p,6815531u,6815526u);r4=p;pc=t;goto out;}
L67ff2b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67ffbb;
L67ff36:steps+=3;
r3=LD(u32,4,(0u+r7),6815542u);
{u32 x=r3,y=(95u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ffbb;
L67ff3d:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6815549u);r4=p;}
{u32 t=6907619u,p=r4-4;ST(u32,4,p,6815555u,6815550u);r4=p;pc=t;goto out;}
L67ff43:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ff6c;
L67ff4a:steps+=4;
r1=LD(u32,4,(52u+r7),6815562u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6815565u);r4=p;}
{u32 x=7428316u,p=r4-4;ST(u32,4,p,x,6815566u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6815576u,6815571u);r4=p;pc=t;goto out;}
L67ff58:steps+=7;
r1=LD(u32,4,(4u+r7),6815576u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6815582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6815583u);r4=p;}
r3=r0;
r7=7428328u;
{u32 t=6808672u,p=r4-4;ST(u32,4,p,6815596u,6815591u);r4=p;pc=t;goto out;}
L67ff6c:steps+=6;
r6=LD(u32,4,(56u+r7),6815596u);
r0=LD(u32,4,(4u+r6),6815599u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r0);
ST(u32,4,(4u+r6),r2,6815607u);
if((cf|zf))goto L67ffad;
L67ff7c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6815612u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67ff96;
L67ff81:steps+=11;
r1=LD(u32,4,(8u+r6),6815617u);
r0=LD(u8,1,(0u+r1),6815620u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6815626u);
ST(u32,4,(0u+r7),r0,6815629u);
r0=r3;
{u32 x=LD(u32,4,r4,6815633u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815634u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815635u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815636u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815637u);r4+=4;goto out;}
L67ff96:steps+=12;
r0=LD(u32,4,(8u+r6),6815638u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6815641u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6815646u);
r0=(u32)(i32)(i8)(((r1>>0)&255u));
ST(u32,4,(0u+r7),r0,6815652u);
r0=r3;
{u32 x=LD(u32,4,r4,6815656u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815657u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815658u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815659u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815660u);r4+=4;goto out;}
L67ffad:steps+=1;
{u32 t=6806752u,p=r4-4;ST(u32,4,p,6815666u,6815661u);r4=p;pc=t;goto out;}
L67ffb2:steps+=7;
ST(u32,4,(0u+r7),r0,6815666u);
r0=r3;
{u32 x=LD(u32,4,r4,6815670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815671u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815672u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815673u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815674u);r4+=4;goto out;}
L67ffbb:steps+=1;
{u32 t=6809248u,p=r4-4;ST(u32,4,p,6815680u,6815675u);r4=p;pc=t;goto out;}
L67ffc0:steps+=6;
r1=LD(u32,4,(60u+r7),6815680u);
r2=LD(u32,4,(0u+r1),6815683u);
r1=LD(u32,4,(52u+r7),6815685u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6815688u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6815689u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6815695u,6815690u);r4=p;pc=t;goto out;}
L67ffcf:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(6u+r0),6815695u)))<<0)&255u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67ffe6;
L67ffd9:steps+=7;
r0=((r1>>0)&255u);
{u32 x=r0,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6815713u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815714u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815715u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815716u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815717u);r4+=4;goto out;}
L67ffe6:steps+=7;
{u32 x=LD(u32,4,r4,6815718u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6815719u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r0,6815720u);
{u32 x=LD(u32,4,r4,6815723u);r4+=4;r5=x;}
r0=289u;
{u32 x=LD(u32,4,r4,6815729u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815730u);r4+=4;goto out;}
L680043:steps+=8;
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218956546u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218956548u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(84741389u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=43u,p=r4-2;ST(u16,2,p,x,6815836u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6815837u;if(X->exec(X->cpu,38,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6815837u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L680063;
L680054:steps+=19;
{u32 x=r1,y=(LD(u32,4,(218959117u),6815828u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(218564101u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r1),6815849u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6815849u);}
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(218959117u),6815851u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3423341835u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=6815917u;X->fault=2;goto fault;
L680063:steps+=16;
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218761480u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(3435973644u),6815913u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
X->fpc=6815919u;X->fault=2;goto fault;
L680073:steps+=13;
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(185404685u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3435973644u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=6815919u;X->fault=2;goto fault;
L680074:steps+=13;
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218959117u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(218828045u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(204u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6815917u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6800b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6815920u:goto L6800b0;
case 6815937u:goto L6800c1;
case 6815942u:goto L6800c6;
case 6815964u:goto L6800dc;
case 6815973u:goto L6800e5;
case 6815984u:goto L6800f0;
case 6815991u:goto L6800f7;
case 6815995u:goto L6800fb;
case 6816010u:goto L68010a;
default:goto out_flags;}
L6800b0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6815920u);r4=p;}
r3=LD(u32,4,(0u+r7),6815921u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6815923u);r4=p;}
r5=LD(u32,4,(20u+r4),6815924u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6815928u);r4=p;}
r6=(0u+r3+(r3<<0));
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6800e5;
L6800c1:steps+=1;
r6=4u;
L6800c6:steps+=7;
r0=r6;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(16u+r4),6815950u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6815954u);r4=p;}
r1=LD(u32,4,(24u+r4),6815955u);
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6815964u,6815959u);r4=p;pc=t;goto out;}
L6800dc:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r6,6815967u);
{u32 x=LD(u32,4,r4,6815969u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6815970u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6815971u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6815972u);r4+=4;goto out;}
L6800e5:steps+=6;
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6815942u;goto out_flags;}goto L6800c6;}
L6800f0:steps+=3;
r0=(4294967292u+r5);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6800fb;
L6800f7:steps+=2;
r6=r5;
{if(steps>=X->end){pc=6815942u;goto out_flags;}goto L6800c6;}
L6800fb:steps+=5;
r1=LD(u32,4,(28u+r4),6815995u);
r2=LD(u32,4,(16u+r4),6815999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816003u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6816004u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6816010u,6816005u);r4=p;pc=t;goto out;}
L68010a:steps+=1;
X->fpc=6816010u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6816016u:goto L680110;
case 6816031u:goto L68011f;
case 6816035u:goto L680123;
case 6816042u:goto L68012a;
case 6816048u:goto L680130;
case 6816060u:goto L68013c;
case 6816065u:goto L680141;
case 6816080u:goto L680150;
case 6816082u:goto L680152;
case 6816086u:goto L680156;
case 6816094u:goto L68015e;
case 6816100u:goto L680164;
case 6816106u:goto L68016a;
case 6816111u:goto L68016f;
case 6816122u:goto L68017a;
case 6816127u:goto L68017f;
case 6816134u:goto L680186;
case 6816143u:goto L68018f;
case 6816147u:goto L680193;
default:goto out_flags;}
L680110:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6816016u);r4=p;}
r5=LD(u32,4,(8u+r4),6816017u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6816021u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6816022u);r4=p;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L68016a;
L68011f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680164;
L680123:steps+=2;
r0=r3;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6816042u,6816037u);r4=p;pc=t;goto out;}
L68012a:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6816045u);r4=p;}
if(!zf)goto L680141;
L680130:steps+=2;
{u32 x=LD(u32,4,(7894324u),6816048u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6816048u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6816060u,6816055u);r4=p;pc=t;goto out;}
L68013c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L680150;
L680141:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6816080u,6816075u);r4=p;pc=t;goto out;}
L680150:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L680152:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68015e;
L680156:steps+=3;
r0=LD(u32,4,(16u+r5),6816086u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(60u+r0),6816091u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6816091u);}
L68015e:steps+=5;
{u32 x=LD(u32,4,r4,6816094u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6816097u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6816098u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6816099u);r4+=4;goto out;}
L680164:steps+=5;
{u32 x=LD(u32,4,r4,6816100u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6816101u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6816104u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6816105u);r4+=4;goto out;}
L68016a:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68017f;
L68016f:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6816111u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6816116u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6816122u,6816117u);r4=p;pc=t;goto out;}
L68017a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6816082u;goto out_flags;}goto L680152;}
L68017f:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6816127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6816128u);r4=p;}
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6816134u,6816129u);r4=p;pc=t;goto out;}
L680186:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6816082u;goto out_flags;}goto L680152;}
L68018f:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6816100u;goto out_flags;}goto L680164;}
L680193:steps+=3;
r2=(4u+r0);
r1=r5;
{pc=6763216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6801a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6816160u:goto L6801a0;
case 6816178u:goto L6801b2;
case 6816198u:goto L6801c6;
case 6816217u:goto L6801d9;
case 6816224u:goto L6801e0;
case 6816232u:goto L6801e8;
case 6816256u:goto L680200;
case 6816286u:goto L68021e;
case 6816289u:goto L680221;
default:goto out_flags;}
L6801a0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6816160u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6816161u);r4=p;}
r5=LD(u32,4,(12u+r4),6816162u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6816166u);r4=p;}
r6=r0;
r0=LD(u32,4,(24u+r6),6816169u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6816172u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6816175u);r4=p;}
if(((sf^of)|zf))goto L680200;
L6801b2:steps+=8;
r2=LD(u32,4,(0u+r6),6816178u);
r2=LD(u32,4,(12u+r2),6816180u);
r7=(4294967292u+r2+(r0<<2));
r2=LD(u32,4,(0u+r7),6816187u);
r0=r2;
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680200;
L6801c6:steps+=7;
r0=r2;
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L680200;
L6801d9:steps+=3;
r3=(1u+r0);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L680200;
L6801e0:steps+=3;
r6=(4294967295u+r1+(r5<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L680221;
L6801e8:steps+=11;
r1=(4294967295u+r1+(r5<<0));
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16744448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,6816249u);
{u32 x=LD(u32,4,r4,6816251u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6816252u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6816253u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6816254u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6816255u);r4+=4;goto out;}
L680200:steps+=11;
r2=LD(u32,4,(12u+r6),6816256u);
r0=LD(u32,4,(8u+r2),6816259u);
r2=(4294967295u+r1+(r5<<0));
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816274u);r4=p;}
{u32 x=r2,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6816278u);r4=p;}
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6816286u,6816281u);r4=p;pc=t;goto out;}
L68021e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L680221:steps+=5;
{u32 x=LD(u32,4,r4,6816289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6816290u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6816291u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6816292u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6816293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6816304u:goto L680230;
case 6816337u:goto L680251;
case 6816357u:goto L680265;
default:goto out_flags;}
L680230:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r6),6816307u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6816310u);r4=p;}
r7=LD(u32,4,(32u+r6),6816311u);
ST(u32,4,(32u+r6),4294967295u,6816314u);
r1=LD(u32,4,(8u+r0),6816321u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816324u);r4=p;}
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,6816325u);r4=p;}
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6816337u,6816332u);r4=p;pc=t;goto out;}
L680251:steps+=6;
ST(u32,4,(16u+r4),r0,6816337u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
r2=(8u+r4);
r1=r6;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6816357u,6816352u);r4=p;pc=t;goto out;}
L680265:steps+=4;
r0=LD(u32,4,(8u+r4),6816357u);
{u32 x=LD(u32,4,r4,6816361u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6816365u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6816368u:goto L680270;
case 6816406u:goto L680296;
case 6816435u:goto L6802b3;
case 6816455u:goto L6802c7;
default:goto out_flags;}
L680270:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816368u);r4=p;}
r1=LD(u32,4,(12u+r6),6816369u);
r2=LD(u32,4,(8u+r1),6816372u);
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6816378u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6816382u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6816386u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6816390u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6816394u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6816398u);r4=p;}
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6816406u,6816401u);r4=p;pc=t;goto out;}
L680296:steps+=8;
r0=LD(u32,4,(12u+r6),6816406u);
r7=LD(u32,4,(32u+r6),6816409u);
ST(u32,4,(32u+r6),4294967295u,6816412u);
r1=LD(u32,4,(8u+r0),6816419u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816422u);r4=p;}
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,6816423u);r4=p;}
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6816435u,6816430u);r4=p;pc=t;goto out;}
L6802b3:steps+=6;
ST(u32,4,(32u+r4),r0,6816435u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
r2=(16u+r4);
r1=r6;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6816455u,6816450u);r4=p;pc=t;goto out;}
L6802c7:steps+=4;
r0=LD(u32,4,(16u+r4),6816455u);
{u32 x=LD(u32,4,r4,6816459u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6816460u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6816461u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6802d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6816464u:goto L6802d0;
case 6816494u:goto L6802ee;
case 6816507u:goto L6802fb;
default:goto out_flags;}
L6802d0:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816464u);r4=p;}
r2=LD(u32,4,(0u+r3),6816465u);
r2=LD(u32,4,(12u+r2),6816467u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6816475u);r4=p;}
r6=(0u+r2+(r1<<2));
r1=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6816491u);r4=p;}
if(((sf^of)|zf))goto L6802fb;
L6802ee:steps+=3;
r6=LD(u32,4,(12u+r3),6816494u);
r7=7428392u;
{pc=6808768u;goto out_flags;}
L6802fb:steps+=9;
{u32 x=r1,y=(131071u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r6),6816516u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6816518u);r4+=4;r7=x;}
{u32 x=r1,y=(16777152u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r6),6816525u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6816525u);}
{u32 x=LD(u32,4,r4,6816527u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6816528u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6816529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6816544u:goto L680320;
case 6816559u:goto L68032f;
case 6816566u:goto L680336;
case 6816574u:goto L68033e;
case 6816591u:goto L68034f;
case 6816593u:goto L680351;
case 6816605u:goto L68035d;
case 6816617u:goto L680369;
case 6816637u:goto L68037d;
case 6816646u:goto L680386;
case 6816653u:goto L68038d;
default:goto out_flags;}
L680320:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6816544u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6816545u);r4=p;}
r5=LD(u32,4,(12u+r4),6816546u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6816550u);r4=p;}
r6=r1;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6816556u);r4=p;}
if(zf)goto L680386;
L68032f:steps+=3;
r1=LD(u32,4,(0u+r0),6816559u);
r7=LD(u32,4,(12u+r1),6816561u);
r2=(r2&4294967040u)|((((u32)(128u))<<0)&255u);
L680336:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r7+(r6<<2));
if((sf^of))goto L68034f;
L68033e:steps+=5;
r3=LD(u32,4,(4294967292u+r1),6816574u);
r0=(4294967292u+r1);
{u32 x=r3,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(7244252u+r3),6816583u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680351;
L68034f:steps+=1;
r0=r1;
L680351:steps+=5;
r0=LD(u32,4,(0u+r0),6816593u);
r3=r0;
{u32 x=r3,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r3>>0)&255u),y=(26u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68038d;
L68035d:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68038d;
L680369:steps+=6;
r0=LD(u32,4,(0u+r1),6816617u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680386;
L68037d:steps+=3;
r6=(1u+r6+(r0<<0));
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6816566u;goto out_flags;}goto L680336;}
L680386:steps+=6;
{u32 x=LD(u32,4,r4,6816646u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6816647u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6816648u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6816651u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6816652u);r4+=4;goto out;}
L68038d:steps+=6;
{u32 x=LD(u32,4,r4,6816653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6816654u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6816655u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6816661u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6816662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6803a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6816672u:goto L6803a0;
case 6816685u:goto L6803ad;
case 6816721u:goto L6803d1;
case 6816727u:goto L6803d7;
case 6816735u:goto L6803df;
case 6816740u:goto L6803e4;
case 6816758u:goto L6803f6;
case 6816760u:goto L6803f8;
case 6816772u:goto L680404;
case 6816799u:goto L68041f;
case 6816825u:goto L680439;
case 6816832u:goto L680440;
case 6816844u:goto L68044c;
case 6816855u:goto L680457;
case 6816878u:goto L68046e;
case 6816890u:goto L68047a;
case 6816901u:goto L680485;
case 6816922u:goto L68049a;
case 6816943u:goto L6804af;
case 6816962u:goto L6804c2;
case 6816975u:goto L6804cf;
case 6816980u:goto L6804d4;
default:goto out_flags;}
L6803a0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6816672u);r4=p;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6816676u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6816677u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6816678u);r4=p;}
if(zf)goto L6804cf;
L6803ad:steps+=10;
r0=LD(u32,4,(0u+r3),6816685u);
r1=LD(u32,4,(12u+r0),6816687u);
r7=(0u+(r2<<2));
r0=LD(u32,4,(0u+r1+(r7<<0)),6816697u);
r5=(0u+r1+(r7<<0));
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6803d7;
L6803d1:steps+=2;
ST(u32,4,(12u+r4),r0,6816721u);
goto L6803df;
L6803d7:steps+=2;
r0=(1u+r0+(r2<<0));
ST(u32,4,(12u+r4),r0,6816731u);
L6803df:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6803f6;
L6803e4:steps+=5;
r1=LD(u32,4,(4294967292u+r5),6816740u);
r6=(4294967292u+r5);
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(7244252u+r1),6816749u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6803f8;
L6803f6:steps+=1;
r6=r5;
L6803f8:steps+=5;
r0=LD(u32,4,(0u+r6),6816760u);
r1=r0;
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(26u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680439;
L680404:steps+=9;
r1=LD(u32,4,(36u+r4),6816772u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6804d4;
L68041f:steps+=6;
{u32 x=r1,y=(131071u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r5),6816808u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16777152u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r5),6816817u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r5),z,6816817u);}
goto L6804c2;
L680439:steps+=2;
{u32 x=r0,y=(32704u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68046e;
L680440:steps+=3;
r1=LD(u32,4,(24u+r4),6816832u);
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680457;
L68044c:steps+=3;
r1=r0;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L680457:steps+=8;
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6816865u);
ST(u32,4,(0u+r6),r0,6816869u);
r0=LD(u32,4,(0u+r3),6816871u);
r6=LD(u32,4,(12u+r0),6816873u);
goto L68049a;
L68046e:steps+=3;
r1=LD(u32,4,(32u+r4),6816878u);
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680485;
L68047a:steps+=3;
r1=r0;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L680485:steps+=7;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6816911u);
r1=LD(u32,4,(0u+r3),6816913u);
r6=LD(u32,4,(12u+r1),6816915u);
r1=LD(u32,4,(28u+r4),6816918u);
L68049a:steps+=9;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6804d4;
L6804af:steps+=5;
{u32 x=r1,y=(131071u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r6),6816952u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16777152u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r6),6816960u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6816960u);}
L6804c2:steps+=3;
r2=LD(u32,4,(12u+r4),6816962u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6816685u;goto out_flags;}goto L6803ad;}
L6804cf:steps+=5;
{u32 x=LD(u32,4,r4,6816975u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6816976u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6816977u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6816978u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6816979u);r4+=4;goto out;}
L6804d4:steps+=3;
r6=LD(u32,4,(12u+r3),6816980u);
r7=7428392u;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6804f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6817008u:goto L6804f0;
case 6817018u:goto L6804fa;
case 6817025u:goto L680501;
case 6817031u:goto L680507;
case 6817040u:goto L680510;
case 6817063u:goto L680527;
case 6817072u:goto L680530;
case 6817076u:goto L680534;
case 6817081u:goto L680539;
default:goto out_flags;}
L6804f0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817008u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6817012u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6817013u);r4=p;}
r3=r1;
if(zf)goto L680539;
L6804fa:steps+=3;
r1=LD(u32,4,(0u+r2),6817018u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680507;
L680501:steps+=5;
ST(u32,4,(0u+r2),r0,6817025u);
{u32 x=LD(u32,4,r4,6817027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6817028u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6817029u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6817030u);r4+=4;goto out;}
L680507:steps+=3;
r2=LD(u32,4,(0u+r3),6817031u);
r6=LD(u32,4,(12u+r2),6817033u);
r4=(0u+r4);
L680510:steps+=6;
r2=LD(u32,4,(0u+r6+(r1<<2)),6817040u);
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680534;
L680527:steps+=3;
r2=(1u+r2+(r1<<0));
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680534;
L680530:steps+=2;
r1=r2;
{if(steps>=X->end){pc=6817040u;goto out_flags;}goto L680510;}
L680534:steps+=1;
{u32 t=6816464u,p=r4-4;ST(u32,4,p,6817081u,6817076u);r4=p;pc=t;goto out;}
L680539:steps+=4;
{u32 x=LD(u32,4,r4,6817081u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6817082u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6817083u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6817084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6817088u:goto L680540;
case 6817108u:goto L680554;
case 6817115u:goto L68055b;
case 6817128u:goto L680568;
case 6817131u:goto L68056b;
default:goto out_flags;}
L680540:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817088u);r4=p;}
r2=LD(u32,4,(0u+r1),6817089u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6817091u);r4=p;}
r6=r0;
r0=LD(u32,4,(36u+r1),6817094u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6817097u);r4=p;}
r7=LD(u8,1,(79u+r2),6817098u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L68056b;
L680554:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680568;
L68055b:steps+=3;
r6=LD(u32,4,(12u+r1),6817115u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L680568:steps+=1;
ST(u8,1,(79u+r2),((r0>>0)&255u),6817128u);
L68056b:steps+=5;
{u32 x=LD(u32,4,(36u+r1),6817131u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r1),z,6817131u);}
{u32 x=LD(u32,4,r4,6817134u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6817135u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6817136u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6817137u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6817152u:goto L680580;
case 6817178u:goto L68059a;
case 6817195u:goto L6805ab;
case 6817203u:goto L6805b3;
case 6817209u:goto L6805b9;
case 6817231u:goto L6805cf;
case 6817260u:goto L6805ec;
case 6817266u:goto L6805f2;
case 6817270u:goto L6805f6;
case 6817280u:goto L680600;
case 6817300u:goto L680614;
case 6817334u:goto L680636;
case 6817343u:goto L68063f;
case 6817350u:goto L680646;
case 6817371u:goto L68065b;
default:goto out_flags;}
L680580:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817152u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6817153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6817154u);r4=p;}
r5=LD(u32,4,(16u+r4),6817155u);
r0=LD(u32,4,(16u+r5),6817159u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6817162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6817163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817164u);r4=p;}
ST(u32,4,(28u+r4),r0,6817165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817169u);r4=p;}
r0=LD(u32,4,(4u+r5),6817170u);
{u32 t=6762320u,p=r4-4;ST(u32,4,p,6817178u,6817173u);r4=p;pc=t;goto out;}
L68059a:steps+=6;
r6=LD(u32,4,(0u+r5),6817178u);
r3=LD(u32,4,(44u+r6),6817181u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6817187u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(44u+r6);
if(!zf)goto L6805b9;
L6805ab:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6817195u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6817195u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6817203u,6817198u);r4=p;pc=t;goto out;}
L6805b3:steps+=6;
{u32 x=LD(u32,4,r4,6817203u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6817204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6817205u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6817206u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6817207u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6817208u);r4+=4;goto out;}
L6805b9:steps+=7;
ST(u32,4,(0u+r0),3u,6817209u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6817215u;if(X->exec(X->cpu,7,67422396612648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6817215u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6817218u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6817218u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(40u+r5),6817221u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r7),6817227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6805f2;
L6805cf:steps+=8;
r0=LD(u32,4,(8u+r6),6817231u);
r1=LD(u32,4,(24u+r4),6817234u);
{u32 x=7425652u,p=r4-4;ST(u32,4,p,x,6817238u);r4=p;}
{u32 x=262143u,p=r4-4;ST(u32,4,p,x,6817243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817248u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817249u);r4=p;}
r1=16u;
{u32 t=6815920u,p=r4-4;ST(u32,4,p,6817260u,6817255u);r4=p;pc=t;goto out;}
L6805ec:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6817263u);
L6805f2:steps+=2;
{u32 x=r3,y=(LD(u32,4,(0u+r7),6817266u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L680614;
L6805f6:steps+=3;
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L680600;
L680600:steps+=6;
r2=LD(u32,4,(8u+r6),6817280u);
ST(u32,4,(0u+r0+(r2<<0)),0u,6817283u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(LD(u32,4,(0u+r7),6817296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6817280u;goto out_flags;}goto L680600;}
L680614:steps+=12;
r0=LD(u32,4,(40u+r5),6817300u);
r1=LD(u32,4,(28u+r4),6817303u);
r2=LD(u32,4,(0u+r1),6817307u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6817312u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,6817315u);
r2=LD(u32,4,(8u+r1),6817317u);
ST(u32,4,(8u+r0),r2,6817320u);
r2=LD(u32,4,(12u+r1),6817323u);
ST(u32,4,(12u+r0),r2,6817326u);
{u32 x=LD(u32,4,(0u+r1),6817329u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68065b;
L680636:steps+=3;
r0=LD(u32,4,(8u+r1),6817334u);
{u32 x=LD(u8,1,(5u+r0),6817337u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68065b;
L68063f:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),6817343u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68065b;
L680646:steps+=7;
r1=LD(u32,4,(24u+r4),6817350u);
r1=LD(u32,4,(16u+r1),6817354u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),6817359u);
r2=LD(u32,4,(36u+r1),6817362u);
ST(u32,4,(28u+r6),r2,6817365u);
ST(u32,4,(36u+r1),r6,6817368u);
L68065b:steps+=9;
r0=LD(u32,4,(40u+r5),6817371u);
{u32 x=LD(u32,4,r4,6817374u);r4+=4;r7=x;}
r1=(1u+r0);
{u32 x=LD(u32,4,r4,6817378u);r4+=4;r6=x;}
ST(u32,4,(40u+r5),r1,6817379u);
{u32 x=LD(u32,4,r4,6817382u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6817383u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6817384u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6817385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6817392u:goto L680670;
case 6817417u:goto L680689;
default:goto out_flags;}
L680670:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817398u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6817399u);r4=p;}
ST(u32,4,(8u+r4),5u,6817400u);
ST(u32,4,(16u+r4),r0,6817408u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6817417u,6817412u);r4=p;pc=t;goto out;}
L680689:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6817420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6817424u:goto L680690;
case 6817455u:goto L6806af;
default:goto out_flags;}
L680690:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6817427u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6817427u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817434u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6817435u;if(X->exec(X->cpu,5,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6817435u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817439u);r4=p;}
r1=r0;
ST(u32,4,(8u+r4),3u,6817442u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6817455u,6817450u);r4=p;pc=t;goto out;}
L6806af:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6817458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6806c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6817472u:goto L6806c0;
case 6817497u:goto L6806d9;
default:goto out_flags;}
L6806c0:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817478u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6817479u);r4=p;}
ST(u32,4,(8u+r4),4u,6817480u);
ST(u32,4,(16u+r4),r0,6817488u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6817497u,6817492u);r4=p;pc=t;goto out;}
L6806d9:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6817500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6806e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6817504u:goto L6806e0;
case 6817545u:goto L680709;
default:goto out_flags;}
L6806e0:steps+=10;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r0),6817507u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6817514u);r4=p;}
ST(u32,4,(12u+r4),r1,6817515u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6817519u);r4=p;}
r1=(8u+r4);
ST(u32,4,(24u+r4),0u,6817524u);
ST(u32,4,(8u+r4),6u,6817532u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6817545u,6817540u);r4=p;pc=t;goto out;}
L680709:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6817548u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6817552u:goto L680710;
case 6817567u:goto L68071f;
case 6817574u:goto L680726;
case 6817582u:goto L68072e;
case 6817604u:goto L680744;
case 6817618u:goto L680752;
case 6817640u:goto L680768;
case 6817654u:goto L680776;
case 6817676u:goto L68078c;
case 6817690u:goto L68079a;
case 6817703u:goto L6807a7;
case 6817711u:goto L6807af;
case 6817714u:goto L6807b2;
case 6817721u:goto L6807b9;
case 6817729u:goto L6807c1;
case 6817732u:goto L6807c4;
case 6817762u:goto L6807e2;
case 6817776u:goto L6807f0;
case 6817781u:goto L6807f5;
case 6817830u:goto L680826;
default:goto out_flags;}
L680710:steps+=5;
r2=LD(u32,4,(0u+r6),6817552u);
r1=(4294967291u+r2);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6817560u);r4=p;}
if(!(cf|zf))goto L680826;
L68071f:steps+=1;
{pc=LD(u32,4,(6817832u+(r1<<2)),6817567u);if(steps>=X->end)goto out_flags;goto dispatch;}
L680726:steps+=3;
ST(u32,4,(0u+r6),12u,6817574u);
{u32 x=LD(u32,4,r4,6817580u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6817581u);r4+=4;goto out;}
L68072e:steps+=8;
r1=LD(u32,4,(4u+r6),6817582u);
r2=LD(u32,4,(12u+r0),6817585u);
r2=LD(u32,4,(8u+r2),6817588u);
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6817594u);r4=p;}
{u32 x=r1,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817598u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6817604u,6817599u);r4=p;pc=t;goto out;}
L680744:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),11u,6817607u);
ST(u32,4,(4u+r6),r0,6817613u);
{u32 x=LD(u32,4,r4,6817616u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6817617u);r4+=4;goto out;}
L680752:steps+=8;
r1=LD(u32,4,(4u+r6),6817618u);
r2=LD(u32,4,(12u+r0),6817621u);
r2=LD(u32,4,(8u+r2),6817624u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6817630u);r4=p;}
{u32 x=r1,y=(42u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817634u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6817640u,6817635u);r4=p;pc=t;goto out;}
L680768:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),11u,6817643u);
ST(u32,4,(4u+r6),r0,6817649u);
{u32 x=LD(u32,4,r4,6817652u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6817653u);r4+=4;goto out;}
L680776:steps+=8;
r1=LD(u32,4,(4u+r6),6817654u);
r2=LD(u32,4,(12u+r0),6817657u);
r2=LD(u32,4,(8u+r2),6817660u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6817666u);r4=p;}
{u32 x=r1,y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817670u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6817676u,6817671u);r4=p;pc=t;goto out;}
L68078c:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),11u,6817679u);
ST(u32,4,(4u+r6),r0,6817685u);
{u32 x=LD(u32,4,r4,6817688u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6817689u);r4+=4;goto out;}
L68079a:steps+=5;
r1=LD(u32,4,(8u+r6),6817690u);
r2=LD(u32,4,(52u+r0),6817693u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6807b2;
L6807a7:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6807b2;
L6807af:steps+=1;
{u32 x=LD(u32,4,(36u+r0),6817711u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,6817711u);}
L6807b2:steps+=3;
r1=LD(u32,4,(4u+r6),6817714u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6807c4;
L6807b9:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6807c4;
L6807c1:steps+=1;
{u32 x=LD(u32,4,(36u+r0),6817729u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,6817729u);}
L6807c4:steps+=11;
r1=LD(u32,4,(4u+r6),6817732u);
r2=LD(u32,4,(8u+r6),6817735u);
r7=LD(u32,4,(12u+r0),6817738u);
r7=LD(u32,4,(8u+r7),6817741u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(6u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6817755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817756u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6817762u,6817757u);r4=p;pc=t;goto out;}
L6807e2:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),11u,6817765u);
ST(u32,4,(4u+r6),r0,6817771u);
{u32 x=LD(u32,4,r4,6817774u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6817775u);r4+=4;goto out;}
L6807f0:steps+=2;
{u32 x=r2,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680826;
L6807f5:steps+=14;
r1=LD(u32,4,(0u+r0),6817781u);
r1=LD(u32,4,(12u+r1),6817783u);
r2=LD(u32,4,(4u+r6),6817786u);
r1=(0u+r1+(r2<<2));
r2=LD(u32,4,(0u+r1),6817792u);
{u32 x=r2,y=(4294934719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,6817806u);
r1=LD(u32,4,(4u+r6),6817808u);
ST(u32,4,(0u+r6),12u,6817811u);
r0=LD(u32,4,(0u+r0),6817817u);
r2=LD(u32,4,(12u+r0),6817819u);
r0=LD(u8,1,(3u+r2+(r1<<2)),6817822u);
ST(u32,4,(4u+r6),r0,6817827u);
L680826:steps+=2;
{u32 x=LD(u32,4,r4,6817830u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6817831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6817872u:goto L680850;
case 6817882u:goto L68085a;
case 6817896u:goto L680868;
case 6817910u:goto L680876;
case 6817921u:goto L680881;
case 6817935u:goto L68088f;
case 6817971u:goto L6808b3;
case 6817985u:goto L6808c1;
case 6818014u:goto L6808de;
case 6818028u:goto L6808ec;
case 6818067u:goto L680913;
case 6818074u:goto L68091a;
case 6818088u:goto L680928;
case 6818091u:goto L68092b;
case 6818100u:goto L680934;
default:goto out_flags;}
L680850:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6817872u);r4=p;}
r6=r0;
r0=r7;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6817882u,6817877u);r4=p;pc=t;goto out;}
L68085a:steps+=4;
r0=LD(u32,4,(0u+r6),6817882u);
r1=(4294967295u+r0);
{u32 x=r1,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L680934;
L680868:steps+=2;
r1=LD(u8,1,(6818128u+r1),6817896u);
{pc=LD(u32,4,(6818104u+(r1<<2)),6817903u);if(steps>=X->end)goto out_flags;goto dispatch;}
L680876:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6817910u);r4=p;}
r1=r3;
r0=r7;
{u32 t=6816160u,p=r4-4;ST(u32,4,p,6817921u,6817916u);r4=p;pc=t;goto out;}
L680881:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r3,6817924u);
ST(u32,4,(0u+r6),12u,6817927u);
{u32 x=LD(u32,4,r4,6817933u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6817934u);r4+=4;goto out;}
L68088f:steps+=14;
r2=LD(u32,4,(12u+r7),6817935u);
r1=LD(u32,4,(8u+r2),6817938u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r3;
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6817954u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6817963u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6817971u,6817966u);r4=p;pc=t;goto out;}
L6808b3:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r3,6817974u);
ST(u32,4,(0u+r6),12u,6817977u);
{u32 x=LD(u32,4,r4,6817983u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6817984u);r4+=4;goto out;}
L6808c1:steps+=11;
r1=LD(u32,4,(12u+r7),6817985u);
r2=LD(u32,4,(8u+r1),6817988u);
r0=r3;
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6817996u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6817999u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818006u);r4=p;}
r0=r7;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6818014u,6818009u);r4=p;pc=t;goto out;}
L6808de:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r3,6818017u);
ST(u32,4,(0u+r6),12u,6818020u);
{u32 x=LD(u32,4,r4,6818026u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6818027u);r4+=4;goto out;}
L6808ec:steps+=14;
r2=LD(u32,4,(0u+r7),6818028u);
r0=LD(u32,4,(12u+r2),6818030u);
r1=LD(u32,4,(4u+r6),6818033u);
r0=(0u+r0+(r1<<2));
r1=LD(u32,4,(0u+r0),6818039u);
r2=r3;
{u32 x=r1,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6818054u);
ST(u32,4,(4u+r6),r3,6818056u);
ST(u32,4,(0u+r6),12u,6818059u);
{u32 x=LD(u32,4,r4,6818065u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6818066u);r4+=4;goto out;}
L680913:steps+=3;
r0=LD(u32,4,(4u+r6),6818067u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68092b;
L68091a:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6818074u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818076u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6818077u);r4=p;}
r1=r3;
r0=r7;
{u32 t=6822224u,p=r4-4;ST(u32,4,p,6818088u,6818083u);r4=p;pc=t;goto out;}
L680928:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68092b:steps+=2;
ST(u32,4,(4u+r6),r3,6818091u);
ST(u32,4,(0u+r6),12u,6818094u);
L680934:steps+=2;
{u32 x=LD(u32,4,r4,6818100u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6818101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818144u:goto L680960;
case 6818152u:goto L680968;
case 6818168u:goto L680978;
case 6818176u:goto L680980;
case 6818189u:goto L68098d;
case 6818192u:goto L680990;
case 6818209u:goto L6809a1;
default:goto out_flags;}
L680960:steps+=5;
{u32 x=LD(u32,4,(0u+r0),6818144u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6818147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6818148u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6818149u);r4=p;}
if(zf)goto L6809a1;
L680968:steps+=6;
r6=LD(u32,4,(0u+r1),6818152u);
r2=LD(u32,4,(36u+r1),6818154u);
r7=LD(u8,1,(79u+r6),6818157u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L680990;
L680978:steps+=2;
{u32 x=r2,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L68098d;
L680980:steps+=3;
r6=LD(u32,4,(12u+r1),6818176u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L68098d:steps+=1;
ST(u8,1,(79u+r6),((r2>>0)&255u),6818189u);
L680990:steps+=5;
{u32 x=LD(u32,4,(36u+r1),6818192u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r1),z,6818192u);}
r2=LD(u32,4,(36u+r1),6818196u);
r3=(4294967295u+r2);
r7=r1;
{u32 t=6817872u,p=r4-4;ST(u32,4,p,6818209u,6818204u);r4=p;pc=t;goto out;}
L6809a1:steps+=4;
{u32 x=LD(u32,4,r4,6818209u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6818210u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6818211u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6818212u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6809b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818224u:goto L6809b0;
case 6818248u:goto L6809c8;
case 6818254u:goto L6809ce;
case 6818267u:goto L6809db;
case 6818281u:goto L6809e9;
case 6818297u:goto L6809f9;
case 6818304u:goto L680a00;
case 6818314u:goto L680a0a;
case 6818321u:goto L680a11;
case 6818330u:goto L680a1a;
case 6818335u:goto L680a1f;
case 6818337u:goto L680a21;
case 6818370u:goto L680a42;
case 6818401u:goto L680a61;
case 6818426u:goto L680a7a;
case 6818430u:goto L680a7e;
case 6818459u:goto L680a9b;
case 6818487u:goto L680ab7;
case 6818490u:goto L680aba;
default:goto out_flags;}
L6809b0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6818224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6818225u);r4=p;}
r3=LD(u32,4,(16u+r4),6818226u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6818230u);r4=p;}
r5=LD(u32,4,(16u+r4),6818231u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6818235u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6818238u);r4=p;}
r0=r5;
r7=r6;
{u32 t=6817872u,p=r4-4;ST(u32,4,p,6818248u,6818243u);r4=p;pc=t;goto out;}
L6809c8:steps+=2;
{u32 x=LD(u32,4,(0u+r5),6818248u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6809db;
L6809ce:steps+=4;
r0=LD(u32,4,(4u+r5),6818254u);
r2=(12u+r5);
r1=r6;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6818267u,6818262u);r4=p;pc=t;goto out;}
L6809db:steps+=4;
r1=LD(u32,4,(12u+r5),6818267u);
r7=LD(u32,4,(16u+r5),6818270u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680aba;
L6809e9:steps+=5;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6818284u);r4=p;}
r0=r6;
ST(u32,4,(28u+r4),r3,6818288u);
{u32 t=6816544u,p=r4-4;ST(u32,4,p,6818297u,6818292u);r4=p;pc=t;goto out;}
L6809f9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680a11;
L680a00:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818304u);r4=p;}
r1=r7;
r0=r6;
{u32 t=6816544u,p=r4-4;ST(u32,4,p,6818314u,6818309u);r4=p;pc=t;goto out;}
L680a0a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680a7e;
L680a11:steps+=3;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r5),6818324u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L680a21;
L680a1a:steps+=1;
{u32 t=6816304u,p=r4-4;ST(u32,4,p,6818335u,6818330u);r4=p;pc=t;goto out;}
L680a1f:steps+=1;
r7=r0;
L680a21:steps+=12;
r0=LD(u32,4,(24u+r6),6818337u);
r3=LD(u32,4,(28u+r4),6818340u);
r1=LD(u32,4,(12u+r6),6818344u);
ST(u32,4,(28u+r6),r0,6818347u);
r2=LD(u32,4,(8u+r1),6818350u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r3;
{u32 x=r0,y=(66u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6818361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818362u);r4=p;}
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6818370u,6818365u);r4=p;pc=t;goto out;}
L680a42:steps+=10;
r1=LD(u32,4,(24u+r6),6818370u);
r2=LD(u32,4,(12u+r6),6818373u);
ST(u32,4,(24u+r4),r0,6818376u);
ST(u32,4,(28u+r6),r1,6818380u);
r0=LD(u32,4,(8u+r2),6818383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818386u);r4=p;}
{u32 x=r3,y=(32770u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6818393u);r4=p;}
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6818401u,6818396u);r4=p;pc=t;goto out;}
L680a61:steps+=8;
r1=LD(u32,4,(24u+r6),6818401u);
ST(u32,4,(40u+r4),r0,6818404u);
ST(u32,4,(28u+r6),r1,6818408u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(32u+r6);
r0=r7;
r1=r6;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6818426u,6818421u);r4=p;pc=t;goto out;}
L680a7a:steps+=1;
r3=LD(u32,4,(16u+r4),6818426u);
L680a7e:steps+=11;
r2=LD(u32,4,(28u+r4),6818430u);
r7=LD(u32,4,(24u+r6),6818434u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6818437u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6818438u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6818439u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6818440u);r4=p;}
ST(u32,4,(28u+r6),r7,6818445u);
r2=LD(u32,4,(16u+r5),6818448u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6818451u);r4=p;}
r3=r6;
{u32 t=6816672u,p=r4-4;ST(u32,4,p,6818459u,6818454u);r4=p;pc=t;goto out;}
L680a9b:steps+=10;
r0=LD(u32,4,(44u+r4),6818459u);
r2=LD(u32,4,(12u+r5),6818463u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818469u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6818470u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818475u);r4=p;}
r0=LD(u32,4,(40u+r4),6818476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818480u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6818481u);r4=p;}
{u32 t=6816672u,p=r4-4;ST(u32,4,p,6818487u,6818482u);r4=p;pc=t;goto out;}
L680ab7:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L680aba:steps+=12;
r1=LD(u32,4,(28u+r4),6818490u);
{u32 x=LD(u32,4,r4,6818494u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6818498u);r4+=4;r6=x;}
ST(u32,4,(12u+r5),r0,6818499u);
ST(u32,4,(16u+r5),r0,6818502u);
ST(u32,4,(4u+r5),r1,6818505u);
ST(u32,4,(0u+r5),12u,6818508u);
{u32 x=LD(u32,4,r4,6818515u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6818516u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6818517u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6818518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818528u:goto L680ae0;
case 6818540u:goto L680aec;
case 6818545u:goto L680af1;
case 6818553u:goto L680af9;
case 6818560u:goto L680b00;
case 6818564u:goto L680b04;
case 6818580u:goto L680b14;
case 6818587u:goto L680b1b;
case 6818600u:goto L680b28;
case 6818603u:goto L680b2b;
case 6818622u:goto L680b3e;
default:goto out_flags;}
L680ae0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6818528u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6818529u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6818532u);r4=p;}
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6818540u,6818535u);r4=p;pc=t;goto out;}
L680aec:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6818540u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680b04;
L680af1:steps+=3;
r0=LD(u32,4,(4u+r6),6818545u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),6818548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680b04;
L680af9:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L680b04;
L680b00:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6818560u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6818560u);}
L680b04:steps+=6;
r1=LD(u32,4,(0u+r3),6818564u);
r0=LD(u32,4,(36u+r3),6818566u);
r2=LD(u8,1,(79u+r1),6818569u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L680b2b;
L680b14:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680b28;
L680b1b:steps+=3;
r6=LD(u32,4,(12u+r3),6818587u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L680b28:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6818600u);
L680b2b:steps+=7;
{u32 x=LD(u32,4,(36u+r3),6818603u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6818603u);}
r0=LD(u32,4,(36u+r3),6818607u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818613u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6818614u);r4=p;}
r0=r3;
{u32 t=6818224u,p=r4-4;ST(u32,4,p,6818622u,6818617u);r4=p;pc=t;goto out;}
L680b3e:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6818625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6818626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6818627u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6818628u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818640u:goto L680b50;
case 6818654u:goto L680b5e;
case 6818659u:goto L680b63;
case 6818670u:goto L680b6e;
case 6818675u:goto L680b73;
case 6818684u:goto L680b7c;
case 6818694u:goto L680b86;
case 6818701u:goto L680b8d;
case 6818704u:goto L680b90;
default:goto out_flags;}
L680b50:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6818640u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6818641u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6818642u);r4=p;}
r3=r1;
r6=r0;
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6818654u,6818649u);r4=p;pc=t;goto out;}
L680b5e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6818654u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680b86;
L680b63:steps+=4;
r0=LD(u32,4,(12u+r6),6818659u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6818662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),6818665u);
if(zf)goto L680b90;
L680b6e:steps+=2;
{u32 x=r0,y=(LD(u32,4,(52u+r3),6818670u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680b86;
L680b73:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818675u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6818676u);r4=p;}
r0=r3;
{u32 t=6818224u,p=r4-4;ST(u32,4,p,6818684u,6818679u);r4=p;pc=t;goto out;}
L680b7c:steps+=6;
r0=LD(u32,4,(4u+r6),6818684u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6818690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6818691u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6818692u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6818693u);r4+=4;goto out;}
L680b86:steps+=2;
r0=r6;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6818701u,6818696u);r4=p;pc=t;goto out;}
L680b8d:steps+=1;
r0=LD(u32,4,(4u+r6),6818701u);
L680b90:steps+=4;
{u32 x=LD(u32,4,r4,6818704u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6818705u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6818706u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6818707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818720u:goto L680ba0;
case 6818735u:goto L680baf;
case 6818742u:goto L680bb6;
case 6818744u:goto L680bb8;
case 6818751u:goto L680bbf;
case 6818758u:goto L680bc6;
case 6818763u:goto L680bcb;
case 6818778u:goto L680bda;
case 6818785u:goto L680be1;
case 6818790u:goto L680be6;
case 6818801u:goto L680bf1;
case 6818806u:goto L680bf6;
case 6818815u:goto L680bff;
case 6818825u:goto L680c09;
case 6818842u:goto L680c1a;
case 6818849u:goto L680c21;
case 6818867u:goto L680c33;
case 6818874u:goto L680c3a;
case 6818877u:goto L680c3d;
default:goto out_flags;}
L680ba0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6818720u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6818721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6818722u);r4=p;}
r6=r0;
r0=LD(u32,4,(12u+r6),6818725u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6818728u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(zf)goto L680bb8;
L680baf:steps+=2;
r0=r6;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6818742u,6818737u);r4=p;pc=t;goto out;}
L680bb6:steps+=1;
goto L680bbf;
L680bb8:steps+=2;
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6818751u,6818746u);r4=p;pc=t;goto out;}
L680bbf:steps+=3;
r0=LD(u32,4,(0u+r6),6818751u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L680c09;
L680bc6:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L680bda;
L680bcb:steps+=4;
r0=LD(u32,4,(4u+r6),6818763u);
{u32 x=r0,y=(250u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(511u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L680c3d;
L680bda:steps+=2;
r0=r3;
{u32 t=6817552u,p=r4-4;ST(u32,4,p,6818785u,6818780u);r4=p;pc=t;goto out;}
L680be1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6818785u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680c33;
L680be6:steps+=4;
r2=LD(u32,4,(12u+r6),6818790u);
{u32 x=r2,y=(LD(u32,4,(16u+r6),6818793u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),6818796u);
if(zf)goto L680c3d;
L680bf1:steps+=2;
{u32 x=r0,y=(LD(u32,4,(52u+r3),6818801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680c33;
L680bf6:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818806u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6818807u);r4=p;}
r0=r3;
{u32 t=6818224u,p=r4-4;ST(u32,4,p,6818815u,6818810u);r4=p;pc=t;goto out;}
L680bff:steps+=6;
r0=LD(u32,4,(4u+r6),6818815u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6818821u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6818822u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6818823u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6818824u);r4+=4;goto out;}
L680c09:steps+=4;
r1=LD(u32,4,(40u+r3),6818825u);
{u32 x=r1,y=(250u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(511u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6818778u;goto out_flags;}goto L680bda;}
L680c1a:steps+=2;
r0=r3;
{u32 t=6817504u,p=r4-4;ST(u32,4,p,6818849u,6818844u);r4=p;pc=t;goto out;}
L680c21:steps+=7;
ST(u32,4,(4u+r6),r0,6818849u);
ST(u32,4,(0u+r6),4u,6818852u);
{u32 x=r0,y=(250u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6818863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6818864u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6818865u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6818866u);r4+=4;goto out;}
L680c33:steps+=2;
r0=r6;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6818874u,6818869u);r4=p;pc=t;goto out;}
L680c3a:steps+=1;
r0=LD(u32,4,(4u+r6),6818874u);
L680c3d:steps+=4;
{u32 x=LD(u32,4,r4,6818877u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6818878u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6818879u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6818880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f680c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6818896u:goto L680c50;
case 6818913u:goto L680c61;
case 6818920u:goto L680c68;
case 6818925u:goto L680c6d;
case 6818933u:goto L680c75;
case 6818940u:goto L680c7c;
case 6818944u:goto L680c80;
case 6818956u:goto L680c8c;
case 6818961u:goto L680c91;
case 6818970u:goto L680c9a;
case 6818992u:goto L680cb0;
case 6819001u:goto L680cb9;
case 6819023u:goto L680ccf;
case 6819032u:goto L680cd8;
case 6819054u:goto L680cee;
case 6819063u:goto L680cf7;
case 6819091u:goto L680d13;
case 6819098u:goto L680d1a;
case 6819101u:goto L680d1d;
case 6819106u:goto L680d22;
case 6819114u:goto L680d2a;
case 6819122u:goto L680d32;
case 6819126u:goto L680d36;
default:goto out_flags;}
L680c50:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6818896u);r4=p;}
r7=r0;
r0=LD(u32,4,(0u+r3),6818899u);
{u32 x=r0,y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L680d1d;
L680c61:steps+=1;
{pc=LD(u32,4,(6819128u+(r0<<2)),6818913u);if(steps>=X->end)goto out_flags;goto dispatch;}
L680c68:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6818920u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680c80;
L680c6d:steps+=3;
r0=LD(u32,4,(4u+r7),6818925u);
{u32 x=r0,y=(LD(u32,4,(52u+r6),6818928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680c80;
L680c75:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L680c80;
L680c7c:steps+=1;
{u32 x=LD(u32,4,(36u+r6),6818940u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r6),z,6818940u);}
L680c80:steps+=5;
r0=LD(u32,4,(4u+r3),6818944u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6818948u);r4=p;}
r0=r6;
{u32 t=6818224u,p=r4-4;ST(u32,4,p,6818956u,6818951u);r4=p;pc=t;goto out;}
L680c8c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6818959u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6818960u);r4+=4;goto out;}
L680c91:steps+=3;
r0=r7;
r1=r6;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6818970u,6818965u);r4=p;pc=t;goto out;}
L680c9a:steps+=9;
r1=LD(u32,4,(12u+r6),6818970u);
r2=LD(u32,4,(8u+r1),6818973u);
{u32 k=(9u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r3),6818979u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6818982u);r4=p;}
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6818989u);r4=p;}
goto L680d13;
L680cb0:steps+=3;
r0=r7;
r1=r6;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6819001u,6818996u);r4=p;pc=t;goto out;}
L680cb9:steps+=9;
r1=LD(u32,4,(12u+r6),6819001u);
r2=LD(u32,4,(8u+r1),6819004u);
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r3),6819010u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819013u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(41u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819020u);r4=p;}
goto L680d13;
L680ccf:steps+=3;
r0=r7;
r1=r6;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6819032u,6819027u);r4=p;pc=t;goto out;}
L680cd8:steps+=9;
r1=LD(u32,4,(12u+r6),6819032u);
r2=LD(u32,4,(8u+r1),6819035u);
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r3),6819041u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819044u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(7u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6819051u);r4=p;}
goto L680d13;
L680cee:steps+=3;
r0=r7;
r1=r6;
{u32 t=6818720u,p=r4-4;ST(u32,4,p,6819063u,6819058u);r4=p;pc=t;goto out;}
L680cf7:steps+=11;
r1=LD(u32,4,(12u+r6),6819063u);
r2=LD(u32,4,(8u+r1),6819066u);
r1=LD(u32,4,(4u+r3),6819069u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(8u+r3),6819075u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6819078u);r4=p;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(9u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6819090u);r4=p;}
L680d13:steps+=2;
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6819098u,6819093u);r4=p;pc=t;goto out;}
L680d1a:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L680d1d:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6819101u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L680d36;
L680d22:steps+=3;
r7=LD(u32,4,(4u+r7),6819106u);
{u32 x=r7,y=(LD(u32,4,(52u+r6),6819109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L680d36;
L680d2a:steps+=2;
{u32 x=r7,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L680d36;
L680d32:steps+=1;
{u32 x=LD(u32,4,(36u+r6),6819122u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r6),z,6819122u);}
L680d36:steps+=2;
{u32 x=LD(u32,4,r4,6819126u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6819127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
