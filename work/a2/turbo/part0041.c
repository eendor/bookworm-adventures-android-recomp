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
u32 a2_f4b3930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4929840u:goto L4b3930;
case 4929915u:goto L4b397b;
case 4929921u:goto L4b3981;
case 4929953u:goto L4b39a1;
case 4929966u:goto L4b39ae;
case 4929971u:goto L4b39b3;
case 4929987u:goto L4b39c3;
case 4929989u:goto L4b39c5;
case 4930007u:goto L4b39d7;
case 4930017u:goto L4b39e1;
case 4930020u:goto L4b39e4;
case 4930037u:goto L4b39f5;
case 4930047u:goto L4b39ff;
case 4930075u:goto L4b3a1b;
case 4930116u:goto L4b3a44;
case 4930123u:goto L4b3a4b;
case 4930145u:goto L4b3a61;
case 4930155u:goto L4b3a6b;
case 4930181u:goto L4b3a85;
case 4930186u:goto L4b3a8a;
case 4930213u:goto L4b3aa5;
case 4930243u:goto L4b3ac3;
default:goto out_flags;}
L4b3930:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4929840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4929846u);r4=p;}
{u32 x=7163253u,p=r4-4;ST(u32,4,p,x,4929848u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4929853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929859u);r4=p;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4929863u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r0,4929870u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4929874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4929875u);r4=p;}
r0=LD(u32,4,(7721152u),4929876u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929883u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,4929891u);
r0=LD(u32,4,(8u+r5),4929897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929900u);r4=p;}
r6=(80u+r3);
ST(u32,4,(16u+r4),r0,4929904u);
r7=r1;
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4929915u,4929910u);r4=p;pc=t;goto out;}
L4b397b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b39f5;
L4b3981:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4929921u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4929922u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4929931u);
ST(u32,4,(44u+r4),r6,4929939u);
ST(u8,1,(28u+r4),0u,4929943u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4929953u,4929948u);r4=p;pc=t;goto out;}
L4b39a1:steps+=3;
ST(u32,4,(144u+r4),r6,4929953u);
{u32 x=LD(u32,4,(36u+r4),4929960u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b39b3;
L4b39ae:steps+=2;
r7=(4u+r3);
goto L4b39c5;
L4b39b3:steps+=6;
r0=(4u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4929974u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4929979u);r4=p;}
r1=r3;
{u32 t=4929264u,p=r4-4;ST(u32,4,p,4929987u,4929982u);r4=p;pc=t;goto out;}
L4b39c3:steps+=1;
r7=r0;
L4b39c5:steps+=3;
ST(u32,4,(144u+r4),4294967295u,4929989u);
{u32 x=LD(u32,4,(40u+r4),4930000u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b39e4;
L4b39d7:steps+=3;
r2=LD(u32,4,(20u+r4),4930007u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4930011u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4930017u,4930012u);r4=p;pc=t;goto out;}
L4b39e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b39e4:steps+=3;
ST(u32,4,(40u+r4),15u,4930020u);
ST(u32,4,(36u+r4),r6,4930028u);
ST(u8,1,(20u+r4),0u,4930032u);
L4b39f5:steps+=3;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930041u);r4=p;}
{u32 t=4927776u,p=r4-4;ST(u32,4,p,4930047u,4930042u);r4=p;pc=t;goto out;}
L4b39ff:steps+=7;
r1=LD(u32,4,(12u+r4),4930047u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4930051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4930053u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4930054u);r4=p;}
r1=(56u+r4);
ST(u32,4,(156u+r4),1u,4930059u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4930075u,4930070u);r4=p;pc=t;goto out;}
L4b3a1b:steps+=12;
r0=LD(u32,4,(12u+r5),4930075u);
r2=LD(u32,4,(16u+r5),4930078u);
r1=LD(u32,4,(24u+r5),4930081u);
ST(u32,4,(112u+r4),r0,4930084u);
ST(u32,4,(116u+r4),r2,4930088u);
r2=LD(u32,4,(20u+r5),4930092u);
r0=(44u+r4);
r6=(44u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930102u);r4=p;}
ST(u32,4,(112u+r4),r1,4930103u);
ST(u32,4,(108u+r4),r2,4930107u);
{u32 t=4933712u,p=r4-4;ST(u32,4,p,4930116u,4930111u);r4=p;pc=t;goto out;}
L4b3a44:steps+=3;
r0=LD(u32,4,(4u+r6),4930116u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3a61;
L4b3a4b:steps+=8;
r1=LD(u32,4,(8u+r6),4930123u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4930133u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4930133u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b3a61:steps+=4;
r7=(4294967295u+r0);
r0=LD(u32,4,(4u+r6),4930148u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3a85;
L4b3a6b:steps+=10;
r1=LD(u32,4,(8u+r6),4930155u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4930165u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4930165u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3a8a;
L4b3a85:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4930186u,4930181u);r4=p;pc=t;goto out;}
L4b3a8a:steps+=6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),4930189u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4930196u);r4=p;}
ST(u32,4,(148u+r4),4294967295u,4930197u);
{u32 t=4928608u,p=r4-4;ST(u32,4,p,4930213u,4930208u);r4=p;pc=t;goto out;}
L4b3aa5:steps+=9;
r0=r7;
r1=LD(u32,4,(136u+r4),4930215u);
ST(u32,4,(0u+X->fs),r1,4930222u);
{u32 x=LD(u32,4,r4,4930229u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4930230u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4930231u);r4+=4;r6=x;}
r1=LD(u32,4,(116u+r4),4930232u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4930243u,4930238u);r4=p;pc=t;goto out;}
L4b3ac3:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4930245u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4930246u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b3ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4930256u:goto L4b3ad0;
case 4930333u:goto L4b3b1d;
case 4930346u:goto L4b3b2a;
case 4930377u:goto L4b3b49;
case 4930392u:goto L4b3b58;
case 4930397u:goto L4b3b5d;
case 4930413u:goto L4b3b6d;
case 4930415u:goto L4b3b6f;
case 4930430u:goto L4b3b7e;
case 4930440u:goto L4b3b88;
case 4930443u:goto L4b3b8b;
case 4930464u:goto L4b3ba0;
case 4930478u:goto L4b3bae;
case 4930505u:goto L4b3bc9;
case 4930512u:goto L4b3bd0;
case 4930536u:goto L4b3be8;
case 4930546u:goto L4b3bf2;
case 4930574u:goto L4b3c0e;
case 4930579u:goto L4b3c13;
case 4930606u:goto L4b3c2e;
case 4930639u:goto L4b3c4f;
default:goto out_flags;}
L4b3ad0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4930256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4930262u);r4=p;}
{u32 x=7142904u,p=r4-4;ST(u32,4,p,x,4930264u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4930269u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930275u);r4=p;}
{u32 x=r4,y=(156u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4930282u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(148u+r4),r0,4930289u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4930296u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4930297u);r4=p;}
r0=LD(u32,4,(7721152u),4930298u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930305u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,4930313u);
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930323u);r4=p;}
r7=r1;
r6=r2;
{u32 t=4927424u,p=r4-4;ST(u32,4,p,4930333u,4930328u);r4=p;pc=t;goto out;}
L4b3b1d:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r0,4930337u);
if(!zf)goto L4b3ba0;
L4b3b2a:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930346u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4930347u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4930356u);
ST(u32,4,(44u+r4),r0,4930364u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4930368u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4930377u,4930372u);r4=p;pc=t;goto out;}
L4b3b49:steps+=3;
ST(u8,1,(176u+r4),1u,4930377u);
{u32 x=LD(u32,4,(36u+r4),4930385u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b3b5d;
L4b3b58:steps+=2;
r6=(4u+r7);
goto L4b3b6f;
L4b3b5d:steps+=6;
r1=(4u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4930400u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4930405u);r4=p;}
r1=r7;
{u32 t=4929264u,p=r4-4;ST(u32,4,p,4930413u,4930408u);r4=p;pc=t;goto out;}
L4b3b6d:steps+=1;
r6=r0;
L4b3b6f:steps+=3;
ST(u8,1,(176u+r4),0u,4930415u);
{u32 x=LD(u32,4,(40u+r4),4930423u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3b8b;
L4b3b7e:steps+=3;
r0=LD(u32,4,(20u+r4),4930430u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930434u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4930440u,4930435u);r4=p;pc=t;goto out;}
L4b3b88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3b8b:steps+=3;
ST(u32,4,(40u+r4),15u,4930443u);
ST(u32,4,(36u+r4),0u,4930451u);
ST(u8,1,(20u+r4),0u,4930459u);
L4b3ba0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4930464u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4930466u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4930468u);r4=p;}
r1=(56u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4930478u,4930473u);r4=p;pc=t;goto out;}
L4b3bae:steps+=8;
r1=LD(u32,4,(12u+r5),4930478u);
r2=LD(u32,4,(8u+r5),4930481u);
r0=(44u+r4);
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930491u);r4=p;}
ST(u32,4,(96u+r4),r1,4930492u);
ST(u32,4,(92u+r4),r2,4930496u);
{u32 t=4933504u,p=r4-4;ST(u32,4,p,4930505u,4930500u);r4=p;pc=t;goto out;}
L4b3bc9:steps+=3;
r0=LD(u32,4,(4u+r6),4930505u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3be8;
L4b3bd0:steps+=9;
r1=LD(u32,4,(8u+r6),4930512u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4930522u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4930522u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b3be8:steps+=4;
r7=(4294967295u+r0);
r0=LD(u32,4,(4u+r6),4930539u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3c0e;
L4b3bf2:steps+=11;
r1=LD(u32,4,(8u+r6),4930546u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4930556u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4930556u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3c13;
L4b3c0e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4930579u,4930574u);r4=p;pc=t;goto out;}
L4b3c13:steps+=6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),4930582u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4930589u);r4=p;}
ST(u32,4,(180u+r4),4294967295u,4930590u);
{u32 t=4930656u,p=r4-4;ST(u32,4,p,4930606u,4930601u);r4=p;pc=t;goto out;}
L4b3c2e:steps+=9;
r0=r7;
r1=LD(u32,4,(168u+r4),4930608u);
ST(u32,4,(0u+X->fs),r1,4930615u);
{u32 x=LD(u32,4,r4,4930622u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4930623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4930624u);r4+=4;r6=x;}
r1=LD(u32,4,(148u+r4),4930625u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4930639u,4930634u);r4=p;pc=t;goto out;}
L4b3c4f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4930641u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4930642u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b3c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4930656u:goto L4b3c60;
case 4930712u:goto L4b3c98;
case 4930725u:goto L4b3ca5;
case 4930738u:goto L4b3cb2;
case 4930751u:goto L4b3cbf;
case 4930764u:goto L4b3ccc;
case 4930773u:goto L4b3cd5;
case 4930786u:goto L4b3ce2;
case 4930798u:goto L4b3cee;
case 4930801u:goto L4b3cf1;
case 4930816u:goto L4b3d00;
case 4930825u:goto L4b3d09;
case 4930828u:goto L4b3d0c;
default:goto out_flags;}
L4b3c60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4930656u);r4=p;}
{u32 x=7116735u,p=r4-4;ST(u32,4,p,x,4930658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4930663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930669u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4930670u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4930671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4930672u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4930673u);r4=p;}
r0=LD(u32,4,(7721152u),4930674u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930681u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4930686u);
r6=LD(u32,4,(36u+r4),4930692u);
r0=(100u+r6);
ST(u32,4,(28u+r4),5u,4930699u);
{u32 t=4934416u,p=r4-4;ST(u32,4,p,4930712u,4930707u);r4=p;pc=t;goto out;}
L4b3c98:steps+=3;
r0=(88u+r6);
ST(u8,1,(28u+r4),4u,4930715u);
{u32 t=4934352u,p=r4-4;ST(u32,4,p,4930725u,4930720u);r4=p;pc=t;goto out;}
L4b3ca5:steps+=3;
r0=(76u+r6);
ST(u8,1,(28u+r4),3u,4930728u);
{u32 t=4934288u,p=r4-4;ST(u32,4,p,4930738u,4930733u);r4=p;pc=t;goto out;}
L4b3cb2:steps+=3;
r0=(64u+r6);
ST(u8,1,(28u+r4),2u,4930741u);
{u32 t=4934224u,p=r4-4;ST(u32,4,p,4930751u,4930746u);r4=p;pc=t;goto out;}
L4b3cbf:steps+=3;
r0=(52u+r6);
ST(u8,1,(28u+r4),1u,4930754u);
{u32 t=4934160u,p=r4-4;ST(u32,4,p,4930764u,4930759u);r4=p;pc=t;goto out;}
L4b3ccc:steps+=4;
r0=LD(u32,4,(32u+r6),4930764u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3cf1;
L4b3cd5:steps+=4;
r1=LD(u32,4,(36u+r4),4930773u);
r7=LD(u32,4,(36u+r6),4930777u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4930780u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4930786u,4930781u);r4=p;pc=t;goto out;}
L4b3ce2:steps+=4;
r2=LD(u32,4,(32u+r6),4930786u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4930792u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4930798u,4930793u);r4=p;pc=t;goto out;}
L4b3cee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3cf1:steps+=5;
ST(u32,4,(32u+r6),r3,4930801u);
ST(u32,4,(36u+r6),r3,4930804u);
ST(u32,4,(40u+r6),r3,4930807u);
{u32 x=LD(u32,4,(24u+r6),4930810u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3d0c;
L4b3d00:steps+=3;
r0=LD(u32,4,(4u+r6),4930816u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930819u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4930825u,4930820u);r4=p;pc=t;goto out;}
L4b3d09:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3d0c:steps+=11;
ST(u32,4,(24u+r6),15u,4930828u);
ST(u32,4,(20u+r6),r3,4930835u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4930838u);
r1=LD(u32,4,(20u+r4),4930841u);
ST(u32,4,(0u+X->fs),r1,4930845u);
{u32 x=LD(u32,4,r4,4930852u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4930853u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4930854u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4930855u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4930859u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b3d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4930864u:goto L4b3d30;
case 4930936u:goto L4b3d78;
case 4930940u:goto L4b3d7c;
case 4930951u:goto L4b3d87;
case 4930956u:goto L4b3d8c;
case 4930964u:goto L4b3d94;
case 4930968u:goto L4b3d98;
case 4930977u:goto L4b3da1;
case 4930982u:goto L4b3da6;
case 4930988u:goto L4b3dac;
case 4931005u:goto L4b3dbd;
case 4931007u:goto L4b3dbf;
case 4931046u:goto L4b3de6;
case 4931055u:goto L4b3def;
case 4931062u:goto L4b3df6;
case 4931072u:goto L4b3e00;
case 4931075u:goto L4b3e03;
case 4931102u:goto L4b3e1e;
default:goto out_flags;}
L4b3d30:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4930864u);r4=p;}
{u32 x=7098520u,p=r4-4;ST(u32,4,p,x,4930866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4930871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930877u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4930881u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4930888u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4930892u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4930893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4930894u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4930895u);r4=p;}
r0=LD(u32,4,(7721152u),4930896u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4930903u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4930908u);
r5=LD(u32,4,(76u+r4),4930914u);
r2=LD(u32,4,(7894392u),4930918u);
r3=r1;
r1=LD(u32,4,(7894388u),4930926u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4b3d78:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3dbf;
L4b3d7c:steps+=5;
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b3dbf;
L4b3d87:steps+=2;
{u32 x=LD(u32,4,(0u+r7+(r1<<0)),4930951u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3d94;
L4b3d8c:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4930936u;goto out_flags;}goto L4b3d78;}
L4b3d94:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3da1;
L4b3d98:steps+=4;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3dac;
L4b3da1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4930982u,4930977u);r4=p;pc=t;goto out;}
L4b3da6:steps+=1;
r1=LD(u32,4,(7894388u),4930982u);
L4b3dac:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4930988u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4930990u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4930995u);r4=p;}
r1=(4u+r6+(r1<<0));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4931005u,4931000u);r4=p;pc=t;goto out;}
L4b3dbd:steps+=1;
goto L4b3e03;
L4b3dbf:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),15u,4931009u);
ST(u32,4,(44u+r4),r0,4931017u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4931021u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4931025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931027u);r4=p;}
ST(u32,4,(76u+r4),r0,4931028u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4931032u);r4=p;}
r1=(36u+r4);
ST(u32,4,(32u+r4),r5,4931037u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4931046u,4931041u);r4=p;pc=t;goto out;}
L4b3de6:steps+=2;
r3=(20u+r4);
{u32 t=4933904u,p=r4-4;ST(u32,4,p,4931055u,4931050u);r4=p;pc=t;goto out;}
L4b3def:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4931055u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3e03;
L4b3df6:steps+=3;
r0=LD(u32,4,(28u+r4),4931062u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931066u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4931072u,4931067u);r4=p;pc=t;goto out;}
L4b3e00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3e03:steps+=10;
r1=LD(u32,4,(60u+r4),4931075u);
ST(u32,4,(0u+X->fs),r1,4931079u);
{u32 x=LD(u32,4,r4,4931086u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4931087u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4931088u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4931089u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4931090u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4931091u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4931102u,4931097u);r4=p;pc=t;goto out;}
L4b3e1e:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4931105u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b3e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4931120u:goto L4b3e30;
case 4931205u:goto L4b3e85;
case 4931226u:goto L4b3e9a;
case 4931254u:goto L4b3eb6;
case 4931258u:goto L4b3eba;
case 4931266u:goto L4b3ec2;
case 4931272u:goto L4b3ec8;
case 4931275u:goto L4b3ecb;
case 4931306u:goto L4b3eea;
case 4931330u:goto L4b3f02;
case 4931337u:goto L4b3f09;
case 4931345u:goto L4b3f11;
case 4931353u:goto L4b3f19;
case 4931373u:goto L4b3f2d;
case 4931381u:goto L4b3f35;
case 4931392u:goto L4b3f40;
case 4931396u:goto L4b3f44;
case 4931408u:goto L4b3f50;
case 4931416u:goto L4b3f58;
case 4931432u:goto L4b3f68;
case 4931441u:goto L4b3f71;
case 4931453u:goto L4b3f7d;
case 4931458u:goto L4b3f82;
case 4931461u:goto L4b3f85;
case 4931484u:goto L4b3f9c;
case 4931488u:goto L4b3fa0;
case 4931505u:goto L4b3fb1;
case 4931515u:goto L4b3fbb;
case 4931525u:goto L4b3fc5;
case 4931536u:goto L4b3fd0;
case 4931541u:goto L4b3fd5;
case 4931559u:goto L4b3fe7;
case 4931567u:goto L4b3fef;
case 4931575u:goto L4b3ff7;
case 4931579u:goto L4b3ffb;
case 4931586u:goto L4b4002;
case 4931593u:goto L4b4009;
case 4931602u:goto L4b4012;
case 4931607u:goto L4b4017;
case 4931611u:goto L4b401b;
case 4931630u:goto L4b402e;
case 4931649u:goto L4b4041;
case 4931655u:goto L4b4047;
case 4931665u:goto L4b4051;
case 4931674u:goto L4b405a;
case 4931679u:goto L4b405f;
case 4931687u:goto L4b4067;
case 4931691u:goto L4b406b;
case 4931698u:goto L4b4072;
case 4931705u:goto L4b4079;
case 4931714u:goto L4b4082;
case 4931719u:goto L4b4087;
case 4931723u:goto L4b408b;
case 4931738u:goto L4b409a;
case 4931748u:goto L4b40a4;
case 4931754u:goto L4b40aa;
case 4931764u:goto L4b40b4;
case 4931810u:goto L4b40e2;
case 4931825u:goto L4b40f1;
case 4931836u:goto L4b40fc;
case 4931841u:goto L4b4101;
case 4931843u:goto L4b4103;
case 4931853u:goto L4b410d;
case 4931902u:goto L4b413e;
case 4931907u:goto L4b4143;
case 4931912u:goto L4b4148;
case 4931917u:goto L4b414d;
case 4931920u:goto L4b4150;
case 4931934u:goto L4b415e;
case 4931939u:goto L4b4163;
case 4931944u:goto L4b4168;
case 4931961u:goto L4b4179;
case 4931975u:goto L4b4187;
case 4931992u:goto L4b4198;
case 4932001u:goto L4b41a1;
case 4932016u:goto L4b41b0;
case 4932031u:goto L4b41bf;
case 4932049u:goto L4b41d1;
case 4932064u:goto L4b41e0;
case 4932074u:goto L4b41ea;
case 4932077u:goto L4b41ed;
case 4932094u:goto L4b41fe;
case 4932128u:goto L4b4220;
case 4932139u:goto L4b422b;
case 4932150u:goto L4b4236;
case 4932155u:goto L4b423b;
case 4932163u:goto L4b4243;
case 4932176u:goto L4b4250;
case 4932187u:goto L4b425b;
case 4932219u:goto L4b427b;
case 4932226u:goto L4b4282;
case 4932231u:goto L4b4287;
case 4932240u:goto L4b4290;
case 4932245u:goto L4b4295;
case 4932252u:goto L4b429c;
case 4932280u:goto L4b42b8;
case 4932285u:goto L4b42bd;
case 4932301u:goto L4b42cd;
case 4932306u:goto L4b42d2;
case 4932309u:goto L4b42d5;
case 4932322u:goto L4b42e2;
case 4932326u:goto L4b42e6;
case 4932339u:goto L4b42f3;
case 4932348u:goto L4b42fc;
case 4932353u:goto L4b4301;
case 4932365u:goto L4b430d;
case 4932370u:goto L4b4312;
case 4932383u:goto L4b431f;
case 4932392u:goto L4b4328;
case 4932405u:goto L4b4335;
case 4932410u:goto L4b433a;
case 4932417u:goto L4b4341;
case 4932424u:goto L4b4348;
case 4932428u:goto L4b434c;
case 4932431u:goto L4b434f;
case 4932440u:goto L4b4358;
case 4932444u:goto L4b435c;
case 4932451u:goto L4b4363;
case 4932458u:goto L4b436a;
case 4932469u:goto L4b4375;
case 4932474u:goto L4b437a;
case 4932478u:goto L4b437e;
case 4932487u:goto L4b4387;
case 4932493u:goto L4b438d;
case 4932502u:goto L4b4396;
case 4932506u:goto L4b439a;
case 4932510u:goto L4b439e;
case 4932521u:goto L4b43a9;
case 4932526u:goto L4b43ae;
case 4932528u:goto L4b43b0;
case 4932548u:goto L4b43c4;
case 4932556u:goto L4b43cc;
case 4932564u:goto L4b43d4;
case 4932570u:goto L4b43da;
case 4932573u:goto L4b43dd;
case 4932604u:goto L4b43fc;
case 4932628u:goto L4b4414;
case 4932630u:goto L4b4416;
case 4932662u:goto L4b4436;
default:goto out_flags;}
L4b3e30:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4931120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4931126u);r4=p;}
{u32 x=7127993u,p=r4-4;ST(u32,4,p,x,4931128u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4931133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931139u);r4=p;}
{u32 x=r4,y=(432u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4931146u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(424u+r4),r0,4931153u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4931160u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4931161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4931162u);r4=p;}
r0=LD(u32,4,(7721152u),4931163u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931170u);r4=p;}
r0=(448u+r4);
ST(u32,4,(0u+X->fs),r0,4931178u);
r0=(140u+r4);
r7=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931193u);r4=p;}
ST(u32,4,(44u+r4),r7,4931194u);
r6=r2;
{u32 t=4932672u,p=r4-4;ST(u32,4,p,4931205u,4931200u);r4=p;pc=t;goto out;}
L4b3e85:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(308u+r4);
ST(u32,4,(456u+r4),r3,4931214u);
{u32 t=5389568u,p=r4-4;ST(u32,4,p,4931226u,4931221u);r4=p;pc=t;goto out;}
L4b3e9a:steps+=7;
ST(u32,4,(28u+r4),r3,4931226u);
ST(u32,4,(32u+r4),r3,4931230u);
ST(u32,4,(36u+r4),r3,4931234u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4931238u);r4=p;}
r1=r0;
ST(u8,1,(460u+r4),2u,4931241u);
{u32 t=5390560u,p=r4-4;ST(u32,4,p,4931254u,4931249u);r4=p;pc=t;goto out;}
L4b3eb6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b3f09;
L4b3eba:steps+=3;
r0=LD(u32,4,(28u+r4),4931258u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b3ecb;
L4b3ec2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931266u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4931272u,4931267u);r4=p;pc=t;goto out;}
L4b3ec8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b3ecb:steps+=6;
r1=(308u+r4);
ST(u32,4,(28u+r4),r3,4931282u);
ST(u32,4,(32u+r4),r3,4931286u);
ST(u32,4,(36u+r4),r3,4931290u);
ST(u8,1,(456u+r4),((r3>>0)&255u),4931294u);
{u32 t=5389664u,p=r4-4;ST(u32,4,p,4931306u,4931301u);r4=p;pc=t;goto out;}
L4b3eea:steps+=4;
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931313u);r4=p;}
ST(u32,4,(460u+r4),4294967295u,4931314u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,4931330u,4931325u);r4=p;pc=t;goto out;}
L4b3f02:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L4b4416;
L4b3f09:steps+=2;
{u32 x=LD(u8,1,(7787680u),4931337u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b3f19;
L4b3f11:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4931345u);r4=p;}
r1=r6;
{u32 t=4930864u,p=r4-4;ST(u32,4,p,4931353u,4931348u);r4=p;pc=t;goto out;}
L4b3f19:steps+=4;
r2=(140u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4931360u);r4=p;}
r1=(312u+r4);
{u32 t=5390784u,p=r4-4;ST(u32,4,p,4931373u,4931368u);r4=p;pc=t;goto out;}
L4b3f2d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b43cc;
L4b3f35:steps+=1;
goto L4b3f44;
L4b3f40:steps+=1;
r7=LD(u32,4,(40u+r4),4931392u);
L4b3f44:steps+=2;
r0=(308u+r4);
{u32 t=5396928u,p=r4-4;ST(u32,4,p,4931408u,4931403u);r4=p;pc=t;goto out;}
L4b3f50:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4931258u;goto out_flags;}goto L4b3eba;}
L4b3f58:steps+=3;
r0=LD(u32,4,(140u+r4),4931416u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b4335;
L4b3f68:steps+=2;
{u32 x=LD(u32,4,(164u+r4),4931432u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b3fd5;
L4b3f71:steps+=4;
r1=LD(u32,4,(24u+r7),4931441u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(24u+r7),4931447u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b3f82;
L4b3f7d:steps+=2;
r0=LD(u32,4,(4u+r7),4931453u);
goto L4b3f85;
L4b3f82:steps+=1;
r0=(4u+r7);
L4b3f85:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931461u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931462u);r4=p;}
r0=LD(u32,4,(200u+r4),4931463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931470u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4931471u);r4=p;}
r1=(188u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4931484u,4931479u);r4=p;pc=t;goto out;}
L4b3f9c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b3fd5;
L4b3fa0:steps+=4;
r3=(20u+r4);
r6=(24u+r4);
ST(u32,4,(20u+r4),r7,4931496u);
{u32 t=4934032u,p=r4-4;ST(u32,4,p,4931505u,4931500u);r4=p;pc=t;goto out;}
L4b3fb1:steps+=3;
r0=LD(u32,4,(40u+r4),4931505u);
{u32 x=LD(u32,4,(72u+r0),4931509u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b3fc5;
L4b3fbb:steps+=2;
{u32 x=LD(u32,4,(76u+r0),4931515u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b43ae;
L4b3fc5:steps+=5;
r2=LD(u32,4,(76u+r0),4931525u);
r0=LD(u32,4,(72u+r0),4931528u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4931531u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4931536u,4931534u);r4=p;pc=t;goto out;}
L4b3fd0:steps+=1;
goto L4b43ae;
L4b3fd5:steps+=4;
r7=LD(u32,4,(40u+r4),4931541u);
r3=(172u+r4);
r6=r7;
{u32 t=4929072u,p=r4-4;ST(u32,4,p,4931559u,4931554u);r4=p;pc=t;goto out;}
L4b3fe7:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(32u+r4),4931561u);
if(zf)goto L4b405f;
L4b3fef:steps+=3;
r0=LD(u32,4,(28u+r4),4931567u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b3ffb;
L4b3ff7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b4002;
L4b3ffb:steps+=3;
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4b4002:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r1);
if(zf)goto L4b4012;
L4b4009:steps+=4;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b401b;
L4b4012:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4931607u,4931602u);r4=p;pc=t;goto out;}
L4b4017:steps+=1;
r0=LD(u32,4,(28u+r4),4931607u);
L4b401b:steps+=6;
r1=LD(u32,4,(0u+r0+(r6<<2)),4931611u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4931614u);r4=p;}
r2=(176u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4931622u);r4=p;}
r1=r7;
{u32 t=4929264u,p=r4-4;ST(u32,4,p,4931630u,4931625u);r4=p;pc=t;goto out;}
L4b402e:steps+=5;
r7=r0;
r3=(20u+r4);
r6=(24u+r4);
ST(u32,4,(20u+r4),r7,4931640u);
{u32 t=4934032u,p=r4-4;ST(u32,4,p,4931649u,4931644u);r4=p;pc=t;goto out;}
L4b4041:steps+=2;
{u32 x=LD(u32,4,(68u+r7),4931649u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b4051;
L4b4047:steps+=2;
{u32 x=LD(u32,4,(72u+r7),4931655u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b43ae;
L4b4051:steps+=4;
r0=LD(u32,4,(72u+r7),4931665u);
r1=LD(u32,4,(68u+r7),4931668u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4931671u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4931674u,4931672u);r4=p;pc=t;goto out;}
L4b405a:steps+=1;
goto L4b43ae;
L4b405f:steps+=3;
r1=LD(u32,4,(28u+r4),4931679u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b406b;
L4b4067:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b4072;
L4b406b:steps+=3;
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4b4072:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L4b4082;
L4b4079:steps+=4;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b408b;
L4b4082:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4931719u,4931714u);r4=p;pc=t;goto out;}
L4b4087:steps+=1;
r1=LD(u32,4,(28u+r4),4931719u);
L4b408b:steps+=3;
r6=LD(u32,4,(0u+r1+(r6<<2)),4931723u);
r3=(172u+r4);
{u32 t=4929632u,p=r4-4;ST(u32,4,p,4931738u,4931733u);r4=p;pc=t;goto out;}
L4b409a:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b43ae;
L4b40a4:steps+=2;
{u32 x=LD(u32,4,(44u+r3),4931748u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b40b4;
L4b40aa:steps+=2;
{u32 x=LD(u32,4,(48u+r3),4931754u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b41fe;
L4b40b4:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4931766u);
ST(u32,4,(60u+r4),r0,4931770u);
ST(u32,4,(64u+r4),r0,4931774u);
ST(u8,1,(456u+r4),3u,4931778u);
r1=LD(u32,4,(260u+r4),4931786u);
r6=LD(u32,4,(0u+r1),4931793u);
r7=(256u+r4);
ST(u32,4,(72u+r4),r6,4931802u);
ST(u32,4,(68u+r4),r7,4931806u);
L4b40e2:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(260u+r4),4931812u);
ST(u32,4,(80u+r4),r2,4931819u);
if(zf)goto L4b40fc;
L4b40f1:steps+=3;
r1=(256u+r4);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4103;
L4b40fc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4931841u,4931836u);r4=p;pc=t;goto out;}
L4b4101:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b4103:steps+=2;
{u32 x=r6,y=(LD(u32,4,(80u+r4),4931843u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b41b0;
L4b410d:steps+=10;
r1=15u;
ST(u32,4,(108u+r4),r1,4931858u);
ST(u32,4,(104u+r4),r0,4931862u);
ST(u8,1,(88u+r4),0u,4931866u);
ST(u32,4,(136u+r4),r1,4931871u);
ST(u32,4,(132u+r4),r0,4931878u);
ST(u8,1,(116u+r4),0u,4931885u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(456u+r4),4u,4931892u);
if(!zf)goto L4b4143;
L4b413e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4931907u,4931902u);r4=p;pc=t;goto out;}
L4b4143:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4931907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b414d;
L4b4148:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4931917u,4931912u);r4=p;pc=t;goto out;}
L4b414d:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4931917u);r4=p;}
r0=(12u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4931922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4931924u);r4=p;}
r1=(96u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4931934u,4931929u);r4=p;pc=t;goto out;}
L4b4150:steps+=6;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(106u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(4294967181u+r0),4931923u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967181u+r0),z,4931923u);}
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(96u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4931934u,4931929u);r4=p;pc=t;goto out;}
L4b415e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4931934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b4168;
L4b4163:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4931944u,4931939u);r4=p;pc=t;goto out;}
L4b4168:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4931944u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4931946u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4931951u);r4=p;}
r1=(124u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4931961u,4931956u);r4=p;pc=t;goto out;}
L4b4179:steps+=4;
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4931965u);r4=p;}
r6=(56u+r4);
{u32 t=4491024u,p=r4-4;ST(u32,4,p,4931975u,4931970u);r4=p;pc=t;goto out;}
L4b4187:steps+=3;
r6=(84u+r4);
ST(u8,1,(456u+r4),3u,4931979u);
{u32 t=4512944u,p=r4-4;ST(u32,4,p,4931992u,4931987u);r4=p;pc=t;goto out;}
L4b4198:steps+=2;
r6=(68u+r4);
{u32 t=4732592u,p=r4-4;ST(u32,4,p,4932001u,4931996u);r4=p;pc=t;goto out;}
L4b41a1:steps+=4;
r6=LD(u32,4,(72u+r4),4932001u);
r7=LD(u32,4,(68u+r4),4932005u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=4931810u;goto out_flags;}goto L4b40e2;}
L4b41b0:steps+=6;
r0=LD(u32,4,(48u+r3),4932016u);
r3=LD(u32,4,(44u+r3),4932019u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4932026u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4932031u,4932029u);r4=p;pc=t;goto out;}
L4b41bf:steps+=5;
ST(u8,1,(456u+r4),2u,4932031u);
r0=LD(u32,4,(56u+r4),4932039u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b41ed;
L4b41d1:steps+=5;
r2=LD(u32,4,(20u+r4),4932049u);
r1=LD(u32,4,(60u+r4),4932053u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4932057u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4932058u);r4=p;}
{u32 t=4512848u,p=r4-4;ST(u32,4,p,4932064u,4932059u);r4=p;pc=t;goto out;}
L4b41e0:steps+=3;
r2=LD(u32,4,(64u+r4),4932064u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4932068u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4932074u,4932069u);r4=p;pc=t;goto out;}
L4b41ea:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b41ed:steps+=4;
ST(u32,4,(56u+r4),r6,4932077u);
ST(u32,4,(60u+r4),r6,4932081u);
ST(u32,4,(64u+r4),r6,4932085u);
goto L4b43ae;
L4b41fe:steps+=6;
r0=LD(u32,4,(260u+r4),4932094u);
r7=LD(u32,4,(0u+r0),4932101u);
r0=(256u+r4);
ST(u32,4,(48u+r4),r7,4932110u);
ST(u32,4,(44u+r4),r0,4932114u);
goto L4b4220;
L4b4220:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(260u+r4),4932130u);
if(zf)goto L4b4236;
L4b422b:steps+=3;
r1=(256u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b423b;
L4b4236:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4932155u,4932150u);r4=p;pc=t;goto out;}
L4b423b:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b43ae;
L4b4243:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4932165u);
r4=(0u+r4);
L4b4250:steps+=3;
r0=LD(u32,4,(32u+r3),4932176u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b431f;
L4b425b:steps+=11;
r1=LD(u32,4,(36u+r3),4932187u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4932197u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4932197u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b431f;
L4b427b:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4932219u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b4287;
L4b4282:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4932231u,4932226u);r4=p;pc=t;goto out;}
L4b4287:steps+=3;
r2=LD(u32,4,(44u+r4),4932231u);
{u32 x=r7,y=(LD(u32,4,(4u+r2),4932235u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b4295;
L4b4290:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4932245u,4932240u);r4=p;pc=t;goto out;}
L4b4295:steps+=3;
r0=LD(u32,4,(32u+r3),4932245u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b42b8;
L4b429c:steps+=11;
r1=LD(u32,4,(36u+r3),4932252u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4932262u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4932262u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b42bd;
L4b42b8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4932285u,4932280u);r4=p;pc=t;goto out;}
L4b42bd:steps+=5;
r1=LD(u32,4,(32u+r3),4932285u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),4932288u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r7),4932292u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(32u+r7),4932296u);
if(cf)goto L4b42d2;
L4b42cd:steps+=2;
r0=LD(u32,4,(16u+r7),4932301u);
goto L4b42d5;
L4b42d2:steps+=1;
r0=(16u+r7);
L4b42d5:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4932309u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932310u);r4=p;}
r0=LD(u32,4,(20u+r1),4932311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932314u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4932315u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4932322u,4932317u);r4=p;pc=t;goto out;}
L4b42e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b42f3;
L4b42e6:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),4932329u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4932329u);}
{if(steps>=X->end){pc=4932176u;goto out_flags;}goto L4b4250;}
L4b42f3:steps+=3;
r1=LD(u32,4,(44u+r4),4932339u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4932343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b4301;
L4b42fc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4932353u,4932348u);r4=p;pc=t;goto out;}
L4b4301:steps+=4;
r2=LD(u32,4,(44u+r4),4932353u);
{u32 x=r7,y=(LD(u32,4,(4u+r2),4932357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(12u+r7);
if(!zf)goto L4b4312;
L4b430d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4932370u,4932365u);r4=p;pc=t;goto out;}
L4b4312:steps+=5;
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932373u);r4=p;}
r1=r6;
r2=r3;
{u32 t=4927888u,p=r4-4;ST(u32,4,p,4932383u,4932378u);r4=p;pc=t;goto out;}
L4b431f:steps+=2;
r6=(44u+r4);
{u32 t=4732592u,p=r4-4;ST(u32,4,p,4932392u,4932387u);r4=p;pc=t;goto out;}
L4b4328:steps+=3;
r7=LD(u32,4,(48u+r4),4932392u);
r0=LD(u32,4,(44u+r4),4932396u);
{if(steps>=X->end){pc=4932128u;goto out_flags;}goto L4b4220;}
L4b4335:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b43b0;
L4b433a:steps+=1;
r3=(172u+r4);
L4b4341:steps+=2;
r6=r7;
{u32 t=4929072u,p=r4-4;ST(u32,4,p,4932424u,4932419u);r4=p;pc=t;goto out;}
L4b4348:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b43ae;
L4b434c:steps+=4;
r1=LD(u32,4,(28u+r4),4932428u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(32u+r4),4932434u);
if(!zf)goto L4b435c;
goto L4b4358;
L4b434f:steps+=4;
{u32 x=((r0>>0)&255u),y=(133u)&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r4=r5;r5=LD(u32,4,r4,4932433u);r4+=4;
r2=LD(u32,4,(32u+r4),4932434u);
if(!zf)goto L4b435c;
L4b4358:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b4363;
L4b435c:steps+=3;
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4b4363:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L4b4375;
L4b436a:steps+=5;
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b437e;
L4b4375:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4932474u,4932469u);r4=p;pc=t;goto out;}
L4b437a:steps+=1;
r1=LD(u32,4,(28u+r4),4932474u);
L4b437e:steps+=3;
r0=LD(u32,4,(0u+r1+(r6<<2)),4932478u);
{u32 x=LD(u32,4,(60u+r0),4932481u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b438d;
L4b4387:steps+=2;
{u32 x=LD(u32,4,(64u+r0),4932487u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b439a;
L4b438d:steps+=4;
r2=LD(u32,4,(64u+r0),4932493u);
r1=LD(u32,4,(60u+r0),4932496u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932499u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4932502u,4932500u);r4=p;pc=t;goto out;}
L4b4396:steps+=1;
r1=LD(u32,4,(28u+r4),4932502u);
L4b439a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b43ae;
L4b439e:steps+=4;
r2=LD(u32,4,(32u+r4),4932510u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4b43ae;
L4b43a9:steps+=1;
{u32 x=LD(u32,4,(32u+r4),4932521u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,4932521u);}
L4b43ae:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4b43b0:steps+=4;
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932535u);r4=p;}
r1=(312u+r4);
{u32 t=5390784u,p=r4-4;ST(u32,4,p,4932548u,4932543u);r4=p;pc=t;goto out;}
L4b43c4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4931392u;goto out_flags;}goto L4b3f40;}
L4b43cc:steps+=3;
r0=LD(u32,4,(28u+r4),4932556u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b43dd;
L4b43d4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932564u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4932570u,4932565u);r4=p;pc=t;goto out;}
L4b43da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b43dd:steps+=6;
r1=(308u+r4);
ST(u32,4,(28u+r4),r3,4932580u);
ST(u32,4,(32u+r4),r3,4932584u);
ST(u32,4,(36u+r4),r3,4932588u);
ST(u8,1,(456u+r4),((r3>>0)&255u),4932592u);
{u32 t=5389664u,p=r4-4;ST(u32,4,p,4932604u,4932599u);r4=p;pc=t;goto out;}
L4b43fc:steps+=4;
r2=(140u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4932611u);r4=p;}
ST(u32,4,(460u+r4),4294967295u,4932612u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,4932628u,4932623u);r4=p;pc=t;goto out;}
L4b4414:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L4b4416:steps+=9;
r1=LD(u32,4,(448u+r4),4932630u);
ST(u32,4,(0u+X->fs),r1,4932637u);
{u32 x=LD(u32,4,r4,4932644u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4932645u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4932646u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4932647u);r4+=4;r3=x;}
r1=LD(u32,4,(424u+r4),4932648u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4932662u,4932657u);r4=p;pc=t;goto out;}
L4b4436:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4932664u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4932665u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4932672u:goto L4b4440;
case 4932767u:goto L4b449f;
case 4932804u:goto L4b44c4;
case 4932856u:goto L4b44f8;
case 4932878u:goto L4b450e;
default:goto out_flags;}
L4b4440:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4932672u);r4=p;}
{u32 x=7116641u,p=r4-4;ST(u32,4,p,x,4932674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4932679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932685u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4932686u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4932687u);r4=p;}
r0=LD(u32,4,(7721152u),4932688u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932695u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4932700u);
r6=LD(u32,4,(28u+r4),4932706u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=15u;
ST(u32,4,(28u+r6),r0,4932717u);
ST(u32,4,(24u+r6),r3,4932720u);
ST(u8,1,(8u+r6),((r3>>0)&255u),4932723u);
ST(u32,4,(20u+r4),r3,4932726u);
ST(u32,4,(56u+r6),r0,4932730u);
ST(u32,4,(52u+r6),r3,4932733u);
ST(u8,1,(36u+r6),((r3>>0)&255u),4932736u);
ST(u32,4,(84u+r6),r0,4932739u);
ST(u32,4,(80u+r6),r3,4932742u);
ST(u8,1,(64u+r6),((r3>>0)&255u),4932745u);
ST(u32,4,(112u+r6),r0,4932748u);
ST(u32,4,(108u+r6),r3,4932751u);
ST(u8,1,(92u+r6),((r3>>0)&255u),4932754u);
ST(u8,1,(20u+r4),3u,4932757u);
{u32 t=4732192u,p=r4-4;ST(u32,4,p,4932767u,4932762u);r4=p;pc=t;goto out;}
L4b449f:steps+=11;
ST(u32,4,(120u+r6),r0,4932767u);
ST(u8,1,(69u+r0),1u,4932770u);
r0=LD(u32,4,(120u+r6),4932774u);
ST(u32,4,(4u+r0),r0,4932777u);
r0=LD(u32,4,(120u+r6),4932780u);
ST(u32,4,(0u+r0),r0,4932783u);
r0=LD(u32,4,(120u+r6),4932785u);
ST(u32,4,(8u+r0),r0,4932788u);
ST(u32,4,(124u+r6),r3,4932791u);
ST(u8,1,(20u+r4),4u,4932794u);
{u32 t=4732192u,p=r4-4;ST(u32,4,p,4932804u,4932799u);r4=p;pc=t;goto out;}
L4b44c4:steps+=11;
ST(u32,4,(132u+r6),r0,4932804u);
ST(u8,1,(69u+r0),1u,4932810u);
r0=LD(u32,4,(132u+r6),4932814u);
ST(u32,4,(4u+r0),r0,4932820u);
r0=LD(u32,4,(132u+r6),4932823u);
ST(u32,4,(0u+r0),r0,4932829u);
r0=LD(u32,4,(132u+r6),4932831u);
ST(u32,4,(8u+r0),r0,4932837u);
ST(u32,4,(136u+r6),r3,4932840u);
ST(u8,1,(20u+r4),5u,4932846u);
{u32 t=4934128u,p=r4-4;ST(u32,4,p,4932856u,4932851u);r4=p;pc=t;goto out;}
L4b44f8:steps+=4;
ST(u32,4,(144u+r6),r0,4932856u);
ST(u32,4,(148u+r6),r3,4932862u);
ST(u8,1,(20u+r4),6u,4932868u);
{u32 t=4934128u,p=r4-4;ST(u32,4,p,4932878u,4932873u);r4=p;pc=t;goto out;}
L4b450e:steps+=10;
ST(u32,4,(156u+r6),r0,4932878u);
ST(u32,4,(160u+r6),r3,4932884u);
r0=r6;
r1=LD(u32,4,(12u+r4),4932892u);
ST(u32,4,(0u+X->fs),r1,4932896u);
{u32 x=LD(u32,4,r4,4932903u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4932904u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4932905u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4932909u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4932912u:goto L4b4530;
case 4932971u:goto L4b456b;
case 4932980u:goto L4b4574;
case 4932999u:goto L4b4587;
case 4933008u:goto L4b4590;
case 4933025u:goto L4b45a1;
case 4933038u:goto L4b45ae;
case 4933048u:goto L4b45b8;
case 4933057u:goto L4b45c1;
case 4933060u:goto L4b45c4;
case 4933079u:goto L4b45d7;
case 4933088u:goto L4b45e0;
case 4933091u:goto L4b45e3;
case 4933105u:goto L4b45f1;
case 4933114u:goto L4b45fa;
case 4933117u:goto L4b45fd;
case 4933131u:goto L4b460b;
case 4933140u:goto L4b4614;
case 4933143u:goto L4b4617;
default:goto out_flags;}
L4b4530:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4932912u);r4=p;}
{u32 x=7116519u,p=r4-4;ST(u32,4,p,x,4932914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4932919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932925u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4932926u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4932927u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4932928u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4932929u);r4=p;}
r0=LD(u32,4,(7721152u),4932930u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932937u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4932942u);
r7=LD(u32,4,(36u+r4),4932948u);
r6=(152u+r7);
ST(u32,4,(28u+r4),4u,4932958u);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,4932971u,4932966u);r4=p;pc=t;goto out;}
L4b456b:steps+=3;
r0=LD(u32,4,(4u+r6),4932971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4932974u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4932980u,4932975u);r4=p;pc=t;goto out;}
L4b4574:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r6),r3,4932982u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(140u+r7);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,4932999u,4932994u);r4=p;pc=t;goto out;}
L4b4587:steps+=3;
r0=LD(u32,4,(4u+r6),4932999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933002u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4933008u,4933003u);r4=p;pc=t;goto out;}
L4b4590:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(128u+r7);
ST(u32,4,(4u+r6),r3,4933017u);
{u32 t=4730144u,p=r4-4;ST(u32,4,p,4933025u,4933020u);r4=p;pc=t;goto out;}
L4b45a1:steps+=3;
r0=(116u+r7);
ST(u8,1,(28u+r4),3u,4933028u);
{u32 t=4730144u,p=r4-4;ST(u32,4,p,4933038u,4933033u);r4=p;pc=t;goto out;}
L4b45ae:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(112u+r7),4933043u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b45c4;
L4b45b8:steps+=3;
r0=LD(u32,4,(92u+r7),4933048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933051u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4933057u,4933052u);r4=p;pc=t;goto out;}
L4b45c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b45c4:steps+=6;
r5=15u;
ST(u32,4,(112u+r7),r5,4933065u);
ST(u32,4,(108u+r7),r3,4933068u);
ST(u8,1,(92u+r7),((r3>>0)&255u),4933071u);
{u32 x=LD(u32,4,(84u+r7),4933074u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b45e3;
L4b45d7:steps+=3;
r1=LD(u32,4,(64u+r7),4933079u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933082u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4933088u,4933083u);r4=p;pc=t;goto out;}
L4b45e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b45e3:steps+=5;
ST(u32,4,(84u+r7),r5,4933091u);
ST(u32,4,(80u+r7),r3,4933094u);
ST(u8,1,(64u+r7),((r3>>0)&255u),4933097u);
{u32 x=LD(u32,4,(56u+r7),4933100u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b45fd;
L4b45f1:steps+=3;
r2=LD(u32,4,(36u+r7),4933105u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4933108u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4933114u,4933109u);r4=p;pc=t;goto out;}
L4b45fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b45fd:steps+=5;
ST(u32,4,(56u+r7),r5,4933117u);
ST(u32,4,(52u+r7),r3,4933120u);
ST(u8,1,(36u+r7),((r3>>0)&255u),4933123u);
{u32 x=LD(u32,4,(28u+r7),4933126u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b4617;
L4b460b:steps+=3;
r0=LD(u32,4,(8u+r7),4933131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933134u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4933140u,4933135u);r4=p;pc=t;goto out;}
L4b4614:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4617:steps+=12;
ST(u32,4,(28u+r7),r5,4933143u);
ST(u32,4,(24u+r7),r3,4933146u);
ST(u8,1,(8u+r7),((r3>>0)&255u),4933149u);
r1=LD(u32,4,(20u+r4),4933152u);
ST(u32,4,(0u+X->fs),r1,4933156u);
{u32 x=LD(u32,4,r4,4933163u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4933164u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4933165u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4933166u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4933167u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4933171u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4933184u:goto L4b4640;
case 4933202u:goto L4b4652;
case 4933212u:goto L4b465c;
case 4933217u:goto L4b4661;
case 4933226u:goto L4b466a;
case 4933235u:goto L4b4673;
case 4933240u:goto L4b4678;
case 4933243u:goto L4b467b;
case 4933258u:goto L4b468a;
case 4933262u:goto L4b468e;
case 4933268u:goto L4b4694;
case 4933283u:goto L4b46a3;
default:goto out_flags;}
L4b4640:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4933187u);r4=p;}
r5=LD(u32,4,(24u+r4),4933188u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4933192u);r4=p;}
r1=r3;
r0=r7;
{u32 t=6388048u,p=r4-4;ST(u32,4,p,4933202u,4933197u);r4=p;pc=t;goto out;}
L4b4652:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(12u+r4),r6,4933206u);
if(!zf)goto L4b4661;
L4b465c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4933217u,4933212u);r4=p;pc=t;goto out;}
L4b4661:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4933217u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r7,4933220u);
if(zf)goto L4b4694;
L4b466a:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4933226u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),4933230u);
if(cf)goto L4b4678;
L4b4673:steps+=2;
r6=LD(u32,4,(16u+r6),4933235u);
goto L4b467b;
L4b4678:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b467b:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933243u);r4=p;}
r0=LD(u32,4,(20u+r3),4933244u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4933247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933248u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4933249u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4933258u,4933253u);r4=p;pc=t;goto out;}
L4b468a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4b4694;
L4b468e:steps+=2;
r0=(8u+r4);
goto L4b46a3;
L4b4694:steps+=4;
r1=LD(u32,4,(4u+r7),4933268u);
ST(u32,4,(20u+r4),r1,4933271u);
ST(u32,4,(16u+r4),r7,4933275u);
r0=(16u+r4);
L4b46a3:steps+=9;
r2=LD(u32,4,(0u+r0),4933283u);
r0=LD(u32,4,(4u+r0),4933285u);
ST(u32,4,(4u+r5),r0,4933288u);
{u32 x=LD(u32,4,r4,4933291u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,4933292u);
r0=r5;
{u32 x=LD(u32,4,r4,4933297u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4933301u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b46c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4933312u:goto L4b46c0;
case 4933330u:goto L4b46d2;
case 4933340u:goto L4b46dc;
case 4933345u:goto L4b46e1;
case 4933354u:goto L4b46ea;
case 4933363u:goto L4b46f3;
case 4933368u:goto L4b46f8;
case 4933371u:goto L4b46fb;
case 4933386u:goto L4b470a;
case 4933390u:goto L4b470e;
case 4933396u:goto L4b4714;
case 4933411u:goto L4b4723;
case 4933440u:goto L4b4740;
case 4933446u:goto L4b4746;
default:goto out_flags;}
L4b46c0:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4933315u);r4=p;}
r5=LD(u32,4,(24u+r4),4933316u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4933320u);r4=p;}
r1=r3;
r0=r7;
{u32 t=4936752u,p=r4-4;ST(u32,4,p,4933330u,4933325u);r4=p;pc=t;goto out;}
L4b46d2:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(12u+r4),r6,4933334u);
if(!zf)goto L4b46e1;
L4b46dc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4933345u,4933340u);r4=p;pc=t;goto out;}
L4b46e1:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4933345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r7,4933348u);
if(zf)goto L4b4714;
L4b46ea:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4933354u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),4933358u);
if(cf)goto L4b46f8;
L4b46f3:steps+=2;
r6=LD(u32,4,(16u+r6),4933363u);
goto L4b46fb;
L4b46f8:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b46fb:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933371u);r4=p;}
r0=LD(u32,4,(20u+r3),4933372u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4933375u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933376u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4933377u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4933386u,4933381u);r4=p;pc=t;goto out;}
L4b470a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4b4714;
L4b470e:steps+=2;
r0=(8u+r4);
goto L4b4723;
L4b4714:steps+=4;
r1=LD(u32,4,(4u+r7),4933396u);
ST(u32,4,(20u+r4),r1,4933399u);
ST(u32,4,(16u+r4),r7,4933403u);
r0=(16u+r4);
L4b4723:steps+=9;
r2=LD(u32,4,(0u+r0),4933411u);
r0=LD(u32,4,(4u+r0),4933413u);
ST(u32,4,(4u+r5),r0,4933416u);
{u32 x=LD(u32,4,r4,4933419u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,4933420u);
r0=r5;
{u32 x=LD(u32,4,r4,4933425u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4933429u);r4+=8;goto out;}
L4b4740:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933440u);r4=p;}
{u32 t=4934736u,p=r4-4;ST(u32,4,p,4933446u,4933441u);r4=p;pc=t;goto out;}
L4b4746:steps+=2;
{u32 x=LD(u32,4,r4,4933446u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4933447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4933456u:goto L4b4750;
case 4933463u:goto L4b4757;
case 4933464u:goto L4b4758;
default:goto out_flags;}
L4b4750:steps+=3;
r0=LD(u32,4,(4u+r1),4933456u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b4758;
L4b4757:steps+=1;
{pc=LD(u32,4,r4,4933463u);r4+=4;goto out;}
L4b4758:steps+=10;
r1=LD(u32,4,(8u+r1),4933464u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4933474u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4933474u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4933488u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4933504u:goto L4b4780;
case 4933521u:goto L4b4791;
case 4933525u:goto L4b4795;
case 4933549u:goto L4b47ad;
case 4933553u:goto L4b47b1;
case 4933581u:goto L4b47cd;
case 4933611u:goto L4b47eb;
case 4933629u:goto L4b47fd;
case 4933636u:goto L4b4804;
case 4933641u:goto L4b4809;
case 4933656u:goto L4b4818;
default:goto out_flags;}
L4b4780:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4933507u);r4=p;}
r3=LD(u32,4,(4u+r6),4933508u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4933513u);r4=p;}
r5=LD(u32,4,(24u+r4),4933514u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4933518u);r4=p;}
if(!zf)goto L4b4795;
L4b4791:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4b47ad;
L4b4795:steps+=9;
r1=LD(u32,4,(8u+r6),4933525u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4933535u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4933535u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4b47ad:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b47fd;
L4b47b1:steps+=11;
r1=LD(u32,4,(12u+r6),4933553u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4933563u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4933563u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b47fd;
L4b47cd:steps+=10;
r7=LD(u32,4,(8u+r6),4933581u);
ST(u8,1,(28u+r4),0u,4933584u);
r0=LD(u32,4,(28u+r4),4933589u);
r1=LD(u32,4,(28u+r4),4933593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933597u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933598u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4933599u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4933600u);r4=p;}
r1=1u;
{u32 t=4949344u,p=r4-4;ST(u32,4,p,4933611u,4933606u);r4=p;pc=t;goto out;}
L4b47eb:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4933617u);
{u32 x=LD(u32,4,r4,4933620u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4933621u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4933622u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4933626u);r4+=8;goto out;}
L4b47fd:steps+=3;
r7=LD(u32,4,(8u+r6),4933629u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b4809;
L4b4804:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4933641u,4933636u);r4=p;pc=t;goto out;}
L4b4809:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4933641u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4933642u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4933643u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4933648u);r4=p;}
r0=r6;
{u32 t=4934480u,p=r4-4;ST(u32,4,p,4933656u,4933651u);r4=p;pc=t;goto out;}
L4b4818:steps+=5;
{u32 x=LD(u32,4,r4,4933656u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4933657u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4933658u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4933662u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4933680u:goto L4b4830;
case 4933687u:goto L4b4837;
case 4933688u:goto L4b4838;
default:goto out_flags;}
L4b4830:steps+=3;
r0=LD(u32,4,(4u+r1),4933680u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b4838;
L4b4837:steps+=1;
{pc=LD(u32,4,r4,4933687u);r4+=4;goto out;}
L4b4838:steps+=9;
r1=LD(u32,4,(8u+r1),4933688u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4933698u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4933698u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4933710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4933712u:goto L4b4850;
case 4933729u:goto L4b4861;
case 4933733u:goto L4b4865;
case 4933755u:goto L4b487b;
case 4933759u:goto L4b487f;
case 4933785u:goto L4b4899;
case 4933817u:goto L4b48b9;
case 4933835u:goto L4b48cb;
case 4933842u:goto L4b48d2;
case 4933847u:goto L4b48d7;
case 4933862u:goto L4b48e6;
default:goto out_flags;}
L4b4850:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4933715u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4933716u);r4=p;}
r5=LD(u32,4,(24u+r4),4933717u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4933721u);r4=p;}
r7=LD(u32,4,(4u+r6),4933722u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b4865;
L4b4861:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b487b;
L4b4865:steps+=8;
r1=LD(u32,4,(8u+r6),4933733u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4933743u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4933743u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4b487b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b48cb;
L4b487f:steps+=10;
r2=LD(u32,4,(12u+r6),4933759u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4933769u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4933769u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b48cb;
L4b4899:steps+=11;
r7=LD(u32,4,(8u+r6),4933785u);
ST(u8,1,(28u+r4),0u,4933788u);
r0=LD(u32,4,(28u+r4),4933793u);
r1=LD(u32,4,(28u+r4),4933797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933801u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933802u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4933803u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4933804u);r4=p;}
r1=r6;
r2=1u;
{u32 t=4949504u,p=r4-4;ST(u32,4,p,4933817u,4933812u);r4=p;pc=t;goto out;}
L4b48b9:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4933823u);
{u32 x=LD(u32,4,r4,4933826u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4933827u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4933828u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4933832u);r4+=8;goto out;}
L4b48cb:steps+=3;
r3=LD(u32,4,(8u+r6),4933835u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b48d7;
L4b48d2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4933847u,4933842u);r4=p;pc=t;goto out;}
L4b48d7:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4933847u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4933848u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4933849u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4933854u);r4=p;}
r0=r6;
{u32 t=4934864u,p=r4-4;ST(u32,4,p,4933862u,4933857u);r4=p;pc=t;goto out;}
L4b48e6:steps+=5;
{u32 x=LD(u32,4,r4,4933862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4933863u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4933864u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4933868u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b48f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4933872u:goto L4b48f0;
case 4933882u:goto L4b48fa;
case 4933885u:goto L4b48fd;
default:goto out_flags;}
L4b48f0:steps+=3;
r1=LD(u32,4,(7894388u),4933872u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b48fd;
L4b48fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4933884u);r4+=4;goto out;}
L4b48fd:steps+=4;
r0=LD(u32,4,(7894392u),4933885u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4933895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4933904u:goto L4b4910;
case 4933925u:goto L4b4925;
case 4933947u:goto L4b493b;
case 4933977u:goto L4b4959;
case 4933995u:goto L4b496b;
case 4934001u:goto L4b4971;
case 4934006u:goto L4b4976;
case 4934024u:goto L4b4988;
default:goto out_flags;}
L4b4910:steps+=7;
r2=LD(u32,4,(7894392u),4933904u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4933913u);r4=p;}
r6=LD(u32,4,(7894388u),4933914u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4933922u);r4=p;}
if(zf)goto L4b496b;
L4b4925:steps+=8;
r1=LD(u32,4,(7894396u),4933925u);
r0=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b496b;
L4b493b:steps+=10;
ST(u8,1,(8u+r4),0u,4933947u);
r0=LD(u32,4,(8u+r4),4933952u);
r1=LD(u32,4,(8u+r4),4933956u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4933960u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4933961u);r4=p;}
r6=r2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4933964u);r4=p;}
r1=r3;
r2=1u;
{u32 t=4949712u,p=r4-4;ST(u32,4,p,4933977u,4933972u);r4=p;pc=t;goto out;}
L4b4959:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(7894392u),r6,4933983u);
{u32 x=LD(u32,4,r4,4933989u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4933990u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4933994u);r4+=4;goto out;}
L4b496b:steps+=3;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if((cf|zf))goto L4b4976;
L4b4971:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4934006u,4934001u);r4=p;pc=t;goto out;}
L4b4976:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934006u);r4=p;}
r0=7894384u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934012u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4934013u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4934018u);r4=p;}
{u32 t=4935232u,p=r4-4;ST(u32,4,p,4934024u,4934019u);r4=p;pc=t;goto out;}
L4b4988:steps+=4;
{u32 x=LD(u32,4,r4,4934024u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4934025u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4934029u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4934032u:goto L4b4990;
case 4934043u:goto L4b499b;
case 4934047u:goto L4b499f;
case 4934055u:goto L4b49a7;
case 4934059u:goto L4b49ab;
case 4934071u:goto L4b49b7;
case 4934089u:goto L4b49c9;
case 4934096u:goto L4b49d0;
case 4934101u:goto L4b49d5;
case 4934116u:goto L4b49e4;
default:goto out_flags;}
L4b4990:steps+=5;
r1=LD(u32,4,(4u+r6),4934032u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934040u);r4=p;}
if(!zf)goto L4b499f;
L4b499b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4b49a7;
L4b499f:steps+=3;
r2=LD(u32,4,(8u+r6),4934047u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4b49a7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b49c9;
L4b49ab:steps+=5;
r0=LD(u32,4,(12u+r6),4934059u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b49c9;
L4b49b7:steps+=8;
r0=LD(u32,4,(8u+r6),4934071u);
r1=LD(u32,4,(0u+r3),4934074u);
ST(u32,4,(0u+r0),r1,4934076u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4934081u);
{u32 x=LD(u32,4,r4,4934084u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4934088u);r4+=4;goto out;}
L4b49c9:steps+=3;
r7=LD(u32,4,(8u+r6),4934089u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b49d5;
L4b49d0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4934101u,4934096u);r4=p;pc=t;goto out;}
L4b49d5:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4934102u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4934103u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4934108u);r4=p;}
r0=r6;
{u32 t=4935568u,p=r4-4;ST(u32,4,p,4934116u,4934111u);r4=p;pc=t;goto out;}
L4b49e4:steps+=3;
{u32 x=LD(u32,4,r4,4934116u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4934120u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b49f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4934128u:goto L4b49f0;
case 4934138u:goto L4b49fa;
case 4934142u:goto L4b49fe;
case 4934144u:goto L4b4a00;
case 4934151u:goto L4b4a07;
case 4934153u:goto L4b4a09;
default:goto out_flags;}
L4b49f0:steps+=2;
r1=1u;
{u32 t=4970352u,p=r4-4;ST(u32,4,p,4934138u,4934133u);r4=p;pc=t;goto out;}
L4b49fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4a00;
L4b49fe:steps+=1;
ST(u32,4,(0u+r0),r0,4934142u);
L4b4a00:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4a09;
L4b4a07:steps+=1;
ST(u32,4,(0u+r1),r0,4934151u);
L4b4a09:steps+=1;
{pc=LD(u32,4,r4,4934153u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4934160u:goto L4b4a10;
case 4934191u:goto L4b4a2f;
case 4934200u:goto L4b4a38;
default:goto out_flags;}
L4b4a10:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4934160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934169u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4934172u);
r1=LD(u32,4,(0u+r0),4934175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934178u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934179u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934180u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934185u);r4=p;}
{u32 t=4935712u,p=r4-4;ST(u32,4,p,4934191u,4934186u);r4=p;pc=t;goto out;}
L4b4a2f:steps+=3;
r1=LD(u32,4,(4u+r7),4934191u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934194u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4934200u,4934195u);r4=p;pc=t;goto out;}
L4b4a38:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4934205u);
ST(u32,4,(8u+r7),r0,4934208u);
{u32 x=LD(u32,4,r4,4934211u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4934214u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4934215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4934224u:goto L4b4a50;
case 4934255u:goto L4b4a6f;
case 4934264u:goto L4b4a78;
default:goto out_flags;}
L4b4a50:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4934224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934233u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4934236u);
r1=LD(u32,4,(0u+r0),4934239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934241u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934242u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934244u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934249u);r4=p;}
{u32 t=4935920u,p=r4-4;ST(u32,4,p,4934255u,4934250u);r4=p;pc=t;goto out;}
L4b4a6f:steps+=3;
r1=LD(u32,4,(4u+r7),4934255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934258u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4934264u,4934259u);r4=p;pc=t;goto out;}
L4b4a78:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4934269u);
ST(u32,4,(8u+r7),r0,4934272u);
{u32 x=LD(u32,4,r4,4934275u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4934278u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4934279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4934288u:goto L4b4a90;
case 4934319u:goto L4b4aaf;
case 4934328u:goto L4b4ab8;
default:goto out_flags;}
L4b4a90:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4934288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934297u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4934300u);
r1=LD(u32,4,(0u+r0),4934303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934305u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934306u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934307u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934308u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934313u);r4=p;}
{u32 t=4936128u,p=r4-4;ST(u32,4,p,4934319u,4934314u);r4=p;pc=t;goto out;}
L4b4aaf:steps+=3;
r1=LD(u32,4,(4u+r7),4934319u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934322u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4934328u,4934323u);r4=p;pc=t;goto out;}
L4b4ab8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4934333u);
ST(u32,4,(8u+r7),r0,4934336u);
{u32 x=LD(u32,4,r4,4934339u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4934342u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4934343u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4934352u:goto L4b4ad0;
case 4934383u:goto L4b4aef;
case 4934392u:goto L4b4af8;
default:goto out_flags;}
L4b4ad0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4934352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934361u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4934364u);
r1=LD(u32,4,(0u+r0),4934367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934369u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934370u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934372u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934377u);r4=p;}
{u32 t=4936336u,p=r4-4;ST(u32,4,p,4934383u,4934378u);r4=p;pc=t;goto out;}
L4b4aef:steps+=3;
r1=LD(u32,4,(4u+r7),4934383u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934386u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4934392u,4934387u);r4=p;pc=t;goto out;}
L4b4af8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4934397u);
ST(u32,4,(8u+r7),r0,4934400u);
{u32 x=LD(u32,4,r4,4934403u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4934406u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4934407u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4934416u:goto L4b4b10;
case 4934447u:goto L4b4b2f;
case 4934456u:goto L4b4b38;
default:goto out_flags;}
L4b4b10:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4934416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934425u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4934428u);
r1=LD(u32,4,(0u+r0),4934431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934433u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934434u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934436u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934441u);r4=p;}
{u32 t=4936544u,p=r4-4;ST(u32,4,p,4934447u,4934442u);r4=p;pc=t;goto out;}
L4b4b2f:steps+=3;
r1=LD(u32,4,(4u+r7),4934447u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934450u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4934456u,4934451u);r4=p;pc=t;goto out;}
L4b4b38:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4934461u);
ST(u32,4,(8u+r7),r0,4934464u);
{u32 x=LD(u32,4,r4,4934467u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4934470u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4934471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4934480u:goto L4b4b50;
case 4934498u:goto L4b4b62;
case 4934526u:goto L4b4b7e;
case 4934534u:goto L4b4b86;
case 4934538u:goto L4b4b8a;
case 4934543u:goto L4b4b8f;
case 4934551u:goto L4b4b97;
case 4934555u:goto L4b4b9b;
case 4934560u:goto L4b4ba0;
case 4934583u:goto L4b4bb7;
case 4934596u:goto L4b4bc4;
case 4934604u:goto L4b4bcc;
case 4934609u:goto L4b4bd1;
case 4934623u:goto L4b4bdf;
case 4934628u:goto L4b4be4;
case 4934633u:goto L4b4be9;
default:goto out_flags;}
L4b4b50:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934480u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4934481u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4934482u);r4=p;}
r5=LD(u32,4,(28u+r4),4934483u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4934487u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934488u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4934491u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4b7e;
L4b4b62:steps+=11;
r3=LD(u32,4,(8u+r7),4934498u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4934510u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4934510u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4b4b86;
L4b4b7e:steps+=3;
r3=LD(u32,4,(32u+r4),4934526u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b4bb7;
L4b4b86:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b4b8f;
L4b4b8a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4934543u,4934538u);r4=p;pc=t;goto out;}
L4b4b8f:steps+=3;
r3=LD(u32,4,(32u+r4),4934543u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4b9b;
L4b4b97:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4ba0;
L4b4b9b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4934560u,4934555u);r4=p;pc=t;goto out;}
L4b4ba0:steps+=9;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4934569u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4934569u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b4bb7:steps+=5;
r1=LD(u32,4,(28u+r4),4934583u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4934587u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4934588u);r4=p;}
r2=r7;
{u32 t=4936928u,p=r4-4;ST(u32,4,p,4934596u,4934591u);r4=p;pc=t;goto out;}
L4b4bc4:steps+=3;
r3=LD(u32,4,(4u+r7),4934596u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4934599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b4bd1;
L4b4bcc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4934609u,4934604u);r4=p;pc=t;goto out;}
L4b4bd1:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4934614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4934617u);
if(!(cf|zf))goto L4b4be4;
L4b4bdf:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4934623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b4be9;
L4b4be4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4934633u,4934628u);r4=p;pc=t;goto out;}
L4b4be9:steps+=9;
r0=LD(u32,4,(24u+r4),4934633u);
ST(u32,4,(0u+r0),r7,4934637u);
{u32 x=LD(u32,4,r4,4934639u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4934640u);
{u32 x=LD(u32,4,r4,4934643u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4934644u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4934645u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4934646u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4934647u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4934656u:goto L4b4c00;
case 4934667u:goto L4b4c0b;
case 4934672u:goto L4b4c10;
case 4934676u:goto L4b4c14;
case 4934683u:goto L4b4c1b;
case 4934704u:goto L4b4c30;
case 4934711u:goto L4b4c37;
default:goto out_flags;}
L4b4c00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4934656u);r4=p;}
r6=r0;
{u32 x=r6,y=(38347922u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b4c10;
L4b4c0b:steps+=1;
{pc=4937856u;goto out_flags;}
L4b4c10:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b4c30;
L4b4c14:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4934676u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4934683u,4934678u);r4=p;pc=t;goto out;}
L4b4c1b:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4934691u);
ST(u32,4,(8u+r7),r0,4934694u);
ST(u32,4,(12u+r7),r6,4934697u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4934702u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4934703u);r4+=4;goto out;}
L4b4c30:steps+=2;
r1=r6;
{u32 t=4948800u,p=r4-4;ST(u32,4,p,4934711u,4934706u);r4=p;pc=t;goto out;}
L4b4c37:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4934716u);
ST(u32,4,(8u+r7),r0,4934719u);
ST(u32,4,(12u+r7),r6,4934722u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4934727u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4934728u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4934736u:goto L4b4c50;
case 4934746u:goto L4b4c5a;
case 4934753u:goto L4b4c61;
case 4934759u:goto L4b4c67;
case 4934766u:goto L4b4c6e;
case 4934775u:goto L4b4c77;
case 4934778u:goto L4b4c7a;
default:goto out_flags;}
L4b4c50:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934736u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4934737u);r4=p;}
r6=LD(u32,4,(4u+r3),4934738u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934743u);r4=p;}
if(zf)goto L4b4c7a;
L4b4c5a:steps+=3;
r7=LD(u32,4,(8u+r3),4934746u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4c6e;
L4b4c61:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4934753u);r4=p;}
{u32 t=4930656u,p=r4-4;ST(u32,4,p,4934759u,4934754u);r4=p;pc=t;goto out;}
L4b4c67:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4934753u;goto out_flags;}goto L4b4c61;}
L4b4c6e:steps+=3;
r0=LD(u32,4,(4u+r3),4934766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934769u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4934775u,4934770u);r4=p;pc=t;goto out;}
L4b4c77:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4c7a:steps+=7;
{u32 x=LD(u32,4,r4,4934778u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),0u,4934779u);
ST(u32,4,(8u+r3),0u,4934786u);
ST(u32,4,(12u+r3),0u,4934793u);
{u32 x=LD(u32,4,r4,4934800u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4934801u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4934802u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4934816u:goto L4b4ca0;
case 4934838u:goto L4b4cb6;
default:goto out_flags;}
L4b4ca0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934816u);r4=p;}
ST(u8,1,(0u+r4),0u,4934817u);
r0=LD(u32,4,(0u+r4),4934821u);
r1=LD(u32,4,(0u+r4),4934824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4934827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934828u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4934829u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934830u);r4=p;}
r1=r6;
{u32 t=4949344u,p=r4-4;ST(u32,4,p,4934838u,4934833u);r4=p;pc=t;goto out;}
L4b4cb6:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4934848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4934864u:goto L4b4cd0;
case 4934882u:goto L4b4ce2;
case 4934908u:goto L4b4cfc;
case 4934916u:goto L4b4d04;
case 4934920u:goto L4b4d08;
case 4934925u:goto L4b4d0d;
case 4934933u:goto L4b4d15;
case 4934937u:goto L4b4d19;
case 4934942u:goto L4b4d1e;
case 4934963u:goto L4b4d33;
case 4934976u:goto L4b4d40;
case 4934984u:goto L4b4d48;
case 4934989u:goto L4b4d4d;
case 4935003u:goto L4b4d5b;
case 4935008u:goto L4b4d60;
case 4935013u:goto L4b4d65;
default:goto out_flags;}
L4b4cd0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4934864u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4934865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4934866u);r4=p;}
r5=LD(u32,4,(28u+r4),4934867u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4934871u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4934872u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4934875u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4cfc;
L4b4ce2:steps+=10;
r3=LD(u32,4,(8u+r7),4934882u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4934894u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4934894u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4b4d04;
L4b4cfc:steps+=3;
r3=LD(u32,4,(32u+r4),4934908u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b4d33;
L4b4d04:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b4d0d;
L4b4d08:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4934925u,4934920u);r4=p;pc=t;goto out;}
L4b4d0d:steps+=3;
r3=LD(u32,4,(32u+r4),4934925u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4d19;
L4b4d15:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4d1e;
L4b4d19:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4934942u,4934937u);r4=p;pc=t;goto out;}
L4b4d1e:steps+=8;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4934951u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4934951u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b4d33:steps+=5;
r2=LD(u32,4,(28u+r4),4934963u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4934967u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4934968u);r4=p;}
r1=r7;
{u32 t=4938032u,p=r4-4;ST(u32,4,p,4934976u,4934971u);r4=p;pc=t;goto out;}
L4b4d40:steps+=3;
r3=LD(u32,4,(4u+r7),4934976u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4934979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b4d4d;
L4b4d48:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4934989u,4934984u);r4=p;pc=t;goto out;}
L4b4d4d:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4934994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4934997u);
if(!(cf|zf))goto L4b4d60;
L4b4d5b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4935003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b4d65;
L4b4d60:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935013u,4935008u);r4=p;pc=t;goto out;}
L4b4d65:steps+=9;
r0=LD(u32,4,(24u+r4),4935013u);
ST(u32,4,(0u+r0),r7,4935017u);
{u32 x=LD(u32,4,r4,4935019u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4935020u);
{u32 x=LD(u32,4,r4,4935023u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4935024u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4935025u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4935026u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4935027u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4935040u:goto L4b4d80;
case 4935051u:goto L4b4d8b;
case 4935056u:goto L4b4d90;
case 4935060u:goto L4b4d94;
case 4935067u:goto L4b4d9b;
case 4935088u:goto L4b4db0;
case 4935095u:goto L4b4db7;
default:goto out_flags;}
L4b4d80:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4935040u);r4=p;}
r6=r0;
{u32 x=r6,y=(56512727u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b4d90;
L4b4d8b:steps+=1;
{pc=4938800u;goto out_flags;}
L4b4d90:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b4db0;
L4b4d94:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4935060u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4935067u,4935062u);r4=p;pc=t;goto out;}
L4b4d9b:steps+=9;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4935075u);
ST(u32,4,(8u+r7),r0,4935078u);
ST(u32,4,(12u+r7),r6,4935081u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4935086u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4935087u);r4+=4;goto out;}
L4b4db0:steps+=2;
r1=r6;
{u32 t=4949008u,p=r4-4;ST(u32,4,p,4935095u,4935090u);r4=p;pc=t;goto out;}
L4b4db7:steps+=8;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4935100u);
ST(u32,4,(8u+r7),r0,4935103u);
ST(u32,4,(12u+r7),r6,4935106u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4935111u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4935112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4935120u:goto L4b4dd0;
case 4935127u:goto L4b4dd7;
case 4935139u:goto L4b4de3;
case 4935148u:goto L4b4dec;
case 4935151u:goto L4b4def;
default:goto out_flags;}
L4b4dd0:steps+=3;
r0=LD(u32,4,(4u+r6),4935120u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4def;
L4b4dd7:steps+=5;
r1=LD(u32,4,(8u+r6),4935127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935131u);r4=p;}
r1=r6;
{u32 t=4937984u,p=r4-4;ST(u32,4,p,4935139u,4935134u);r4=p;pc=t;goto out;}
L4b4de3:steps+=3;
r2=LD(u32,4,(4u+r6),4935139u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4935142u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4935148u,4935143u);r4=p;pc=t;goto out;}
L4b4dec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4def:steps+=4;
ST(u32,4,(4u+r6),0u,4935151u);
ST(u32,4,(8u+r6),0u,4935158u);
ST(u32,4,(12u+r6),0u,4935165u);
{pc=LD(u32,4,r4,4935172u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4935184u:goto L4b4e10;
case 4935215u:goto L4b4e2f;
default:goto out_flags;}
L4b4e10:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),4935187u);
ST(u8,1,(4u+r4),0u,4935191u);
r0=LD(u32,4,(4u+r4),4935196u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935200u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935201u);r4=p;}
r1=LD(u32,4,(20u+r4),4935202u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4935206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4935207u);r4=p;}
r2=r6;
{u32 t=4949504u,p=r4-4;ST(u32,4,p,4935215u,4935210u);r4=p;pc=t;goto out;}
L4b4e2f:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4935225u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4935232u:goto L4b4e40;
case 4935254u:goto L4b4e56;
case 4935269u:goto L4b4e65;
case 4935273u:goto L4b4e69;
case 4935279u:goto L4b4e6f;
case 4935284u:goto L4b4e74;
case 4935288u:goto L4b4e78;
case 4935296u:goto L4b4e80;
case 4935301u:goto L4b4e85;
case 4935308u:goto L4b4e8c;
case 4935320u:goto L4b4e98;
case 4935336u:goto L4b4ea8;
case 4935341u:goto L4b4ead;
case 4935347u:goto L4b4eb3;
case 4935371u:goto L4b4ecb;
case 4935375u:goto L4b4ecf;
case 4935380u:goto L4b4ed4;
default:goto out_flags;}
L4b4e40:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935232u);r4=p;}
r0=LD(u32,4,(7894388u),4935233u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4935240u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4935241u);r4=p;}
r5=LD(u32,4,(28u+r4),4935242u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4935246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4935247u);r4=p;}
r7=LD(u32,4,(32u+r4),4935248u);
if(zf)goto L4b4e65;
L4b4e56:steps+=5;
r1=LD(u32,4,(7894392u),4935254u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(!zf)goto L4b4e69;
L4b4e65:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b4e8c;
L4b4e69:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((cf|zf))goto L4b4e74;
L4b4e6f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935284u,4935279u);r4=p;pc=t;goto out;}
L4b4e74:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4e80;
L4b4e78:steps+=2;
{u32 x=r7,y=(7894384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4e85;
L4b4e80:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935301u,4935296u);r4=p;pc=t;goto out;}
L4b4e85:steps+=3;
r6=r5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4b4e8c:steps+=5;
r0=LD(u32,4,(28u+r4),4935308u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4935312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4935313u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935314u);r4=p;}
{u32 t=4938928u,p=r4-4;ST(u32,4,p,4935320u,4935315u);r4=p;pc=t;goto out;}
L4b4e98:steps+=4;
r1=LD(u32,4,(7894388u),4935320u);
{u32 x=r1,y=(LD(u32,4,(7894392u),4935326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if((cf|zf))goto L4b4eb3;
L4b4ea8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935341u,4935336u);r4=p;pc=t;goto out;}
L4b4ead:steps+=1;
r1=LD(u32,4,(7894388u),4935341u);
L4b4eb3:steps+=7;
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(7894392u),4935352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=7894384u;
r3=r0;
ST(u32,4,(36u+r4),r7,4935365u);
if(!(cf|zf))goto L4b4ecf;
L4b4ecb:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b4ed4;
L4b4ecf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935380u,4935375u);r4=p;pc=t;goto out;}
L4b4ed4:steps+=9;
r0=LD(u32,4,(24u+r4),4935380u);
{u32 x=LD(u32,4,r4,4935384u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4935385u);
{u32 x=LD(u32,4,r4,4935388u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4935389u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4935390u);
{u32 x=LD(u32,4,r4,4935392u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4935393u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4935394u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4935408u:goto L4b4ef0;
case 4935423u:goto L4b4eff;
default:goto out_flags;}
L4b4ef0:steps+=5;
r0=LD(u32,4,(4u+r4),4935408u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935412u);r4=p;}
r0=LD(u32,4,(8u+r4),4935413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935417u);r4=p;}
{u32 t=4949648u,p=r4-4;ST(u32,4,p,4935423u,4935418u);r4=p;pc=t;goto out;}
L4b4eff:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4935426u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4935440u:goto L4b4f10;
case 4935450u:goto L4b4f1a;
case 4935466u:goto L4b4f2a;
case 4935477u:goto L4b4f35;
case 4935480u:goto L4b4f38;
default:goto out_flags;}
L4b4f10:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935440u);r4=p;}
r0=LD(u32,4,(7894388u),4935441u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4f38;
L4b4f1a:steps+=5;
r1=LD(u32,4,(0u+r4),4935450u);
r2=LD(u32,4,(7894392u),4935453u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935459u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4935460u);r4=p;}
{u32 t=4949648u,p=r4-4;ST(u32,4,p,4935466u,4935461u);r4=p;pc=t;goto out;}
L4b4f2a:steps+=3;
r0=LD(u32,4,(7894388u),4935466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935471u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4935477u,4935472u);r4=p;pc=t;goto out;}
L4b4f35:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b4f38:steps+=5;
ST(u32,4,(7894388u),0u,4935480u);
ST(u32,4,(7894392u),0u,4935490u);
ST(u32,4,(7894396u),0u,4935500u);
{u32 x=LD(u32,4,r4,4935510u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4935511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4935520u:goto L4b4f60;
case 4935546u:goto L4b4f7a;
default:goto out_flags;}
L4b4f60:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935520u);r4=p;}
r1=LD(u32,4,(8u+r4),4935521u);
ST(u8,1,(0u+r4),0u,4935525u);
r0=LD(u32,4,(0u+r4),4935529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4935532u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935533u);r4=p;}
r1=LD(u32,4,(16u+r4),4935534u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4935538u);r4=p;}
r2=r6;
{u32 t=4949712u,p=r4-4;ST(u32,4,p,4935546u,4935541u);r4=p;pc=t;goto out;}
L4b4f7a:steps+=5;
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4935556u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b4f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4935568u:goto L4b4f90;
case 4935586u:goto L4b4fa2;
case 4935598u:goto L4b4fae;
case 4935602u:goto L4b4fb2;
case 4935606u:goto L4b4fb6;
case 4935611u:goto L4b4fbb;
case 4935615u:goto L4b4fbf;
case 4935619u:goto L4b4fc3;
case 4935624u:goto L4b4fc8;
case 4935633u:goto L4b4fd1;
case 4935650u:goto L4b4fe2;
case 4935658u:goto L4b4fea;
case 4935663u:goto L4b4fef;
case 4935675u:goto L4b4ffb;
case 4935680u:goto L4b5000;
case 4935685u:goto L4b5005;
default:goto out_flags;}
L4b4f90:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4935568u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4935569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4935570u);r4=p;}
r5=LD(u32,4,(24u+r4),4935571u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4935575u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4935578u);r4=p;}
r7=LD(u32,4,(4u+r6),4935579u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4fae;
L4b4fa2:steps+=5;
r0=LD(u32,4,(8u+r6),4935586u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4b4fb2;
L4b4fae:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4b4fd1;
L4b4fb2:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b4fbb;
L4b4fb6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935611u,4935606u);r4=p;pc=t;goto out;}
L4b4fbb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4fc3;
L4b4fbf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b4fc8;
L4b4fc3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935624u,4935619u);r4=p;pc=t;goto out;}
L4b4fc8:steps+=3;
r3=LD(u32,4,(36u+r4),4935624u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L4b4fd1:steps+=6;
r2=LD(u32,4,(36u+r4),4935633u);
r0=LD(u32,4,(28u+r4),4935637u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4935641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4935642u);r4=p;}
r1=r6;
{u32 t=4939792u,p=r4-4;ST(u32,4,p,4935650u,4935645u);r4=p;pc=t;goto out;}
L4b4fe2:steps+=3;
r7=LD(u32,4,(4u+r6),4935650u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4935653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b4fef;
L4b4fea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935663u,4935658u);r4=p;pc=t;goto out;}
L4b4fef:steps+=4;
ST(u32,4,(36u+r4),r7,4935663u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4935670u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b5000;
L4b4ffb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4935675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b5005;
L4b5000:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935685u,4935680u);r4=p;pc=t;goto out;}
L4b5005:steps+=9;
r0=LD(u32,4,(24u+r4),4935685u);
ST(u32,4,(4u+r0),r7,4935689u);
{u32 x=LD(u32,4,r4,4935692u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4935693u);
{u32 x=LD(u32,4,r4,4935695u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4935696u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4935697u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4935698u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4935699u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b5020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4935712u:goto L4b5020;
case 4935731u:goto L4b5033;
case 4935735u:goto L4b5037;
case 4935740u:goto L4b503c;
case 4935748u:goto L4b5044;
case 4935759u:goto L4b504f;
case 4935763u:goto L4b5053;
case 4935768u:goto L4b5058;
case 4935774u:goto L4b505e;
case 4935788u:goto L4b506c;
case 4935840u:goto L4b50a0;
case 4935844u:goto L4b50a4;
case 4935850u:goto L4b50aa;
case 4935855u:goto L4b50af;
case 4935861u:goto L4b50b5;
case 4935870u:goto L4b50be;
case 4935883u:goto L4b50cb;
case 4935893u:goto L4b50d5;
default:goto out_flags;}
L4b5020:steps+=9;
r0=LD(u32,4,(4u+r7),4935712u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4935718u);r4=p;}
r3=LD(u32,4,(24u+r4),4935719u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4935725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4935726u);r4=p;}
r6=LD(u32,4,(0u+r0),4935727u);
if(zf)goto L4b5037;
L4b5033:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b503c;
L4b5037:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935740u,4935735u);r4=p;pc=t;goto out;}
L4b503c:steps+=3;
r5=LD(u32,4,(36u+r4),4935740u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b50a0;
L4b5044:steps+=4;
r0=LD(u32,4,(40u+r4),4935748u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4935754u);
if(zf)goto L4b5053;
L4b504f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b5058;
L4b5053:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935768u,4935763u);r4=p;pc=t;goto out;}
L4b5058:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4935768u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b50a0;
L4b505e:steps+=5;
r1=LD(u32,4,(4u+r7),4935774u);
r2=LD(u32,4,(4u+r1),4935777u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4935780u);r4=p;}
r1=r7;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,4935788u,4935783u);r4=p;pc=t;goto out;}
L4b506c:steps+=17;
r0=LD(u32,4,(4u+r7),4935788u);
ST(u32,4,(4u+r0),r0,4935791u);
r0=LD(u32,4,(4u+r7),4935794u);
ST(u32,4,(8u+r7),0u,4935797u);
ST(u32,4,(0u+r0),r0,4935804u);
r0=LD(u32,4,(4u+r7),4935806u);
ST(u32,4,(8u+r0),r0,4935809u);
r0=LD(u32,4,(4u+r7),4935812u);
r1=LD(u32,4,(0u+r0),4935815u);
r0=LD(u32,4,(28u+r4),4935817u);
ST(u32,4,(4u+r0),r1,4935821u);
ST(u32,4,(0u+r0),r7,4935824u);
{u32 x=LD(u32,4,r4,4935826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4935827u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4935828u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4935832u);r4+=24;goto out;}
L4b50a0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b50aa;
L4b50a4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4935844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b50af;
L4b50aa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935855u,4935850u);r4=p;pc=t;goto out;}
L4b50af:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4935855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b50d5;
L4b50b5:steps+=2;
r6=(32u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,4935870u,4935865u);r4=p;pc=t;goto out;}
L4b50be:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4935870u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4935871u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4935876u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4935877u);r4=p;}
{u32 t=4940992u,p=r4-4;ST(u32,4,p,4935883u,4935878u);r4=p;pc=t;goto out;}
L4b50cb:steps+=3;
r5=LD(u32,4,(36u+r4),4935883u);
r3=LD(u32,4,(32u+r4),4935887u);
{if(steps>=X->end){pc=4935840u;goto out_flags;}goto L4b50a0;}
L4b50d5:steps+=8;
r0=LD(u32,4,(28u+r4),4935893u);
{u32 x=LD(u32,4,r4,4935897u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4935898u);
{u32 x=LD(u32,4,r4,4935901u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4935902u);
{u32 x=LD(u32,4,r4,4935904u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4935908u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b50f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4935920u:goto L4b50f0;
case 4935939u:goto L4b5103;
case 4935943u:goto L4b5107;
case 4935948u:goto L4b510c;
case 4935956u:goto L4b5114;
case 4935967u:goto L4b511f;
case 4935971u:goto L4b5123;
case 4935976u:goto L4b5128;
case 4935982u:goto L4b512e;
case 4935996u:goto L4b513c;
case 4936048u:goto L4b5170;
case 4936052u:goto L4b5174;
case 4936058u:goto L4b517a;
case 4936063u:goto L4b517f;
case 4936069u:goto L4b5185;
case 4936078u:goto L4b518e;
case 4936091u:goto L4b519b;
case 4936101u:goto L4b51a5;
default:goto out_flags;}
L4b50f0:steps+=9;
r0=LD(u32,4,(4u+r7),4935920u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4935926u);r4=p;}
r3=LD(u32,4,(24u+r4),4935927u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4935933u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4935934u);r4=p;}
r6=LD(u32,4,(0u+r0),4935935u);
if(zf)goto L4b5107;
L4b5103:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b510c;
L4b5107:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935948u,4935943u);r4=p;pc=t;goto out;}
L4b510c:steps+=3;
r5=LD(u32,4,(36u+r4),4935948u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5170;
L4b5114:steps+=4;
r0=LD(u32,4,(40u+r4),4935956u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4935962u);
if(zf)goto L4b5123;
L4b511f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b5128;
L4b5123:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4935976u,4935971u);r4=p;pc=t;goto out;}
L4b5128:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4935976u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5170;
L4b512e:steps+=5;
r1=LD(u32,4,(4u+r7),4935982u);
r2=LD(u32,4,(4u+r1),4935985u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4935988u);r4=p;}
r1=r7;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,4935996u,4935991u);r4=p;pc=t;goto out;}
L4b513c:steps+=17;
r0=LD(u32,4,(4u+r7),4935996u);
ST(u32,4,(4u+r0),r0,4935999u);
r0=LD(u32,4,(4u+r7),4936002u);
ST(u32,4,(8u+r7),0u,4936005u);
ST(u32,4,(0u+r0),r0,4936012u);
r0=LD(u32,4,(4u+r7),4936014u);
ST(u32,4,(8u+r0),r0,4936017u);
r0=LD(u32,4,(4u+r7),4936020u);
r1=LD(u32,4,(0u+r0),4936023u);
r0=LD(u32,4,(28u+r4),4936025u);
ST(u32,4,(4u+r0),r1,4936029u);
ST(u32,4,(0u+r0),r7,4936032u);
{u32 x=LD(u32,4,r4,4936034u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4936035u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4936036u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4936040u);r4+=24;goto out;}
L4b5170:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b517a;
L4b5174:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4936052u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b517f;
L4b517a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4936063u,4936058u);r4=p;pc=t;goto out;}
L4b517f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4936063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b51a5;
L4b5185:steps+=2;
r6=(32u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,4936078u,4936073u);r4=p;pc=t;goto out;}
L4b518e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4936078u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4936079u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4936084u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4936085u);r4=p;}
{u32 t=4942080u,p=r4-4;ST(u32,4,p,4936091u,4936086u);r4=p;pc=t;goto out;}
L4b519b:steps+=3;
r5=LD(u32,4,(36u+r4),4936091u);
r3=LD(u32,4,(32u+r4),4936095u);
{if(steps>=X->end){pc=4936048u;goto out_flags;}goto L4b5170;}
L4b51a5:steps+=8;
r0=LD(u32,4,(28u+r4),4936101u);
{u32 x=LD(u32,4,r4,4936105u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4936106u);
{u32 x=LD(u32,4,r4,4936109u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4936110u);
{u32 x=LD(u32,4,r4,4936112u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4936116u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b51c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4936128u:goto L4b51c0;
case 4936147u:goto L4b51d3;
case 4936151u:goto L4b51d7;
case 4936156u:goto L4b51dc;
case 4936164u:goto L4b51e4;
case 4936175u:goto L4b51ef;
case 4936179u:goto L4b51f3;
case 4936184u:goto L4b51f8;
case 4936190u:goto L4b51fe;
case 4936204u:goto L4b520c;
case 4936256u:goto L4b5240;
case 4936260u:goto L4b5244;
case 4936266u:goto L4b524a;
case 4936271u:goto L4b524f;
case 4936277u:goto L4b5255;
case 4936286u:goto L4b525e;
case 4936299u:goto L4b526b;
case 4936309u:goto L4b5275;
default:goto out_flags;}
L4b51c0:steps+=9;
r0=LD(u32,4,(4u+r7),4936128u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4936134u);r4=p;}
r3=LD(u32,4,(24u+r4),4936135u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4936141u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4936142u);r4=p;}
r6=LD(u32,4,(0u+r0),4936143u);
if(zf)goto L4b51d7;
L4b51d3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b51dc;
L4b51d7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4936156u,4936151u);r4=p;pc=t;goto out;}
L4b51dc:steps+=3;
r5=LD(u32,4,(36u+r4),4936156u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5240;
L4b51e4:steps+=4;
r0=LD(u32,4,(40u+r4),4936164u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4936170u);
if(zf)goto L4b51f3;
L4b51ef:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b51f8;
L4b51f3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4936184u,4936179u);r4=p;pc=t;goto out;}
L4b51f8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4936184u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5240;
L4b51fe:steps+=5;
r1=LD(u32,4,(4u+r7),4936190u);
r2=LD(u32,4,(4u+r1),4936193u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4936196u);r4=p;}
r1=r7;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,4936204u,4936199u);r4=p;pc=t;goto out;}
L4b520c:steps+=17;
r0=LD(u32,4,(4u+r7),4936204u);
ST(u32,4,(4u+r0),r0,4936207u);
r0=LD(u32,4,(4u+r7),4936210u);
ST(u32,4,(8u+r7),0u,4936213u);
ST(u32,4,(0u+r0),r0,4936220u);
r0=LD(u32,4,(4u+r7),4936222u);
ST(u32,4,(8u+r0),r0,4936225u);
r0=LD(u32,4,(4u+r7),4936228u);
r1=LD(u32,4,(0u+r0),4936231u);
r0=LD(u32,4,(28u+r4),4936233u);
ST(u32,4,(4u+r0),r1,4936237u);
ST(u32,4,(0u+r0),r7,4936240u);
{u32 x=LD(u32,4,r4,4936242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4936243u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4936244u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4936248u);r4+=24;goto out;}
L4b5240:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b524a;
L4b5244:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4936260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b524f;
L4b524a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4936271u,4936266u);r4=p;pc=t;goto out;}
L4b524f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4936271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b5275;
L4b5255:steps+=2;
r6=(32u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,4936286u,4936281u);r4=p;pc=t;goto out;}
L4b525e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4936286u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4936287u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4936292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4936293u);r4=p;}
{u32 t=4943168u,p=r4-4;ST(u32,4,p,4936299u,4936294u);r4=p;pc=t;goto out;}
L4b526b:steps+=3;
r5=LD(u32,4,(36u+r4),4936299u);
r3=LD(u32,4,(32u+r4),4936303u);
{if(steps>=X->end){pc=4936256u;goto out_flags;}goto L4b5240;}
L4b5275:steps+=8;
r0=LD(u32,4,(28u+r4),4936309u);
{u32 x=LD(u32,4,r4,4936313u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4936314u);
{u32 x=LD(u32,4,r4,4936317u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4936318u);
{u32 x=LD(u32,4,r4,4936320u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4936324u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b5290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4936336u:goto L4b5290;
case 4936355u:goto L4b52a3;
case 4936359u:goto L4b52a7;
case 4936364u:goto L4b52ac;
case 4936372u:goto L4b52b4;
case 4936383u:goto L4b52bf;
case 4936387u:goto L4b52c3;
case 4936392u:goto L4b52c8;
case 4936398u:goto L4b52ce;
case 4936412u:goto L4b52dc;
case 4936464u:goto L4b5310;
case 4936468u:goto L4b5314;
case 4936474u:goto L4b531a;
case 4936479u:goto L4b531f;
case 4936485u:goto L4b5325;
case 4936494u:goto L4b532e;
case 4936507u:goto L4b533b;
case 4936517u:goto L4b5345;
default:goto out_flags;}
L4b5290:steps+=9;
r0=LD(u32,4,(4u+r7),4936336u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4936342u);r4=p;}
r3=LD(u32,4,(24u+r4),4936343u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4936349u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4936350u);r4=p;}
r6=LD(u32,4,(0u+r0),4936351u);
if(zf)goto L4b52a7;
L4b52a3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b52ac;
L4b52a7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4936364u,4936359u);r4=p;pc=t;goto out;}
L4b52ac:steps+=3;
r5=LD(u32,4,(36u+r4),4936364u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5310;
L4b52b4:steps+=4;
r0=LD(u32,4,(40u+r4),4936372u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4936378u);
if(zf)goto L4b52c3;
L4b52bf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b52c8;
L4b52c3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4936392u,4936387u);r4=p;pc=t;goto out;}
L4b52c8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4936392u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5310;
L4b52ce:steps+=5;
r1=LD(u32,4,(4u+r7),4936398u);
r2=LD(u32,4,(4u+r1),4936401u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4936404u);r4=p;}
r1=r7;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,4936412u,4936407u);r4=p;pc=t;goto out;}
L4b52dc:steps+=17;
r0=LD(u32,4,(4u+r7),4936412u);
ST(u32,4,(4u+r0),r0,4936415u);
r0=LD(u32,4,(4u+r7),4936418u);
ST(u32,4,(8u+r7),0u,4936421u);
ST(u32,4,(0u+r0),r0,4936428u);
r0=LD(u32,4,(4u+r7),4936430u);
ST(u32,4,(8u+r0),r0,4936433u);
r0=LD(u32,4,(4u+r7),4936436u);
r1=LD(u32,4,(0u+r0),4936439u);
r0=LD(u32,4,(28u+r4),4936441u);
ST(u32,4,(4u+r0),r1,4936445u);
ST(u32,4,(0u+r0),r7,4936448u);
{u32 x=LD(u32,4,r4,4936450u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4936451u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4936452u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4936456u);r4+=24;goto out;}
L4b5310:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b531a;
L4b5314:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4936468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b531f;
L4b531a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4936479u,4936474u);r4=p;pc=t;goto out;}
L4b531f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4936479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b5345;
L4b5325:steps+=2;
r6=(32u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,4936494u,4936489u);r4=p;pc=t;goto out;}
L4b532e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4936494u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4936495u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4936500u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4936501u);r4=p;}
{u32 t=4944256u,p=r4-4;ST(u32,4,p,4936507u,4936502u);r4=p;pc=t;goto out;}
L4b533b:steps+=3;
r5=LD(u32,4,(36u+r4),4936507u);
r3=LD(u32,4,(32u+r4),4936511u);
{if(steps>=X->end){pc=4936464u;goto out_flags;}goto L4b5310;}
L4b5345:steps+=8;
r0=LD(u32,4,(28u+r4),4936517u);
{u32 x=LD(u32,4,r4,4936521u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4936522u);
{u32 x=LD(u32,4,r4,4936525u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4936526u);
{u32 x=LD(u32,4,r4,4936528u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4936532u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b5360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4936544u:goto L4b5360;
case 4936563u:goto L4b5373;
case 4936567u:goto L4b5377;
case 4936572u:goto L4b537c;
case 4936580u:goto L4b5384;
case 4936591u:goto L4b538f;
case 4936595u:goto L4b5393;
case 4936600u:goto L4b5398;
case 4936606u:goto L4b539e;
case 4936620u:goto L4b53ac;
case 4936672u:goto L4b53e0;
case 4936676u:goto L4b53e4;
case 4936682u:goto L4b53ea;
case 4936687u:goto L4b53ef;
case 4936693u:goto L4b53f5;
case 4936702u:goto L4b53fe;
case 4936715u:goto L4b540b;
case 4936725u:goto L4b5415;
default:goto out_flags;}
L4b5360:steps+=9;
r0=LD(u32,4,(4u+r7),4936544u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4936550u);r4=p;}
r3=LD(u32,4,(24u+r4),4936551u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4936557u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4936558u);r4=p;}
r6=LD(u32,4,(0u+r0),4936559u);
if(zf)goto L4b5377;
L4b5373:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b537c;
L4b5377:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4936572u,4936567u);r4=p;pc=t;goto out;}
L4b537c:steps+=3;
r5=LD(u32,4,(36u+r4),4936572u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b53e0;
L4b5384:steps+=4;
r0=LD(u32,4,(40u+r4),4936580u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4936586u);
if(zf)goto L4b5393;
L4b538f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b5398;
L4b5393:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4936600u,4936595u);r4=p;pc=t;goto out;}
L4b5398:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4936600u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b53e0;
L4b539e:steps+=5;
r1=LD(u32,4,(4u+r7),4936606u);
r2=LD(u32,4,(4u+r1),4936609u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4936612u);r4=p;}
r1=r7;
{u32 t=4947552u,p=r4-4;ST(u32,4,p,4936620u,4936615u);r4=p;pc=t;goto out;}
L4b53ac:steps+=17;
r0=LD(u32,4,(4u+r7),4936620u);
ST(u32,4,(4u+r0),r0,4936623u);
r0=LD(u32,4,(4u+r7),4936626u);
ST(u32,4,(8u+r7),0u,4936629u);
ST(u32,4,(0u+r0),r0,4936636u);
r0=LD(u32,4,(4u+r7),4936638u);
ST(u32,4,(8u+r0),r0,4936641u);
r0=LD(u32,4,(4u+r7),4936644u);
r1=LD(u32,4,(0u+r0),4936647u);
r0=LD(u32,4,(28u+r4),4936649u);
ST(u32,4,(4u+r0),r1,4936653u);
ST(u32,4,(0u+r0),r7,4936656u);
{u32 x=LD(u32,4,r4,4936658u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4936659u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4936660u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4936664u);r4+=24;goto out;}
L4b53e0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b53ea;
L4b53e4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4936676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b53ef;
L4b53ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4936687u,4936682u);r4=p;pc=t;goto out;}
L4b53ef:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4936687u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b5415;
L4b53f5:steps+=2;
r6=(32u+r4);
{u32 t=4498736u,p=r4-4;ST(u32,4,p,4936702u,4936697u);r4=p;pc=t;goto out;}
L4b53fe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4936702u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4936703u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4936708u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4936709u);r4=p;}
{u32 t=4945344u,p=r4-4;ST(u32,4,p,4936715u,4936710u);r4=p;pc=t;goto out;}
L4b540b:steps+=3;
r5=LD(u32,4,(36u+r4),4936715u);
r3=LD(u32,4,(32u+r4),4936719u);
{if(steps>=X->end){pc=4936672u;goto out_flags;}goto L4b53e0;}
L4b5415:steps+=8;
r0=LD(u32,4,(28u+r4),4936725u);
{u32 x=LD(u32,4,r4,4936729u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4936730u);
{u32 x=LD(u32,4,r4,4936733u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4936734u);
{u32 x=LD(u32,4,r4,4936736u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4936740u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b5430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4936752u:goto L4b5430;
case 4936772u:goto L4b5444;
case 4936788u:goto L4b5454;
case 4936795u:goto L4b545b;
case 4936800u:goto L4b5460;
case 4936802u:goto L4b5462;
case 4936811u:goto L4b546b;
case 4936817u:goto L4b5471;
case 4936819u:goto L4b5473;
case 4936825u:goto L4b5479;
case 4936830u:goto L4b547e;
case 4936833u:goto L4b5481;
case 4936841u:goto L4b5489;
case 4936848u:goto L4b5490;
case 4936852u:goto L4b5494;
case 4936859u:goto L4b549b;
case 4936861u:goto L4b549d;
case 4936866u:goto L4b54a2;
case 4936872u:goto L4b54a8;
case 4936878u:goto L4b54ae;
case 4936885u:goto L4b54b5;
default:goto out_flags;}
L4b5430:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r0),4936755u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4936758u);r4=p;}
r6=LD(u32,4,(4u+r0),4936759u);
{u32 x=LD(u8,1,(49u+r6),4936762u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,4936766u);
if(!zf)goto L4b54b5;
L4b5444:steps+=7;
r2=LD(u32,4,(24u+r1),4936772u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4936775u);r4=p;}
r3=LD(u32,4,(20u+r1),4936776u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4936779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4936780u);r4=p;}
ST(u32,4,(20u+r4),r2,4936781u);
r5=(4u+r1);
L4b5454:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4936788u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5460;
L4b545b:steps+=2;
r2=LD(u32,4,(0u+r5),4936795u);
goto L4b5462;
L4b5460:steps+=1;
r2=r5;
L4b5462:steps+=4;
r7=LD(u32,4,(32u+r6),4936802u);
r0=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b546b;
L4b546b:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L4b5473;
L4b5471:steps+=1;
r1=r3;
L4b5473:steps+=2;
{u32 x=LD(u32,4,(36u+r6),4936819u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b547e;
L4b5479:steps+=2;
r0=LD(u32,4,(16u+r6),4936825u);
goto L4b5481;
L4b547e:steps+=1;
r0=(16u+r6);
L4b5481:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4936833u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4936834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936835u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4936841u,4936836u);r4=p;pc=t;goto out;}
L4b5489:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b549b;
L4b5490:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b549d;
L4b5494:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4b549b:steps+=1;
if(!(sf^of))goto L4b54a2;
L4b549d:steps+=2;
r6=LD(u32,4,(8u+r6),4936861u);
goto L4b54a8;
L4b54a2:steps+=2;
ST(u32,4,(16u+r4),r6,4936866u);
r6=LD(u32,4,(0u+r6),4936870u);
L4b54a8:steps+=2;
{u32 x=LD(u8,1,(49u+r6),4936872u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4936788u;goto out_flags;}goto L4b5454;}
L4b54ae:steps+=4;
r0=LD(u32,4,(16u+r4),4936878u);
{u32 x=LD(u32,4,r4,4936882u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4936883u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4936884u);r4+=4;r3=x;}
L4b54b5:steps+=3;
{u32 x=LD(u32,4,r4,4936885u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4936889u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b54c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4936896u:goto L4b54c0;
case 4936903u:goto L4b54c7;
case 4936909u:goto L4b54cd;
case 4936916u:goto L4b54d4;
default:goto out_flags;}
L4b54c0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4936896u);r4=p;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b54d4;
L4b54c7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4936903u);r4=p;}
{u32 t=4930656u,p=r4-4;ST(u32,4,p,4936909u,4936904u);r4=p;pc=t;goto out;}
L4b54cd:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4936903u;goto out_flags;}goto L4b54c7;}
L4b54d4:steps+=2;
{u32 x=LD(u32,4,r4,4936916u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4936917u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b54e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4936928u:goto L4b54e0;
case 4936997u:goto L4b5525;
case 4937011u:goto L4b5533;
case 4937015u:goto L4b5537;
case 4937039u:goto L4b554f;
case 4937043u:goto L4b5553;
case 4937047u:goto L4b5557;
case 4937071u:goto L4b556f;
case 4937083u:goto L4b557b;
case 4937088u:goto L4b5580;
case 4937092u:goto L4b5584;
case 4937096u:goto L4b5588;
case 4937120u:goto L4b55a0;
case 4937131u:goto L4b55ab;
case 4937146u:goto L4b55ba;
case 4937150u:goto L4b55be;
case 4937152u:goto L4b55c0;
case 4937156u:goto L4b55c4;
case 4937160u:goto L4b55c8;
case 4937184u:goto L4b55e0;
case 4937191u:goto L4b55e7;
case 4937198u:goto L4b55ee;
case 4937203u:goto L4b55f3;
case 4937207u:goto L4b55f7;
case 4937214u:goto L4b55fe;
case 4937225u:goto L4b5609;
case 4937232u:goto L4b5610;
case 4937238u:goto L4b5616;
case 4937282u:goto L4b5642;
case 4937299u:goto L4b5653;
case 4937332u:goto L4b5674;
case 4937378u:goto L4b56a2;
case 4937393u:goto L4b56b1;
case 4937417u:goto L4b56c9;
case 4937430u:goto L4b56d6;
case 4937440u:goto L4b56e0;
case 4937449u:goto L4b56e9;
case 4937458u:goto L4b56f2;
case 4937488u:goto L4b5710;
case 4937507u:goto L4b5723;
case 4937513u:goto L4b5729;
case 4937525u:goto L4b5735;
case 4937564u:goto L4b575c;
case 4937573u:goto L4b5765;
case 4937623u:goto L4b5797;
case 4937651u:goto L4b57b3;
case 4937663u:goto L4b57bf;
case 4937670u:goto L4b57c6;
case 4937672u:goto L4b57c8;
case 4937695u:goto L4b57df;
case 4937704u:goto L4b57e8;
case 4937721u:goto L4b57f9;
case 4937767u:goto L4b5827;
case 4937779u:goto L4b5833;
case 4937791u:goto L4b583f;
case 4937798u:goto L4b5846;
case 4937817u:goto L4b5859;
case 4937841u:goto L4b5871;
default:goto out_flags;}
L4b54e0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4936928u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4936931u);r4=p;}
{u32 x=7142829u,p=r4-4;ST(u32,4,p,x,4936933u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4936938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936944u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4936951u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4936958u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4936961u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4936962u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4936963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936964u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4936968u);
ST(u32,4,(4294967280u+r5),r4,4936974u);
r0=(4294967160u+r5);
r3=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4936985u);r4=p;}
ST(u32,4,(4294967156u+r5),r3,4936986u);
{u32 t=4940464u,p=r4-4;ST(u32,4,p,4936997u,4936992u);r4=p;pc=t;goto out;}
L4b5525:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4936997u);
r1=LD(u32,4,(4u+r3),4937004u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5537;
L4b5533:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b554f;
L4b5537:steps+=9;
r6=LD(u32,4,(12u+r3),4937015u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4937025u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4937025u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b554f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5557;
L4b5553:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b556f;
L4b5557:steps+=9;
r7=LD(u32,4,(8u+r3),4937047u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4937057u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4937057u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b556f:steps+=4;
r2=38347922u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b5580;
L4b557b:steps+=1;
{u32 t=4937856u,p=r4-4;ST(u32,4,p,4937088u,4937083u);r4=p;pc=t;goto out;}
L4b5580:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5588;
L4b5584:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b55a0;
L4b5588:steps+=9;
r7=LD(u32,4,(8u+r3),4937096u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4937106u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4937106u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b55a0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b5735;
L4b55ab:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=38347922u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b55be;
L4b55ba:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b55c0;
L4b55be:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b55c0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b55c8;
L4b55c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b55e0;
L4b55c8:steps+=9;
r7=LD(u32,4,(8u+r3),4937160u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4937170u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4937170u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b55e0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b55f3;
L4b55e7:steps+=2;
r1=r3;
{u32 t=4933456u,p=r4-4;ST(u32,4,p,4937198u,4937193u);r4=p;pc=t;goto out;}
L4b55ee:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b55f3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b5609;
L4b55f7:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4937207u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4937214u,4937209u);r4=p;pc=t;goto out;}
L4b55fe:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967148u+r5),r0,4937217u);
goto L4b5616;
L4b5609:steps+=2;
r1=r6;
{u32 t=4948800u,p=r4-4;ST(u32,4,p,4937232u,4937227u);r4=p;pc=t;goto out;}
L4b5610:steps+=1;
ST(u32,4,(4294967148u+r5),r0,4937232u);
L4b5616:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4937238u);
r1=LD(u32,4,(4u+r3),4937242u);
ST(u8,1,(4294967156u+r5),0u,4937245u);
r2=LD(u32,4,(4294967156u+r5),4937252u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4937258u);r4=p;}
r2=LD(u32,4,(4294967156u+r5),4937259u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4937265u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937266u);r4=p;}
ST(u32,4,(4294967152u+r5),r0,4937267u);
r0=LD(u32,4,(12u+r5),4937273u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937276u);r4=p;}
{u32 t=4952544u,p=r4-4;ST(u32,4,p,4937282u,4937277u);r4=p;pc=t;goto out;}
L4b5642:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967156u+r5),0u,4937285u);
r1=LD(u32,4,(4294967156u+r5),4937292u);
r2=LD(u32,4,(4294967156u+r5),4937298u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937304u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4937307u);r4=p;}
r0=(4294967160u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937314u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4937315u);r4=p;}
r1=1u;
ST(u32,4,(4294967152u+r5),r7,4937321u);
{u32 t=4949344u,p=r4-4;ST(u32,4,p,4937332u,4937327u);r4=p;pc=t;goto out;}
L4b5653:steps+=2;
{u32 x=r5,y=r0;r0=x;r5=y;}
if(zf){pc=4937301u;goto out_flags;}
{pc=4937302u;goto out_flags;}
L4b5674:steps+=13;
r0=LD(u32,4,(8u+r3),4937332u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967156u+r5),0u,4937338u);
r1=LD(u32,4,(4294967156u+r5),4937345u);
r2=LD(u32,4,(4294967156u+r5),4937351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937357u);r4=p;}
r1=LD(u32,4,(12u+r5),4937358u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4937361u);r4=p;}
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4937365u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937366u);r4=p;}
ST(u32,4,(4294967152u+r5),r7,4937367u);
{u32 t=4952544u,p=r4-4;ST(u32,4,p,4937378u,4937373u);r4=p;pc=t;goto out;}
L4b56a2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,4937380u);
r1=LD(u32,4,(4u+r3),4937383u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b56c9;
L4b56b1:steps+=9;
r7=LD(u32,4,(8u+r3),4937393u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4937403u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4937403u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b56c9:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967156u+r5),r0,4937422u);
if(zf)goto L4b56f2;
L4b56d6:steps+=3;
r7=LD(u32,4,(8u+r3),4937430u);
r0=r1;
{u32 t=4936896u,p=r4-4;ST(u32,4,p,4937440u,4937435u);r4=p;pc=t;goto out;}
L4b56e0:steps+=3;
r0=LD(u32,4,(4u+r3),4937440u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937443u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4937449u,4937444u);r4=p;pc=t;goto out;}
L4b56e9:steps+=2;
r0=LD(u32,4,(4294967156u+r5),4937449u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b56f2:steps+=9;
r1=LD(u32,4,(4294967148u+r5),4937458u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r6,4937474u);
ST(u32,4,(8u+r3),r0,4937477u);
ST(u32,4,(4u+r3),r1,4937480u);
goto L4b5846;
L4b5710:steps+=4;
r6=LD(u32,4,(4294967148u+r5),4937488u);
r7=LD(u32,4,(4294967152u+r5),4937494u);
r0=r6;
{u32 t=4936896u,p=r4-4;ST(u32,4,p,4937507u,4937502u);r4=p;pc=t;goto out;}
L4b5723:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4937507u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4937513u,4937508u);r4=p;pc=t;goto out;}
L4b5729:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4937516u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4937518u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4937525u,4937520u);r4=p;pc=t;goto out;}
L4b5735:steps+=14;
r6=LD(u32,4,(8u+r3),4937525u);
r7=LD(u32,4,(12u+r5),4937528u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4937540u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4937540u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4937557u);r4=p;}
if(!cf)goto L4b57e8;
L4b575c:steps+=3;
r2=(112u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4937567u);r4=p;}
{u32 t=4948752u,p=r4-4;ST(u32,4,p,4937573u,4937568u);r4=p;pc=t;goto out;}
L4b5765:steps+=16;
ST(u8,1,(4294967292u+r5),3u,4937573u);
r1=LD(u32,4,(8u+r3),4937577u);
r6=r1;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4937589u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4937589u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967160u+r5);
r7=r1;
{u32 t=4934816u,p=r4-4;ST(u32,4,p,4937623u,4937618u);r4=p;pc=t;goto out;}
L4b5797:steps+=7;
r6=LD(u32,4,(12u+r5),4937623u);
ST(u32,4,(4294967292u+r5),0u,4937626u);
{u32 x=LD(u32,4,(8u+r3),4937633u),y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4937633u);}
r3=LD(u32,4,(8u+r3),4937637u);
r7=(4294967184u+r3);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b5846;
L4b57b3:steps+=3;
r1=(4294967160u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937657u);r4=p;}
{u32 t=4949952u,p=r4-4;ST(u32,4,p,4937663u,4937658u);r4=p;pc=t;goto out;}
L4b57bf:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4937651u;goto out_flags;}goto L4b57b3;}
L4b57c6:steps+=1;
goto L4b5846;
L4b57c8:steps+=6;
r2=LD(u32,4,(4294967156u+r5),4937672u);
r7=LD(u32,4,(8u+r2),4937678u);
r0=LD(u32,4,(12u+r5),4937681u);
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4936896u,p=r4-4;ST(u32,4,p,4937695u,4937690u);r4=p;pc=t;goto out;}
L4b57df:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4937695u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4937697u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4937704u,4937699u);r4=p;pc=t;goto out;}
L4b57e8:steps+=5;
r0=(4294967184u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937707u);r4=p;}
r2=r6;
ST(u32,4,(4294967152u+r5),r0,4937710u);
{u32 t=4948752u,p=r4-4;ST(u32,4,p,4937721u,4937716u);r4=p;pc=t;goto out;}
L4b57f9:steps+=12;
ST(u32,4,(8u+r3),r0,4937721u);
ST(u8,1,(4294967156u+r5),0u,4937724u);
r0=LD(u32,4,(4294967156u+r5),4937731u);
r1=LD(u32,4,(4294967156u+r5),4937737u);
r2=LD(u32,4,(4294967156u+r5),4937743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937749u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937750u);r4=p;}
r1=LD(u32,4,(4294967152u+r5),4937751u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4937757u);r4=p;}
r0=r6;
r3=r7;
{u32 t=4951488u,p=r4-4;ST(u32,4,p,4937767u,4937762u);r4=p;pc=t;goto out;}
L4b5827:steps+=5;
r3=(112u+r7);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L4b5846;
L4b5833:steps+=3;
r0=(4294967160u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937785u);r4=p;}
{u32 t=4949952u,p=r4-4;ST(u32,4,p,4937791u,4937786u);r4=p;pc=t;goto out;}
L4b583f:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4937779u;goto out_flags;}goto L4b5833;}
L4b5846:steps+=4;
r1=(4294967160u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937804u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,4937805u);
{u32 t=4930656u,p=r4-4;ST(u32,4,p,4937817u,4937812u);r4=p;pc=t;goto out;}
L4b5859:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4937817u);
ST(u32,4,(0u+X->fs),r1,4937820u);
{u32 x=LD(u32,4,r4,4937827u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4937828u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4937829u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4937830u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4937831u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4937841u,4937836u);r4=p;pc=t;goto out;}
L4b5871:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4937843u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4937844u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b5880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4937856u:goto L4b5880;
case 4937934u:goto L4b58ce;
case 4937956u:goto L4b58e4;
case 4937979u:goto L4b58fb;
default:goto out_flags;}
L4b5880:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4937856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4937862u);r4=p;}
{u32 x=7098472u,p=r4-4;ST(u32,4,p,x,4937864u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4937869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937875u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4937879u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937886u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4937891u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4937897u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4937899u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4937908u);
ST(u32,4,(36u+r4),0u,4937916u);
ST(u8,1,(20u+r4),0u,4937924u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4937934u,4937929u);r4=p;pc=t;goto out;}
L4b58ce:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4937938u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4937943u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4937956u,4937951u);r4=p;pc=t;goto out;}
L4b58e4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4937956u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4937965u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4937966u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4937979u,4937974u);r4=p;pc=t;goto out;}
L4b58fb:steps+=1;
X->fpc=4937979u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b5900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4937984u:goto L4b5900;
case 4938002u:goto L4b5912;
case 4938008u:goto L4b5918;
case 4938015u:goto L4b591f;
default:goto out_flags;}
L4b5900:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4937984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4937990u);r4=p;}
r6=LD(u32,4,(8u+r5),4937991u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4937994u);r4=p;}
r7=LD(u32,4,(12u+r5),4937995u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b591f;
L4b5912:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4938002u);r4=p;}
{u32 t=4928608u,p=r4-4;ST(u32,4,p,4938008u,4938003u);r4=p;pc=t;goto out;}
L4b5918:steps+=3;
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4938002u;goto out_flags;}goto L4b5912;}
L4b591f:steps+=5;
{u32 x=LD(u32,4,r4,4938015u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4938016u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4938019u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4938020u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b5930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4938032u:goto L4b5930;
case 4938094u:goto L4b596e;
case 4938108u:goto L4b597c;
case 4938112u:goto L4b5980;
case 4938134u:goto L4b5996;
case 4938138u:goto L4b599a;
case 4938142u:goto L4b599e;
case 4938164u:goto L4b59b4;
case 4938176u:goto L4b59c0;
case 4938181u:goto L4b59c5;
case 4938185u:goto L4b59c9;
case 4938189u:goto L4b59cd;
case 4938211u:goto L4b59e3;
case 4938222u:goto L4b59ee;
case 4938237u:goto L4b59fd;
case 4938241u:goto L4b5a01;
case 4938243u:goto L4b5a03;
case 4938247u:goto L4b5a07;
case 4938251u:goto L4b5a0b;
case 4938273u:goto L4b5a21;
case 4938280u:goto L4b5a28;
case 4938287u:goto L4b5a2f;
case 4938292u:goto L4b5a34;
case 4938296u:goto L4b5a38;
case 4938303u:goto L4b5a3f;
case 4938311u:goto L4b5a47;
case 4938318u:goto L4b5a4e;
case 4938321u:goto L4b5a51;
case 4938355u:goto L4b5a73;
case 4938392u:goto L4b5a98;
case 4938428u:goto L4b5abc;
case 4938445u:goto L4b5acd;
case 4938467u:goto L4b5ae3;
case 4938477u:goto L4b5aed;
case 4938489u:goto L4b5af9;
case 4938498u:goto L4b5b02;
case 4938501u:goto L4b5b05;
case 4938528u:goto L4b5b20;
case 4938544u:goto L4b5b30;
case 4938550u:goto L4b5b36;
case 4938562u:goto L4b5b42;
case 4938595u:goto L4b5b63;
case 4938605u:goto L4b5b6d;
case 4938649u:goto L4b5b99;
case 4938672u:goto L4b5bb0;
case 4938694u:goto L4b5bc6;
case 4938703u:goto L4b5bcf;
case 4938718u:goto L4b5bde;
case 4938731u:goto L4b5beb;
case 4938737u:goto L4b5bf1;
case 4938745u:goto L4b5bf9;
case 4938748u:goto L4b5bfc;
case 4938764u:goto L4b5c0c;
case 4938788u:goto L4b5c24;
default:goto out_flags;}
L4b5930:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4938032u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4938035u);r4=p;}
{u32 x=7163194u,p=r4-4;ST(u32,4,p,x,4938037u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4938042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938048u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4938052u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4938059u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4938062u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4938063u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4938064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938065u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4938069u);
ST(u32,4,(4294967280u+r5),r4,4938075u);
r0=(4294967192u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938085u);r4=p;}
ST(u32,4,(4294967176u+r5),r3,4938086u);
{u32 t=4940688u,p=r4-4;ST(u32,4,p,4938094u,4938089u);r4=p;pc=t;goto out;}
L4b596e:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4938094u);
r1=LD(u32,4,(4u+r3),4938101u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5980;
L4b597c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b5996;
L4b5980:steps+=8;
r2=LD(u32,4,(12u+r3),4938112u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4938122u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4938122u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b5996:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b599e;
L4b599a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b59b4;
L4b599e:steps+=8;
r2=LD(u32,4,(8u+r3),4938142u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4938152u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4938152u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b59b4:steps+=4;
r2=56512727u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b59c5;
L4b59c0:steps+=1;
{u32 t=4938800u,p=r4-4;ST(u32,4,p,4938181u,4938176u);r4=p;pc=t;goto out;}
L4b59c5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b59cd;
L4b59c9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b59e3;
L4b59cd:steps+=8;
r2=LD(u32,4,(8u+r3),4938189u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4938199u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4938199u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b59e3:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b5b42;
L4b59ee:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=56512727u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b5a01;
L4b59fd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b5a03;
L4b5a01:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b5a03:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5a0b;
L4b5a07:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b5a21;
L4b5a0b:steps+=8;
r2=LD(u32,4,(8u+r3),4938251u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4938261u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4938261u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b5a21:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b5a34;
L4b5a28:steps+=2;
r1=r3;
{u32 t=4933680u,p=r4-4;ST(u32,4,p,4938287u,4938282u);r4=p;pc=t;goto out;}
L4b5a2f:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b5a34:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b5a47;
L4b5a38:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4938296u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4938303u,4938298u);r4=p;pc=t;goto out;}
L4b5a3f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967184u+r5),r0,4938306u);
goto L4b5a51;
L4b5a47:steps+=2;
r1=r6;
{u32 t=4949008u,p=r4-4;ST(u32,4,p,4938318u,4938313u);r4=p;pc=t;goto out;}
L4b5a4e:steps+=1;
ST(u32,4,(4294967184u+r5),r0,4938318u);
L4b5a51:steps+=13;
ST(u8,1,(4294967292u+r5),1u,4938321u);
r2=LD(u32,4,(4u+r3),4938325u);
ST(u8,1,(4294967188u+r5),0u,4938328u);
r1=LD(u32,4,(4294967188u+r5),4938332u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938335u);r4=p;}
r1=LD(u32,4,(4294967188u+r5),4938336u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938339u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938340u);r4=p;}
ST(u32,4,(4294967180u+r5),r0,4938341u);
r0=LD(u32,4,(12u+r5),4938344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938347u);r4=p;}
r1=r3;
{u32 t=4952704u,p=r4-4;ST(u32,4,p,4938355u,4938350u);r4=p;pc=t;goto out;}
L4b5a73:steps+=14;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967188u+r5),0u,4938358u);
r1=LD(u32,4,(4294967188u+r5),4938362u);
r2=LD(u32,4,(4294967188u+r5),4938365u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938368u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4938371u);r4=p;}
r0=(4294967192u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938375u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4938376u);r4=p;}
r1=r3;
r2=1u;
ST(u32,4,(4294967180u+r5),r7,4938384u);
{u32 t=4949504u,p=r4-4;ST(u32,4,p,4938392u,4938387u);r4=p;pc=t;goto out;}
L4b5a98:steps+=14;
r0=LD(u32,4,(8u+r3),4938392u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967188u+r5),0u,4938398u);
r1=LD(u32,4,(4294967188u+r5),4938402u);
r2=LD(u32,4,(4294967188u+r5),4938405u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938408u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4938409u);r4=p;}
r2=LD(u32,4,(12u+r5),4938410u);
{u32 x=r7,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4938416u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938417u);r4=p;}
r1=r3;
ST(u32,4,(4294967180u+r5),r7,4938420u);
{u32 t=4952704u,p=r4-4;ST(u32,4,p,4938428u,4938423u);r4=p;pc=t;goto out;}
L4b5abc:steps+=5;
ST(u32,4,(4294967292u+r5),0u,4938428u);
r0=LD(u32,4,(4u+r3),4938435u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b5ae3;
L4b5acd:steps+=8;
r1=LD(u32,4,(8u+r3),4938445u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4938455u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4938455u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4b5ae3:steps+=4;
r7=(1u+r0);
r0=LD(u32,4,(4u+r3),4938470u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b5b05;
L4b5aed:steps+=5;
r1=LD(u32,4,(8u+r3),4938477u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938481u);r4=p;}
r1=r3;
{u32 t=4937984u,p=r4-4;ST(u32,4,p,4938489u,4938484u);r4=p;pc=t;goto out;}
L4b5af9:steps+=3;
r0=LD(u32,4,(4u+r3),4938489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938492u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4938498u,4938493u);r4=p;pc=t;goto out;}
L4b5b02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5b05:steps+=9;
r0=LD(u32,4,(4294967184u+r5),4938501u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,4938514u);
ST(u32,4,(8u+r3),r7,4938517u);
ST(u32,4,(4u+r3),r0,4938520u);
goto L4b5bfc;
L4b5b20:steps+=6;
r2=LD(u32,4,(4294967180u+r5),4938528u);
r6=LD(u32,4,(4294967184u+r5),4938531u);
r1=LD(u32,4,(4294967176u+r5),4938534u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4938537u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4938538u);r4=p;}
{u32 t=4937984u,p=r4-4;ST(u32,4,p,4938544u,4938539u);r4=p;pc=t;goto out;}
L4b5b30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4938544u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4938550u,4938545u);r4=p;pc=t;goto out;}
L4b5b36:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4938553u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4938555u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4938562u,4938557u);r4=p;pc=t;goto out;}
L4b5b42:steps+=13;
r7=LD(u32,4,(8u+r3),4938562u);
r6=LD(u32,4,(12u+r5),4938565u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4938577u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4938577u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4938592u);r4=p;}
if(!cf)goto L4b5bcf;
L4b5b63:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4938595u);r4=p;}
r2=(76u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4938599u);r4=p;}
{u32 t=4948880u,p=r4-4;ST(u32,4,p,4938605u,4938600u);r4=p;pc=t;goto out;}
L4b5b6d:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4938605u);
r7=LD(u32,4,(8u+r3),4938609u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4938621u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4938621u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4938640u);r4=p;}
r2=(4294967192u+r5);
{u32 t=4935184u,p=r4-4;ST(u32,4,p,4938649u,4938644u);r4=p;pc=t;goto out;}
L4b5b99:steps+=7;
ST(u32,4,(4294967292u+r5),0u,4938649u);
{u32 x=LD(u32,4,(8u+r3),4938656u),y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4938656u);}
r3=LD(u32,4,(8u+r3),4938660u);
r0=(4294967220u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938666u);r4=p;}
r0=LD(u32,4,(12u+r5),4938667u);
goto L4b5bf1;
L4b5bb0:steps+=8;
r1=LD(u32,4,(4294967176u+r5),4938672u);
r2=LD(u32,4,(8u+r1),4938675u);
r0=LD(u32,4,(12u+r5),4938678u);
{u32 x=r2,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4938684u);r4=p;}
{u32 x=r0,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938688u);r4=p;}
{u32 t=4937984u,p=r4-4;ST(u32,4,p,4938694u,4938689u);r4=p;pc=t;goto out;}
L4b5bc6:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4938694u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4938696u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4938703u,4938698u);r4=p;pc=t;goto out;}
L4b5bcf:steps+=6;
r0=(4294967220u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938706u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4938707u);r4=p;}
r2=r7;
ST(u32,4,(4294967188u+r5),r0,4938710u);
{u32 t=4948880u,p=r4-4;ST(u32,4,p,4938718u,4938713u);r4=p;pc=t;goto out;}
L4b5bde:steps+=4;
ST(u32,4,(8u+r3),r0,4938718u);
r0=LD(u32,4,(4294967188u+r5),4938721u);
r3=r6;
{u32 t=4948928u,p=r4-4;ST(u32,4,p,4938731u,4938726u);r4=p;pc=t;goto out;}
L4b5beb:steps+=3;
r0=(76u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938734u);r4=p;}
r0=r6;
L4b5bf1:steps+=2;
r7=(4294967192u+r5);
{u32 t=4949856u,p=r4-4;ST(u32,4,p,4938745u,4938740u);r4=p;pc=t;goto out;}
L4b5bf9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5bfc:steps+=4;
r1=(4294967192u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938751u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,4938752u);
{u32 t=4928608u,p=r4-4;ST(u32,4,p,4938764u,4938759u);r4=p;pc=t;goto out;}
L4b5c0c:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4938764u);
ST(u32,4,(0u+X->fs),r1,4938767u);
{u32 x=LD(u32,4,r4,4938774u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4938775u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4938776u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4938777u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4938778u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4938788u,4938783u);r4=p;pc=t;goto out;}
L4b5c24:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4938790u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4938791u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b5c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4938800u:goto L4b5c30;
case 4938878u:goto L4b5c7e;
case 4938900u:goto L4b5c94;
case 4938923u:goto L4b5cab;
default:goto out_flags;}
L4b5c30:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4938800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4938806u);r4=p;}
{u32 x=7098424u,p=r4-4;ST(u32,4,p,x,4938808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4938813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938819u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4938823u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938830u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4938835u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4938841u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4938843u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4938852u);
ST(u32,4,(36u+r4),0u,4938860u);
ST(u8,1,(20u+r4),0u,4938868u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4938878u,4938873u);r4=p;pc=t;goto out;}
L4b5c7e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938882u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4938887u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4938900u,4938895u);r4=p;pc=t;goto out;}
L4b5c94:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4938900u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4938909u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4938910u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4938923u,4938918u);r4=p;pc=t;goto out;}
L4b5cab:steps+=1;
X->fpc=4938923u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b5cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4938928u:goto L4b5cb0;
case 4939013u:goto L4b5d05;
case 4939026u:goto L4b5d12;
case 4939037u:goto L4b5d1d;
case 4939060u:goto L4b5d34;
case 4939072u:goto L4b5d40;
case 4939077u:goto L4b5d45;
case 4939081u:goto L4b5d49;
case 4939085u:goto L4b5d4d;
case 4939092u:goto L4b5d54;
case 4939103u:goto L4b5d5f;
case 4939118u:goto L4b5d6e;
case 4939122u:goto L4b5d72;
case 4939124u:goto L4b5d74;
case 4939128u:goto L4b5d78;
case 4939132u:goto L4b5d7c;
case 4939137u:goto L4b5d81;
case 4939144u:goto L4b5d88;
case 4939149u:goto L4b5d8d;
case 4939154u:goto L4b5d92;
case 4939158u:goto L4b5d96;
case 4939164u:goto L4b5d9c;
case 4939174u:goto L4b5da6;
case 4939181u:goto L4b5dad;
case 4939186u:goto L4b5db2;
case 4939220u:goto L4b5dd4;
case 4939254u:goto L4b5df6;
case 4939290u:goto L4b5e1a;
case 4939302u:goto L4b5e26;
case 4939306u:goto L4b5e2a;
case 4939317u:goto L4b5e35;
case 4939324u:goto L4b5e3c;
case 4939340u:goto L4b5e4c;
case 4939352u:goto L4b5e58;
case 4939355u:goto L4b5e5b;
case 4939388u:goto L4b5e7c;
case 4939400u:goto L4b5e88;
case 4939406u:goto L4b5e8e;
case 4939418u:goto L4b5e9a;
case 4939433u:goto L4b5ea9;
case 4939443u:goto L4b5eb3;
case 4939476u:goto L4b5ed4;
case 4939510u:goto L4b5ef6;
case 4939515u:goto L4b5efb;
case 4939536u:goto L4b5f10;
case 4939545u:goto L4b5f19;
case 4939559u:goto L4b5f27;
case 4939589u:goto L4b5f45;
case 4939603u:goto L4b5f53;
case 4939606u:goto L4b5f56;
case 4939612u:goto L4b5f5c;
case 4939621u:goto L4b5f65;
case 4939624u:goto L4b5f68;
case 4939648u:goto L4b5f80;
default:goto out_flags;}
L4b5cb0:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4938928u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4938931u);r4=p;}
{u32 x=7098376u,p=r4-4;ST(u32,4,p,x,4938933u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4938938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938944u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4938948u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,4938955u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4938958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4938959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4938960u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938961u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4938965u);
ST(u32,4,(4294967280u+r5),r4,4938971u);
r0=LD(u32,4,(8u+r5),4938974u);
r1=LD(u32,4,(0u+r0),4938977u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4938979u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4938986u);r4=p;}
ST(u32,4,(4294967240u+r5),r1,4938987u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4938990u);r4=p;}
r1=(4294967244u+r5);
ST(u32,4,(4294967268u+r5),15u,4938994u);
ST(u32,4,(4294967264u+r5),r7,4939001u);
ST(u8,1,(4294967248u+r5),0u,4939004u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4939013u,4939008u);r4=p;pc=t;goto out;}
L4b5d05:steps+=4;
ST(u32,4,(4294967292u+r5),r7,4939013u);
r2=LD(u32,4,(7894388u),4939016u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5d1d;
L4b5d12:steps+=4;
r0=LD(u32,4,(7894392u),4939026u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b5d34;
L4b5d1d:steps+=7;
r0=LD(u32,4,(7894392u),4939037u);
r6=LD(u32,4,(7894396u),4939042u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4b5d34:steps+=4;
r3=134217727u;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b5d45;
L4b5d40:steps+=1;
{u32 t=4939664u,p=r4-4;ST(u32,4,p,4939077u,4939072u);r4=p;pc=t;goto out;}
L4b5d45:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5d4d;
L4b5d49:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b5d54;
L4b5d4d:steps+=3;
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4b5d54:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b5e9a;
L4b5d5f:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=134217727u;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b5d72;
L4b5d6e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b5d74;
L4b5d72:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b5d74:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5d7c;
L4b5d78:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4b5d81;
L4b5d7c:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4b5d81:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b5d92;
L4b5d88:steps+=1;
{u32 t=4933872u,p=r4-4;ST(u32,4,p,4939149u,4939144u);r4=p;pc=t;goto out;}
L4b5d8d:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4b5d92:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b5da6;
L4b5d96:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4939158u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4939164u,4939159u);r4=p;pc=t;goto out;}
L4b5d9c:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967228u+r5),r3,4939169u);
goto L4b5db2;
L4b5da6:steps+=2;
r1=r6;
{u32 t=4927296u,p=r4-4;ST(u32,4,p,4939181u,4939176u);r4=p;pc=t;goto out;}
L4b5dad:steps+=2;
r3=r0;
ST(u32,4,(4294967228u+r5),r0,4939183u);
L4b5db2:steps+=11;
r1=LD(u32,4,(16u+r5),4939186u);
ST(u8,1,(4294967292u+r5),1u,4939189u);
ST(u8,1,(4294967236u+r5),0u,4939193u);
r2=LD(u32,4,(4294967236u+r5),4939197u);
r0=LD(u32,4,(4294967236u+r5),4939200u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4939203u);r4=p;}
r2=LD(u32,4,(7894388u),4939204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939210u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4939211u);r4=p;}
ST(u32,4,(4294967232u+r5),r3,4939212u);
{u32 t=4952848u,p=r4-4;ST(u32,4,p,4939220u,4939215u);r4=p;pc=t;goto out;}
L4b5dd4:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967236u+r5),0u,4939223u);
r1=LD(u32,4,(4294967236u+r5),4939227u);
r2=LD(u32,4,(4294967236u+r5),4939230u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939233u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4939236u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4939237u);r4=p;}
r1=(4294967240u+r5);
r2=1u;
ST(u32,4,(4294967232u+r5),r7,4939246u);
{u32 t=4949712u,p=r4-4;ST(u32,4,p,4939254u,4939249u);r4=p;pc=t;goto out;}
L4b5df6:steps+=12;
r2=LD(u32,4,(16u+r5),4939254u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967236u+r5),0u,4939260u);
r0=LD(u32,4,(4294967236u+r5),4939264u);
r1=LD(u32,4,(4294967236u+r5),4939267u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939270u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939271u);r4=p;}
r1=LD(u32,4,(7894392u),4939272u);
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4939281u);r4=p;}
ST(u32,4,(4294967232u+r5),r7,4939282u);
{u32 t=4952848u,p=r4-4;ST(u32,4,p,4939290u,4939285u);r4=p;pc=t;goto out;}
L4b5e1a:steps+=4;
r0=LD(u32,4,(7894388u),4939290u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b5e2a;
L4b5e26:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b5e35;
L4b5e2a:steps+=3;
r1=LD(u32,4,(7894392u),4939306u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4b5e35:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r1);
if(zf)goto L4b5e5b;
L4b5e3c:steps+=5;
r2=LD(u32,4,(4294967236u+r5),4939324u);
r1=LD(u32,4,(7894392u),4939327u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4939333u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939334u);r4=p;}
{u32 t=4949648u,p=r4-4;ST(u32,4,p,4939340u,4939335u);r4=p;pc=t;goto out;}
L4b5e4c:steps+=3;
r2=LD(u32,4,(7894388u),4939340u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4939346u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4939352u,4939347u);r4=p;pc=t;goto out;}
L4b5e58:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5e5b:steps+=8;
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(7894396u),r6,4939365u);
ST(u32,4,(7894392u),r7,4939371u);
ST(u32,4,(7894388u),r3,4939377u);
goto L4b5f56;
L4b5e7c:steps+=4;
r6=LD(u32,4,(4294967228u+r5),4939388u);
r1=LD(u32,4,(4294967232u+r5),4939391u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4939394u);r4=p;}
{u32 t=4935408u,p=r4-4;ST(u32,4,p,4939400u,4939395u);r4=p;pc=t;goto out;}
L4b5e88:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4939400u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4939406u,4939401u);r4=p;pc=t;goto out;}
L4b5e8e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4939409u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4939411u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4939418u,4939413u);r4=p;pc=t;goto out;}
L4b5e9a:steps+=6;
r3=LD(u32,4,(16u+r5),4939418u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b5f19;
L4b5ea9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939433u);r4=p;}
r2=(32u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4939437u);r4=p;}
{u32 t=4949088u,p=r4-4;ST(u32,4,p,4939443u,4939438u);r4=p;pc=t;goto out;}
L4b5eb3:steps+=10;
ST(u8,1,(4294967292u+r5),3u,4939443u);
r7=LD(u32,4,(7894392u),4939447u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967240u+r5);
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=1u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4939468u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4935520u,p=r4-4;ST(u32,4,p,4939476u,4939471u);r4=p;pc=t;goto out;}
L4b5ed4:steps+=9;
ST(u32,4,(4294967292u+r5),0u,4939476u);
r0=LD(u32,4,(7894392u),4939483u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4294967240u+r5);
ST(u32,4,(7894392u),r0,4939494u);
r7=(4294967264u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939502u);r4=p;}
r0=r3;
{u32 t=4949136u,p=r4-4;ST(u32,4,p,4939510u,4939505u);r4=p;pc=t;goto out;}
L4b5ef6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4b5f56;
L4b5efb:steps+=6;
r2=LD(u32,4,(16u+r5),4939515u);
r1=LD(u32,4,(7894392u),4939518u);
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4939530u);r4=p;}
{u32 t=4935408u,p=r4-4;ST(u32,4,p,4939536u,4939531u);r4=p;pc=t;goto out;}
L4b5f10:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4939536u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4939538u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4939545u,4939540u);r4=p;pc=t;goto out;}
L4b5f19:steps+=6;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4939547u);r4=p;}
r7=(4294967264u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4939551u);r4=p;}
r2=r0;
{u32 t=4949088u,p=r4-4;ST(u32,4,p,4939559u,4939554u);r4=p;pc=t;goto out;}
L4b5f27:steps+=11;
ST(u32,4,(7894392u),r0,4939559u);
ST(u8,1,(4294967236u+r5),0u,4939564u);
r0=LD(u32,4,(4294967236u+r5),4939568u);
r1=LD(u32,4,(4294967236u+r5),4939571u);
r2=LD(u32,4,(4294967236u+r5),4939574u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939577u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939578u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4939579u);r4=p;}
r0=r6;
r1=r7;
{u32 t=4951568u,p=r4-4;ST(u32,4,p,4939589u,4939584u);r4=p;pc=t;goto out;}
L4b5f45:steps+=5;
r0=(4294967240u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939592u);r4=p;}
r7=(32u+r3);
r0=r3;
{u32 t=4949136u,p=r4-4;ST(u32,4,p,4939603u,4939598u);r4=p;pc=t;goto out;}
L4b5f53:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5f56:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),4939606u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b5f68;
L4b5f5c:steps+=3;
r1=LD(u32,4,(4294967248u+r5),4939612u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939615u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4939621u,4939616u);r4=p;pc=t;goto out;}
L4b5f65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b5f68:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4939624u);
ST(u32,4,(0u+X->fs),r1,4939627u);
{u32 x=LD(u32,4,r4,4939634u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4939635u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4939636u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4939637u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967272u+r5),4939638u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4939648u,4939643u);r4=p;pc=t;goto out;}
L4b5f80:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4939650u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4939651u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b5f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4939664u:goto L4b5f90;
case 4939742u:goto L4b5fde;
case 4939764u:goto L4b5ff4;
case 4939787u:goto L4b600b;
default:goto out_flags;}
L4b5f90:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4939664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4939670u);r4=p;}
{u32 x=7098328u,p=r4-4;ST(u32,4,p,x,4939672u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4939677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939683u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4939687u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939694u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4939699u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4939705u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4939707u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4939716u);
ST(u32,4,(36u+r4),0u,4939724u);
ST(u8,1,(20u+r4),0u,4939732u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4939742u,4939737u);r4=p;pc=t;goto out;}
L4b5fde:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4939746u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4939751u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4939764u,4939759u);r4=p;pc=t;goto out;}
L4b5ff4:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4939764u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4939773u);r4=p;}
ST(u32,4,(44u+r4),7231132u,4939774u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4939787u,4939782u);r4=p;pc=t;goto out;}
L4b600b:steps+=1;
X->fpc=4939787u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b6010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4939792u:goto L4b6010;
case 4939814u:goto L4b6026;
case 4939818u:goto L4b602a;
case 4939828u:goto L4b6034;
case 4939832u:goto L4b6038;
case 4939836u:goto L4b603c;
case 4939844u:goto L4b6044;
case 4939856u:goto L4b6050;
case 4939861u:goto L4b6055;
case 4939865u:goto L4b6059;
case 4939869u:goto L4b605d;
case 4939877u:goto L4b6065;
case 4939888u:goto L4b6070;
case 4939903u:goto L4b607f;
case 4939917u:goto L4b608d;
case 4939923u:goto L4b6093;
case 4939927u:goto L4b6097;
case 4939931u:goto L4b609b;
case 4939939u:goto L4b60a3;
case 4939946u:goto L4b60aa;
case 4939950u:goto L4b60ae;
case 4939954u:goto L4b60b2;
case 4939962u:goto L4b60ba;
case 4939971u:goto L4b60c3;
case 4939975u:goto L4b60c7;
case 4939982u:goto L4b60ce;
case 4939993u:goto L4b60d9;
case 4940000u:goto L4b60e0;
case 4940006u:goto L4b60e6;
case 4940032u:goto L4b6100;
case 4940041u:goto L4b6109;
case 4940044u:goto L4b610c;
case 4940058u:goto L4b611a;
case 4940068u:goto L4b6124;
case 4940081u:goto L4b6131;
case 4940084u:goto L4b6134;
case 4940091u:goto L4b613b;
case 4940095u:goto L4b613f;
case 4940103u:goto L4b6147;
case 4940107u:goto L4b614b;
case 4940113u:goto L4b6151;
case 4940116u:goto L4b6154;
case 4940150u:goto L4b6176;
case 4940171u:goto L4b618b;
case 4940181u:goto L4b6195;
case 4940207u:goto L4b61af;
case 4940223u:goto L4b61bf;
case 4940224u:goto L4b61c0;
case 4940237u:goto L4b61cd;
case 4940247u:goto L4b61d7;
case 4940259u:goto L4b61e3;
case 4940271u:goto L4b61ef;
case 4940289u:goto L4b6201;
case 4940292u:goto L4b6204;
case 4940299u:goto L4b620b;
case 4940304u:goto L4b6210;
case 4940318u:goto L4b621e;
default:goto out_flags;}
L4b6010:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4939795u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),4939798u);
r0=LD(u32,4,(4u+r3),4939800u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4939805u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4939806u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4939807u);r4=p;}
ST(u32,4,(20u+r4),r1,4939808u);
if(!zf)goto L4b602a;
L4b6026:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4b6034;
L4b602a:steps+=4;
r1=LD(u32,4,(12u+r3),4939818u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L4b6034:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b603c;
L4b6038:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b6044;
L4b603c:steps+=3;
r1=LD(u32,4,(8u+r3),4939836u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4b6044:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b6055;
L4b6050:steps+=1;
{u32 t=4940336u,p=r4-4;ST(u32,4,p,4939861u,4939856u);r4=p;pc=t;goto out;}
L4b6055:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b605d;
L4b6059:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b6065;
L4b605d:steps+=3;
r1=LD(u32,4,(8u+r3),4939869u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4b6065:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b6176;
L4b6070:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b608d;
L4b607f:steps+=3;
ST(u32,4,(16u+r4),0u,4939903u);
r2=LD(u32,4,(16u+r4),4939911u);
goto L4b6093;
L4b608d:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4939919u);
L4b6093:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b609b;
L4b6097:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b60a3;
L4b609b:steps+=3;
r1=LD(u32,4,(8u+r3),4939931u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4b60a3:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4b60c3;
L4b60aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b60b2;
L4b60ae:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4b60ba;
L4b60b2:steps+=3;
r1=LD(u32,4,(8u+r3),4939954u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4b60ba:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,4939965u);
r2=r1;
L4b60c3:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4b60d9;
L4b60c7:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4939975u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4939982u,4939977u);r4=p;pc=t;goto out;}
L4b60ce:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,4939987u);
goto L4b60e6;
L4b60d9:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,4940000u,4939995u);r4=p;pc=t;goto out;}
L4b60e0:steps+=2;
ST(u32,4,(24u+r4),r0,4940000u);
r2=r0;
L4b60e6:steps+=8;
r5=LD(u32,4,(36u+r4),4940006u);
r1=LD(u32,4,(4u+r3),4940010u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L4b610c;
L4b6100:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940033u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940034u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4940035u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4940041u,4940036u);r4=p;pc=t;goto out;}
L4b6109:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b610c:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4940058u,4940053u);r4=p;pc=t;goto out;}
L4b611a:steps+=4;
r1=LD(u32,4,(8u+r3),4940058u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4b6134;
L4b6124:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940072u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4940073u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940074u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940075u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4940081u,4940076u);r4=p;pc=t;goto out;}
L4b6131:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6134:steps+=3;
r0=LD(u32,4,(4u+r3),4940084u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b613f;
L4b613b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4b6147;
L4b613f:steps+=3;
r6=LD(u32,4,(8u+r3),4940095u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4b6147:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6154;
L4b614b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940107u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4940113u,4940108u);r4=p;pc=t;goto out;}
L4b6151:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6154:steps+=13;
r0=LD(u32,4,(24u+r4),4940116u);
r2=LD(u32,4,(16u+r4),4940120u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,4940131u);
ST(u32,4,(8u+r3),r2,4940134u);
ST(u32,4,(4u+r3),r0,4940137u);
{u32 x=LD(u32,4,r4,4940140u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4940141u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4940142u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4940143u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4940147u);r4+=12;goto out;}
L4b6176:steps+=8;
r6=LD(u32,4,(8u+r3),4940150u);
r5=LD(u32,4,(36u+r4),4940153u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L4b61d7;
L4b618b:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4940181u,4940176u);r4=p;pc=t;goto out;}
L4b6195:steps+=8;
r7=LD(u32,4,(8u+r3),4940181u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,4940207u,4940202u);r4=p;pc=t;goto out;}
L4b61af:steps+=6;
{u32 x=LD(u32,4,(8u+r3),4940207u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4940207u);}
r3=LD(u32,4,(8u+r3),4940211u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L4b621e;
L4b61bf:steps+=1;

L4b61c0:steps+=5;
r2=LD(u32,4,(20u+r4),4940224u);
ST(u32,4,(0u+r0),r2,4940228u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4940224u;goto out_flags;}goto L4b61c0;}
L4b61cd:steps+=6;
{u32 x=LD(u32,4,r4,4940237u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4940238u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4940239u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4940240u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4940244u);r4+=12;goto out;}
L4b61d7:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,4940259u,4940254u);r4=p;pc=t;goto out;}
L4b61e3:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,4940266u);
if(((sf^of)|zf))goto L4b6204;
L4b61ef:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940278u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4940279u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940280u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4940283u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4940289u,4940284u);r4=p;pc=t;goto out;}
L4b6201:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6204:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b621e;
L4b620b:steps+=1;
goto L4b6210;
L4b6210:steps+=5;
r1=LD(u32,4,(20u+r4),4940304u);
ST(u32,4,(0u+r5),r1,4940308u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4940304u;goto out_flags;}goto L4b6210;}
L4b621e:steps+=6;
{u32 x=LD(u32,4,r4,4940318u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4940319u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4940320u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4940321u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4940325u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b6230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4940336u:goto L4b6230;
case 4940408u:goto L4b6278;
case 4940430u:goto L4b628e;
case 4940453u:goto L4b62a5;
default:goto out_flags;}
L4b6230:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4940336u);r4=p;}
{u32 x=7098280u,p=r4-4;ST(u32,4,p,x,4940338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4940343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940349u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4940353u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940360u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4940365u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4940371u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4940373u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4940382u);
ST(u32,4,(32u+r4),0u,4940390u);
ST(u8,1,(16u+r4),0u,4940398u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4940408u,4940403u);r4=p;pc=t;goto out;}
L4b6278:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940412u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4940417u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4940430u,4940425u);r4=p;pc=t;goto out;}
L4b628e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4940430u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940439u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4940440u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4940453u,4940448u);r4=p;pc=t;goto out;}
L4b62a5:steps+=1;
X->fpc=4940453u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b62b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4940464u:goto L4b62b0;
case 4940532u:goto L4b62f4;
case 4940548u:goto L4b6304;
case 4940584u:goto L4b6328;
case 4940602u:goto L4b633a;
case 4940620u:goto L4b634c;
case 4940638u:goto L4b635e;
case 4940656u:goto L4b6370;
default:goto out_flags;}
L4b62b0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4940464u);r4=p;}
{u32 x=7127903u,p=r4-4;ST(u32,4,p,x,4940466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4940471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940477u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940478u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4940479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4940480u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4940481u);r4=p;}
r0=LD(u32,4,(7721152u),4940482u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940489u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4940494u);
r7=r1;
r6=LD(u32,4,(36u+r4),4940502u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4940508u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4940510u);r4=p;}
ST(u32,4,(24u+r6),15u,4940511u);
ST(u32,4,(20u+r6),r3,4940518u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4940521u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4940524u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4940532u,4940527u);r4=p;pc=t;goto out;}
L4b62f4:steps+=5;
r0=(28u+r6);
r1=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940538u);r4=p;}
ST(u32,4,(32u+r4),r3,4940539u);
{u32 t=4406288u,p=r4-4;ST(u32,4,p,4940548u,4940543u);r4=p;pc=t;goto out;}
L4b6304:steps+=12;
ST(u8,1,(28u+r4),1u,4940548u);
ST(u32,4,(44u+r6),r3,4940553u);
ST(u32,4,(48u+r6),r3,4940556u);
r1=LD(u32,4,(48u+r7),4940559u);
ST(u32,4,(48u+r6),r1,4940562u);
r2=LD(u32,4,(44u+r7),4940565u);
r1=(52u+r7);
r0=(52u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940575u);r4=p;}
ST(u32,4,(44u+r6),r2,4940576u);
{u32 t=4940848u,p=r4-4;ST(u32,4,p,4940584u,4940579u);r4=p;pc=t;goto out;}
L4b6328:steps+=6;
r2=(64u+r7);
r0=(64u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4940590u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940591u);r4=p;}
ST(u8,1,(36u+r4),2u,4940592u);
{u32 t=4941936u,p=r4-4;ST(u32,4,p,4940602u,4940597u);r4=p;pc=t;goto out;}
L4b633a:steps+=6;
r1=(76u+r7);
r0=(76u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940609u);r4=p;}
ST(u8,1,(36u+r4),3u,4940610u);
{u32 t=4943024u,p=r4-4;ST(u32,4,p,4940620u,4940615u);r4=p;pc=t;goto out;}
L4b634c:steps+=6;
r2=(88u+r7);
r0=(88u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4940626u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940627u);r4=p;}
ST(u8,1,(36u+r4),4u,4940628u);
{u32 t=4944112u,p=r4-4;ST(u32,4,p,4940638u,4940633u);r4=p;pc=t;goto out;}
L4b635e:steps+=6;
{u32 x=r7,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4940641u);r4=p;}
r0=(100u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940645u);r4=p;}
ST(u8,1,(36u+r4),5u,4940646u);
{u32 t=4945200u,p=r4-4;ST(u32,4,p,4940656u,4940651u);r4=p;pc=t;goto out;}
L4b6370:steps+=9;
r0=r6;
r1=LD(u32,4,(20u+r4),4940658u);
ST(u32,4,(0u+X->fs),r1,4940662u);
{u32 x=LD(u32,4,r4,4940669u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4940670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4940671u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4940672u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4940676u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b6390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4940688u:goto L4b6390;
case 4940752u:goto L4b63d0;
case 4940768u:goto L4b63e0;
case 4940785u:goto L4b63f1;
default:goto out_flags;}
L4b6390:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4940688u);r4=p;}
{u32 x=7142787u,p=r4-4;ST(u32,4,p,x,4940690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4940695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940701u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4940702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4940703u);r4=p;}
r0=LD(u32,4,(7721152u),4940704u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940711u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4940716u);
r6=LD(u32,4,(28u+r4),4940722u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4940728u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4940730u);r4=p;}
ST(u32,4,(24u+r6),15u,4940731u);
ST(u32,4,(20u+r6),r3,4940738u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4940741u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4940744u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4940752u,4940747u);r4=p;pc=t;goto out;}
L4b63d0:steps+=5;
r0=(28u+r6);
r1=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940758u);r4=p;}
ST(u32,4,(24u+r4),r3,4940759u);
{u32 t=4946480u,p=r4-4;ST(u32,4,p,4940768u,4940763u);r4=p;pc=t;goto out;}
L4b63e0:steps+=5;
r2=(44u+r6);
r1=(44u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4940774u);r4=p;}
ST(u8,1,(24u+r4),1u,4940775u);
{u32 t=4946736u,p=r4-4;ST(u32,4,p,4940785u,4940780u);r4=p;pc=t;goto out;}
L4b63f1:steps+=20;
ST(u32,4,(60u+r6),r3,4940785u);
ST(u32,4,(64u+r6),r3,4940788u);
r0=LD(u32,4,(64u+r7),4940791u);
ST(u32,4,(64u+r6),r0,4940794u);
r1=LD(u32,4,(60u+r7),4940797u);
ST(u32,4,(60u+r6),r1,4940800u);
ST(u32,4,(68u+r6),r3,4940803u);
ST(u32,4,(72u+r6),r3,4940806u);
r2=LD(u32,4,(72u+r7),4940809u);
ST(u32,4,(72u+r6),r2,4940812u);
r0=LD(u32,4,(68u+r7),4940815u);
ST(u32,4,(68u+r6),r0,4940818u);
r0=r6;
r1=LD(u32,4,(12u+r4),4940823u);
ST(u32,4,(0u+X->fs),r1,4940827u);
{u32 x=LD(u32,4,r4,4940834u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4940835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4940836u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4940840u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b6430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4940848u:goto L4b6430;
case 4940897u:goto L4b6461;
case 4940945u:goto L4b6491;
case 4940967u:goto L4b64a7;
case 4940975u:goto L4b64af;
case 4940984u:goto L4b64b8;
default:goto out_flags;}
L4b6430:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4940848u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4940851u);r4=p;}
{u32 x=7116432u,p=r4-4;ST(u32,4,p,x,4940853u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4940858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940864u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4940865u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4940866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4940867u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4940868u);r4=p;}
r0=LD(u32,4,(7721152u),4940869u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4940876u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4940880u);
ST(u32,4,(4294967280u+r5),r4,4940886u);
r6=LD(u32,4,(8u+r5),4940889u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,4940897u,4940892u);r4=p;pc=t;goto out;}
L4b6461:steps+=13;
r3=LD(u32,4,(12u+r5),4940897u);
ST(u32,4,(4u+r6),r0,4940900u);
ST(u8,1,(45u+r0),1u,4940903u);
r0=LD(u32,4,(4u+r6),4940907u);
ST(u32,4,(4u+r0),r0,4940910u);
r0=LD(u32,4,(4u+r6),4940913u);
ST(u32,4,(0u+r0),r0,4940916u);
r0=LD(u32,4,(4u+r6),4940918u);
ST(u32,4,(8u+r0),r0,4940921u);
r0=r6;
ST(u32,4,(8u+r6),0u,4940926u);
ST(u32,4,(4294967292u+r5),0u,4940933u);
{u32 t=4946992u,p=r4-4;ST(u32,4,p,4940945u,4940940u);r4=p;pc=t;goto out;}
L4b6491:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4940947u);
ST(u32,4,(0u+X->fs),r1,4940950u);
{u32 x=LD(u32,4,r4,4940957u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4940958u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4940959u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4940960u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4940963u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4940964u);r4+=12;goto out;}
L4b64a7:steps+=2;
r0=LD(u32,4,(8u+r5),4940967u);
{u32 t=4934160u,p=r4-4;ST(u32,4,p,4940975u,4940970u);r4=p;pc=t;goto out;}
L4b64af:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4940975u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4940977u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4940984u,4940979u);r4=p;pc=t;goto out;}
L4b64b8:steps+=1;
X->fpc=4940984u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b64c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4940992u:goto L4b64c0;
case 4941041u:goto L4b64f1;
case 4941076u:goto L4b6514;
case 4941094u:goto L4b6526;
case 4941117u:goto L4b653d;
case 4941128u:goto L4b6548;
case 4941137u:goto L4b6551;
case 4941142u:goto L4b6556;
case 4941151u:goto L4b655f;
case 4941155u:goto L4b6563;
case 4941166u:goto L4b656e;
case 4941175u:goto L4b6577;
case 4941178u:goto L4b657a;
case 4941190u:goto L4b6586;
case 4941195u:goto L4b658b;
case 4941199u:goto L4b658f;
case 4941203u:goto L4b6593;
case 4941206u:goto L4b6596;
case 4941213u:goto L4b659d;
case 4941219u:goto L4b65a3;
case 4941223u:goto L4b65a7;
case 4941230u:goto L4b65ae;
case 4941234u:goto L4b65b2;
case 4941236u:goto L4b65b4;
case 4941244u:goto L4b65bc;
case 4941250u:goto L4b65c2;
case 4941257u:goto L4b65c9;
case 4941264u:goto L4b65d0;
case 4941273u:goto L4b65d9;
case 4941286u:goto L4b65e6;
case 4941290u:goto L4b65ea;
case 4941294u:goto L4b65ee;
case 4941299u:goto L4b65f3;
case 4941302u:goto L4b65f6;
case 4941316u:goto L4b6604;
case 4941328u:goto L4b6610;
case 4941333u:goto L4b6615;
case 4941340u:goto L4b661c;
case 4941344u:goto L4b6620;
case 4941347u:goto L4b6623;
case 4941369u:goto L4b6639;
case 4941380u:goto L4b6644;
case 4941392u:goto L4b6650;
case 4941401u:goto L4b6659;
case 4941407u:goto L4b665f;
case 4941416u:goto L4b6668;
case 4941431u:goto L4b6677;
case 4941438u:goto L4b667e;
case 4941444u:goto L4b6684;
case 4941451u:goto L4b668b;
case 4941459u:goto L4b6693;
case 4941467u:goto L4b669b;
case 4941482u:goto L4b66aa;
case 4941489u:goto L4b66b1;
case 4941512u:goto L4b66c8;
case 4941514u:goto L4b66ca;
case 4941520u:goto L4b66d0;
case 4941535u:goto L4b66df;
case 4941541u:goto L4b66e5;
case 4941547u:goto L4b66eb;
case 4941555u:goto L4b66f3;
case 4941562u:goto L4b66fa;
case 4941566u:goto L4b66fe;
case 4941583u:goto L4b670f;
case 4941585u:goto L4b6711;
case 4941592u:goto L4b6718;
case 4941608u:goto L4b6728;
case 4941614u:goto L4b672e;
case 4941636u:goto L4b6744;
case 4941639u:goto L4b6747;
case 4941645u:goto L4b674d;
case 4941654u:goto L4b6756;
case 4941657u:goto L4b6759;
case 4941681u:goto L4b6771;
case 4941695u:goto L4b677f;
case 4941701u:goto L4b6785;
default:goto out_flags;}
L4b64c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4940992u);r4=p;}
{u32 x=7098232u,p=r4-4;ST(u32,4,p,x,4940994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4940999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941005u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4941009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4941010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4941011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4941012u);r4=p;}
r0=LD(u32,4,(7721152u),4941013u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941020u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4941025u);
r0=LD(u32,4,(116u+r4),4941031u);
{u32 x=LD(u8,1,(45u+r0),4941035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b653d;
L4b64f1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4941041u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4941045u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4941054u);
ST(u32,4,(48u+r4),r6,4941062u);
ST(u8,1,(32u+r4),0u,4941066u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4941076u,4941071u);r4=p;pc=t;goto out;}
L4b6514:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941080u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4941085u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4941094u,4941089u);r4=p;pc=t;goto out;}
L4b6526:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4941094u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941103u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4941104u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4941117u,4941112u);r4=p;pc=t;goto out;}
L4b653d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648416u,p=r4-4;ST(u32,4,p,4941128u,4941123u);r4=p;pc=t;goto out;}
L4b6548:steps+=3;
r0=LD(u32,4,(0u+r5),4941128u);
{u32 x=LD(u8,1,(45u+r0),4941131u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6556;
L4b6551:steps+=2;
r7=LD(u32,4,(8u+r5),4941137u);
goto L4b656e;
L4b6556:steps+=3;
r2=LD(u32,4,(8u+r5),4941142u);
{u32 x=LD(u8,1,(45u+r2),4941145u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6563;
L4b655f:steps+=2;
r7=r0;
goto L4b656e;
L4b6563:steps+=4;
r1=LD(u32,4,(116u+r4),4941155u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4941161u);
if(!zf)goto L4b65d9;
L4b656e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),4941166u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4941170u);
if(!zf)goto L4b657a;
L4b6577:steps+=1;
ST(u32,4,(4u+r7),r6,4941175u);
L4b657a:steps+=4;
r2=LD(u32,4,(104u+r4),4941178u);
r0=LD(u32,4,(4u+r2),4941182u);
{u32 x=LD(u32,4,(4u+r0),4941185u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b658b;
L4b6586:steps+=2;
ST(u32,4,(4u+r0),r7,4941190u);
goto L4b6596;
L4b658b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4941195u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6593;
L4b658f:steps+=2;
ST(u32,4,(0u+r6),r7,4941199u);
goto L4b6596;
L4b6593:steps+=1;
ST(u32,4,(8u+r6),r7,4941203u);
L4b6596:steps+=3;
r3=LD(u32,4,(4u+r2),4941206u);
{u32 x=LD(u32,4,(0u+r3),4941209u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b65b4;
L4b659d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4941213u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b65a7;
L4b65a3:steps+=2;
r0=r6;
goto L4b65b2;
L4b65a7:steps+=2;
r0=r7;
{u32 t=4219888u,p=r4-4;ST(u32,4,p,4941230u,4941225u);r4=p;pc=t;goto out;}
L4b65ae:steps+=1;
r2=LD(u32,4,(104u+r4),4941230u);
L4b65b2:steps+=1;
ST(u32,4,(0u+r3),r0,4941234u);
L4b65b4:steps+=3;
r3=LD(u32,4,(4u+r2),4941236u);
{u32 x=LD(u32,4,(8u+r3),4941239u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6639;
L4b65bc:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4941244u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b65c9;
L4b65c2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4941252u);
goto L4b6639;
L4b65c9:steps+=2;
r0=r7;
{u32 t=6386528u,p=r4-4;ST(u32,4,p,4941264u,4941259u);r4=p;pc=t;goto out;}
L4b65d0:steps+=3;
r2=LD(u32,4,(104u+r4),4941264u);
ST(u32,4,(8u+r3),r0,4941268u);
goto L4b6639;
L4b65d9:steps+=5;
ST(u32,4,(4u+r0),r1,4941273u);
r0=LD(u32,4,(0u+r5),4941276u);
ST(u32,4,(0u+r1),r0,4941279u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4941281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b65ea;
L4b65e6:steps+=2;
r6=r1;
goto L4b6604;
L4b65ea:steps+=1;
{u32 x=LD(u8,1,(45u+r7),4941290u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L4b65ee:steps+=2;
r6=LD(u32,4,(4u+r1),4941294u);
if(!zf)goto L4b65f6;
L4b65f3:steps+=1;
ST(u32,4,(4u+r7),r6,4941299u);
L4b65f6:steps+=5;
ST(u32,4,(0u+r6),r7,4941302u);
r2=LD(u32,4,(8u+r5),4941304u);
ST(u32,4,(8u+r1),r2,4941307u);
r0=LD(u32,4,(8u+r5),4941310u);
ST(u32,4,(4u+r0),r1,4941313u);
L4b6604:steps+=4;
r2=LD(u32,4,(104u+r4),4941316u);
r0=LD(u32,4,(4u+r2),4941320u);
{u32 x=LD(u32,4,(4u+r0),4941323u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6615;
L4b6610:steps+=2;
ST(u32,4,(4u+r0),r1,4941328u);
goto L4b6623;
L4b6615:steps+=3;
r0=LD(u32,4,(4u+r5),4941333u);
{u32 x=LD(u32,4,(0u+r0),4941336u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6620;
L4b661c:steps+=2;
ST(u32,4,(0u+r0),r1,4941340u);
goto L4b6623;
L4b6620:steps+=1;
ST(u32,4,(8u+r0),r1,4941344u);
L4b6623:steps+=7;
r0=LD(u32,4,(4u+r5),4941347u);
ST(u32,4,(4u+r1),r0,4941350u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),4941353u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),4941356u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),4941359u);
r2=LD(u32,4,(104u+r4),4941362u);
ST(u8,1,(44u+r5),((r0>>0)&255u),4941366u);
L4b6639:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),4941371u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6747;
L4b6644:steps+=3;
r0=LD(u32,4,(4u+r2),4941380u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4941383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6744;
L4b6650:steps+=2;
{u32 x=LD(u8,1,(44u+r7),4941392u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6744;
L4b6659:steps+=3;
r1=LD(u32,4,(0u+r6),4941401u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b66ca;
L4b665f:steps+=3;
r1=LD(u32,4,(8u+r6),4941407u);
{u32 x=LD(u8,1,(44u+r1),4941410u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b667e;
L4b6668:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),4941416u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4941419u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4941422u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4941431u,4941426u);r4=p;pc=t;goto out;}
L4b6677:steps+=2;
r1=LD(u32,4,(8u+r6),4941431u);
r2=LD(u32,4,(104u+r4),4941434u);
L4b667e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4941438u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b66fe;
L4b6684:steps+=3;
r0=LD(u32,4,(0u+r1),4941444u);
{u32 x=LD(u8,1,(44u+r0),4941446u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6693;
L4b668b:steps+=3;
r0=LD(u32,4,(8u+r1),4941451u);
{u32 x=LD(u8,1,(44u+r0),4941454u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b66fa;
L4b6693:steps+=3;
r0=LD(u32,4,(8u+r1),4941459u);
{u32 x=LD(u8,1,(44u+r0),4941462u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b66b1;
L4b669b:steps+=5;
r0=LD(u32,4,(0u+r1),4941467u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4941469u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4941472u);r4=p;}
ST(u8,1,(44u+r1),0u,4941473u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4941482u,4941477u);r4=p;pc=t;goto out;}
L4b66aa:steps+=2;
r1=LD(u32,4,(8u+r6),4941482u);
r2=LD(u32,4,(104u+r4),4941485u);
L4b66b1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4941489u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),4941492u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4941495u);
r1=LD(u32,4,(8u+r1),4941498u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4941501u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4941504u);r4=p;}
r1=r6;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4941512u,4941507u);r4=p;pc=t;goto out;}
L4b66c8:steps+=1;
goto L4b6744;
L4b66ca:steps+=2;
{u32 x=LD(u8,1,(44u+r1),4941514u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b66e5;
L4b66d0:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),4941520u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4941523u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4941526u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4941535u,4941530u);r4=p;pc=t;goto out;}
L4b66df:steps+=2;
r1=LD(u32,4,(0u+r6),4941535u);
r2=LD(u32,4,(104u+r4),4941537u);
L4b66e5:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4941541u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b66fe;
L4b66eb:steps+=3;
r0=LD(u32,4,(8u+r1),4941547u);
{u32 x=LD(u8,1,(44u+r0),4941550u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6711;
L4b66f3:steps+=3;
r0=LD(u32,4,(0u+r1),4941555u);
{u32 x=LD(u8,1,(44u+r0),4941557u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6711;
L4b66fa:steps+=1;
ST(u8,1,(44u+r1),0u,4941562u);
L4b66fe:steps+=5;
r1=LD(u32,4,(4u+r2),4941566u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4941571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4941574u);
if(!zf){if(steps>=X->end){pc=4941392u;goto out_flags;}goto L4b6650;}
L4b670f:steps+=1;
goto L4b6744;
L4b6711:steps+=3;
r0=LD(u32,4,(0u+r1),4941585u);
{u32 x=LD(u8,1,(44u+r0),4941587u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b672e;
L4b6718:steps+=5;
r0=LD(u32,4,(8u+r1),4941592u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4941595u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4941598u);r4=p;}
ST(u8,1,(44u+r1),0u,4941599u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4941608u,4941603u);r4=p;pc=t;goto out;}
L4b6728:steps+=2;
r1=LD(u32,4,(0u+r6),4941608u);
r2=LD(u32,4,(104u+r4),4941610u);
L4b672e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4941614u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),4941617u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4941620u);
r1=LD(u32,4,(0u+r1),4941623u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4941625u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4941628u);r4=p;}
r1=r6;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4941636u,4941631u);r4=p;pc=t;goto out;}
L4b6744:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),4941636u);
L4b6747:steps+=2;
{u32 x=LD(u32,4,(36u+r5),4941639u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6759;
L4b674d:steps+=3;
r2=LD(u32,4,(16u+r5),4941645u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4941648u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4941654u,4941649u);r4=p;pc=t;goto out;}
L4b6756:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6759:steps+=5;
ST(u32,4,(36u+r5),15u,4941657u);
ST(u32,4,(32u+r5),0u,4941664u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4941671u);r4=p;}
ST(u8,1,(16u+r5),0u,4941672u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4941681u,4941676u);r4=p;pc=t;goto out;}
L4b6771:steps+=5;
r1=LD(u32,4,(108u+r4),4941681u);
r0=LD(u32,4,(8u+r1),4941685u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b6785;
L4b677f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4941698u);
L4b6785:steps+=14;
r0=LD(u32,4,(108u+r4),4941701u);
r1=LD(u32,4,(112u+r4),4941705u);
r2=LD(u32,4,(116u+r4),4941709u);
ST(u32,4,(0u+r0),r1,4941713u);
ST(u32,4,(4u+r0),r2,4941715u);
r1=LD(u32,4,(88u+r4),4941718u);
ST(u32,4,(0u+X->fs),r1,4941722u);
{u32 x=LD(u32,4,r4,4941729u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4941730u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4941731u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4941732u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4941733u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4941737u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b67b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4941744u:goto L4b67b0;
case 4941797u:goto L4b67e5;
case 4941821u:goto L4b67fd;
case 4941868u:goto L4b682c;
case 4941886u:goto L4b683e;
case 4941908u:goto L4b6854;
case 4941917u:goto L4b685d;
case 4941929u:goto L4b6869;
default:goto out_flags;}
L4b67b0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4941744u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4941747u);r4=p;}
{u32 x=7068417u,p=r4-4;ST(u32,4,p,x,4941749u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4941754u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941760u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4941764u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4941765u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4941766u);r4=p;}
r0=LD(u32,4,(7721152u),4941767u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941774u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4941778u);
ST(u32,4,(4294967280u+r5),r4,4941784u);
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,4941797u,4941792u);r4=p;pc=t;goto out;}
L4b67e5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4941801u);
ST(u32,4,(4294967276u+r5),r6,4941804u);
ST(u32,4,(4294967272u+r5),r6,4941807u);
ST(u32,4,(4294967268u+r5),r6,4941810u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4941815u);
if(zf)goto L4b683e;
L4b67fd:steps+=16;
r0=LD(u32,4,(8u+r5),4941821u);
r1=LD(u32,4,(12u+r5),4941824u);
r2=LD(u32,4,(16u+r5),4941827u);
ST(u32,4,(0u+r6),r0,4941830u);
r0=LD(u32,4,(20u+r5),4941832u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4941835u);r4=p;}
ST(u32,4,(4u+r6),r1,4941837u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,4941843u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4941846u);r4=p;}
ST(u32,4,(24u+r7),15u,4941847u);
ST(u32,4,(20u+r7),r3,4941854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941857u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),4941860u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4941868u,4941863u);r4=p;pc=t;goto out;}
L4b682c:steps+=6;
r1=LD(u32,4,(20u+r5),4941868u);
r2=LD(u32,4,(28u+r1),4941871u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r5),4941874u)))<<0)&255u);
ST(u32,4,(28u+r7),r2,4941877u);
ST(u8,1,(44u+r6),((r0>>0)&255u),4941880u);
ST(u8,1,(45u+r6),((r3>>0)&255u),4941883u);
L4b683e:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4941888u);
ST(u32,4,(0u+X->fs),r1,4941891u);
{u32 x=LD(u32,4,r4,4941898u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4941899u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4941900u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4941901u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4941904u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4941905u);r4+=24;goto out;}
L4b6854:steps+=3;
r1=LD(u32,4,(4294967276u+r5),4941908u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941911u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4941917u,4941912u);r4=p;pc=t;goto out;}
L4b685d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4941922u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4941923u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4941929u,4941924u);r4=p;pc=t;goto out;}
L4b6869:steps+=1;
X->fpc=4941929u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b6870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4941936u:goto L4b6870;
case 4941985u:goto L4b68a1;
case 4942033u:goto L4b68d1;
case 4942055u:goto L4b68e7;
case 4942063u:goto L4b68ef;
case 4942072u:goto L4b68f8;
default:goto out_flags;}
L4b6870:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4941936u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4941939u);r4=p;}
{u32 x=7116400u,p=r4-4;ST(u32,4,p,x,4941941u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4941946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941952u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4941953u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4941954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4941955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4941956u);r4=p;}
r0=LD(u32,4,(7721152u),4941957u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4941964u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4941968u);
ST(u32,4,(4294967280u+r5),r4,4941974u);
r6=LD(u32,4,(8u+r5),4941977u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,4941985u,4941980u);r4=p;pc=t;goto out;}
L4b68a1:steps+=13;
r3=LD(u32,4,(12u+r5),4941985u);
ST(u32,4,(4u+r6),r0,4941988u);
ST(u8,1,(45u+r0),1u,4941991u);
r0=LD(u32,4,(4u+r6),4941995u);
ST(u32,4,(4u+r0),r0,4941998u);
r0=LD(u32,4,(4u+r6),4942001u);
ST(u32,4,(0u+r0),r0,4942004u);
r0=LD(u32,4,(4u+r6),4942006u);
ST(u32,4,(8u+r0),r0,4942009u);
r0=r6;
ST(u32,4,(8u+r6),0u,4942014u);
ST(u32,4,(4294967292u+r5),0u,4942021u);
{u32 t=4947104u,p=r4-4;ST(u32,4,p,4942033u,4942028u);r4=p;pc=t;goto out;}
L4b68d1:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4942035u);
ST(u32,4,(0u+X->fs),r1,4942038u);
{u32 x=LD(u32,4,r4,4942045u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4942046u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4942047u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4942048u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4942051u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4942052u);r4+=12;goto out;}
L4b68e7:steps+=2;
r0=LD(u32,4,(8u+r5),4942055u);
{u32 t=4934224u,p=r4-4;ST(u32,4,p,4942063u,4942058u);r4=p;pc=t;goto out;}
L4b68ef:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4942063u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4942065u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4942072u,4942067u);r4=p;pc=t;goto out;}
L4b68f8:steps+=1;
X->fpc=4942072u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b6900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4942080u:goto L4b6900;
case 4942129u:goto L4b6931;
case 4942164u:goto L4b6954;
case 4942182u:goto L4b6966;
case 4942205u:goto L4b697d;
case 4942216u:goto L4b6988;
case 4942225u:goto L4b6991;
case 4942230u:goto L4b6996;
case 4942239u:goto L4b699f;
case 4942243u:goto L4b69a3;
case 4942254u:goto L4b69ae;
case 4942263u:goto L4b69b7;
case 4942266u:goto L4b69ba;
case 4942278u:goto L4b69c6;
case 4942283u:goto L4b69cb;
case 4942287u:goto L4b69cf;
case 4942291u:goto L4b69d3;
case 4942294u:goto L4b69d6;
case 4942301u:goto L4b69dd;
case 4942307u:goto L4b69e3;
case 4942311u:goto L4b69e7;
case 4942318u:goto L4b69ee;
case 4942322u:goto L4b69f2;
case 4942324u:goto L4b69f4;
case 4942332u:goto L4b69fc;
case 4942338u:goto L4b6a02;
case 4942345u:goto L4b6a09;
case 4942352u:goto L4b6a10;
case 4942361u:goto L4b6a19;
case 4942374u:goto L4b6a26;
case 4942378u:goto L4b6a2a;
case 4942387u:goto L4b6a33;
case 4942390u:goto L4b6a36;
case 4942404u:goto L4b6a44;
case 4942416u:goto L4b6a50;
case 4942421u:goto L4b6a55;
case 4942428u:goto L4b6a5c;
case 4942432u:goto L4b6a60;
case 4942435u:goto L4b6a63;
case 4942457u:goto L4b6a79;
case 4942468u:goto L4b6a84;
case 4942480u:goto L4b6a90;
case 4942489u:goto L4b6a99;
case 4942495u:goto L4b6a9f;
case 4942504u:goto L4b6aa8;
case 4942519u:goto L4b6ab7;
case 4942526u:goto L4b6abe;
case 4942532u:goto L4b6ac4;
case 4942539u:goto L4b6acb;
case 4942547u:goto L4b6ad3;
case 4942555u:goto L4b6adb;
case 4942570u:goto L4b6aea;
case 4942577u:goto L4b6af1;
case 4942600u:goto L4b6b08;
case 4942602u:goto L4b6b0a;
case 4942608u:goto L4b6b10;
case 4942623u:goto L4b6b1f;
case 4942629u:goto L4b6b25;
case 4942635u:goto L4b6b2b;
case 4942643u:goto L4b6b33;
case 4942650u:goto L4b6b3a;
case 4942654u:goto L4b6b3e;
case 4942671u:goto L4b6b4f;
case 4942673u:goto L4b6b51;
case 4942680u:goto L4b6b58;
case 4942696u:goto L4b6b68;
case 4942702u:goto L4b6b6e;
case 4942724u:goto L4b6b84;
case 4942727u:goto L4b6b87;
case 4942733u:goto L4b6b8d;
case 4942742u:goto L4b6b96;
case 4942745u:goto L4b6b99;
case 4942769u:goto L4b6bb1;
case 4942783u:goto L4b6bbf;
case 4942789u:goto L4b6bc5;
default:goto out_flags;}
L4b6900:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4942080u);r4=p;}
{u32 x=7098184u,p=r4-4;ST(u32,4,p,x,4942082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4942087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942093u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4942097u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4942098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4942099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4942100u);r4=p;}
r0=LD(u32,4,(7721152u),4942101u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942108u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4942113u);
r0=LD(u32,4,(116u+r4),4942119u);
{u32 x=LD(u8,1,(45u+r0),4942123u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b697d;
L4b6931:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4942129u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4942133u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4942142u);
ST(u32,4,(48u+r4),r6,4942150u);
ST(u8,1,(32u+r4),0u,4942154u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4942164u,4942159u);r4=p;pc=t;goto out;}
L4b6954:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942168u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4942173u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4942182u,4942177u);r4=p;pc=t;goto out;}
L4b6966:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4942182u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942191u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4942192u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4942205u,4942200u);r4=p;pc=t;goto out;}
L4b697d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648416u,p=r4-4;ST(u32,4,p,4942216u,4942211u);r4=p;pc=t;goto out;}
L4b6988:steps+=3;
r0=LD(u32,4,(0u+r5),4942216u);
{u32 x=LD(u8,1,(45u+r0),4942219u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6996;
L4b6991:steps+=2;
r7=LD(u32,4,(8u+r5),4942225u);
goto L4b69ae;
L4b6996:steps+=3;
r2=LD(u32,4,(8u+r5),4942230u);
{u32 x=LD(u8,1,(45u+r2),4942233u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b69a3;
L4b699f:steps+=2;
r7=r0;
goto L4b69ae;
L4b69a3:steps+=4;
r1=LD(u32,4,(116u+r4),4942243u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4942249u);
if(!zf)goto L4b6a19;
L4b69ae:steps+=3;
{u32 x=LD(u8,1,(45u+r7),4942254u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4942258u);
if(!zf)goto L4b69ba;
L4b69b7:steps+=1;
ST(u32,4,(4u+r7),r6,4942263u);
L4b69ba:steps+=4;
r2=LD(u32,4,(104u+r4),4942266u);
r0=LD(u32,4,(4u+r2),4942270u);
{u32 x=LD(u32,4,(4u+r0),4942273u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b69cb;
L4b69c6:steps+=2;
ST(u32,4,(4u+r0),r7,4942278u);
goto L4b69d6;
L4b69cb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4942283u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b69d3;
L4b69cf:steps+=2;
ST(u32,4,(0u+r6),r7,4942287u);
goto L4b69d6;
L4b69d3:steps+=1;
ST(u32,4,(8u+r6),r7,4942291u);
L4b69d6:steps+=3;
r3=LD(u32,4,(4u+r2),4942294u);
{u32 x=LD(u32,4,(0u+r3),4942297u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b69f4;
L4b69dd:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4942301u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b69e7;
L4b69e3:steps+=2;
r0=r6;
goto L4b69f2;
L4b69e7:steps+=2;
r0=r7;
{u32 t=4219888u,p=r4-4;ST(u32,4,p,4942318u,4942313u);r4=p;pc=t;goto out;}
L4b69ee:steps+=1;
r2=LD(u32,4,(104u+r4),4942318u);
L4b69f2:steps+=1;
ST(u32,4,(0u+r3),r0,4942322u);
L4b69f4:steps+=3;
r3=LD(u32,4,(4u+r2),4942324u);
{u32 x=LD(u32,4,(8u+r3),4942327u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6a79;
L4b69fc:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4942332u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6a09;
L4b6a02:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4942340u);
goto L4b6a79;
L4b6a09:steps+=2;
r0=r7;
{u32 t=6386528u,p=r4-4;ST(u32,4,p,4942352u,4942347u);r4=p;pc=t;goto out;}
L4b6a10:steps+=3;
r2=LD(u32,4,(104u+r4),4942352u);
ST(u32,4,(8u+r3),r0,4942356u);
goto L4b6a79;
L4b6a19:steps+=5;
ST(u32,4,(4u+r0),r1,4942361u);
r0=LD(u32,4,(0u+r5),4942364u);
ST(u32,4,(0u+r1),r0,4942367u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4942369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6a2a;
L4b6a26:steps+=2;
r6=r1;
goto L4b6a44;
L4b6a2a:steps+=3;
{u32 x=LD(u8,1,(45u+r7),4942378u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4942382u);
if(!zf)goto L4b6a36;
L4b6a33:steps+=1;
ST(u32,4,(4u+r7),r6,4942387u);
L4b6a36:steps+=5;
ST(u32,4,(0u+r6),r7,4942390u);
r2=LD(u32,4,(8u+r5),4942392u);
ST(u32,4,(8u+r1),r2,4942395u);
r0=LD(u32,4,(8u+r5),4942398u);
ST(u32,4,(4u+r0),r1,4942401u);
L4b6a44:steps+=4;
r2=LD(u32,4,(104u+r4),4942404u);
r0=LD(u32,4,(4u+r2),4942408u);
{u32 x=LD(u32,4,(4u+r0),4942411u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6a55;
L4b6a50:steps+=2;
ST(u32,4,(4u+r0),r1,4942416u);
goto L4b6a63;
L4b6a55:steps+=3;
r0=LD(u32,4,(4u+r5),4942421u);
{u32 x=LD(u32,4,(0u+r0),4942424u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6a60;
L4b6a5c:steps+=2;
ST(u32,4,(0u+r0),r1,4942428u);
goto L4b6a63;
L4b6a60:steps+=1;
ST(u32,4,(8u+r0),r1,4942432u);
L4b6a63:steps+=7;
r0=LD(u32,4,(4u+r5),4942435u);
ST(u32,4,(4u+r1),r0,4942438u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),4942441u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),4942444u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),4942447u);
r2=LD(u32,4,(104u+r4),4942450u);
ST(u8,1,(44u+r5),((r0>>0)&255u),4942454u);
L4b6a79:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),4942459u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6b87;
L4b6a84:steps+=3;
r0=LD(u32,4,(4u+r2),4942468u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4942471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6b84;
L4b6a90:steps+=2;
{u32 x=LD(u8,1,(44u+r7),4942480u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6b84;
L4b6a99:steps+=3;
r1=LD(u32,4,(0u+r6),4942489u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6b0a;
L4b6a9f:steps+=3;
r1=LD(u32,4,(8u+r6),4942495u);
{u32 x=LD(u8,1,(44u+r1),4942498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6abe;
L4b6aa8:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),4942504u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4942507u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4942510u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4942519u,4942514u);r4=p;pc=t;goto out;}
L4b6ab7:steps+=2;
r1=LD(u32,4,(8u+r6),4942519u);
r2=LD(u32,4,(104u+r4),4942522u);
L4b6abe:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4942526u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6b3e;
L4b6ac4:steps+=3;
r0=LD(u32,4,(0u+r1),4942532u);
{u32 x=LD(u8,1,(44u+r0),4942534u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6ad3;
L4b6acb:steps+=3;
r0=LD(u32,4,(8u+r1),4942539u);
{u32 x=LD(u8,1,(44u+r0),4942542u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6b3a;
L4b6ad3:steps+=3;
r0=LD(u32,4,(8u+r1),4942547u);
{u32 x=LD(u8,1,(44u+r0),4942550u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6af1;
L4b6adb:steps+=5;
r0=LD(u32,4,(0u+r1),4942555u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4942557u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4942560u);r4=p;}
ST(u8,1,(44u+r1),0u,4942561u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4942570u,4942565u);r4=p;pc=t;goto out;}
L4b6aea:steps+=2;
r1=LD(u32,4,(8u+r6),4942570u);
r2=LD(u32,4,(104u+r4),4942573u);
L4b6af1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4942577u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),4942580u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4942583u);
r1=LD(u32,4,(8u+r1),4942586u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4942589u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4942592u);r4=p;}
r1=r6;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4942600u,4942595u);r4=p;pc=t;goto out;}
L4b6b08:steps+=1;
goto L4b6b84;
L4b6b0a:steps+=2;
{u32 x=LD(u8,1,(44u+r1),4942602u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6b25;
L4b6b10:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),4942608u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4942611u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4942614u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4942623u,4942618u);r4=p;pc=t;goto out;}
L4b6b1f:steps+=2;
r1=LD(u32,4,(0u+r6),4942623u);
r2=LD(u32,4,(104u+r4),4942625u);
L4b6b25:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4942629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6b3e;
L4b6b2b:steps+=3;
r0=LD(u32,4,(8u+r1),4942635u);
{u32 x=LD(u8,1,(44u+r0),4942638u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6b51;
L4b6b33:steps+=3;
r0=LD(u32,4,(0u+r1),4942643u);
{u32 x=LD(u8,1,(44u+r0),4942645u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6b51;
L4b6b3a:steps+=1;
ST(u8,1,(44u+r1),0u,4942650u);
L4b6b3e:steps+=5;
r1=LD(u32,4,(4u+r2),4942654u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4942659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4942662u);
if(!zf){if(steps>=X->end){pc=4942480u;goto out_flags;}goto L4b6a90;}
L4b6b4f:steps+=1;
goto L4b6b84;
L4b6b51:steps+=3;
r0=LD(u32,4,(0u+r1),4942673u);
{u32 x=LD(u8,1,(44u+r0),4942675u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6b6e;
L4b6b58:steps+=5;
r0=LD(u32,4,(8u+r1),4942680u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4942683u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4942686u);r4=p;}
ST(u8,1,(44u+r1),0u,4942687u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4942696u,4942691u);r4=p;pc=t;goto out;}
L4b6b68:steps+=2;
r1=LD(u32,4,(0u+r6),4942696u);
r2=LD(u32,4,(104u+r4),4942698u);
L4b6b6e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4942702u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),4942705u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4942708u);
r1=LD(u32,4,(0u+r1),4942711u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4942713u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4942716u);r4=p;}
r1=r6;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4942724u,4942719u);r4=p;pc=t;goto out;}
L4b6b84:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),4942724u);
L4b6b87:steps+=2;
{u32 x=LD(u32,4,(36u+r5),4942727u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6b99;
L4b6b8d:steps+=3;
r2=LD(u32,4,(16u+r5),4942733u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4942736u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4942742u,4942737u);r4=p;pc=t;goto out;}
L4b6b96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6b99:steps+=5;
ST(u32,4,(36u+r5),15u,4942745u);
ST(u32,4,(32u+r5),0u,4942752u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4942759u);r4=p;}
ST(u8,1,(16u+r5),0u,4942760u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4942769u,4942764u);r4=p;pc=t;goto out;}
L4b6bb1:steps+=5;
r1=LD(u32,4,(108u+r4),4942769u);
r0=LD(u32,4,(8u+r1),4942773u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b6bc5;
L4b6bbf:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4942786u);
L4b6bc5:steps+=14;
r0=LD(u32,4,(108u+r4),4942789u);
r1=LD(u32,4,(112u+r4),4942793u);
r2=LD(u32,4,(116u+r4),4942797u);
ST(u32,4,(0u+r0),r1,4942801u);
ST(u32,4,(4u+r0),r2,4942803u);
r1=LD(u32,4,(88u+r4),4942806u);
ST(u32,4,(0u+X->fs),r1,4942810u);
{u32 x=LD(u32,4,r4,4942817u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4942818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4942819u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4942820u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4942821u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4942825u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b6bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4942832u:goto L4b6bf0;
case 4942885u:goto L4b6c25;
case 4942909u:goto L4b6c3d;
case 4942956u:goto L4b6c6c;
case 4942974u:goto L4b6c7e;
case 4942996u:goto L4b6c94;
case 4943005u:goto L4b6c9d;
case 4943017u:goto L4b6ca9;
default:goto out_flags;}
L4b6bf0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4942832u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4942835u);r4=p;}
{u32 x=7068369u,p=r4-4;ST(u32,4,p,x,4942837u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4942842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942848u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4942852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4942853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4942854u);r4=p;}
r0=LD(u32,4,(7721152u),4942855u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942862u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4942866u);
ST(u32,4,(4294967280u+r5),r4,4942872u);
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,4942885u,4942880u);r4=p;pc=t;goto out;}
L4b6c25:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4942889u);
ST(u32,4,(4294967276u+r5),r6,4942892u);
ST(u32,4,(4294967272u+r5),r6,4942895u);
ST(u32,4,(4294967268u+r5),r6,4942898u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4942903u);
if(zf)goto L4b6c7e;
L4b6c3d:steps+=16;
r0=LD(u32,4,(8u+r5),4942909u);
r1=LD(u32,4,(12u+r5),4942912u);
r2=LD(u32,4,(16u+r5),4942915u);
ST(u32,4,(0u+r6),r0,4942918u);
r0=LD(u32,4,(20u+r5),4942920u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4942923u);r4=p;}
ST(u32,4,(4u+r6),r1,4942925u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,4942931u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4942934u);r4=p;}
ST(u32,4,(24u+r7),15u,4942935u);
ST(u32,4,(20u+r7),r3,4942942u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4942945u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),4942948u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4942956u,4942951u);r4=p;pc=t;goto out;}
L4b6c6c:steps+=6;
r1=LD(u32,4,(20u+r5),4942956u);
r2=LD(u32,4,(28u+r1),4942959u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r5),4942962u)))<<0)&255u);
ST(u32,4,(28u+r7),r2,4942965u);
ST(u8,1,(44u+r6),((r0>>0)&255u),4942968u);
ST(u8,1,(45u+r6),((r3>>0)&255u),4942971u);
L4b6c7e:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4942976u);
ST(u32,4,(0u+X->fs),r1,4942979u);
{u32 x=LD(u32,4,r4,4942986u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4942987u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4942988u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4942989u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4942992u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4942993u);r4+=24;goto out;}
L4b6c94:steps+=3;
r1=LD(u32,4,(4294967276u+r5),4942996u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4942999u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4943005u,4943000u);r4=p;pc=t;goto out;}
L4b6c9d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4943010u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4943011u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4943017u,4943012u);r4=p;pc=t;goto out;}
L4b6ca9:steps+=1;
X->fpc=4943017u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b6cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4943024u:goto L4b6cb0;
case 4943073u:goto L4b6ce1;
case 4943121u:goto L4b6d11;
case 4943143u:goto L4b6d27;
case 4943151u:goto L4b6d2f;
case 4943160u:goto L4b6d38;
default:goto out_flags;}
L4b6cb0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4943024u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4943027u);r4=p;}
{u32 x=7116368u,p=r4-4;ST(u32,4,p,x,4943029u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4943034u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943041u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4943042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4943043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4943044u);r4=p;}
r0=LD(u32,4,(7721152u),4943045u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943052u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4943056u);
ST(u32,4,(4294967280u+r5),r4,4943062u);
r6=LD(u32,4,(8u+r5),4943065u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,4943073u,4943068u);r4=p;pc=t;goto out;}
L4b6ce1:steps+=13;
r3=LD(u32,4,(12u+r5),4943073u);
ST(u32,4,(4u+r6),r0,4943076u);
ST(u8,1,(45u+r0),1u,4943079u);
r0=LD(u32,4,(4u+r6),4943083u);
ST(u32,4,(4u+r0),r0,4943086u);
r0=LD(u32,4,(4u+r6),4943089u);
ST(u32,4,(0u+r0),r0,4943092u);
r0=LD(u32,4,(4u+r6),4943094u);
ST(u32,4,(8u+r0),r0,4943097u);
r0=r6;
ST(u32,4,(8u+r6),0u,4943102u);
ST(u32,4,(4294967292u+r5),0u,4943109u);
{u32 t=4947216u,p=r4-4;ST(u32,4,p,4943121u,4943116u);r4=p;pc=t;goto out;}
L4b6d11:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4943123u);
ST(u32,4,(0u+X->fs),r1,4943126u);
{u32 x=LD(u32,4,r4,4943133u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4943134u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4943135u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4943136u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4943139u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4943140u);r4+=12;goto out;}
L4b6d27:steps+=2;
r0=LD(u32,4,(8u+r5),4943143u);
{u32 t=4934288u,p=r4-4;ST(u32,4,p,4943151u,4943146u);r4=p;pc=t;goto out;}
L4b6d2f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4943151u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4943153u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4943160u,4943155u);r4=p;pc=t;goto out;}
L4b6d38:steps+=1;
X->fpc=4943160u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b6d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4943168u:goto L4b6d40;
case 4943217u:goto L4b6d71;
case 4943252u:goto L4b6d94;
case 4943270u:goto L4b6da6;
case 4943293u:goto L4b6dbd;
case 4943304u:goto L4b6dc8;
case 4943313u:goto L4b6dd1;
case 4943318u:goto L4b6dd6;
case 4943327u:goto L4b6ddf;
case 4943331u:goto L4b6de3;
case 4943342u:goto L4b6dee;
case 4943351u:goto L4b6df7;
case 4943354u:goto L4b6dfa;
case 4943366u:goto L4b6e06;
case 4943371u:goto L4b6e0b;
case 4943375u:goto L4b6e0f;
case 4943379u:goto L4b6e13;
case 4943382u:goto L4b6e16;
case 4943389u:goto L4b6e1d;
case 4943395u:goto L4b6e23;
case 4943399u:goto L4b6e27;
case 4943406u:goto L4b6e2e;
case 4943410u:goto L4b6e32;
case 4943412u:goto L4b6e34;
case 4943420u:goto L4b6e3c;
case 4943426u:goto L4b6e42;
case 4943433u:goto L4b6e49;
case 4943440u:goto L4b6e50;
case 4943449u:goto L4b6e59;
case 4943462u:goto L4b6e66;
case 4943466u:goto L4b6e6a;
case 4943475u:goto L4b6e73;
case 4943478u:goto L4b6e76;
case 4943492u:goto L4b6e84;
case 4943504u:goto L4b6e90;
case 4943509u:goto L4b6e95;
case 4943516u:goto L4b6e9c;
case 4943520u:goto L4b6ea0;
case 4943523u:goto L4b6ea3;
case 4943545u:goto L4b6eb9;
case 4943556u:goto L4b6ec4;
case 4943568u:goto L4b6ed0;
case 4943577u:goto L4b6ed9;
case 4943583u:goto L4b6edf;
case 4943592u:goto L4b6ee8;
case 4943607u:goto L4b6ef7;
case 4943614u:goto L4b6efe;
case 4943620u:goto L4b6f04;
case 4943627u:goto L4b6f0b;
case 4943635u:goto L4b6f13;
case 4943643u:goto L4b6f1b;
case 4943658u:goto L4b6f2a;
case 4943665u:goto L4b6f31;
case 4943688u:goto L4b6f48;
case 4943690u:goto L4b6f4a;
case 4943696u:goto L4b6f50;
case 4943711u:goto L4b6f5f;
case 4943717u:goto L4b6f65;
case 4943723u:goto L4b6f6b;
case 4943731u:goto L4b6f73;
case 4943738u:goto L4b6f7a;
case 4943742u:goto L4b6f7e;
case 4943759u:goto L4b6f8f;
case 4943761u:goto L4b6f91;
case 4943768u:goto L4b6f98;
case 4943784u:goto L4b6fa8;
case 4943790u:goto L4b6fae;
case 4943812u:goto L4b6fc4;
case 4943815u:goto L4b6fc7;
case 4943821u:goto L4b6fcd;
case 4943830u:goto L4b6fd6;
case 4943833u:goto L4b6fd9;
case 4943857u:goto L4b6ff1;
case 4943871u:goto L4b6fff;
case 4943877u:goto L4b7005;
default:goto out_flags;}
L4b6d40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4943168u);r4=p;}
{u32 x=7098136u,p=r4-4;ST(u32,4,p,x,4943170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4943175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943181u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4943185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4943186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4943187u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4943188u);r4=p;}
r0=LD(u32,4,(7721152u),4943189u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943196u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4943201u);
r0=LD(u32,4,(116u+r4),4943207u);
{u32 x=LD(u8,1,(45u+r0),4943211u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6dbd;
L4b6d71:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4943217u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4943221u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4943230u);
ST(u32,4,(48u+r4),r6,4943238u);
ST(u8,1,(32u+r4),0u,4943242u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4943252u,4943247u);r4=p;pc=t;goto out;}
L4b6d94:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943256u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4943261u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4943270u,4943265u);r4=p;pc=t;goto out;}
L4b6da6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4943270u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4943279u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4943280u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4943293u,4943288u);r4=p;pc=t;goto out;}
L4b6dbd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648416u,p=r4-4;ST(u32,4,p,4943304u,4943299u);r4=p;pc=t;goto out;}
L4b6dc8:steps+=3;
r0=LD(u32,4,(0u+r5),4943304u);
{u32 x=LD(u8,1,(45u+r0),4943307u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6dd6;
L4b6dd1:steps+=2;
r7=LD(u32,4,(8u+r5),4943313u);
goto L4b6dee;
L4b6dd6:steps+=3;
r2=LD(u32,4,(8u+r5),4943318u);
{u32 x=LD(u8,1,(45u+r2),4943321u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6de3;
L4b6ddf:steps+=2;
r7=r0;
goto L4b6dee;
L4b6de3:steps+=4;
r1=LD(u32,4,(116u+r4),4943331u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4943337u);
if(!zf)goto L4b6e59;
L4b6dee:steps+=3;
{u32 x=LD(u8,1,(45u+r7),4943342u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4943346u);
if(!zf)goto L4b6dfa;
L4b6df7:steps+=1;
ST(u32,4,(4u+r7),r6,4943351u);
L4b6dfa:steps+=4;
r2=LD(u32,4,(104u+r4),4943354u);
r0=LD(u32,4,(4u+r2),4943358u);
{u32 x=LD(u32,4,(4u+r0),4943361u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6e0b;
L4b6e06:steps+=2;
ST(u32,4,(4u+r0),r7,4943366u);
goto L4b6e16;
L4b6e0b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4943371u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6e13;
L4b6e0f:steps+=2;
ST(u32,4,(0u+r6),r7,4943375u);
goto L4b6e16;
L4b6e13:steps+=1;
ST(u32,4,(8u+r6),r7,4943379u);
L4b6e16:steps+=3;
r3=LD(u32,4,(4u+r2),4943382u);
{u32 x=LD(u32,4,(0u+r3),4943385u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6e34;
L4b6e1d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4943389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6e27;
L4b6e23:steps+=2;
r0=r6;
goto L4b6e32;
L4b6e27:steps+=2;
r0=r7;
{u32 t=4219888u,p=r4-4;ST(u32,4,p,4943406u,4943401u);r4=p;pc=t;goto out;}
L4b6e2e:steps+=1;
r2=LD(u32,4,(104u+r4),4943406u);
L4b6e32:steps+=1;
ST(u32,4,(0u+r3),r0,4943410u);
L4b6e34:steps+=3;
r3=LD(u32,4,(4u+r2),4943412u);
{u32 x=LD(u32,4,(8u+r3),4943415u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6eb9;
L4b6e3c:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4943420u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6e49;
L4b6e42:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4943428u);
goto L4b6eb9;
L4b6e49:steps+=2;
r0=r7;
{u32 t=6386528u,p=r4-4;ST(u32,4,p,4943440u,4943435u);r4=p;pc=t;goto out;}
L4b6e50:steps+=3;
r2=LD(u32,4,(104u+r4),4943440u);
ST(u32,4,(8u+r3),r0,4943444u);
goto L4b6eb9;
L4b6e59:steps+=5;
ST(u32,4,(4u+r0),r1,4943449u);
r0=LD(u32,4,(0u+r5),4943452u);
ST(u32,4,(0u+r1),r0,4943455u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4943457u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6e6a;
L4b6e66:steps+=2;
r6=r1;
goto L4b6e84;
L4b6e6a:steps+=3;
{u32 x=LD(u8,1,(45u+r7),4943466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4943470u);
if(!zf)goto L4b6e76;
L4b6e73:steps+=1;
ST(u32,4,(4u+r7),r6,4943475u);
L4b6e76:steps+=5;
ST(u32,4,(0u+r6),r7,4943478u);
r2=LD(u32,4,(8u+r5),4943480u);
ST(u32,4,(8u+r1),r2,4943483u);
r0=LD(u32,4,(8u+r5),4943486u);
ST(u32,4,(4u+r0),r1,4943489u);
L4b6e84:steps+=4;
r2=LD(u32,4,(104u+r4),4943492u);
r0=LD(u32,4,(4u+r2),4943496u);
{u32 x=LD(u32,4,(4u+r0),4943499u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6e95;
L4b6e90:steps+=2;
ST(u32,4,(4u+r0),r1,4943504u);
goto L4b6ea3;
L4b6e95:steps+=3;
r0=LD(u32,4,(4u+r5),4943509u);
{u32 x=LD(u32,4,(0u+r0),4943512u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6ea0;
L4b6e9c:steps+=2;
ST(u32,4,(0u+r0),r1,4943516u);
goto L4b6ea3;
L4b6ea0:steps+=1;
ST(u32,4,(8u+r0),r1,4943520u);
L4b6ea3:steps+=7;
r0=LD(u32,4,(4u+r5),4943523u);
ST(u32,4,(4u+r1),r0,4943526u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),4943529u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),4943532u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),4943535u);
r2=LD(u32,4,(104u+r4),4943538u);
ST(u8,1,(44u+r5),((r0>>0)&255u),4943542u);
L4b6eb9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),4943547u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6fc7;
L4b6ec4:steps+=3;
r0=LD(u32,4,(4u+r2),4943556u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4943559u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6fc4;
L4b6ed0:steps+=2;
{u32 x=LD(u8,1,(44u+r7),4943568u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6fc4;
L4b6ed9:steps+=3;
r1=LD(u32,4,(0u+r6),4943577u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6f4a;
L4b6edf:steps+=3;
r1=LD(u32,4,(8u+r6),4943583u);
{u32 x=LD(u8,1,(44u+r1),4943586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6efe;
L4b6ee8:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),4943592u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4943595u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4943598u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4943607u,4943602u);r4=p;pc=t;goto out;}
L4b6ef7:steps+=2;
r1=LD(u32,4,(8u+r6),4943607u);
r2=LD(u32,4,(104u+r4),4943610u);
L4b6efe:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4943614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6f7e;
L4b6f04:steps+=3;
r0=LD(u32,4,(0u+r1),4943620u);
{u32 x=LD(u8,1,(44u+r0),4943622u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6f13;
L4b6f0b:steps+=3;
r0=LD(u32,4,(8u+r1),4943627u);
{u32 x=LD(u8,1,(44u+r0),4943630u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b6f7a;
L4b6f13:steps+=3;
r0=LD(u32,4,(8u+r1),4943635u);
{u32 x=LD(u8,1,(44u+r0),4943638u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6f31;
L4b6f1b:steps+=5;
r0=LD(u32,4,(0u+r1),4943643u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4943645u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4943648u);r4=p;}
ST(u8,1,(44u+r1),0u,4943649u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4943658u,4943653u);r4=p;pc=t;goto out;}
L4b6f2a:steps+=2;
r1=LD(u32,4,(8u+r6),4943658u);
r2=LD(u32,4,(104u+r4),4943661u);
L4b6f31:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4943665u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),4943668u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4943671u);
r1=LD(u32,4,(8u+r1),4943674u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4943677u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4943680u);r4=p;}
r1=r6;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4943688u,4943683u);r4=p;pc=t;goto out;}
L4b6f48:steps+=1;
goto L4b6fc4;
L4b6f4a:steps+=2;
{u32 x=LD(u8,1,(44u+r1),4943690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6f65;
L4b6f50:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),4943696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4943699u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4943702u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4943711u,4943706u);r4=p;pc=t;goto out;}
L4b6f5f:steps+=2;
r1=LD(u32,4,(0u+r6),4943711u);
r2=LD(u32,4,(104u+r4),4943713u);
L4b6f65:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4943717u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6f7e;
L4b6f6b:steps+=3;
r0=LD(u32,4,(8u+r1),4943723u);
{u32 x=LD(u8,1,(44u+r0),4943726u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6f91;
L4b6f73:steps+=3;
r0=LD(u32,4,(0u+r1),4943731u);
{u32 x=LD(u8,1,(44u+r0),4943733u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6f91;
L4b6f7a:steps+=1;
ST(u8,1,(44u+r1),0u,4943738u);
L4b6f7e:steps+=5;
r1=LD(u32,4,(4u+r2),4943742u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4943747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4943750u);
if(!zf){if(steps>=X->end){pc=4943568u;goto out_flags;}goto L4b6ed0;}
L4b6f8f:steps+=1;
goto L4b6fc4;
L4b6f91:steps+=3;
r0=LD(u32,4,(0u+r1),4943761u);
{u32 x=LD(u8,1,(44u+r0),4943763u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b6fae;
L4b6f98:steps+=5;
r0=LD(u32,4,(8u+r1),4943768u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4943771u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4943774u);r4=p;}
ST(u8,1,(44u+r1),0u,4943775u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4943784u,4943779u);r4=p;pc=t;goto out;}
L4b6fa8:steps+=2;
r1=LD(u32,4,(0u+r6),4943784u);
r2=LD(u32,4,(104u+r4),4943786u);
L4b6fae:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4943790u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),4943793u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4943796u);
r1=LD(u32,4,(0u+r1),4943799u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4943801u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4943804u);r4=p;}
r1=r6;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4943812u,4943807u);r4=p;pc=t;goto out;}
L4b6fc4:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),4943812u);
L4b6fc7:steps+=2;
{u32 x=LD(u32,4,(36u+r5),4943815u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b6fd9;
L4b6fcd:steps+=3;
r2=LD(u32,4,(16u+r5),4943821u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4943824u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4943830u,4943825u);r4=p;pc=t;goto out;}
L4b6fd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b6fd9:steps+=5;
ST(u32,4,(36u+r5),15u,4943833u);
ST(u32,4,(32u+r5),0u,4943840u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4943847u);r4=p;}
ST(u8,1,(16u+r5),0u,4943848u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4943857u,4943852u);r4=p;pc=t;goto out;}
L4b6ff1:steps+=5;
r1=LD(u32,4,(108u+r4),4943857u);
r0=LD(u32,4,(8u+r1),4943861u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b7005;
L4b6fff:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4943874u);
L4b7005:steps+=14;
r0=LD(u32,4,(108u+r4),4943877u);
r1=LD(u32,4,(112u+r4),4943881u);
r2=LD(u32,4,(116u+r4),4943885u);
ST(u32,4,(0u+r0),r1,4943889u);
ST(u32,4,(4u+r0),r2,4943891u);
r1=LD(u32,4,(88u+r4),4943894u);
ST(u32,4,(0u+X->fs),r1,4943898u);
{u32 x=LD(u32,4,r4,4943905u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4943906u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4943907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4943908u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4943909u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4943913u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4943920u:goto L4b7030;
case 4943973u:goto L4b7065;
case 4943997u:goto L4b707d;
case 4944044u:goto L4b70ac;
case 4944062u:goto L4b70be;
case 4944084u:goto L4b70d4;
case 4944093u:goto L4b70dd;
case 4944105u:goto L4b70e9;
default:goto out_flags;}
L4b7030:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4943920u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4943923u);r4=p;}
{u32 x=7068321u,p=r4-4;ST(u32,4,p,x,4943925u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4943930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943936u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4943940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4943941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4943942u);r4=p;}
r0=LD(u32,4,(7721152u),4943943u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4943950u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4943954u);
ST(u32,4,(4294967280u+r5),r4,4943960u);
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,4943973u,4943968u);r4=p;pc=t;goto out;}
L4b7065:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4943977u);
ST(u32,4,(4294967276u+r5),r6,4943980u);
ST(u32,4,(4294967272u+r5),r6,4943983u);
ST(u32,4,(4294967268u+r5),r6,4943986u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4943991u);
if(zf)goto L4b70be;
L4b707d:steps+=16;
r0=LD(u32,4,(8u+r5),4943997u);
r1=LD(u32,4,(12u+r5),4944000u);
r2=LD(u32,4,(16u+r5),4944003u);
ST(u32,4,(0u+r6),r0,4944006u);
r0=LD(u32,4,(20u+r5),4944008u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4944011u);r4=p;}
ST(u32,4,(4u+r6),r1,4944013u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,4944019u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4944022u);r4=p;}
ST(u32,4,(24u+r7),15u,4944023u);
ST(u32,4,(20u+r7),r3,4944030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944033u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),4944036u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4944044u,4944039u);r4=p;pc=t;goto out;}
L4b70ac:steps+=6;
r1=LD(u32,4,(20u+r5),4944044u);
r2=LD(u32,4,(28u+r1),4944047u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r5),4944050u)))<<0)&255u);
ST(u32,4,(28u+r7),r2,4944053u);
ST(u8,1,(44u+r6),((r0>>0)&255u),4944056u);
ST(u8,1,(45u+r6),((r3>>0)&255u),4944059u);
L4b70be:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4944064u);
ST(u32,4,(0u+X->fs),r1,4944067u);
{u32 x=LD(u32,4,r4,4944074u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4944075u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4944076u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4944077u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4944080u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4944081u);r4+=24;goto out;}
L4b70d4:steps+=3;
r1=LD(u32,4,(4294967276u+r5),4944084u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944087u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4944093u,4944088u);r4=p;pc=t;goto out;}
L4b70dd:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4944098u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4944099u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4944105u,4944100u);r4=p;pc=t;goto out;}
L4b70e9:steps+=1;
X->fpc=4944105u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b70f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4944112u:goto L4b70f0;
case 4944161u:goto L4b7121;
case 4944209u:goto L4b7151;
case 4944231u:goto L4b7167;
case 4944239u:goto L4b716f;
case 4944248u:goto L4b7178;
default:goto out_flags;}
L4b70f0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4944112u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4944115u);r4=p;}
{u32 x=7116336u,p=r4-4;ST(u32,4,p,x,4944117u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4944122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944128u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944129u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4944130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4944131u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4944132u);r4=p;}
r0=LD(u32,4,(7721152u),4944133u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944140u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4944144u);
ST(u32,4,(4294967280u+r5),r4,4944150u);
r6=LD(u32,4,(8u+r5),4944153u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,4944161u,4944156u);r4=p;pc=t;goto out;}
L4b7121:steps+=13;
r3=LD(u32,4,(12u+r5),4944161u);
ST(u32,4,(4u+r6),r0,4944164u);
ST(u8,1,(45u+r0),1u,4944167u);
r0=LD(u32,4,(4u+r6),4944171u);
ST(u32,4,(4u+r0),r0,4944174u);
r0=LD(u32,4,(4u+r6),4944177u);
ST(u32,4,(0u+r0),r0,4944180u);
r0=LD(u32,4,(4u+r6),4944182u);
ST(u32,4,(8u+r0),r0,4944185u);
r0=r6;
ST(u32,4,(8u+r6),0u,4944190u);
ST(u32,4,(4294967292u+r5),0u,4944197u);
{u32 t=4947328u,p=r4-4;ST(u32,4,p,4944209u,4944204u);r4=p;pc=t;goto out;}
L4b7151:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4944211u);
ST(u32,4,(0u+X->fs),r1,4944214u);
{u32 x=LD(u32,4,r4,4944221u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4944222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4944223u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4944224u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4944227u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4944228u);r4+=12;goto out;}
L4b7167:steps+=2;
r0=LD(u32,4,(8u+r5),4944231u);
{u32 t=4934352u,p=r4-4;ST(u32,4,p,4944239u,4944234u);r4=p;pc=t;goto out;}
L4b716f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4944239u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4944241u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4944248u,4944243u);r4=p;pc=t;goto out;}
L4b7178:steps+=1;
X->fpc=4944248u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4944256u:goto L4b7180;
case 4944305u:goto L4b71b1;
case 4944340u:goto L4b71d4;
case 4944358u:goto L4b71e6;
case 4944381u:goto L4b71fd;
case 4944392u:goto L4b7208;
case 4944401u:goto L4b7211;
case 4944406u:goto L4b7216;
case 4944415u:goto L4b721f;
case 4944419u:goto L4b7223;
case 4944430u:goto L4b722e;
case 4944439u:goto L4b7237;
case 4944442u:goto L4b723a;
case 4944454u:goto L4b7246;
case 4944459u:goto L4b724b;
case 4944463u:goto L4b724f;
case 4944467u:goto L4b7253;
case 4944470u:goto L4b7256;
case 4944477u:goto L4b725d;
case 4944483u:goto L4b7263;
case 4944487u:goto L4b7267;
case 4944494u:goto L4b726e;
case 4944498u:goto L4b7272;
case 4944500u:goto L4b7274;
case 4944508u:goto L4b727c;
case 4944514u:goto L4b7282;
case 4944521u:goto L4b7289;
case 4944528u:goto L4b7290;
case 4944537u:goto L4b7299;
case 4944550u:goto L4b72a6;
case 4944554u:goto L4b72aa;
case 4944563u:goto L4b72b3;
case 4944566u:goto L4b72b6;
case 4944580u:goto L4b72c4;
case 4944592u:goto L4b72d0;
case 4944597u:goto L4b72d5;
case 4944604u:goto L4b72dc;
case 4944608u:goto L4b72e0;
case 4944611u:goto L4b72e3;
case 4944633u:goto L4b72f9;
case 4944644u:goto L4b7304;
case 4944656u:goto L4b7310;
case 4944665u:goto L4b7319;
case 4944671u:goto L4b731f;
case 4944680u:goto L4b7328;
case 4944695u:goto L4b7337;
case 4944702u:goto L4b733e;
case 4944708u:goto L4b7344;
case 4944715u:goto L4b734b;
case 4944723u:goto L4b7353;
case 4944731u:goto L4b735b;
case 4944746u:goto L4b736a;
case 4944753u:goto L4b7371;
case 4944776u:goto L4b7388;
case 4944778u:goto L4b738a;
case 4944784u:goto L4b7390;
case 4944799u:goto L4b739f;
case 4944805u:goto L4b73a5;
case 4944811u:goto L4b73ab;
case 4944819u:goto L4b73b3;
case 4944826u:goto L4b73ba;
case 4944830u:goto L4b73be;
case 4944847u:goto L4b73cf;
case 4944849u:goto L4b73d1;
case 4944856u:goto L4b73d8;
case 4944872u:goto L4b73e8;
case 4944878u:goto L4b73ee;
case 4944900u:goto L4b7404;
case 4944903u:goto L4b7407;
case 4944909u:goto L4b740d;
case 4944918u:goto L4b7416;
case 4944921u:goto L4b7419;
case 4944945u:goto L4b7431;
case 4944959u:goto L4b743f;
case 4944965u:goto L4b7445;
default:goto out_flags;}
L4b7180:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4944256u);r4=p;}
{u32 x=7098088u,p=r4-4;ST(u32,4,p,x,4944258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4944263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944269u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4944273u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4944274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4944275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4944276u);r4=p;}
r0=LD(u32,4,(7721152u),4944277u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944284u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4944289u);
r0=LD(u32,4,(116u+r4),4944295u);
{u32 x=LD(u8,1,(45u+r0),4944299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b71fd;
L4b71b1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4944305u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4944309u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4944318u);
ST(u32,4,(48u+r4),r6,4944326u);
ST(u8,1,(32u+r4),0u,4944330u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4944340u,4944335u);r4=p;pc=t;goto out;}
L4b71d4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4944344u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4944349u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4944358u,4944353u);r4=p;pc=t;goto out;}
L4b71e6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4944358u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4944367u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4944368u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4944381u,4944376u);r4=p;pc=t;goto out;}
L4b71fd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648416u,p=r4-4;ST(u32,4,p,4944392u,4944387u);r4=p;pc=t;goto out;}
L4b7208:steps+=3;
r0=LD(u32,4,(0u+r5),4944392u);
{u32 x=LD(u8,1,(45u+r0),4944395u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b7216;
L4b7211:steps+=2;
r7=LD(u32,4,(8u+r5),4944401u);
goto L4b722e;
L4b7216:steps+=3;
r2=LD(u32,4,(8u+r5),4944406u);
{u32 x=LD(u8,1,(45u+r2),4944409u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b7223;
L4b721f:steps+=2;
r7=r0;
goto L4b722e;
L4b7223:steps+=4;
r1=LD(u32,4,(116u+r4),4944419u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4944425u);
if(!zf)goto L4b7299;
L4b722e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),4944430u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4944434u);
if(!zf)goto L4b723a;
L4b7237:steps+=1;
ST(u32,4,(4u+r7),r6,4944439u);
L4b723a:steps+=4;
r2=LD(u32,4,(104u+r4),4944442u);
r0=LD(u32,4,(4u+r2),4944446u);
{u32 x=LD(u32,4,(4u+r0),4944449u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b724b;
L4b7246:steps+=2;
ST(u32,4,(4u+r0),r7,4944454u);
goto L4b7256;
L4b724b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4944459u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7253;
L4b724f:steps+=2;
ST(u32,4,(0u+r6),r7,4944463u);
goto L4b7256;
L4b7253:steps+=1;
ST(u32,4,(8u+r6),r7,4944467u);
L4b7256:steps+=3;
r3=LD(u32,4,(4u+r2),4944470u);
{u32 x=LD(u32,4,(0u+r3),4944473u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7274;
L4b725d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4944477u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b7267;
L4b7263:steps+=2;
r0=r6;
goto L4b7272;
L4b7267:steps+=2;
r0=r7;
{u32 t=4219888u,p=r4-4;ST(u32,4,p,4944494u,4944489u);r4=p;pc=t;goto out;}
L4b726e:steps+=1;
r2=LD(u32,4,(104u+r4),4944494u);
L4b7272:steps+=1;
ST(u32,4,(0u+r3),r0,4944498u);
L4b7274:steps+=3;
r3=LD(u32,4,(4u+r2),4944500u);
{u32 x=LD(u32,4,(8u+r3),4944503u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b72f9;
L4b727c:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4944508u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b7289;
L4b7282:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4944516u);
goto L4b72f9;
L4b7289:steps+=2;
r0=r7;
{u32 t=6386528u,p=r4-4;ST(u32,4,p,4944528u,4944523u);r4=p;pc=t;goto out;}
L4b7290:steps+=3;
r2=LD(u32,4,(104u+r4),4944528u);
ST(u32,4,(8u+r3),r0,4944532u);
goto L4b72f9;
L4b7299:steps+=5;
ST(u32,4,(4u+r0),r1,4944537u);
r0=LD(u32,4,(0u+r5),4944540u);
ST(u32,4,(0u+r1),r0,4944543u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4944545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b72aa;
L4b72a6:steps+=2;
r6=r1;
goto L4b72c4;
L4b72aa:steps+=3;
{u32 x=LD(u8,1,(45u+r7),4944554u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4944558u);
if(!zf)goto L4b72b6;
L4b72b3:steps+=1;
ST(u32,4,(4u+r7),r6,4944563u);
L4b72b6:steps+=5;
ST(u32,4,(0u+r6),r7,4944566u);
r2=LD(u32,4,(8u+r5),4944568u);
ST(u32,4,(8u+r1),r2,4944571u);
r0=LD(u32,4,(8u+r5),4944574u);
ST(u32,4,(4u+r0),r1,4944577u);
L4b72c4:steps+=4;
r2=LD(u32,4,(104u+r4),4944580u);
r0=LD(u32,4,(4u+r2),4944584u);
{u32 x=LD(u32,4,(4u+r0),4944587u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b72d5;
L4b72d0:steps+=2;
ST(u32,4,(4u+r0),r1,4944592u);
goto L4b72e3;
L4b72d5:steps+=3;
r0=LD(u32,4,(4u+r5),4944597u);
{u32 x=LD(u32,4,(0u+r0),4944600u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b72e0;
L4b72dc:steps+=2;
ST(u32,4,(0u+r0),r1,4944604u);
goto L4b72e3;
L4b72e0:steps+=1;
ST(u32,4,(8u+r0),r1,4944608u);
L4b72e3:steps+=7;
r0=LD(u32,4,(4u+r5),4944611u);
ST(u32,4,(4u+r1),r0,4944614u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),4944617u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),4944620u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),4944623u);
r2=LD(u32,4,(104u+r4),4944626u);
ST(u8,1,(44u+r5),((r0>>0)&255u),4944630u);
L4b72f9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),4944635u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7407;
L4b7304:steps+=3;
r0=LD(u32,4,(4u+r2),4944644u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4944647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b7404;
L4b7310:steps+=2;
{u32 x=LD(u8,1,(44u+r7),4944656u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7404;
L4b7319:steps+=3;
r1=LD(u32,4,(0u+r6),4944665u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b738a;
L4b731f:steps+=3;
r1=LD(u32,4,(8u+r6),4944671u);
{u32 x=LD(u8,1,(44u+r1),4944674u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b733e;
L4b7328:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),4944680u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4944683u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4944686u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4944695u,4944690u);r4=p;pc=t;goto out;}
L4b7337:steps+=2;
r1=LD(u32,4,(8u+r6),4944695u);
r2=LD(u32,4,(104u+r4),4944698u);
L4b733e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4944702u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b73be;
L4b7344:steps+=3;
r0=LD(u32,4,(0u+r1),4944708u);
{u32 x=LD(u8,1,(44u+r0),4944710u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7353;
L4b734b:steps+=3;
r0=LD(u32,4,(8u+r1),4944715u);
{u32 x=LD(u8,1,(44u+r0),4944718u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4b73ba;
L4b7353:steps+=3;
r0=LD(u32,4,(8u+r1),4944723u);
{u32 x=LD(u8,1,(44u+r0),4944726u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b7371;
L4b735b:steps+=5;
r0=LD(u32,4,(0u+r1),4944731u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4944733u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4944736u);r4=p;}
ST(u8,1,(44u+r1),0u,4944737u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4944746u,4944741u);r4=p;pc=t;goto out;}
L4b736a:steps+=2;
r1=LD(u32,4,(8u+r6),4944746u);
r2=LD(u32,4,(104u+r4),4944749u);
L4b7371:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4944753u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),4944756u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4944759u);
r1=LD(u32,4,(8u+r1),4944762u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4944765u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4944768u);r4=p;}
r1=r6;
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4944776u,4944771u);r4=p;pc=t;goto out;}
L4b7388:steps+=1;
goto L4b7404;
L4b738a:steps+=2;
{u32 x=LD(u8,1,(44u+r1),4944778u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b73a5;
L4b7390:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),4944784u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4944787u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4944790u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4944799u,4944794u);r4=p;pc=t;goto out;}
L4b739f:steps+=2;
r1=LD(u32,4,(0u+r6),4944799u);
r2=LD(u32,4,(104u+r4),4944801u);
L4b73a5:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4944805u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b73be;
L4b73ab:steps+=3;
r0=LD(u32,4,(8u+r1),4944811u);
{u32 x=LD(u8,1,(44u+r0),4944814u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b73d1;
L4b73b3:steps+=3;
r0=LD(u32,4,(0u+r1),4944819u);
{u32 x=LD(u8,1,(44u+r0),4944821u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b73d1;
L4b73ba:steps+=1;
ST(u8,1,(44u+r1),0u,4944826u);
L4b73be:steps+=5;
r1=LD(u32,4,(4u+r2),4944830u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4944835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4944838u);
if(!zf){if(steps>=X->end){pc=4944656u;goto out_flags;}goto L4b7310;}
L4b73cf:steps+=1;
goto L4b7404;
L4b73d1:steps+=3;
r0=LD(u32,4,(0u+r1),4944849u);
{u32 x=LD(u8,1,(44u+r0),4944851u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4b73ee;
L4b73d8:steps+=5;
r0=LD(u32,4,(8u+r1),4944856u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4944859u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4944862u);r4=p;}
ST(u8,1,(44u+r1),0u,4944863u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4944872u,4944867u);r4=p;pc=t;goto out;}
L4b73e8:steps+=2;
r1=LD(u32,4,(0u+r6),4944872u);
r2=LD(u32,4,(104u+r4),4944874u);
L4b73ee:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4944878u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),4944881u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4944884u);
r1=LD(u32,4,(0u+r1),4944887u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4944889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4944892u);r4=p;}
r1=r6;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4944900u,4944895u);r4=p;pc=t;goto out;}
L4b7404:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),4944900u);
L4b7407:steps+=2;
{u32 x=LD(u32,4,(36u+r5),4944903u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b7419;
L4b740d:steps+=3;
r2=LD(u32,4,(16u+r5),4944909u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4944912u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4944918u,4944913u);r4=p;pc=t;goto out;}
L4b7416:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4b7419:steps+=5;
ST(u32,4,(36u+r5),15u,4944921u);
ST(u32,4,(32u+r5),0u,4944928u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4944935u);r4=p;}
ST(u8,1,(16u+r5),0u,4944936u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4944945u,4944940u);r4=p;pc=t;goto out;}
L4b7431:steps+=5;
r1=LD(u32,4,(108u+r4),4944945u);
r0=LD(u32,4,(8u+r1),4944949u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4b7445;
L4b743f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4944962u);
L4b7445:steps+=14;
r0=LD(u32,4,(108u+r4),4944965u);
r1=LD(u32,4,(112u+r4),4944969u);
r2=LD(u32,4,(116u+r4),4944973u);
ST(u32,4,(0u+r0),r1,4944977u);
ST(u32,4,(4u+r0),r2,4944979u);
r1=LD(u32,4,(88u+r4),4944982u);
ST(u32,4,(0u+X->fs),r1,4944986u);
{u32 x=LD(u32,4,r4,4944993u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4944994u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4944995u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4944996u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4944997u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4945001u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b7470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4945008u:goto L4b7470;
case 4945061u:goto L4b74a5;
case 4945085u:goto L4b74bd;
case 4945132u:goto L4b74ec;
case 4945150u:goto L4b74fe;
case 4945172u:goto L4b7514;
case 4945181u:goto L4b751d;
case 4945193u:goto L4b7529;
default:goto out_flags;}
L4b7470:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4945008u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4945011u);r4=p;}
{u32 x=7068273u,p=r4-4;ST(u32,4,p,x,4945013u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4945018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945024u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4945028u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4945029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4945030u);r4=p;}
r0=LD(u32,4,(7721152u),4945031u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945038u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4945042u);
ST(u32,4,(4294967280u+r5),r4,4945048u);
r1=1u;
{u32 t=4407744u,p=r4-4;ST(u32,4,p,4945061u,4945056u);r4=p;pc=t;goto out;}
L4b74a5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,4945065u);
ST(u32,4,(4294967276u+r5),r6,4945068u);
ST(u32,4,(4294967272u+r5),r6,4945071u);
ST(u32,4,(4294967268u+r5),r6,4945074u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4945079u);
if(zf)goto L4b74fe;
L4b74bd:steps+=16;
r0=LD(u32,4,(8u+r5),4945085u);
r1=LD(u32,4,(12u+r5),4945088u);
r2=LD(u32,4,(16u+r5),4945091u);
ST(u32,4,(0u+r6),r0,4945094u);
r0=LD(u32,4,(20u+r5),4945096u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4945099u);r4=p;}
ST(u32,4,(4u+r6),r1,4945101u);
r7=(12u+r6);
ST(u32,4,(8u+r6),r2,4945107u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4945110u);r4=p;}
ST(u32,4,(24u+r7),15u,4945111u);
ST(u32,4,(20u+r7),r3,4945118u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4945121u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),4945124u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4945132u,4945127u);r4=p;pc=t;goto out;}
L4b74ec:steps+=6;
r1=LD(u32,4,(20u+r5),4945132u);
r2=LD(u32,4,(28u+r1),4945135u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r5),4945138u)))<<0)&255u);
ST(u32,4,(28u+r7),r2,4945141u);
ST(u8,1,(44u+r6),((r0>>0)&255u),4945144u);
ST(u8,1,(45u+r6),((r3>>0)&255u),4945147u);
L4b74fe:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4945152u);
ST(u32,4,(0u+X->fs),r1,4945155u);
{u32 x=LD(u32,4,r4,4945162u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4945163u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4945164u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4945165u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4945168u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4945169u);r4+=24;goto out;}
L4b7514:steps+=3;
r1=LD(u32,4,(4294967276u+r5),4945172u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4945175u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4945181u,4945176u);r4=p;pc=t;goto out;}
L4b751d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4945186u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4945187u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4945193u,4945188u);r4=p;pc=t;goto out;}
L4b7529:steps+=1;
X->fpc=4945193u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
