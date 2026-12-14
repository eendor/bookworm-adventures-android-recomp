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
u32 a1_f42c550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4375888u:goto L42c550;
case 4375966u:goto L42c59e;
case 4375988u:goto L42c5b4;
case 4376011u:goto L42c5cb;
case 4376063u:goto L42c5ff;
default:goto out_flags;}
L42c550:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4375888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4375894u);r4=p;}
{u32 x=7838408u,p=r4-4;ST(u32,4,p,x,4375896u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4375901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375907u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4375911u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375918u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4375923u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4375929u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4375931u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4375940u);
ST(u32,4,(36u+r4),0u,4375948u);
ST(u8,1,(20u+r4),0u,4375956u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4375966u,4375961u);r4=p;pc=t;goto out;}
L42c59e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4375970u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4375975u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4375988u,4375983u);r4=p;pc=t;goto out;}
L42c5b4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4375988u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4375997u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4375998u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4376011u,4376006u);r4=p;pc=t;goto out;}
L42c5cb:steps+=1;
X->fpc=4376011u;X->fault=2;goto fault;
L42c5ff:steps+=1;
{pc=4381056u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42c610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4376080u:goto L42c610;
case 4376092u:goto L42c61c;
case 4376096u:goto L42c620;
case 4376100u:goto L42c624;
case 4376107u:goto L42c62b;
case 4376112u:goto L42c630;
case 4376116u:goto L42c634;
case 4376124u:goto L42c63c;
case 4376127u:goto L42c63f;
case 4376133u:goto L42c645;
case 4376143u:goto L42c64f;
default:goto out_flags;}
L42c610:steps+=4;
r1=LD(u32,4,(4u+r4),4376080u);
r0=LD(u32,4,(12u+r1),4376084u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4376087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42c620;
L42c61c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c624;
L42c620:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42c63f;
L42c624:steps+=3;
r1=LD(u32,4,(0u+r0),4376100u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L42c63c;
L42c62b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L42c634;
L42c630:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42c63f;
L42c634:steps+=3;
r0=LD(u32,4,(8u+r0),4376116u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42c63f;
L42c63c:steps+=1;
r0=LD(u32,4,(8u+r0),4376124u);
L42c63f:steps+=3;
r0=LD(u32,4,(0u+r0),4376127u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c64f;
L42c645:steps+=5;
r2=LD(u32,4,(0u+r0),4376133u);
r1=r0;
r0=LD(u32,4,(0u+r2),4376137u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4376139u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4376143u,4376141u);r4=p;pc=t;goto out;}
L42c64f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4376145u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42c660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4376160u:goto L42c660;
case 4376226u:goto L42c6a2;
case 4376250u:goto L42c6ba;
case 4376260u:goto L42c6c4;
case 4376265u:goto L42c6c9;
case 4376292u:goto L42c6e4;
case 4376297u:goto L42c6e9;
case 4376336u:goto L42c710;
case 4376348u:goto L42c71c;
case 4376353u:goto L42c721;
case 4376358u:goto L42c726;
case 4376394u:goto L42c74a;
case 4376399u:goto L42c74f;
case 4376426u:goto L42c76a;
case 4376431u:goto L42c76f;
default:goto out_flags;}
L42c660:steps+=3;
ST(u32,4,(0u+r0),0u,4376160u);
ST(u32,4,(4u+r0),0u,4376166u);
{pc=LD(u32,4,r4,4376173u);r4+=4;goto out;}
L42c6a2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4376228u);
{pc=LD(u32,4,r4,4376230u);r4+=4;goto out;}
L42c6ba:steps+=4;
r0=LD(u32,4,(0u+r6),4376250u);
r1=LD(u32,4,(4u+r6),4376252u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4376255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c6c9;
L42c6c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4376265u,4376260u);r4=p;pc=t;goto out;}
L42c6c9:steps+=3;
r0=LD(u32,4,(4u+r6),4376265u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4376271u);r4+=4;goto out;}
L42c6e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4376297u,4376292u);r4=p;pc=t;goto out;}
L42c6e9:steps+=4;
ST(u32,4,(0u+r7),r6,4376297u);
ST(u32,4,(4u+r7),r3,4376299u);
r0=r7;
{pc=LD(u32,4,r4,4376304u);r4+=4;goto out;}
L42c710:steps+=4;
r0=LD(u32,4,(12u+r4),4376336u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4376343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42c721;
L42c71c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4376348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42c726;
L42c721:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4376358u,4376353u);r4=p;pc=t;goto out;}
L42c726:steps+=6;
ST(u32,4,(4u+r3),r7,4376358u);
{u32 x=LD(u32,4,r4,4376361u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4376362u);
r0=r3;
{u32 x=LD(u32,4,r4,4376366u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4376367u);r4+=8;goto out;}
L42c74a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4376399u,4376394u);r4=p;pc=t;goto out;}
L42c74f:steps+=4;
r0=LD(u32,4,(4u+r7),4376399u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4376402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4376408u);r4+=4;goto out;}
L42c76a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4376431u,4376426u);r4=p;pc=t;goto out;}
L42c76f:steps+=6;
r0=LD(u32,4,(4u+r7),4376431u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4376436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4376444u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42c780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4376448u:goto L42c780;
default:goto out_flags;}
L42c780:steps+=2;
ST(u32,4,(0u+r0),0u,4376448u);
{pc=LD(u32,4,r4,4376454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42c790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4376464u:goto L42c790;
default:goto out_flags;}
L42c790:steps+=2;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4376467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42c7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4376480u:goto L42c7a0;
default:goto out_flags;}
L42c7a0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,4376485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42c7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4376496u:goto L42c7b0;
case 4376549u:goto L42c7e5;
case 4376584u:goto L42c808;
case 4376602u:goto L42c81a;
case 4376625u:goto L42c831;
case 4376640u:goto L42c840;
case 4376648u:goto L42c848;
case 4376653u:goto L42c84d;
case 4376662u:goto L42c856;
case 4376666u:goto L42c85a;
case 4376677u:goto L42c865;
case 4376686u:goto L42c86e;
case 4376689u:goto L42c871;
case 4376697u:goto L42c879;
case 4376702u:goto L42c87e;
case 4376706u:goto L42c882;
case 4376710u:goto L42c886;
case 4376713u:goto L42c889;
case 4376724u:goto L42c894;
case 4376730u:goto L42c89a;
case 4376734u:goto L42c89e;
case 4376741u:goto L42c8a5;
case 4376743u:goto L42c8a7;
case 4376755u:goto L42c8b3;
case 4376761u:goto L42c8b9;
case 4376768u:goto L42c8c0;
case 4376775u:goto L42c8c7;
case 4376780u:goto L42c8cc;
case 4376792u:goto L42c8d8;
case 4376796u:goto L42c8dc;
case 4376805u:goto L42c8e5;
case 4376808u:goto L42c8e8;
case 4376822u:goto L42c8f6;
case 4376830u:goto L42c8fe;
case 4376835u:goto L42c903;
case 4376842u:goto L42c90a;
case 4376846u:goto L42c90e;
case 4376849u:goto L42c911;
case 4376867u:goto L42c923;
case 4376882u:goto L42c932;
case 4376894u:goto L42c93e;
case 4376896u:goto L42c940;
case 4376905u:goto L42c949;
case 4376911u:goto L42c94f;
case 4376920u:goto L42c958;
case 4376935u:goto L42c967;
case 4376938u:goto L42c96a;
case 4376944u:goto L42c970;
case 4376951u:goto L42c977;
case 4376959u:goto L42c97f;
case 4376967u:goto L42c987;
case 4376982u:goto L42c996;
case 4376985u:goto L42c999;
case 4377008u:goto L42c9b0;
case 4377010u:goto L42c9b2;
case 4377016u:goto L42c9b8;
case 4377031u:goto L42c9c7;
case 4377033u:goto L42c9c9;
case 4377039u:goto L42c9cf;
case 4377047u:goto L42c9d7;
case 4377054u:goto L42c9de;
case 4377058u:goto L42c9e2;
case 4377075u:goto L42c9f3;
case 4377077u:goto L42c9f5;
case 4377084u:goto L42c9fc;
case 4377100u:goto L42ca0c;
case 4377102u:goto L42ca0e;
case 4377124u:goto L42ca24;
case 4377127u:goto L42ca27;
case 4377137u:goto L42ca31;
case 4377147u:goto L42ca3b;
case 4377153u:goto L42ca41;
default:goto out_flags;}
L42c7b0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4376496u);r4=p;}
{u32 x=7838360u,p=r4-4;ST(u32,4,p,x,4376498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4376503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4376509u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4376513u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4376514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4376515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4376516u);r4=p;}
r0=LD(u32,4,(8474856u),4376517u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4376524u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4376529u);
r5=LD(u32,4,(104u+r4),4376535u);
r0=LD(u32,4,(116u+r4),4376539u);
{u32 x=LD(u8,1,(21u+r0),4376543u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c831;
L42c7e5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4376549u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,4376553u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4376562u);
ST(u32,4,(48u+r4),r6,4376570u);
ST(u8,1,(32u+r4),0u,4376574u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4376584u,4376579u);r4=p;pc=t;goto out;}
L42c808:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4376588u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4376593u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4376602u,4376597u);r4=p;pc=t;goto out;}
L42c81a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4376602u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4376611u);r4=p;}
ST(u32,4,(56u+r4),7964384u,4376612u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4376625u,4376620u);r4=p;pc=t;goto out;}
L42c831:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,4376631u);
{u32 t=4378240u,p=r4-4;ST(u32,4,p,4376640u,4376635u);r4=p;pc=t;goto out;}
L42c840:steps+=3;
r0=LD(u32,4,(0u+r3),4376640u);
{u32 x=LD(u8,1,(21u+r0),4376642u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c84d;
L42c848:steps+=2;
r7=LD(u32,4,(8u+r3),4376648u);
goto L42c865;
L42c84d:steps+=3;
r2=LD(u32,4,(8u+r3),4376653u);
{u32 x=LD(u8,1,(21u+r2),4376656u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c85a;
L42c856:steps+=2;
r7=r0;
goto L42c865;
L42c85a:steps+=4;
r1=LD(u32,4,(116u+r4),4376666u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4376672u);
if(!zf)goto L42c8cc;
L42c865:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4376677u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4376681u);
if(!zf)goto L42c871;
L42c86e:steps+=1;
ST(u32,4,(4u+r7),r6,4376686u);
L42c871:steps+=3;
r0=LD(u32,4,(4u+r5),4376689u);
{u32 x=LD(u32,4,(4u+r0),4376692u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c87e;
L42c879:steps+=2;
ST(u32,4,(4u+r0),r7,4376697u);
goto L42c889;
L42c87e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4376702u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c886;
L42c882:steps+=2;
ST(u32,4,(0u+r6),r7,4376706u);
goto L42c889;
L42c886:steps+=1;
ST(u32,4,(8u+r6),r7,4376710u);
L42c889:steps+=4;
r3=LD(u32,4,(4u+r5),4376713u);
r0=LD(u32,4,(0u+r3),4376716u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),4376718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c8a7;
L42c894:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4376724u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c89e;
L42c89a:steps+=2;
r0=r6;
goto L42c8a5;
L42c89e:steps+=2;
r0=r7;
{u32 t=4378000u,p=r4-4;ST(u32,4,p,4376741u,4376736u);r4=p;pc=t;goto out;}
L42c8a5:steps+=1;
ST(u32,4,(0u+r3),r0,4376741u);
L42c8a7:steps+=4;
r3=LD(u32,4,(4u+r5),4376743u);
r1=LD(u32,4,(104u+r4),4376746u);
{u32 x=LD(u32,4,(8u+r3),4376750u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c923;
L42c8b3:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4376755u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c8c0;
L42c8b9:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4376763u);
goto L42c923;
L42c8c0:steps+=2;
r0=r7;
{u32 t=4377968u,p=r4-4;ST(u32,4,p,4376775u,4376770u);r4=p;pc=t;goto out;}
L42c8c7:steps+=2;
ST(u32,4,(8u+r3),r0,4376775u);
goto L42c923;
L42c8cc:steps+=5;
ST(u32,4,(4u+r0),r1,4376780u);
r2=LD(u32,4,(0u+r3),4376783u);
ST(u32,4,(0u+r1),r2,4376785u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4376787u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c8dc;
L42c8d8:steps+=2;
r6=r1;
goto L42c8f6;
L42c8dc:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4376796u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4376800u);
if(!zf)goto L42c8e8;
L42c8e5:steps+=1;
ST(u32,4,(4u+r7),r6,4376805u);
L42c8e8:steps+=5;
ST(u32,4,(0u+r6),r7,4376808u);
r0=LD(u32,4,(8u+r3),4376810u);
ST(u32,4,(8u+r1),r0,4376813u);
r2=LD(u32,4,(8u+r3),4376816u);
ST(u32,4,(4u+r2),r1,4376819u);
L42c8f6:steps+=3;
r0=LD(u32,4,(4u+r5),4376822u);
{u32 x=LD(u32,4,(4u+r0),4376825u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c903;
L42c8fe:steps+=2;
ST(u32,4,(4u+r0),r1,4376830u);
goto L42c911;
L42c903:steps+=3;
r0=LD(u32,4,(4u+r3),4376835u);
{u32 x=LD(u32,4,(0u+r0),4376838u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c90e;
L42c90a:steps+=2;
ST(u32,4,(0u+r0),r1,4376842u);
goto L42c911;
L42c90e:steps+=1;
ST(u32,4,(8u+r0),r1,4376846u);
L42c911:steps+=6;
r0=LD(u32,4,(4u+r3),4376849u);
ST(u32,4,(4u+r1),r0,4376852u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),4376855u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),4376858u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4376861u);
ST(u8,1,(20u+r3),((r0>>0)&255u),4376864u);
L42c923:steps+=4;
r0=LD(u32,4,(104u+r4),4376867u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),4376873u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ca27;
L42c932:steps+=3;
r1=LD(u32,4,(4u+r5),4376882u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4376885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ca24;
L42c93e:steps+=1;
r7=r7;
L42c940:steps+=2;
{u32 x=LD(u8,1,(20u+r7),4376896u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ca24;
L42c949:steps+=3;
r1=LD(u32,4,(0u+r6),4376905u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c9b2;
L42c94f:steps+=3;
r1=LD(u32,4,(8u+r6),4376911u);
{u32 x=LD(u8,1,(20u+r1),4376914u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c96a;
L42c958:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4376920u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4376923u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4376926u);
{u32 t=4377264u,p=r4-4;ST(u32,4,p,4376935u,4376930u);r4=p;pc=t;goto out;}
L42c967:steps+=1;
r1=LD(u32,4,(8u+r6),4376935u);
L42c96a:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4376938u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c9e2;
L42c970:steps+=3;
r2=LD(u32,4,(0u+r1),4376944u);
{u32 x=LD(u8,1,(20u+r2),4376946u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c97f;
L42c977:steps+=3;
r0=LD(u32,4,(8u+r1),4376951u);
{u32 x=LD(u8,1,(20u+r0),4376954u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42c9de;
L42c97f:steps+=3;
r2=LD(u32,4,(8u+r1),4376959u);
{u32 x=LD(u8,1,(20u+r2),4376962u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c999;
L42c987:steps+=5;
r0=LD(u32,4,(0u+r1),4376967u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4376969u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4376972u);r4=p;}
ST(u8,1,(20u+r1),0u,4376973u);
{u32 t=4377360u,p=r4-4;ST(u32,4,p,4376982u,4376977u);r4=p;pc=t;goto out;}
L42c996:steps+=1;
r1=LD(u32,4,(8u+r6),4376982u);
L42c999:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4376985u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4376988u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4376991u);
r0=LD(u32,4,(8u+r1),4376994u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4376997u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4377000u);
{u32 t=4377264u,p=r4-4;ST(u32,4,p,4377008u,4377003u);r4=p;pc=t;goto out;}
L42c9b0:steps+=1;
goto L42ca24;
L42c9b2:steps+=2;
{u32 x=LD(u8,1,(20u+r1),4377010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c9c9;
L42c9b8:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4377016u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4377019u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4377022u);
{u32 t=4377360u,p=r4-4;ST(u32,4,p,4377031u,4377026u);r4=p;pc=t;goto out;}
L42c9c7:steps+=1;
r1=LD(u32,4,(0u+r6),4377031u);
L42c9c9:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4377033u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c9e2;
L42c9cf:steps+=3;
r2=LD(u32,4,(8u+r1),4377039u);
{u32 x=LD(u8,1,(20u+r2),4377042u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c9f5;
L42c9d7:steps+=3;
r0=LD(u32,4,(0u+r1),4377047u);
{u32 x=LD(u8,1,(20u+r0),4377049u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42c9f5;
L42c9de:steps+=1;
ST(u8,1,(20u+r1),0u,4377054u);
L42c9e2:steps+=5;
r1=LD(u32,4,(4u+r5),4377058u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4377063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4377066u);
if(!zf){if(steps>=X->end){pc=4376896u;goto out_flags;}goto L42c940;}
L42c9f3:steps+=1;
goto L42ca24;
L42c9f5:steps+=3;
r2=LD(u32,4,(0u+r1),4377077u);
{u32 x=LD(u8,1,(20u+r2),4377079u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ca0e;
L42c9fc:steps+=5;
r0=LD(u32,4,(8u+r1),4377084u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4377087u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4377090u);r4=p;}
ST(u8,1,(20u+r1),0u,4377091u);
{u32 t=4377264u,p=r4-4;ST(u32,4,p,4377100u,4377095u);r4=p;pc=t;goto out;}
L42ca0c:steps+=1;
r1=LD(u32,4,(0u+r6),4377100u);
L42ca0e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4377102u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4377105u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4377108u);
r0=LD(u32,4,(0u+r1),4377111u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4377113u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4377116u);
{u32 t=4377360u,p=r4-4;ST(u32,4,p,4377124u,4377119u);r4=p;pc=t;goto out;}
L42ca24:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),4377124u);
L42ca27:steps+=3;
r1=LD(u32,4,(104u+r4),4377127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4377131u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4377137u,4377132u);r4=p;pc=t;goto out;}
L42ca31:steps+=4;
r0=LD(u32,4,(8u+r5),4377137u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42ca41;
L42ca3b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4377150u);
L42ca41:steps+=14;
r0=LD(u32,4,(108u+r4),4377153u);
r2=LD(u32,4,(112u+r4),4377157u);
r1=LD(u32,4,(116u+r4),4377161u);
ST(u32,4,(0u+r0),r2,4377165u);
ST(u32,4,(4u+r0),r1,4377167u);
r1=LD(u32,4,(88u+r4),4377170u);
ST(u32,4,(0u+X->fs),r1,4377174u);
{u32 x=LD(u32,4,r4,4377181u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4377182u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4377183u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4377184u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4377185u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4377189u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42caa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377248u:goto L42caa0;
default:goto out_flags;}
L42caa0:steps+=2;
r0=LD(u32,4,(4u+r0),4377248u);
{pc=LD(u32,4,r4,4377251u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377264u:goto L42cab0;
case 4377280u:goto L42cac0;
case 4377283u:goto L42cac3;
case 4377301u:goto L42cad5;
case 4377312u:goto L42cae0;
case 4377319u:goto L42cae7;
case 4377329u:goto L42caf1;
default:goto out_flags;}
L42cab0:steps+=6;
r0=LD(u32,4,(8u+r1),4377264u);
r2=LD(u32,4,(0u+r0),4377267u);
ST(u32,4,(8u+r1),r2,4377269u);
r2=LD(u32,4,(0u+r0),4377272u);
{u32 x=LD(u8,1,(21u+r2),4377274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42cac3;
L42cac0:steps+=1;
ST(u32,4,(4u+r2),r1,4377280u);
L42cac3:steps+=6;
r2=LD(u32,4,(4u+r1),4377283u);
ST(u32,4,(4u+r0),r2,4377286u);
r2=LD(u32,4,(4u+r4),4377289u);
r2=LD(u32,4,(4u+r2),4377293u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4377296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42cae0;
L42cad5:steps+=4;
ST(u32,4,(4u+r2),r0,4377301u);
ST(u32,4,(0u+r0),r1,4377304u);
ST(u32,4,(4u+r1),r0,4377306u);
{pc=LD(u32,4,r4,4377309u);r4+=8;goto out;}
L42cae0:steps+=3;
r2=LD(u32,4,(4u+r1),4377312u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4377315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42caf1;
L42cae7:steps+=4;
ST(u32,4,(0u+r2),r0,4377319u);
ST(u32,4,(0u+r0),r1,4377321u);
ST(u32,4,(4u+r1),r0,4377323u);
{pc=LD(u32,4,r4,4377326u);r4+=8;goto out;}
L42caf1:steps+=4;
ST(u32,4,(8u+r2),r0,4377329u);
ST(u32,4,(0u+r0),r1,4377332u);
ST(u32,4,(4u+r1),r0,4377334u);
{pc=LD(u32,4,r4,4377337u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377344u:goto L42cb00;
default:goto out_flags;}
L42cb00:steps+=3;
r0=LD(u32,4,(4u+r0),4377344u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4377350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377360u:goto L42cb10;
case 4377376u:goto L42cb20;
case 4377379u:goto L42cb23;
case 4377397u:goto L42cb35;
case 4377409u:goto L42cb41;
case 4377417u:goto L42cb49;
case 4377429u:goto L42cb55;
default:goto out_flags;}
L42cb10:steps+=6;
r0=LD(u32,4,(0u+r1),4377360u);
r2=LD(u32,4,(8u+r0),4377362u);
ST(u32,4,(0u+r1),r2,4377365u);
r2=LD(u32,4,(8u+r0),4377367u);
{u32 x=LD(u8,1,(21u+r2),4377370u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42cb23;
L42cb20:steps+=1;
ST(u32,4,(4u+r2),r1,4377376u);
L42cb23:steps+=6;
r2=LD(u32,4,(4u+r1),4377379u);
ST(u32,4,(4u+r0),r2,4377382u);
r2=LD(u32,4,(4u+r4),4377385u);
r2=LD(u32,4,(4u+r2),4377389u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4377392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42cb41;
L42cb35:steps+=4;
ST(u32,4,(4u+r2),r0,4377397u);
ST(u32,4,(8u+r0),r1,4377400u);
ST(u32,4,(4u+r1),r0,4377403u);
{pc=LD(u32,4,r4,4377406u);r4+=8;goto out;}
L42cb41:steps+=3;
r2=LD(u32,4,(4u+r1),4377409u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4377412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42cb55;
L42cb49:steps+=4;
ST(u32,4,(8u+r2),r0,4377417u);
ST(u32,4,(8u+r0),r1,4377420u);
ST(u32,4,(4u+r1),r0,4377423u);
{pc=LD(u32,4,r4,4377426u);r4+=8;goto out;}
L42cb55:steps+=4;
ST(u32,4,(0u+r2),r0,4377429u);
ST(u32,4,(8u+r0),r1,4377431u);
ST(u32,4,(4u+r1),r0,4377434u);
{pc=LD(u32,4,r4,4377437u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377440u:goto L42cb60;
case 4377450u:goto L42cb6a;
case 4377454u:goto L42cb6e;
case 4377460u:goto L42cb74;
case 4377467u:goto L42cb7b;
case 4377473u:goto L42cb81;
case 4377480u:goto L42cb88;
case 4377486u:goto L42cb8e;
default:goto out_flags;}
L42cb60:steps+=2;
r1=1u;
{u32 t=4381168u,p=r4-4;ST(u32,4,p,4377450u,4377445u);r4=p;pc=t;goto out;}
L42cb6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cb74;
L42cb6e:steps+=1;
ST(u32,4,(0u+r0),0u,4377454u);
L42cb74:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cb81;
L42cb7b:steps+=1;
ST(u32,4,(0u+r1),0u,4377467u);
L42cb81:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cb8e;
L42cb88:steps+=1;
ST(u32,4,(0u+r1),0u,4377480u);
L42cb8e:steps+=3;
ST(u8,1,(20u+r0),1u,4377486u);
ST(u8,1,(21u+r0),0u,4377490u);
{pc=LD(u32,4,r4,4377494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377504u:goto L42cba0;
case 4377514u:goto L42cbaa;
case 4377520u:goto L42cbb0;
case 4377557u:goto L42cbd5;
default:goto out_flags;}
L42cba0:steps+=2;
r1=1u;
{u32 t=4381168u,p=r4-4;ST(u32,4,p,4377514u,4377509u);r4=p;pc=t;goto out;}
L42cbaa:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42cbd5;
L42cbb0:steps+=12;
r2=LD(u32,4,(4u+r4),4377520u);
ST(u32,4,(0u+r0),r2,4377524u);
r2=LD(u32,4,(8u+r4),4377526u);
ST(u32,4,(4u+r0),r2,4377530u);
r2=LD(u32,4,(12u+r4),4377533u);
ST(u32,4,(8u+r0),r2,4377537u);
r2=LD(u32,4,(0u+r6),4377540u);
ST(u32,4,(12u+r0),r2,4377542u);
r2=LD(u32,4,(4u+r6),4377545u);
ST(u32,4,(16u+r0),r2,4377548u);
ST(u8,1,(20u+r0),((r1>>0)&255u),4377551u);
ST(u8,1,(21u+r0),((r1>>0)&255u),4377554u);
L42cbd5:steps+=1;
{pc=LD(u32,4,r4,4377557u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377584u:goto L42cbf0;
default:goto out_flags;}
L42cbf0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4377589u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377632u:goto L42cc20;
case 4377690u:goto L42cc5a;
case 4377711u:goto L42cc6f;
case 4377716u:goto L42cc74;
case 4377721u:goto L42cc79;
case 4377764u:goto L42cca4;
case 4377769u:goto L42cca9;
case 4377802u:goto L42ccca;
case 4377807u:goto L42cccf;
case 4377834u:goto L42ccea;
case 4377839u:goto L42ccef;
default:goto out_flags;}
L42cc20:steps+=3;
ST(u32,4,(0u+r0),0u,4377632u);
ST(u32,4,(4u+r0),0u,4377638u);
{pc=LD(u32,4,r4,4377645u);r4+=4;goto out;}
L42cc5a:steps+=9;
r0=LD(u32,4,(4u+r6),4377690u);
r1=LD(u32,4,(0u+r6),4377693u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4377695u);r4=p;}
r7=LD(u32,4,(8u+r4),4377696u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4377706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42cc74;
L42cc6f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4377711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42cc79;
L42cc74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4377721u,4377716u);r4=p;pc=t;goto out;}
L42cc79:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4377721u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4377721u);}
r0=r6;
{u32 x=LD(u32,4,r4,4377726u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4377727u);r4+=8;goto out;}
L42cca4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4377769u,4377764u);r4=p;pc=t;goto out;}
L42cca9:steps+=4;
ST(u32,4,(0u+r7),r6,4377769u);
ST(u32,4,(4u+r7),r3,4377771u);
r0=r7;
{pc=LD(u32,4,r4,4377776u);r4+=4;goto out;}
L42ccca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4377807u,4377802u);r4=p;pc=t;goto out;}
L42cccf:steps+=4;
r0=LD(u32,4,(4u+r7),4377807u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4377810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4377816u);r4+=4;goto out;}
L42ccea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4377839u,4377834u);r4=p;pc=t;goto out;}
L42ccef:steps+=6;
r0=LD(u32,4,(4u+r7),4377839u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4377844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4377852u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377856u:goto L42cd00;
default:goto out_flags;}
L42cd00:steps+=8;
r2=LD(u32,4,(0u+r1),4377856u);
ST(u32,4,(0u+r0),r2,4377858u);
r1=LD(u32,4,(4u+r1),4377860u);
r2=LD(u32,4,(4u+r4),4377863u);
ST(u32,4,(4u+r0),r1,4377867u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4377870u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4377872u);
{pc=LD(u32,4,r4,4377875u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377888u:goto L42cd20;
default:goto out_flags;}
L42cd20:steps+=2;
ST(u32,4,(0u+r0),0u,4377888u);
{pc=LD(u32,4,r4,4377894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377904u:goto L42cd30;
case 4377921u:goto L42cd41;
case 4377932u:goto L42cd4c;
case 4377940u:goto L42cd54;
case 4377951u:goto L42cd5f;
default:goto out_flags;}
L42cd30:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4377904u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4377905u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4377906u);r4=p;}
r7=LD(u32,4,(16u+r4),4377907u);
{u32 x=LD(u8,1,(21u+r7),4377911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L42cd5f;
L42cd41:steps+=4;
r0=LD(u32,4,(8u+r6),4377921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4377924u);r4=p;}
r1=r3;
{u32 t=4377904u,p=r4-4;ST(u32,4,p,4377932u,4377927u);r4=p;pc=t;goto out;}
L42cd4c:steps+=3;
r6=LD(u32,4,(0u+r6),4377932u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4377934u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4377940u,4377935u);r4=p;pc=t;goto out;}
L42cd54:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r6),4377943u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=4377921u;goto out_flags;}goto L42cd41;}
L42cd5f:steps+=4;
{u32 x=LD(u32,4,r4,4377951u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4377952u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4377953u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4377954u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4377968u:goto L42cd70;
case 4377977u:goto L42cd79;
case 4377984u:goto L42cd80;
case 4377995u:goto L42cd8b;
default:goto out_flags;}
L42cd70:steps+=3;
r1=LD(u32,4,(8u+r0),4377968u);
{u32 x=LD(u8,1,(21u+r1),4377971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42cd8b;
L42cd79:steps+=1;
r4=(0u+r4);
L42cd80:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4377986u);
{u32 x=LD(u8,1,(21u+r1),4377989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4377984u;goto out_flags;}goto L42cd80;}
L42cd8b:steps+=1;
{pc=LD(u32,4,r4,4377995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4378000u:goto L42cd90;
case 4378008u:goto L42cd98;
case 4378018u:goto L42cda2;
default:goto out_flags;}
L42cd90:steps+=3;
r1=LD(u32,4,(0u+r0),4378000u);
{u32 x=LD(u8,1,(21u+r1),4378002u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42cda2;
L42cd98:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4378010u);
{u32 x=LD(u8,1,(21u+r1),4378012u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4378008u;goto out_flags;}goto L42cd98;}
L42cda2:steps+=1;
{pc=LD(u32,4,r4,4378018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4378048u:goto L42cdc0;
default:goto out_flags;}
L42cdc0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,4378053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cdd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4378064u:goto L42cdd0;
case 4378104u:goto L42cdf8;
default:goto out_flags;}
L42cdd0:steps+=2;
r1=1u;
{pc=4381168u;goto out_flags;}
L42cdf8:steps+=1;
{pc=LD(u32,4,r4,4378104u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ce00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4378112u:goto L42ce00;
case 4378117u:goto L42ce05;
case 4378122u:goto L42ce0a;
case 4378131u:goto L42ce13;
case 4378143u:goto L42ce1f;
case 4378148u:goto L42ce24;
case 4378156u:goto L42ce2c;
case 4378165u:goto L42ce35;
case 4378176u:goto L42ce40;
case 4378180u:goto L42ce44;
case 4378189u:goto L42ce4d;
case 4378192u:goto L42ce50;
case 4378199u:goto L42ce57;
case 4378213u:goto L42ce65;
case 4378222u:goto L42ce6e;
case 4378227u:goto L42ce73;
case 4378230u:goto L42ce76;
default:goto out_flags;}
L42ce00:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4378112u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ce0a;
L42ce05:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4378122u,4378117u);r4=p;pc=t;goto out;}
L42ce0a:steps+=3;
r0=LD(u32,4,(4u+r6),4378122u);
{u32 x=LD(u8,1,(21u+r0),4378125u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ce24;
L42ce13:steps+=4;
r0=LD(u32,4,(8u+r0),4378131u);
ST(u32,4,(4u+r6),r0,4378134u);
{u32 x=LD(u8,1,(21u+r0),4378137u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ce76;
L42ce1f:steps+=1;
{pc=7556434u;goto out_flags;}
L42ce24:steps+=3;
r1=LD(u32,4,(0u+r0),4378148u);
{u32 x=LD(u8,1,(21u+r1),4378150u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ce44;
L42ce2c:steps+=3;
r0=LD(u32,4,(8u+r1),4378156u);
{u32 x=LD(u8,1,(21u+r0),4378159u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ce40;
L42ce35:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4378167u);
{u32 x=LD(u8,1,(21u+r0),4378170u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4378165u;goto out_flags;}goto L42ce35;}
L42ce40:steps+=2;
ST(u32,4,(4u+r6),r1,4378176u);
{pc=LD(u32,4,r4,4378179u);r4+=4;goto out;}
L42ce44:steps+=3;
r0=LD(u32,4,(4u+r0),4378180u);
{u32 x=LD(u8,1,(21u+r0),4378183u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ce65;
L42ce4d:steps+=1;
r1=(0u+r1);
L42ce50:steps+=3;
r1=LD(u32,4,(4u+r6),4378192u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4378195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ce65;
L42ce57:steps+=5;
ST(u32,4,(4u+r6),r0,4378199u);
r2=r0;
r0=LD(u32,4,(4u+r2),4378204u);
{u32 x=LD(u8,1,(21u+r0),4378207u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4378192u;goto out_flags;}goto L42ce50;}
L42ce65:steps+=3;
r1=LD(u32,4,(4u+r6),4378213u);
{u32 x=LD(u8,1,(21u+r1),4378216u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ce73;
L42ce6e:steps+=1;
{pc=7556434u;goto out_flags;}
L42ce73:steps+=1;
ST(u32,4,(4u+r6),r0,4378227u);
L42ce76:steps+=1;
{pc=LD(u32,4,r4,4378230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ce80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4378240u:goto L42ce80;
case 4378245u:goto L42ce85;
case 4378250u:goto L42ce8a;
case 4378259u:goto L42ce93;
case 4378264u:goto L42ce98;
case 4378273u:goto L42cea1;
case 4378281u:goto L42cea9;
case 4378288u:goto L42ceb0;
case 4378298u:goto L42ceba;
case 4378302u:goto L42cebe;
case 4378311u:goto L42cec7;
case 4378319u:goto L42cecf;
case 4378333u:goto L42cedd;
case 4378362u:goto L42cefa;
case 4378383u:goto L42cf0f;
case 4378388u:goto L42cf14;
case 4378393u:goto L42cf19;
default:goto out_flags;}
L42ce80:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4378240u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ce8a;
L42ce85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4378250u,4378245u);r4=p;pc=t;goto out;}
L42ce8a:steps+=3;
r0=LD(u32,4,(4u+r6),4378250u);
{u32 x=LD(u8,1,(21u+r0),4378253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ce98;
L42ce93:steps+=1;
{pc=7556434u;goto out_flags;}
L42ce98:steps+=3;
r1=LD(u32,4,(8u+r0),4378264u);
{u32 x=LD(u8,1,(21u+r1),4378267u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42cebe;
L42cea1:steps+=3;
r0=LD(u32,4,(0u+r1),4378273u);
{u32 x=LD(u8,1,(21u+r0),4378275u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ceba;
L42cea9:steps+=1;
r4=(0u+r4);
L42ceb0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4378290u);
{u32 x=LD(u8,1,(21u+r0),4378292u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4378288u;goto out_flags;}goto L42ceb0;}
L42ceba:steps+=2;
ST(u32,4,(4u+r6),r1,4378298u);
{pc=LD(u32,4,r4,4378301u);r4+=4;goto out;}
L42cebe:steps+=3;
r0=LD(u32,4,(4u+r0),4378302u);
{u32 x=LD(u8,1,(21u+r0),4378305u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42cedd;
L42cec7:steps+=3;
r1=LD(u32,4,(4u+r6),4378311u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4378314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42cedd;
L42cecf:steps+=5;
ST(u32,4,(4u+r6),r0,4378319u);
r2=r0;
r0=LD(u32,4,(4u+r2),4378324u);
{u32 x=LD(u8,1,(21u+r0),4378327u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4378311u;goto out_flags;}goto L42cec7;}
L42cedd:steps+=2;
ST(u32,4,(4u+r6),r0,4378333u);
{pc=LD(u32,4,r4,4378336u);r4+=4;goto out;}
L42cefa:steps+=9;
r0=LD(u32,4,(4u+r6),4378362u);
r1=LD(u32,4,(0u+r6),4378365u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4378367u);r4=p;}
r7=LD(u32,4,(8u+r4),4378368u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4378378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L42cf14;
L42cf0f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4378383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42cf19;
L42cf14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4378393u,4378388u);r4=p;pc=t;goto out;}
L42cf19:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4378393u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4378393u);}
r0=r6;
{u32 x=LD(u32,4,r4,4378398u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4378399u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cf30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4378416u:goto L42cf30;
default:goto out_flags;}
L42cf30:steps+=13;
ST(u32,4,(0u+r0),r2,4378416u);
r2=LD(u32,4,(4u+r4),4378418u);
ST(u32,4,(4u+r0),r2,4378422u);
r2=LD(u32,4,(8u+r4),4378425u);
ST(u32,4,(8u+r0),r2,4378429u);
r2=LD(u32,4,(0u+r1),4378432u);
ST(u32,4,(12u+r0),r2,4378434u);
r1=LD(u32,4,(4u+r1),4378437u);
ST(u32,4,(16u+r0),r1,4378440u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(20u+r0),((r1>>0)&255u),4378445u);
ST(u8,1,(21u+r0),((r1>>0)&255u),4378448u);
{pc=LD(u32,4,r4,4378451u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42cf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4378480u:goto L42cf70;
case 4378533u:goto L42cfa5;
case 4378540u:goto L42cfac;
case 4378555u:goto L42cfbb;
case 4378572u:goto L42cfcc;
case 4378578u:goto L42cfd2;
case 4378582u:goto L42cfd6;
case 4378614u:goto L42cff6;
case 4378623u:goto L42cfff;
case 4378640u:goto L42d010;
case 4378672u:goto L42d030;
case 4378681u:goto L42d039;
case 4378694u:goto L42d046;
case 4378730u:goto L42d06a;
case 4378741u:goto L42d075;
case 4378751u:goto L42d07f;
case 4378754u:goto L42d082;
case 4378776u:goto L42d098;
case 4378786u:goto L42d0a2;
case 4378789u:goto L42d0a5;
default:goto out_flags;}
L42cf70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4378480u);r4=p;}
{u32 x=7934411u,p=r4-4;ST(u32,4,p,x,4378482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4378487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378493u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4378497u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4378498u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4378499u);r4=p;}
r0=LD(u32,4,(8474856u),4378500u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378507u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4378512u);
r5=LD(u32,4,(92u+r4),4378518u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4378524u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42d0a5;
L42cfa5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4378533u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4378540u,4378535u);r4=p;pc=t;goto out;}
L42cfac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4378543u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4378549u);
if(zf)goto L42cfd2;
L42cfbb:steps+=6;
r1=LD(u32,4,(100u+r4),4378555u);
r2=LD(u32,4,(96u+r4),4378559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4378563u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4378564u);r4=p;}
r6=r0;
{u32 t=4381296u,p=r4-4;ST(u32,4,p,4378572u,4378567u);r4=p;pc=t;goto out;}
L42cfcc:steps+=2;
ST(u32,4,(92u+r4),r0,4378572u);
goto L42cfd6;
L42cfd2:steps+=1;
ST(u32,4,(92u+r4),r3,4378578u);
L42cfd6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4378582u);
r0=8045632u;
ST(u32,4,(72u+r4),15u,4378595u);
ST(u32,4,(68u+r4),r3,4378603u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4378607u);
r2=(1u+r0);
L42cff6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4378614u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4378614u;goto out_flags;}goto L42cff6;}
L42cfff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378625u);r4=p;}
{u32 x=8045632u,p=r4-4;ST(u32,4,p,x,4378626u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4378640u,4378635u);r4=p;pc=t;goto out;}
L42d010:steps+=7;
ST(u32,4,(84u+r4),1u,4378640u);
r1=LD(u32,4,(0u+r5),4378648u);
r0=r1;
ST(u32,4,(44u+r4),15u,4378653u);
ST(u32,4,(40u+r4),r3,4378661u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4378665u);
r6=(1u+r0);
L42d030:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4378672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4378672u;goto out_flags;}goto L42d030;}
L42d039:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4378684u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4378694u,4378689u);r4=p;pc=t;goto out;}
L42d046:steps+=11;
ST(u8,1,(84u+r4),2u,4378694u);
r0=LD(u32,4,(92u+r4),4378699u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378703u);r4=p;}
r0=LD(u32,4,(8547524u),4378704u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4378709u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4378718u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4378723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378724u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4378730u,4378725u);r4=p;pc=t;goto out;}
L42d06a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4378735u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d082;
L42d075:steps+=3;
r1=LD(u32,4,(24u+r4),4378741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4378745u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4378751u,4378746u);r4=p;pc=t;goto out;}
L42d07f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d082:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4378754u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4378758u);
ST(u32,4,(40u+r4),r3,4378766u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4378770u);
if(cf)goto L42d0a5;
L42d098:steps+=3;
r2=LD(u32,4,(52u+r4),4378776u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4378780u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4378786u,4378781u);r4=p;pc=t;goto out;}
L42d0a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d0a5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4378791u);
ST(u32,4,(0u+X->fs),r1,4378795u);
{u32 x=LD(u32,4,r4,4378802u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4378803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4378804u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4378805u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4378809u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42d0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4378816u:goto L42d0c0;
case 4378869u:goto L42d0f5;
case 4378876u:goto L42d0fc;
case 4378891u:goto L42d10b;
case 4378908u:goto L42d11c;
case 4378914u:goto L42d122;
case 4378918u:goto L42d126;
case 4378950u:goto L42d146;
case 4378959u:goto L42d14f;
case 4378976u:goto L42d160;
case 4379008u:goto L42d180;
case 4379017u:goto L42d189;
case 4379030u:goto L42d196;
case 4379066u:goto L42d1ba;
case 4379077u:goto L42d1c5;
case 4379087u:goto L42d1cf;
case 4379090u:goto L42d1d2;
case 4379112u:goto L42d1e8;
case 4379122u:goto L42d1f2;
case 4379125u:goto L42d1f5;
default:goto out_flags;}
L42d0c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4378816u);r4=p;}
{u32 x=7934347u,p=r4-4;ST(u32,4,p,x,4378818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4378823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378829u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4378833u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4378834u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4378835u);r4=p;}
r0=LD(u32,4,(8474856u),4378836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378843u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4378848u);
r5=LD(u32,4,(92u+r4),4378854u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4378860u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42d1f5;
L42d0f5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4378869u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4378876u,4378871u);r4=p;pc=t;goto out;}
L42d0fc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4378879u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4378885u);
if(zf)goto L42d122;
L42d10b:steps+=6;
r1=LD(u32,4,(100u+r4),4378891u);
r2=LD(u32,4,(96u+r4),4378895u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4378899u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4378900u);r4=p;}
r6=r0;
{u32 t=4381392u,p=r4-4;ST(u32,4,p,4378908u,4378903u);r4=p;pc=t;goto out;}
L42d11c:steps+=2;
ST(u32,4,(92u+r4),r0,4378908u);
goto L42d126;
L42d122:steps+=1;
ST(u32,4,(92u+r4),r3,4378914u);
L42d126:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4378918u);
r0=8045648u;
ST(u32,4,(72u+r4),15u,4378931u);
ST(u32,4,(68u+r4),r3,4378939u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4378943u);
r2=(1u+r0);
L42d146:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4378950u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4378950u;goto out_flags;}goto L42d146;}
L42d14f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4378961u);r4=p;}
{u32 x=8045648u,p=r4-4;ST(u32,4,p,x,4378962u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4378976u,4378971u);r4=p;pc=t;goto out;}
L42d160:steps+=7;
ST(u32,4,(84u+r4),1u,4378976u);
r1=LD(u32,4,(0u+r5),4378984u);
r0=r1;
ST(u32,4,(44u+r4),15u,4378989u);
ST(u32,4,(40u+r4),r3,4378997u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4379001u);
r6=(1u+r0);
L42d180:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4379008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4379008u;goto out_flags;}goto L42d180;}
L42d189:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379019u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379020u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4379030u,4379025u);r4=p;pc=t;goto out;}
L42d196:steps+=11;
ST(u8,1,(84u+r4),2u,4379030u);
r0=LD(u32,4,(92u+r4),4379035u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379039u);r4=p;}
r0=LD(u32,4,(8547524u),4379040u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4379045u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379054u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4379059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379060u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4379066u,4379061u);r4=p;pc=t;goto out;}
L42d1ba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4379071u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d1d2;
L42d1c5:steps+=3;
r1=LD(u32,4,(24u+r4),4379077u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379081u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4379087u,4379082u);r4=p;pc=t;goto out;}
L42d1cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d1d2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4379090u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4379094u);
ST(u32,4,(40u+r4),r3,4379102u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4379106u);
if(cf)goto L42d1f5;
L42d1e8:steps+=3;
r2=LD(u32,4,(52u+r4),4379112u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4379116u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4379122u,4379117u);r4=p;pc=t;goto out;}
L42d1f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d1f5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4379127u);
ST(u32,4,(0u+X->fs),r1,4379131u);
{u32 x=LD(u32,4,r4,4379138u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4379139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4379140u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4379141u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4379145u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42d210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4379152u:goto L42d210;
case 4379205u:goto L42d245;
case 4379212u:goto L42d24c;
case 4379227u:goto L42d25b;
case 4379244u:goto L42d26c;
case 4379250u:goto L42d272;
case 4379254u:goto L42d276;
case 4379284u:goto L42d294;
case 4379293u:goto L42d29d;
case 4379306u:goto L42d2aa;
case 4379334u:goto L42d2c6;
case 4379343u:goto L42d2cf;
case 4379356u:goto L42d2dc;
case 4379392u:goto L42d300;
case 4379403u:goto L42d30b;
case 4379413u:goto L42d315;
case 4379416u:goto L42d318;
case 4379438u:goto L42d32e;
case 4379448u:goto L42d338;
case 4379451u:goto L42d33b;
default:goto out_flags;}
L42d210:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4379152u);r4=p;}
{u32 x=7934283u,p=r4-4;ST(u32,4,p,x,4379154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4379159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379165u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4379169u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4379170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4379171u);r4=p;}
r0=LD(u32,4,(8474856u),4379172u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379179u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4379184u);
r5=LD(u32,4,(92u+r4),4379190u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4379196u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42d33b;
L42d245:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4379205u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4379212u,4379207u);r4=p;pc=t;goto out;}
L42d24c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4379215u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4379221u);
if(zf)goto L42d272;
L42d25b:steps+=6;
r1=LD(u32,4,(100u+r4),4379227u);
r2=LD(u32,4,(96u+r4),4379231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379235u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4379236u);r4=p;}
r6=r0;
{u32 t=4381488u,p=r4-4;ST(u32,4,p,4379244u,4379239u);r4=p;pc=t;goto out;}
L42d26c:steps+=2;
ST(u32,4,(92u+r4),r0,4379244u);
goto L42d276;
L42d272:steps+=1;
ST(u32,4,(92u+r4),r3,4379250u);
L42d276:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4379254u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4379269u);
ST(u32,4,(68u+r4),r3,4379273u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4379277u);
r2=(1u+r0);
L42d294:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4379284u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4379284u;goto out_flags;}goto L42d294;}
L42d29d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379295u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4379296u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4379306u,4379301u);r4=p;pc=t;goto out;}
L42d2aa:steps+=7;
ST(u32,4,(84u+r4),1u,4379306u);
r1=LD(u32,4,(0u+r5),4379314u);
r0=r1;
ST(u32,4,(44u+r4),r6,4379319u);
ST(u32,4,(40u+r4),r3,4379323u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4379327u);
r6=(1u+r0);
L42d2c6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4379334u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4379334u;goto out_flags;}goto L42d2c6;}
L42d2cf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379345u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379346u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4379356u,4379351u);r4=p;pc=t;goto out;}
L42d2dc:steps+=11;
ST(u8,1,(84u+r4),2u,4379356u);
r0=LD(u32,4,(92u+r4),4379361u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379365u);r4=p;}
r0=LD(u32,4,(8547524u),4379366u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4379371u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379380u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4379385u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379386u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4379392u,4379387u);r4=p;pc=t;goto out;}
L42d300:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4379397u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d318;
L42d30b:steps+=3;
r1=LD(u32,4,(24u+r4),4379403u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379407u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4379413u,4379408u);r4=p;pc=t;goto out;}
L42d315:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d318:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4379416u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4379420u);
ST(u32,4,(40u+r4),r3,4379428u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4379432u);
if(cf)goto L42d33b;
L42d32e:steps+=3;
r2=LD(u32,4,(52u+r4),4379438u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4379442u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4379448u,4379443u);r4=p;pc=t;goto out;}
L42d338:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d33b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4379453u);
ST(u32,4,(0u+X->fs),r1,4379457u);
{u32 x=LD(u32,4,r4,4379464u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4379465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4379466u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4379467u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4379471u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42d360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4379488u:goto L42d360;
case 4379541u:goto L42d395;
case 4379548u:goto L42d39c;
case 4379563u:goto L42d3ab;
case 4379580u:goto L42d3bc;
case 4379586u:goto L42d3c2;
case 4379590u:goto L42d3c6;
case 4379620u:goto L42d3e4;
case 4379629u:goto L42d3ed;
case 4379642u:goto L42d3fa;
case 4379670u:goto L42d416;
case 4379679u:goto L42d41f;
case 4379692u:goto L42d42c;
case 4379728u:goto L42d450;
case 4379739u:goto L42d45b;
case 4379749u:goto L42d465;
case 4379752u:goto L42d468;
case 4379774u:goto L42d47e;
case 4379784u:goto L42d488;
case 4379787u:goto L42d48b;
default:goto out_flags;}
L42d360:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4379488u);r4=p;}
{u32 x=7934219u,p=r4-4;ST(u32,4,p,x,4379490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4379495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379501u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4379505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4379506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4379507u);r4=p;}
r0=LD(u32,4,(8474856u),4379508u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379515u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4379520u);
r5=LD(u32,4,(92u+r4),4379526u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4379532u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42d48b;
L42d395:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4379541u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4379548u,4379543u);r4=p;pc=t;goto out;}
L42d39c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4379551u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4379557u);
if(zf)goto L42d3c2;
L42d3ab:steps+=6;
r1=LD(u32,4,(100u+r4),4379563u);
r2=LD(u32,4,(96u+r4),4379567u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379571u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4379572u);r4=p;}
r6=r0;
{u32 t=4381584u,p=r4-4;ST(u32,4,p,4379580u,4379575u);r4=p;pc=t;goto out;}
L42d3bc:steps+=2;
ST(u32,4,(92u+r4),r0,4379580u);
goto L42d3c6;
L42d3c2:steps+=1;
ST(u32,4,(92u+r4),r3,4379586u);
L42d3c6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4379590u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4379605u);
ST(u32,4,(68u+r4),r3,4379609u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4379613u);
r2=(1u+r0);
L42d3e4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4379620u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4379620u;goto out_flags;}goto L42d3e4;}
L42d3ed:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379631u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4379632u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4379642u,4379637u);r4=p;pc=t;goto out;}
L42d3fa:steps+=7;
ST(u32,4,(84u+r4),1u,4379642u);
r1=LD(u32,4,(0u+r5),4379650u);
r0=r1;
ST(u32,4,(44u+r4),r6,4379655u);
ST(u32,4,(40u+r4),r3,4379659u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4379663u);
r6=(1u+r0);
L42d416:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4379670u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4379670u;goto out_flags;}goto L42d416;}
L42d41f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379681u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379682u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4379692u,4379687u);r4=p;pc=t;goto out;}
L42d42c:steps+=11;
ST(u8,1,(84u+r4),2u,4379692u);
r0=LD(u32,4,(92u+r4),4379697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379701u);r4=p;}
r0=LD(u32,4,(8547524u),4379702u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4379707u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379716u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4379721u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379722u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4379728u,4379723u);r4=p;pc=t;goto out;}
L42d450:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4379733u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d468;
L42d45b:steps+=3;
r1=LD(u32,4,(24u+r4),4379739u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379743u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4379749u,4379744u);r4=p;pc=t;goto out;}
L42d465:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d468:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4379752u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4379756u);
ST(u32,4,(40u+r4),r3,4379764u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4379768u);
if(cf)goto L42d48b;
L42d47e:steps+=3;
r2=LD(u32,4,(52u+r4),4379774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4379778u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4379784u,4379779u);r4=p;pc=t;goto out;}
L42d488:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d48b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4379789u);
ST(u32,4,(0u+X->fs),r1,4379793u);
{u32 x=LD(u32,4,r4,4379800u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4379801u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4379802u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4379803u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4379807u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42d4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4379824u:goto L42d4b0;
case 4379877u:goto L42d4e5;
case 4379884u:goto L42d4ec;
case 4379899u:goto L42d4fb;
case 4379916u:goto L42d50c;
case 4379922u:goto L42d512;
case 4379926u:goto L42d516;
case 4379956u:goto L42d534;
case 4379965u:goto L42d53d;
case 4379978u:goto L42d54a;
case 4380006u:goto L42d566;
case 4380015u:goto L42d56f;
case 4380028u:goto L42d57c;
case 4380064u:goto L42d5a0;
case 4380075u:goto L42d5ab;
case 4380085u:goto L42d5b5;
case 4380088u:goto L42d5b8;
case 4380110u:goto L42d5ce;
case 4380120u:goto L42d5d8;
case 4380123u:goto L42d5db;
default:goto out_flags;}
L42d4b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4379824u);r4=p;}
{u32 x=7934155u,p=r4-4;ST(u32,4,p,x,4379826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4379831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379837u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4379841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4379842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4379843u);r4=p;}
r0=LD(u32,4,(8474856u),4379844u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379851u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4379856u);
r5=LD(u32,4,(92u+r4),4379862u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4379868u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42d5db;
L42d4e5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4379877u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4379884u,4379879u);r4=p;pc=t;goto out;}
L42d4ec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4379887u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4379893u);
if(zf)goto L42d512;
L42d4fb:steps+=6;
r1=LD(u32,4,(100u+r4),4379899u);
r2=LD(u32,4,(96u+r4),4379903u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4379907u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4379908u);r4=p;}
r6=r0;
{u32 t=4381680u,p=r4-4;ST(u32,4,p,4379916u,4379911u);r4=p;pc=t;goto out;}
L42d50c:steps+=2;
ST(u32,4,(92u+r4),r0,4379916u);
goto L42d516;
L42d512:steps+=1;
ST(u32,4,(92u+r4),r3,4379922u);
L42d516:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4379926u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4379941u);
ST(u32,4,(68u+r4),r3,4379945u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4379949u);
r2=(1u+r0);
L42d534:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4379956u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4379956u;goto out_flags;}goto L42d534;}
L42d53d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4379967u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4379968u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4379978u,4379973u);r4=p;pc=t;goto out;}
L42d54a:steps+=7;
ST(u32,4,(84u+r4),1u,4379978u);
r1=LD(u32,4,(0u+r5),4379986u);
r0=r1;
ST(u32,4,(44u+r4),r6,4379991u);
ST(u32,4,(40u+r4),r3,4379995u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4379999u);
r6=(1u+r0);
L42d566:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4380006u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4380006u;goto out_flags;}goto L42d566;}
L42d56f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380017u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380018u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4380028u,4380023u);r4=p;pc=t;goto out;}
L42d57c:steps+=11;
ST(u8,1,(84u+r4),2u,4380028u);
r0=LD(u32,4,(92u+r4),4380033u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380037u);r4=p;}
r0=LD(u32,4,(8547524u),4380038u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4380043u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380052u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4380057u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380058u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4380064u,4380059u);r4=p;pc=t;goto out;}
L42d5a0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4380069u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d5b8;
L42d5ab:steps+=3;
r1=LD(u32,4,(24u+r4),4380075u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380079u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4380085u,4380080u);r4=p;pc=t;goto out;}
L42d5b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d5b8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4380088u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4380092u);
ST(u32,4,(40u+r4),r3,4380100u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4380104u);
if(cf)goto L42d5db;
L42d5ce:steps+=3;
r2=LD(u32,4,(52u+r4),4380110u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4380114u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4380120u,4380115u);r4=p;pc=t;goto out;}
L42d5d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d5db:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4380125u);
ST(u32,4,(0u+X->fs),r1,4380129u);
{u32 x=LD(u32,4,r4,4380136u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4380137u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4380138u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4380139u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4380143u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42d600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4380160u:goto L42d600;
case 4380213u:goto L42d635;
case 4380220u:goto L42d63c;
case 4380235u:goto L42d64b;
case 4380252u:goto L42d65c;
case 4380258u:goto L42d662;
case 4380262u:goto L42d666;
case 4380292u:goto L42d684;
case 4380301u:goto L42d68d;
case 4380314u:goto L42d69a;
case 4380342u:goto L42d6b6;
case 4380351u:goto L42d6bf;
case 4380364u:goto L42d6cc;
case 4380400u:goto L42d6f0;
case 4380411u:goto L42d6fb;
case 4380421u:goto L42d705;
case 4380424u:goto L42d708;
case 4380446u:goto L42d71e;
case 4380456u:goto L42d728;
case 4380459u:goto L42d72b;
default:goto out_flags;}
L42d600:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4380160u);r4=p;}
{u32 x=7934091u,p=r4-4;ST(u32,4,p,x,4380162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4380167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380173u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4380177u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4380178u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4380179u);r4=p;}
r0=LD(u32,4,(8474856u),4380180u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380187u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4380192u);
r5=LD(u32,4,(92u+r4),4380198u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4380204u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42d72b;
L42d635:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4380213u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4380220u,4380215u);r4=p;pc=t;goto out;}
L42d63c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4380223u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4380229u);
if(zf)goto L42d662;
L42d64b:steps+=6;
r1=LD(u32,4,(100u+r4),4380235u);
r2=LD(u32,4,(96u+r4),4380239u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380243u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4380244u);r4=p;}
r6=r0;
{u32 t=4381776u,p=r4-4;ST(u32,4,p,4380252u,4380247u);r4=p;pc=t;goto out;}
L42d65c:steps+=2;
ST(u32,4,(92u+r4),r0,4380252u);
goto L42d666;
L42d662:steps+=1;
ST(u32,4,(92u+r4),r3,4380258u);
L42d666:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4380262u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4380277u);
ST(u32,4,(68u+r4),r3,4380281u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4380285u);
r2=(1u+r0);
L42d684:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4380292u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4380292u;goto out_flags;}goto L42d684;}
L42d68d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380303u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4380304u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4380314u,4380309u);r4=p;pc=t;goto out;}
L42d69a:steps+=7;
ST(u32,4,(84u+r4),1u,4380314u);
r1=LD(u32,4,(0u+r5),4380322u);
r0=r1;
ST(u32,4,(44u+r4),r6,4380327u);
ST(u32,4,(40u+r4),r3,4380331u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4380335u);
r6=(1u+r0);
L42d6b6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4380342u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4380342u;goto out_flags;}goto L42d6b6;}
L42d6bf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380353u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380354u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4380364u,4380359u);r4=p;pc=t;goto out;}
L42d6cc:steps+=11;
ST(u8,1,(84u+r4),2u,4380364u);
r0=LD(u32,4,(92u+r4),4380369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380373u);r4=p;}
r0=LD(u32,4,(8547524u),4380374u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4380379u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380388u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4380393u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380394u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4380400u,4380395u);r4=p;pc=t;goto out;}
L42d6f0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4380405u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d708;
L42d6fb:steps+=3;
r1=LD(u32,4,(24u+r4),4380411u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380415u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4380421u,4380416u);r4=p;pc=t;goto out;}
L42d705:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d708:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4380424u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4380428u);
ST(u32,4,(40u+r4),r3,4380436u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4380440u);
if(cf)goto L42d72b;
L42d71e:steps+=3;
r2=LD(u32,4,(52u+r4),4380446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4380450u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4380456u,4380451u);r4=p;pc=t;goto out;}
L42d728:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d72b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4380461u);
ST(u32,4,(0u+X->fs),r1,4380465u);
{u32 x=LD(u32,4,r4,4380472u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4380473u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4380474u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4380475u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4380479u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42d750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4380496u:goto L42d750;
case 4380549u:goto L42d785;
case 4380556u:goto L42d78c;
case 4380571u:goto L42d79b;
case 4380588u:goto L42d7ac;
case 4380594u:goto L42d7b2;
case 4380598u:goto L42d7b6;
case 4380630u:goto L42d7d6;
case 4380639u:goto L42d7df;
case 4380656u:goto L42d7f0;
case 4380688u:goto L42d810;
case 4380697u:goto L42d819;
case 4380710u:goto L42d826;
case 4380746u:goto L42d84a;
case 4380757u:goto L42d855;
case 4380767u:goto L42d85f;
case 4380770u:goto L42d862;
case 4380792u:goto L42d878;
case 4380802u:goto L42d882;
case 4380805u:goto L42d885;
case 4380864u:goto L42d8c0;
case 4380885u:goto L42d8d5;
case 4380899u:goto L42d8e3;
case 4380900u:goto L42d8e4;
default:goto out_flags;}
L42d750:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4380496u);r4=p;}
{u32 x=7934027u,p=r4-4;ST(u32,4,p,x,4380498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4380503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380509u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4380513u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4380514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4380515u);r4=p;}
r0=LD(u32,4,(8474856u),4380516u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380523u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4380528u);
r5=LD(u32,4,(92u+r4),4380534u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4380540u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42d885;
L42d785:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4380549u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4380556u,4380551u);r4=p;pc=t;goto out;}
L42d78c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4380559u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4380565u);
if(zf)goto L42d7b2;
L42d79b:steps+=6;
r1=LD(u32,4,(100u+r4),4380571u);
r2=LD(u32,4,(96u+r4),4380575u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380579u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4380580u);r4=p;}
r6=r0;
{u32 t=4381872u,p=r4-4;ST(u32,4,p,4380588u,4380583u);r4=p;pc=t;goto out;}
L42d7ac:steps+=2;
ST(u32,4,(92u+r4),r0,4380588u);
goto L42d7b6;
L42d7b2:steps+=1;
ST(u32,4,(92u+r4),r3,4380594u);
L42d7b6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4380598u);
r0=8042232u;
ST(u32,4,(72u+r4),15u,4380611u);
ST(u32,4,(68u+r4),r3,4380619u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4380623u);
r2=(1u+r0);
L42d7d6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4380630u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4380630u;goto out_flags;}goto L42d7d6;}
L42d7df:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380641u);r4=p;}
{u32 x=8042232u,p=r4-4;ST(u32,4,p,x,4380642u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4380656u,4380651u);r4=p;pc=t;goto out;}
L42d7f0:steps+=7;
ST(u32,4,(84u+r4),1u,4380656u);
r1=LD(u32,4,(0u+r5),4380664u);
r0=r1;
ST(u32,4,(44u+r4),15u,4380669u);
ST(u32,4,(40u+r4),r3,4380677u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4380681u);
r6=(1u+r0);
L42d810:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4380688u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4380688u;goto out_flags;}goto L42d810;}
L42d819:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380699u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380700u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4380710u,4380705u);r4=p;pc=t;goto out;}
L42d826:steps+=11;
ST(u8,1,(84u+r4),2u,4380710u);
r0=LD(u32,4,(92u+r4),4380715u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380719u);r4=p;}
r0=LD(u32,4,(8547524u),4380720u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4380725u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380734u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4380739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380740u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4380746u,4380741u);r4=p;pc=t;goto out;}
L42d84a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4380751u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42d862;
L42d855:steps+=3;
r1=LD(u32,4,(24u+r4),4380757u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380761u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4380767u,4380762u);r4=p;pc=t;goto out;}
L42d85f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d862:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4380770u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4380774u);
ST(u32,4,(40u+r4),r3,4380782u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4380786u);
if(cf)goto L42d885;
L42d878:steps+=3;
r2=LD(u32,4,(52u+r4),4380792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4380796u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4380802u,4380797u);r4=p;pc=t;goto out;}
L42d882:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d885:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4380807u);
ST(u32,4,(0u+X->fs),r1,4380811u);
{u32 x=LD(u32,4,r4,4380818u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4380819u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4380820u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4380821u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4380825u);r4+=16;goto out;}
L42d8c0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4380866u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4380867u);r4+=4;goto out;}
L42d8d5:steps+=6;
r6=LD(u32,4,(0u+r2),4380885u);
ST(u32,4,(0u+r1),r6,4380887u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4380885u;goto out_flags;}goto L42d8d5;}
L42d8e3:steps+=1;
{u32 x=LD(u32,4,r4,4380899u);r4+=4;r6=x;}
L42d8e4:steps+=1;
{pc=LD(u32,4,r4,4380900u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42d910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4380944u:goto L42d910;
case 4380962u:goto L42d922;
case 4380971u:goto L42d92b;
case 4380974u:goto L42d92e;
case 4380998u:goto L42d946;
case 4381007u:goto L42d94f;
default:goto out_flags;}
L42d910:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4380956u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L42d92e;
L42d922:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380962u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4380963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4380964u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4380965u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4380971u,4380966u);r4=p;pc=t;goto out;}
L42d92b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d92e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4380976u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4380977u);r4+=4;goto out;}
L42d946:steps+=4;
ST(u32,4,(0u+r0),r2,4380998u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4380998u;goto out_flags;}goto L42d946;}
L42d94f:steps+=1;
{pc=LD(u32,4,r4,4381007u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42d950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381008u:goto L42d950;
case 4381029u:goto L42d965;
case 4381038u:goto L42d96e;
case 4381041u:goto L42d971;
default:goto out_flags;}
L42d950:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4381024u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L42d971;
L42d965:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4381030u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4381032u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4381038u,4381033u);r4=p;pc=t;goto out;}
L42d96e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42d971:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4381043u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4381044u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42d980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381056u:goto L42d980;
case 4381071u:goto L42d98f;
case 4381092u:goto L42d9a4;
case 4381115u:goto L42d9bb;
case 4381128u:goto L42d9c8;
default:goto out_flags;}
L42d980:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4381061u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4381061u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42d9bb;
L42d98f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381074u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4381079u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4381092u,4381087u);r4=p;pc=t;goto out;}
L42d9a4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4381092u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381101u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4381102u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4381115u,4381110u);r4=p;pc=t;goto out;}
L42d9bb:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381122u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4381128u,4381123u);r4=p;pc=t;goto out;}
L42d9c8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4381134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42d9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381168u:goto L42d9f0;
case 4381183u:goto L42d9ff;
case 4381204u:goto L42da14;
case 4381227u:goto L42da2b;
case 4381242u:goto L42da3a;
case 4381288u:goto L42da68;
default:goto out_flags;}
L42d9f0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4381173u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4381173u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42da2b;
L42d9ff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381186u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,4381191u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,4381204u,4381199u);r4=p;pc=t;goto out;}
L42da14:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,4381204u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381213u);r4=p;}
ST(u32,4,(12u+r4),7964336u,4381214u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4381227u,4381222u);r4=p;pc=t;goto out;}
L42da2b:steps+=6;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381236u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4381242u,4381237u);r4=p;pc=t;goto out;}
L42da3a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4381248u);r4+=4;goto out;}
L42da68:steps+=1;
{pc=LD(u32,4,r4,4381288u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42da70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381296u:goto L42da70;
case 4381314u:goto L42da82;
default:goto out_flags;}
L42da70:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381296u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4381300u);
ST(u32,4,(0u+r4),r6,4381306u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4381314u,4381309u);r4=p;pc=t;goto out;}
L42da82:steps+=9;
r0=LD(u32,4,(8u+r4),4381314u);
r1=LD(u32,4,(12u+r4),4381318u);
ST(u32,4,(8u+r6),r0,4381322u);
ST(u32,4,(0u+r6),8046568u,4381325u);
ST(u32,4,(12u+r6),r1,4381331u);
ST(u32,4,(16u+r6),0u,4381334u);
r0=r6;
{u32 x=LD(u32,4,r4,4381343u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4381344u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381360u:goto L42dab0;
case 4381383u:goto L42dac7;
default:goto out_flags;}
L42dab0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4381360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4381366u);
r1=LD(u32,4,(8u+r1),4381369u);
r2=LD(u32,4,(8u+r5),4381372u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381376u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381377u);r4=p;}
{u32 t=4382928u,p=r4-4;ST(u32,4,p,4381383u,4381378u);r4=p;pc=t;goto out;}
L42dac7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4381388u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4381389u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381392u:goto L42dad0;
case 4381410u:goto L42dae2;
default:goto out_flags;}
L42dad0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381392u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4381396u);
ST(u32,4,(0u+r4),r6,4381402u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4381410u,4381405u);r4=p;pc=t;goto out;}
L42dae2:steps+=9;
r0=LD(u32,4,(8u+r4),4381410u);
r1=LD(u32,4,(12u+r4),4381414u);
ST(u32,4,(8u+r6),r0,4381418u);
ST(u32,4,(0u+r6),8046580u,4381421u);
ST(u32,4,(12u+r6),r1,4381427u);
ST(u32,4,(16u+r6),0u,4381430u);
r0=r6;
{u32 x=LD(u32,4,r4,4381439u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4381440u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42db10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381456u:goto L42db10;
case 4381479u:goto L42db27;
default:goto out_flags;}
L42db10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4381456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4381462u);
r1=LD(u32,4,(8u+r1),4381465u);
r2=LD(u32,4,(8u+r5),4381468u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381471u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381472u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381473u);r4=p;}
{u32 t=4383280u,p=r4-4;ST(u32,4,p,4381479u,4381474u);r4=p;pc=t;goto out;}
L42db27:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4381484u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4381485u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42db30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381488u:goto L42db30;
case 4381506u:goto L42db42;
default:goto out_flags;}
L42db30:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381488u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4381492u);
ST(u32,4,(0u+r4),r6,4381498u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4381506u,4381501u);r4=p;pc=t;goto out;}
L42db42:steps+=9;
r0=LD(u32,4,(8u+r4),4381506u);
r1=LD(u32,4,(12u+r4),4381510u);
ST(u32,4,(8u+r6),r0,4381514u);
ST(u32,4,(0u+r6),8046592u,4381517u);
ST(u32,4,(12u+r6),r1,4381523u);
ST(u32,4,(16u+r6),0u,4381526u);
r0=r6;
{u32 x=LD(u32,4,r4,4381535u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4381536u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42db70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381552u:goto L42db70;
case 4381575u:goto L42db87;
default:goto out_flags;}
L42db70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4381552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4381558u);
r1=LD(u32,4,(8u+r1),4381561u);
r2=LD(u32,4,(8u+r5),4381564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381567u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381568u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381569u);r4=p;}
{u32 t=4383600u,p=r4-4;ST(u32,4,p,4381575u,4381570u);r4=p;pc=t;goto out;}
L42db87:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4381580u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4381581u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42db90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381584u:goto L42db90;
case 4381602u:goto L42dba2;
default:goto out_flags;}
L42db90:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381584u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4381588u);
ST(u32,4,(0u+r4),r6,4381594u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4381602u,4381597u);r4=p;pc=t;goto out;}
L42dba2:steps+=9;
r0=LD(u32,4,(8u+r4),4381602u);
r1=LD(u32,4,(12u+r4),4381606u);
ST(u32,4,(8u+r6),r0,4381610u);
ST(u32,4,(0u+r6),8046604u,4381613u);
ST(u32,4,(12u+r6),r1,4381619u);
ST(u32,4,(16u+r6),0u,4381622u);
r0=r6;
{u32 x=LD(u32,4,r4,4381631u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4381632u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381648u:goto L42dbd0;
case 4381671u:goto L42dbe7;
default:goto out_flags;}
L42dbd0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4381648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4381654u);
r1=LD(u32,4,(8u+r1),4381657u);
r2=LD(u32,4,(8u+r5),4381660u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381663u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381664u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381665u);r4=p;}
{u32 t=4383760u,p=r4-4;ST(u32,4,p,4381671u,4381666u);r4=p;pc=t;goto out;}
L42dbe7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4381676u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4381677u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381680u:goto L42dbf0;
case 4381698u:goto L42dc02;
default:goto out_flags;}
L42dbf0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381680u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4381684u);
ST(u32,4,(0u+r4),r6,4381690u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4381698u,4381693u);r4=p;pc=t;goto out;}
L42dc02:steps+=9;
r0=LD(u32,4,(8u+r4),4381698u);
r1=LD(u32,4,(12u+r4),4381702u);
ST(u32,4,(8u+r6),r0,4381706u);
ST(u32,4,(0u+r6),8046616u,4381709u);
ST(u32,4,(12u+r6),r1,4381715u);
ST(u32,4,(16u+r6),0u,4381718u);
r0=r6;
{u32 x=LD(u32,4,r4,4381727u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4381728u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381744u:goto L42dc30;
case 4381758u:goto L42dc3e;
default:goto out_flags;}
L42dc30:steps+=5;
r0=LD(u32,4,(8u+r1),4381744u);
r1=LD(u32,4,(12u+r1),4381747u);
r2=LD(u32,4,(4u+r4),4381750u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4381758u,4381756u);r4=p;pc=t;goto out;}
L42dc3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4381760u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381776u:goto L42dc50;
case 4381794u:goto L42dc62;
default:goto out_flags;}
L42dc50:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381776u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4381780u);
ST(u32,4,(0u+r4),r6,4381786u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4381794u,4381789u);r4=p;pc=t;goto out;}
L42dc62:steps+=9;
r0=LD(u32,4,(8u+r4),4381794u);
r1=LD(u32,4,(12u+r4),4381798u);
ST(u32,4,(8u+r6),r0,4381802u);
ST(u32,4,(0u+r6),8046628u,4381805u);
ST(u32,4,(12u+r6),r1,4381811u);
ST(u32,4,(16u+r6),0u,4381814u);
r0=r6;
{u32 x=LD(u32,4,r4,4381823u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4381824u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381840u:goto L42dc90;
case 4381863u:goto L42dca7;
default:goto out_flags;}
L42dc90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4381840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4381846u);
r1=LD(u32,4,(8u+r1),4381849u);
r2=LD(u32,4,(8u+r5),4381852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4381855u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381856u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4381857u);r4=p;}
{u32 t=4383904u,p=r4-4;ST(u32,4,p,4381863u,4381858u);r4=p;pc=t;goto out;}
L42dca7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4381868u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4381869u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381872u:goto L42dcb0;
case 4381890u:goto L42dcc2;
default:goto out_flags;}
L42dcb0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4381872u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4381876u);
ST(u32,4,(0u+r4),r6,4381882u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4381890u,4381885u);r4=p;pc=t;goto out;}
L42dcc2:steps+=9;
r0=LD(u32,4,(8u+r4),4381890u);
r1=LD(u32,4,(12u+r4),4381894u);
ST(u32,4,(8u+r6),r0,4381898u);
ST(u32,4,(0u+r6),8046640u,4381901u);
ST(u32,4,(12u+r6),r1,4381907u);
ST(u32,4,(16u+r6),0u,4381910u);
r0=r6;
{u32 x=LD(u32,4,r4,4381919u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4381920u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381936u:goto L42dcf0;
case 4381950u:goto L42dcfe;
default:goto out_flags;}
L42dcf0:steps+=5;
r0=LD(u32,4,(8u+r1),4381936u);
r1=LD(u32,4,(12u+r1),4381939u);
r2=LD(u32,4,(4u+r4),4381942u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4381950u,4381948u);r4=p;pc=t;goto out;}
L42dcfe:steps+=8;
r1=LD(u32,4,(8547524u),4381950u);
r1=LD(u32,4,(120u+r1),4381956u);
r2=LD(u32,4,(8u+r1),4381959u);
ST(u32,4,(8u+r2),r0,4381962u);
ST(u32,4,(0u+r2),4u,4381965u);
{u32 x=LD(u32,4,(8u+r1),4381971u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4381971u);}
r0=1u;
{pc=LD(u32,4,r4,4381980u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4381984u:goto L42dd20;
case 4382000u:goto L42dd30;
case 4382006u:goto L42dd36;
case 4382009u:goto L42dd39;
default:goto out_flags;}
L42dd20:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4381984u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4381989u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4381992u);
if(zf)goto L42dd39;
L42dd30:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382000u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4382006u,4382001u);r4=p;pc=t;goto out;}
L42dd36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42dd39:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4382011u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4382012u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382016u:goto L42dd40;
case 4382032u:goto L42dd50;
case 4382038u:goto L42dd56;
case 4382041u:goto L42dd59;
default:goto out_flags;}
L42dd40:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4382016u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382021u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4382024u);
if(zf)goto L42dd59;
L42dd50:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382032u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4382038u,4382033u);r4=p;pc=t;goto out;}
L42dd56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42dd59:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4382043u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4382044u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382048u:goto L42dd60;
case 4382064u:goto L42dd70;
case 4382070u:goto L42dd76;
case 4382073u:goto L42dd79;
default:goto out_flags;}
L42dd60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4382048u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382053u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4382056u);
if(zf)goto L42dd79;
L42dd70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382064u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4382070u,4382065u);r4=p;pc=t;goto out;}
L42dd76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42dd79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4382075u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4382076u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382080u:goto L42dd80;
case 4382096u:goto L42dd90;
case 4382102u:goto L42dd96;
case 4382105u:goto L42dd99;
default:goto out_flags;}
L42dd80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4382080u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382085u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4382088u);
if(zf)goto L42dd99;
L42dd90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382096u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4382102u,4382097u);r4=p;pc=t;goto out;}
L42dd96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42dd99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4382107u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4382108u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382112u:goto L42dda0;
case 4382128u:goto L42ddb0;
case 4382134u:goto L42ddb6;
case 4382137u:goto L42ddb9;
default:goto out_flags;}
L42dda0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4382112u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382117u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4382120u);
if(zf)goto L42ddb9;
L42ddb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382128u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4382134u,4382129u);r4=p;pc=t;goto out;}
L42ddb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ddb9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4382139u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4382140u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ddc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382144u:goto L42ddc0;
case 4382160u:goto L42ddd0;
case 4382166u:goto L42ddd6;
case 4382169u:goto L42ddd9;
default:goto out_flags;}
L42ddc0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4382144u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382149u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4382152u);
if(zf)goto L42ddd9;
L42ddd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382160u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4382166u,4382161u);r4=p;pc=t;goto out;}
L42ddd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ddd9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4382171u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4382172u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382176u:goto L42dde0;
case 4382192u:goto L42ddf0;
case 4382198u:goto L42ddf6;
case 4382201u:goto L42ddf9;
default:goto out_flags;}
L42dde0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4382176u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382181u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4382184u);
if(zf)goto L42ddf9;
L42ddf0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382192u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4382198u,4382193u);r4=p;pc=t;goto out;}
L42ddf6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ddf9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4382203u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4382204u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42de00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382208u:goto L42de00;
default:goto out_flags;}
L42de00:steps+=2;
ST(u32,4,(0u+r0),8039068u,4382208u);
{pc=LD(u32,4,r4,4382214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42de10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382224u:goto L42de10;
default:goto out_flags;}
L42de10:steps+=2;
ST(u32,4,(0u+r0),8039068u,4382224u);
{pc=LD(u32,4,r4,4382230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42de20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382240u:goto L42de20;
default:goto out_flags;}
L42de20:steps+=2;
ST(u32,4,(0u+r0),8039068u,4382240u);
{pc=LD(u32,4,r4,4382246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42de30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382256u:goto L42de30;
default:goto out_flags;}
L42de30:steps+=2;
ST(u32,4,(0u+r0),8039068u,4382256u);
{pc=LD(u32,4,r4,4382262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42de40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382272u:goto L42de40;
default:goto out_flags;}
L42de40:steps+=2;
ST(u32,4,(0u+r0),8039068u,4382272u);
{pc=LD(u32,4,r4,4382278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42de50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382288u:goto L42de50;
default:goto out_flags;}
L42de50:steps+=2;
ST(u32,4,(0u+r0),8039068u,4382288u);
{pc=LD(u32,4,r4,4382294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42de60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382304u:goto L42de60;
default:goto out_flags;}
L42de60:steps+=2;
ST(u32,4,(0u+r0),8039068u,4382304u);
{pc=LD(u32,4,r4,4382310u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42de70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382320u:goto L42de70;
default:goto out_flags;}
L42de70:steps+=2;
r0=LD(u32,4,(0u+r0),4382320u);
{pc=LD(u32,4,r4,4382322u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42de90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382352u:goto L42de90;
case 4382405u:goto L42dec5;
case 4382419u:goto L42ded3;
case 4382420u:goto L42ded4;
case 4382478u:goto L42df0e;
case 4382502u:goto L42df26;
case 4382511u:goto L42df2f;
default:goto out_flags;}
L42de90:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382352u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4382353u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4382357u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4382358u);r4+=4;goto out;}
L42dec5:steps+=6;
r6=LD(u32,4,(0u+r2),4382405u);
ST(u32,4,(0u+r1),r6,4382407u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4382405u;goto out_flags;}goto L42dec5;}
L42ded3:steps+=1;
{u32 x=LD(u32,4,r4,4382419u);r4+=4;r6=x;}
L42ded4:steps+=1;
{pc=LD(u32,4,r4,4382420u);r4+=4;goto out;}
L42df0e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4382480u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4382481u);r4+=4;goto out;}
L42df26:steps+=4;
ST(u32,4,(0u+r0),r1,4382502u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4382502u;goto out_flags;}goto L42df26;}
L42df2f:steps+=1;
{pc=LD(u32,4,r4,4382511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42df30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382512u:goto L42df30;
case 4382561u:goto L42df61;
default:goto out_flags;}
L42df30:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382512u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),4382513u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4382517u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4382518u);r4+=4;goto out;}
L42df61:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4382563u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4382564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42df70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382576u:goto L42df70;
case 4382593u:goto L42df81;
default:goto out_flags;}
L42df70:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382576u);r4=p;}
r0=LD(u32,4,(12u+r4),4382577u);
r1=LD(u32,4,(8u+r4),4382581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4382585u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382586u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4382587u);r4=p;}
{u32 t=4382928u,p=r4-4;ST(u32,4,p,4382593u,4382588u);r4=p;pc=t;goto out;}
L42df81:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4382596u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4382597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42df90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382608u:goto L42df90;
case 4382625u:goto L42dfa1;
default:goto out_flags;}
L42df90:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382608u);r4=p;}
r0=LD(u32,4,(12u+r4),4382609u);
r1=LD(u32,4,(8u+r4),4382613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4382617u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382618u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4382619u);r4=p;}
{u32 t=4383280u,p=r4-4;ST(u32,4,p,4382625u,4382620u);r4=p;pc=t;goto out;}
L42dfa1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4382628u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4382629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382640u:goto L42dfb0;
case 4382657u:goto L42dfc1;
default:goto out_flags;}
L42dfb0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382640u);r4=p;}
r0=LD(u32,4,(12u+r4),4382641u);
r1=LD(u32,4,(8u+r4),4382645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4382649u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382650u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4382651u);r4=p;}
{u32 t=4383600u,p=r4-4;ST(u32,4,p,4382657u,4382652u);r4=p;pc=t;goto out;}
L42dfc1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4382660u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4382661u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42dfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382672u:goto L42dfd0;
case 4382689u:goto L42dfe1;
default:goto out_flags;}
L42dfd0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382672u);r4=p;}
r0=LD(u32,4,(12u+r4),4382673u);
r1=LD(u32,4,(8u+r4),4382677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4382681u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382682u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4382683u);r4=p;}
{u32 t=4383760u,p=r4-4;ST(u32,4,p,4382689u,4382684u);r4=p;pc=t;goto out;}
L42dfe1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4382692u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4382693u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42e000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382720u:goto L42e000;
case 4382737u:goto L42e011;
default:goto out_flags;}
L42e000:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382720u);r4=p;}
r0=LD(u32,4,(12u+r4),4382721u);
r1=LD(u32,4,(8u+r4),4382725u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4382729u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4382730u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4382731u);r4=p;}
{u32 t=4383904u,p=r4-4;ST(u32,4,p,4382737u,4382732u);r4=p;pc=t;goto out;}
L42e011:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4382740u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4382741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42e050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382800u:goto L42e050;
case 4382821u:goto L42e065;
case 4382835u:goto L42e073;
case 4382836u:goto L42e074;
case 4382878u:goto L42e09e;
default:goto out_flags;}
L42e050:steps+=2;
r0=LD(u32,4,(0u+r0),4382800u);
{pc=LD(u32,4,r4,4382802u);r4+=4;goto out;}
L42e065:steps+=6;
r6=LD(u32,4,(0u+r2),4382821u);
ST(u32,4,(0u+r1),r6,4382823u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4382821u;goto out_flags;}goto L42e065;}
L42e073:steps+=1;
{u32 x=LD(u32,4,r4,4382835u);r4+=4;r6=x;}
L42e074:steps+=1;
{pc=LD(u32,4,r4,4382836u);r4+=4;goto out;}
L42e09e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4382880u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4382881u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42e0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4382928u:goto L42e0d0;
case 4382956u:goto L42e0ec;
case 4382962u:goto L42e0f2;
case 4382967u:goto L42e0f7;
case 4382976u:goto L42e100;
case 4382980u:goto L42e104;
case 4382991u:goto L42e10f;
case 4382999u:goto L42e117;
case 4383003u:goto L42e11b;
case 4383008u:goto L42e120;
case 4383017u:goto L42e129;
case 4383021u:goto L42e12d;
case 4383036u:goto L42e13c;
case 4383044u:goto L42e144;
case 4383064u:goto L42e158;
case 4383068u:goto L42e15c;
case 4383073u:goto L42e161;
case 4383082u:goto L42e16a;
case 4383086u:goto L42e16e;
case 4383097u:goto L42e179;
case 4383108u:goto L42e184;
case 4383112u:goto L42e188;
case 4383117u:goto L42e18d;
case 4383126u:goto L42e196;
case 4383130u:goto L42e19a;
case 4383144u:goto L42e1a8;
case 4383150u:goto L42e1ae;
case 4383170u:goto L42e1c2;
case 4383174u:goto L42e1c6;
case 4383179u:goto L42e1cb;
case 4383188u:goto L42e1d4;
case 4383192u:goto L42e1d8;
case 4383199u:goto L42e1df;
case 4383210u:goto L42e1ea;
case 4383214u:goto L42e1ee;
case 4383219u:goto L42e1f3;
case 4383228u:goto L42e1fc;
case 4383232u:goto L42e200;
case 4383247u:goto L42e20f;
case 4383270u:goto L42e226;
default:goto out_flags;}
L42e0d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4382928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4382934u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4382942u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4382943u);r4=p;}
r6=LD(u32,4,(120u+r0),4382944u);
r0=LD(u32,4,(12u+r6),4382947u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4382950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4382953u);r4=p;}
if(!cf)goto L42e13c;
L42e0ec:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e13c;
L42e0f2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4382962u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e104;
L42e0f7:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4382976u,4382971u);r4=p;pc=t;goto out;}
L42e100:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e13c;
L42e104:steps+=4;
r0=LD(u32,4,(8u+r0),4382980u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4382985u);
if(!zf)goto L42e144;
L42e10f:steps+=3;
r0=LD(u32,4,(12u+r6),4382991u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4382994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42e12d;
L42e117:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e12d;
L42e11b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4383003u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e144;
L42e120:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4383017u,4383012u);r4=p;pc=t;goto out;}
L42e129:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e144;
L42e12d:steps+=5;
r1=LD(u32,4,(7980672u),4383021u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4383027u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4383028u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383030u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4383036u,4383031u);r4=p;pc=t;goto out;}
L42e13c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4383038u);
{if(steps>=X->end){pc=4382991u;goto out_flags;}goto L42e10f;}
L42e144:steps+=6;
r2=LD(u32,4,(8547524u),4383044u);
r6=LD(u32,4,(120u+r2),4383050u);
r0=LD(u32,4,(12u+r6),4383053u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4383059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42e1a8;
L42e158:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e1a8;
L42e15c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4383068u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e16e;
L42e161:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4383082u,4383077u);r4=p;pc=t;goto out;}
L42e16a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e1a8;
L42e16e:steps+=4;
r0=LD(u32,4,(8u+r0),4383086u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4383091u);
if(!zf)goto L42e1ae;
L42e179:steps+=4;
r0=LD(u32,4,(12u+r6),4383097u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4383103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42e19a;
L42e184:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e19a;
L42e188:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4383112u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e1ae;
L42e18d:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4383126u,4383121u);r4=p;pc=t;goto out;}
L42e196:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e1ae;
L42e19a:steps+=5;
r0=LD(u32,4,(7980672u),4383130u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4383135u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4383136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383138u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4383144u,4383139u);r4=p;pc=t;goto out;}
L42e1a8:steps+=2;
ST(u32,4,(16u+r4),r3,4383144u);
{if(steps>=X->end){pc=4383097u;goto out_flags;}goto L42e179;}
L42e1ae:steps+=6;
r1=LD(u32,4,(8547524u),4383150u);
r6=LD(u32,4,(120u+r1),4383156u);
r0=LD(u32,4,(12u+r6),4383159u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4383165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42e1df;
L42e1c2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e1df;
L42e1c6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4383174u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e1d8;
L42e1cb:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4383188u,4383183u);r4=p;pc=t;goto out;}
L42e1d4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e1df;
L42e1d8:steps+=3;
r3=LD(u32,4,(8u+r0),4383192u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e20f;
L42e1df:steps+=4;
r0=LD(u32,4,(12u+r6),4383199u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4383205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42e200;
L42e1ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e200;
L42e1ee:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4383214u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e20f;
L42e1f3:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4383228u,4383223u);r4=p;pc=t;goto out;}
L42e1fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e20f;
L42e200:steps+=5;
r2=LD(u32,4,(7980672u),4383232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4383238u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4383239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383241u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4383247u,4383242u);r4=p;pc=t;goto out;}
L42e20f:steps+=9;
r0=LD(u32,4,(16u+r4),4383247u);
r1=LD(u32,4,(20u+r4),4383251u);
r2=LD(u32,4,(16u+r5),4383255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4383258u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4383259u);r4=p;}
r0=LD(u32,4,(8u+r5),4383260u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4383263u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4383267u),p=r4-4;ST(u32,4,p,4383270u,4383267u);r4=p;pc=t;goto out;}
L42e226:steps+=7;
{u32 x=LD(u32,4,r4,4383270u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4383271u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4383274u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4383277u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4383278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42e230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4383280u:goto L42e230;
case 4383308u:goto L42e24c;
case 4383312u:goto L42e250;
case 4383317u:goto L42e255;
case 4383326u:goto L42e25e;
case 4383330u:goto L42e262;
case 4383337u:goto L42e269;
case 4383345u:goto L42e271;
case 4383349u:goto L42e275;
case 4383354u:goto L42e27a;
case 4383363u:goto L42e283;
case 4383367u:goto L42e287;
case 4383382u:goto L42e296;
case 4383386u:goto L42e29a;
case 4383406u:goto L42e2ae;
case 4383410u:goto L42e2b2;
case 4383417u:goto L42e2b9;
case 4383431u:goto L42e2c7;
case 4383442u:goto L42e2d2;
case 4383446u:goto L42e2d6;
case 4383452u:goto L42e2dc;
case 4383457u:goto L42e2e1;
case 4383463u:goto L42e2e7;
case 4383470u:goto L42e2ee;
case 4383472u:goto L42e2f0;
case 4383492u:goto L42e304;
case 4383496u:goto L42e308;
case 4383501u:goto L42e30d;
case 4383515u:goto L42e31b;
case 4383526u:goto L42e326;
case 4383530u:goto L42e32a;
case 4383536u:goto L42e330;
case 4383541u:goto L42e335;
case 4383547u:goto L42e33b;
case 4383554u:goto L42e342;
case 4383556u:goto L42e344;
case 4383579u:goto L42e35b;
default:goto out_flags;}
L42e230:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4383280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4383286u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4383294u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383295u);r4=p;}
r6=LD(u32,4,(120u+r0),4383296u);
r0=LD(u32,4,(12u+r6),4383299u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4383302u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4383305u);r4=p;}
if(!cf)goto L42e296;
L42e24c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e296;
L42e250:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4383312u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e262;
L42e255:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4383326u,4383321u);r4=p;pc=t;goto out;}
L42e25e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e296;
L42e262:steps+=3;
r3=LD(u32,4,(8u+r0),4383330u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e29a;
L42e269:steps+=3;
r0=LD(u32,4,(12u+r6),4383337u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4383340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42e287;
L42e271:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e287;
L42e275:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4383349u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e29a;
L42e27a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4383363u,4383358u);r4=p;pc=t;goto out;}
L42e283:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e29a;
L42e287:steps+=5;
r1=LD(u32,4,(7980672u),4383367u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4383373u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4383374u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383376u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4383382u,4383377u);r4=p;pc=t;goto out;}
L42e296:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4383337u;goto out_flags;}goto L42e269;}
L42e29a:steps+=6;
r2=LD(u32,4,(8547524u),4383386u);
r1=LD(u32,4,(120u+r2),4383392u);
r0=LD(u32,4,(12u+r1),4383395u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4383401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42e2b9;
L42e2ae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e2b9;
L42e2b2:steps+=3;
r0=LD(u32,4,(0u+r0),4383410u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e2c7;
L42e2b9:steps+=5;
r0=LD(u32,4,(7980660u),4383417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4383422u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4383423u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4383425u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4383431u,4383426u);r4=p;pc=t;goto out;}
L42e2c7:steps+=4;
r0=LD(u32,4,(12u+r1),4383431u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4383437u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42e2ee;
L42e2d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e2ee;
L42e2d6:steps+=3;
r2=LD(u32,4,(0u+r0),4383446u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e2ee;
L42e2dc:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e2e7;
L42e2e1:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4383457u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e2ee;
L42e2e7:steps+=2;
r0=1u;
goto L42e2f0;
L42e2ee:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42e2f0:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r1),4383474u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4383483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r2>>0)&255u),4383486u);
if(!cf)goto L42e30d;
L42e304:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e30d;
L42e308:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4383496u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e31b;
L42e30d:steps+=5;
r0=LD(u32,4,(7980660u),4383501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4383506u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4383507u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4383509u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4383515u,4383510u);r4=p;pc=t;goto out;}
L42e31b:steps+=4;
r0=LD(u32,4,(12u+r1),4383515u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4383521u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42e342;
L42e326:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e342;
L42e32a:steps+=3;
r1=LD(u32,4,(0u+r0),4383530u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e342;
L42e330:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e33b;
L42e335:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4383541u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e342;
L42e33b:steps+=2;
r0=1u;
goto L42e344;
L42e342:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L42e344:steps+=10;
r2=LD(u32,4,(12u+r4),4383556u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),4383562u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4383568u);r4=p;}
r1=LD(u32,4,(8u+r5),4383569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4383572u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4383573u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4383576u),p=r4-4;ST(u32,4,p,4383579u,4383576u);r4=p;pc=t;goto out;}
L42e35b:steps+=7;
{u32 x=LD(u32,4,r4,4383579u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4383580u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4383583u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4383586u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4383587u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42e370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4383600u:goto L42e370;
case 4383628u:goto L42e38c;
case 4383632u:goto L42e390;
case 4383637u:goto L42e395;
case 4383646u:goto L42e39e;
case 4383650u:goto L42e3a2;
case 4383657u:goto L42e3a9;
case 4383665u:goto L42e3b1;
case 4383669u:goto L42e3b5;
case 4383674u:goto L42e3ba;
case 4383683u:goto L42e3c3;
case 4383687u:goto L42e3c7;
case 4383702u:goto L42e3d6;
case 4383706u:goto L42e3da;
case 4383719u:goto L42e3e7;
default:goto out_flags;}
L42e370:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4383600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4383606u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4383614u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383615u);r4=p;}
r6=LD(u32,4,(120u+r0),4383616u);
r0=LD(u32,4,(12u+r6),4383619u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4383622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4383625u);r4=p;}
if(!cf)goto L42e3d6;
L42e38c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e3d6;
L42e390:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4383632u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e3a2;
L42e395:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4383646u,4383641u);r4=p;pc=t;goto out;}
L42e39e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e3d6;
L42e3a2:steps+=3;
r3=LD(u32,4,(8u+r0),4383650u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e3da;
L42e3a9:steps+=3;
r0=LD(u32,4,(12u+r6),4383657u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4383660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42e3c7;
L42e3b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e3c7;
L42e3b5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4383669u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e3da;
L42e3ba:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4383683u,4383678u);r4=p;pc=t;goto out;}
L42e3c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e3da;
L42e3c7:steps+=5;
r1=LD(u32,4,(7980672u),4383687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4383693u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4383694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383696u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4383702u,4383697u);r4=p;pc=t;goto out;}
L42e3d6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4383657u;goto out_flags;}goto L42e3a9;}
L42e3da:steps+=5;
r2=LD(u32,4,(16u+r5),4383706u);
r0=LD(u32,4,(8u+r5),4383709u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4383712u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4383716u),p=r4-4;ST(u32,4,p,4383719u,4383716u);r4=p;pc=t;goto out;}
L42e3e7:steps+=13;
r1=LD(u32,4,(8547524u),4383719u);
r1=LD(u32,4,(120u+r1),4383725u);
r2=LD(u32,4,(8u+r1),4383728u);
{u32 x=LD(u32,4,r4,4383731u);r4+=4;r7=x;}
ST(u32,4,(8u+r2),r0,4383732u);
{u32 x=LD(u32,4,r4,4383735u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),4u,4383736u);
{u32 x=LD(u32,4,(8u+r1),4383742u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4383742u);}
r0=1u;
{u32 x=LD(u32,4,r4,4383751u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4383754u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4383755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42e410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4383760u:goto L42e410;
case 4383788u:goto L42e42c;
case 4383792u:goto L42e430;
case 4383797u:goto L42e435;
case 4383806u:goto L42e43e;
case 4383810u:goto L42e442;
case 4383817u:goto L42e449;
case 4383825u:goto L42e451;
case 4383829u:goto L42e455;
case 4383834u:goto L42e45a;
case 4383843u:goto L42e463;
case 4383847u:goto L42e467;
case 4383862u:goto L42e476;
case 4383866u:goto L42e47a;
case 4383879u:goto L42e487;
default:goto out_flags;}
L42e410:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4383760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4383766u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4383774u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383775u);r4=p;}
r6=LD(u32,4,(120u+r0),4383776u);
r0=LD(u32,4,(12u+r6),4383779u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4383782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4383785u);r4=p;}
if(!cf)goto L42e476;
L42e42c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e476;
L42e430:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4383792u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e442;
L42e435:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4383806u,4383801u);r4=p;pc=t;goto out;}
L42e43e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e476;
L42e442:steps+=3;
r3=LD(u32,4,(8u+r0),4383810u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e47a;
L42e449:steps+=3;
r0=LD(u32,4,(12u+r6),4383817u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4383820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42e467;
L42e451:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e467;
L42e455:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4383829u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e47a;
L42e45a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4383843u,4383838u);r4=p;pc=t;goto out;}
L42e463:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e47a;
L42e467:steps+=5;
r1=LD(u32,4,(7980672u),4383847u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4383853u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4383854u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383856u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4383862u,4383857u);r4=p;pc=t;goto out;}
L42e476:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4383817u;goto out_flags;}goto L42e449;}
L42e47a:steps+=5;
r2=LD(u32,4,(8u+r5),4383866u);
r0=LD(u32,4,(16u+r5),4383869u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4383872u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4383876u),p=r4-4;ST(u32,4,p,4383879u,4383876u);r4=p;pc=t;goto out;}
L42e487:steps+=7;
{u32 x=LD(u32,4,r4,4383879u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4383880u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4383883u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4383886u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4383887u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42e4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4383904u:goto L42e4a0;
case 4383996u:goto L42e4fc;
case 4384000u:goto L42e500;
case 4384005u:goto L42e505;
case 4384013u:goto L42e50d;
case 4384018u:goto L42e512;
case 4384022u:goto L42e516;
case 4384030u:goto L42e51e;
case 4384032u:goto L42e520;
case 4384043u:goto L42e52b;
case 4384050u:goto L42e532;
case 4384052u:goto L42e534;
case 4384056u:goto L42e538;
case 4384071u:goto L42e547;
case 4384080u:goto L42e550;
case 4384089u:goto L42e559;
case 4384102u:goto L42e566;
case 4384137u:goto L42e589;
case 4384147u:goto L42e593;
case 4384154u:goto L42e59a;
case 4384164u:goto L42e5a4;
case 4384167u:goto L42e5a7;
case 4384196u:goto L42e5c4;
case 4384277u:goto L42e615;
case 4384291u:goto L42e623;
case 4384292u:goto L42e624;
case 4384334u:goto L42e64e;
case 4384357u:goto L42e665;
case 4384371u:goto L42e673;
case 4384372u:goto L42e674;
default:goto out_flags;}
L42e4a0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4383904u);r4=p;}
{u32 x=7947464u,p=r4-4;ST(u32,4,p,x,4383906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4383911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4383917u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4383921u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4383928u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4383932u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4383933u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4383934u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4383935u);r4=p;}
r0=LD(u32,4,(8474856u),4383936u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4383943u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4383948u);
r5=LD(u32,4,(76u+r4),4383954u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),15u,4383960u);
ST(u32,4,(48u+r4),r3,4383968u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4383972u);
ST(u32,4,(68u+r4),r3,4383976u);
r0=LD(u32,4,(8547524u),4383980u);
r7=LD(u32,4,(120u+r0),4383985u);
r6=LD(u32,4,(12u+r7),4383988u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4383991u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42e538;
L42e4fc:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e538;
L42e500:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4384000u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e50d;
L42e505:steps+=3;
r6=LD(u32,4,(8u+r6),4384005u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L42e534;
L42e50d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4384018u,4384013u);r4=p;pc=t;goto out;}
L42e512:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e51e;
L42e516:steps+=3;
r6=LD(u32,4,(8u+r6),4384022u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L42e520;
L42e51e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42e520:steps+=4;
r0=LD(u32,4,(16u+r7),4384032u);
r1=LD(u32,4,(60u+r0),4384035u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4384038u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e534;
L42e52b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4384050u,4384045u);r4=p;pc=t;goto out;}
L42e532:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L42e534:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42e547;
L42e538:steps+=5;
r2=LD(u32,4,(7980676u),4384056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4384062u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4384063u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4384065u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4384071u,4384066u);r4=p;pc=t;goto out;}
L42e547:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L42e550:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4384080u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4384080u;goto out_flags;}goto L42e550;}
L42e559:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384091u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4384092u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4384102u,4384097u);r4=p;pc=t;goto out;}
L42e566:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4384107u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4384111u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4384113u);r4=p;}
r0=(64u+r4);
ST(u32,4,(24u+r1),15u,4384118u);
ST(u32,4,(20u+r1),r3,4384125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384128u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4384129u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4384137u,4384132u);r4=p;pc=t;goto out;}
L42e589:steps+=3;
r1=LD(u32,4,(112u+r4),4384137u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(108u+r4),4384143u),p=r4-4;ST(u32,4,p,4384147u,4384143u);r4=p;pc=t;goto out;}
L42e593:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4384147u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e5a7;
L42e59a:steps+=3;
r2=LD(u32,4,(32u+r4),4384154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4384158u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4384164u,4384159u);r4=p;pc=t;goto out;}
L42e5a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e5a7:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4384169u);
ST(u32,4,(0u+X->fs),r1,4384173u);
{u32 x=LD(u32,4,r4,4384180u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4384181u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4384182u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4384183u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4384184u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4384185u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4384196u,4384191u);r4=p;pc=t;goto out;}
L42e5c4:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4384199u);r4+=4;goto out;}
L42e615:steps+=6;
r6=LD(u32,4,(0u+r2),4384277u);
ST(u32,4,(0u+r1),r6,4384279u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4384277u;goto out_flags;}goto L42e615;}
L42e623:steps+=1;
{u32 x=LD(u32,4,r4,4384291u);r4+=4;r6=x;}
L42e624:steps+=1;
{pc=LD(u32,4,r4,4384292u);r4+=4;goto out;}
L42e64e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4384336u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4384337u);r4+=4;goto out;}
L42e665:steps+=6;
r6=LD(u32,4,(0u+r2),4384357u);
ST(u32,4,(0u+r1),r6,4384359u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4384357u;goto out_flags;}goto L42e665;}
L42e673:steps+=1;
{u32 x=LD(u32,4,r4,4384371u);r4+=4;r6=x;}
L42e674:steps+=1;
{pc=LD(u32,4,r4,4384372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42e6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4384416u:goto L42e6a0;
default:goto out_flags;}
L42e6a0:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4366736u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42e6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4384432u:goto L42e6b0;
case 4384452u:goto L42e6c4;
case 4384458u:goto L42e6ca;
case 4384461u:goto L42e6cd;
case 4384489u:goto L42e6e9;
case 4384506u:goto L42e6fa;
case 4384518u:goto L42e706;
case 4384522u:goto L42e70a;
default:goto out_flags;}
L42e6b0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4384432u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4384433u);r4=p;}
ST(u32,4,(0u+r6),8047364u,4384434u);
r0=LD(u32,4,(160u+r6),4384440u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e6cd;
L42e6c4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384452u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4384458u,4384453u);r4=p;pc=t;goto out;}
L42e6ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e6cd:steps+=6;
ST(u32,4,(160u+r6),r3,4384461u);
ST(u32,4,(164u+r6),r3,4384467u);
ST(u32,4,(168u+r6),r3,4384473u);
r0=LD(u32,4,(144u+r6),4384479u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e70a;
L42e6e9:steps+=5;
r1=LD(u32,4,(4u+r4),4384489u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4384493u);r4=p;}
r7=LD(u32,4,(148u+r6),4384494u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4384500u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4384506u,4384501u);r4=p;pc=t;goto out;}
L42e6fa:steps+=3;
r2=LD(u32,4,(144u+r6),4384506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4384512u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4384518u,4384513u);r4=p;pc=t;goto out;}
L42e706:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4384521u);r4+=4;r7=x;}
L42e70a:steps+=7;
ST(u32,4,(144u+r6),r3,4384522u);
ST(u32,4,(148u+r6),r3,4384528u);
ST(u32,4,(152u+r6),r3,4384534u);
r1=r6;
{u32 x=LD(u32,4,r4,4384542u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=5355728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42e730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4384560u:goto L42e730;
case 4384568u:goto L42e738;
case 4384575u:goto L42e73f;
case 4384581u:goto L42e745;
case 4384584u:goto L42e748;
default:goto out_flags;}
L42e730:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4384560u);r4=p;}
r6=r1;
{u32 t=4384432u,p=r4-4;ST(u32,4,p,4384568u,4384563u);r4=p;pc=t;goto out;}
L42e738:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4384568u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42e748;
L42e73f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4384575u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4384581u,4384576u);r4=p;pc=t;goto out;}
L42e745:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e748:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4384586u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4384587u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42e750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4384592u:goto L42e750;
default:goto out_flags;}
L42e750:steps+=2;
r0=LD(u32,4,(2288u+r0),4384592u);
{pc=LD(u32,4,r4,4384598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42e760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4384608u:goto L42e760;
default:goto out_flags;}
L42e760:steps+=2;
r0=LD(u32,4,(2292u+r0),4384608u);
{pc=LD(u32,4,r4,4384614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42e770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4384624u:goto L42e770;
case 4384673u:goto L42e7a1;
case 4384760u:goto L42e7f8;
case 4384801u:goto L42e821;
case 4384816u:goto L42e830;
case 4384832u:goto L42e840;
case 4384842u:goto L42e84a;
case 4384845u:goto L42e84d;
case 4384873u:goto L42e869;
case 4384888u:goto L42e878;
case 4384899u:goto L42e883;
case 4384909u:goto L42e88d;
case 4384912u:goto L42e890;
case 4384939u:goto L42e8ab;
case 4384954u:goto L42e8ba;
case 4384965u:goto L42e8c5;
case 4384975u:goto L42e8cf;
case 4384978u:goto L42e8d2;
case 4385006u:goto L42e8ee;
case 4385021u:goto L42e8fd;
case 4385032u:goto L42e908;
case 4385042u:goto L42e912;
case 4385045u:goto L42e915;
case 4385073u:goto L42e931;
case 4385088u:goto L42e940;
case 4385099u:goto L42e94b;
case 4385109u:goto L42e955;
case 4385112u:goto L42e958;
case 4385139u:goto L42e973;
case 4385154u:goto L42e982;
case 4385165u:goto L42e98d;
case 4385175u:goto L42e997;
case 4385178u:goto L42e99a;
case 4385206u:goto L42e9b6;
case 4385221u:goto L42e9c5;
case 4385232u:goto L42e9d0;
case 4385242u:goto L42e9da;
case 4385245u:goto L42e9dd;
case 4385273u:goto L42e9f9;
case 4385288u:goto L42ea08;
case 4385299u:goto L42ea13;
case 4385309u:goto L42ea1d;
case 4385312u:goto L42ea20;
case 4385340u:goto L42ea3c;
case 4385355u:goto L42ea4b;
case 4385366u:goto L42ea56;
case 4385376u:goto L42ea60;
case 4385379u:goto L42ea63;
case 4385407u:goto L42ea7f;
case 4385422u:goto L42ea8e;
case 4385433u:goto L42ea99;
case 4385443u:goto L42eaa3;
case 4385446u:goto L42eaa6;
case 4385474u:goto L42eac2;
case 4385489u:goto L42ead1;
case 4385500u:goto L42eadc;
case 4385510u:goto L42eae6;
case 4385513u:goto L42eae9;
case 4385541u:goto L42eb05;
case 4385556u:goto L42eb14;
case 4385567u:goto L42eb1f;
case 4385577u:goto L42eb29;
case 4385580u:goto L42eb2c;
case 4385608u:goto L42eb48;
case 4385623u:goto L42eb57;
case 4385634u:goto L42eb62;
case 4385644u:goto L42eb6c;
case 4385647u:goto L42eb6f;
case 4385675u:goto L42eb8b;
case 4385690u:goto L42eb9a;
case 4385701u:goto L42eba5;
case 4385711u:goto L42ebaf;
case 4385714u:goto L42ebb2;
case 4385742u:goto L42ebce;
case 4385757u:goto L42ebdd;
case 4385768u:goto L42ebe8;
case 4385778u:goto L42ebf2;
case 4385781u:goto L42ebf5;
case 4385809u:goto L42ec11;
case 4385824u:goto L42ec20;
case 4385835u:goto L42ec2b;
case 4385845u:goto L42ec35;
case 4385848u:goto L42ec38;
case 4385876u:goto L42ec54;
case 4385891u:goto L42ec63;
case 4385902u:goto L42ec6e;
case 4385912u:goto L42ec78;
case 4385915u:goto L42ec7b;
case 4385942u:goto L42ec96;
case 4385957u:goto L42eca5;
case 4385968u:goto L42ecb0;
case 4385978u:goto L42ecba;
case 4385981u:goto L42ecbd;
case 4386009u:goto L42ecd9;
case 4386024u:goto L42ece8;
case 4386035u:goto L42ecf3;
case 4386045u:goto L42ecfd;
case 4386048u:goto L42ed00;
case 4386076u:goto L42ed1c;
case 4386091u:goto L42ed2b;
case 4386102u:goto L42ed36;
case 4386112u:goto L42ed40;
case 4386115u:goto L42ed43;
case 4386143u:goto L42ed5f;
case 4386158u:goto L42ed6e;
case 4386169u:goto L42ed79;
case 4386179u:goto L42ed83;
case 4386182u:goto L42ed86;
case 4386210u:goto L42eda2;
case 4386225u:goto L42edb1;
case 4386236u:goto L42edbc;
case 4386246u:goto L42edc6;
case 4386249u:goto L42edc9;
case 4386277u:goto L42ede5;
case 4386292u:goto L42edf4;
case 4386303u:goto L42edff;
case 4386313u:goto L42ee09;
case 4386316u:goto L42ee0c;
case 4386330u:goto L42ee1a;
case 4386345u:goto L42ee29;
case 4386356u:goto L42ee34;
case 4386366u:goto L42ee3e;
case 4386369u:goto L42ee41;
case 4386383u:goto L42ee4f;
case 4386398u:goto L42ee5e;
case 4386409u:goto L42ee69;
case 4386419u:goto L42ee73;
case 4386422u:goto L42ee76;
case 4386436u:goto L42ee84;
case 4386451u:goto L42ee93;
case 4386462u:goto L42ee9e;
case 4386472u:goto L42eea8;
case 4386475u:goto L42eeab;
case 4386489u:goto L42eeb9;
case 4386504u:goto L42eec8;
case 4386515u:goto L42eed3;
case 4386525u:goto L42eedd;
case 4386528u:goto L42eee0;
case 4386535u:goto L42eee7;
case 4386539u:goto L42eeeb;
case 4386563u:goto L42ef03;
case 4386578u:goto L42ef12;
case 4386595u:goto L42ef23;
default:goto out_flags;}
L42e770:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4384624u);r4=p;}
{u32 x=7863884u,p=r4-4;ST(u32,4,p,x,4384626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4384631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384637u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4384641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4384642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4384643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4384644u);r4=p;}
r0=LD(u32,4,(8474856u),4384645u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384652u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4384657u);
r7=LD(u32,4,(64u+r4),4384663u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4384667u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,4384673u,4384668u);r4=p;pc=t;goto out;}
L42e7a1:steps+=19;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,4384675u);
r6=(140u+r7);
ST(u32,4,(0u+r7),8047364u,4384685u);
ST(u32,4,(4u+r6),r3,4384691u);
ST(u32,4,(8u+r6),r3,4384694u);
ST(u32,4,(12u+r6),r3,4384697u);
ST(u32,4,(160u+r7),r3,4384700u);
ST(u32,4,(164u+r7),r3,4384706u);
ST(u32,4,(168u+r7),r3,4384712u);
r0=LD(u32,4,(68u+r4),4384718u);
{u32 x=200u,p=r4-4;ST(u32,4,p,x,4384722u);r4=p;}
{u32 x=350u,p=r4-4;ST(u32,4,p,x,4384727u);r4=p;}
{u32 x=200u,p=r4-4;ST(u32,4,p,x,4384732u);r4=p;}
ST(u8,1,(68u+r4),2u,4384737u);
{u32 x=225u,p=r4-4;ST(u32,4,p,x,4384742u);r4=p;}
r1=r7;
ST(u32,4,(136u+r7),r0,4384749u);
{u32 t=5356864u,p=r4-4;ST(u32,4,p,4384760u,4384755u);r4=p;pc=t;goto out;}
L42e7f8:steps+=11;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4384762u);r4=p;}
r5=15u;
{u32 x=8046648u,p=r4-4;ST(u32,4,p,x,4384769u);r4=p;}
r1=(28u+r4);
ST(u8,1,(64u+r7),((r0>>0)&255u),4384778u);
ST(u8,1,(90u+r7),((r0>>0)&255u),4384781u);
ST(u32,4,(52u+r4),r5,4384784u);
ST(u32,4,(48u+r4),r3,4384788u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4384792u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4384801u,4384796u);r4=p;pc=t;goto out;}
L42e821:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4384805u);r4=p;}
ST(u8,1,(60u+r4),3u,4384806u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4384816u,4384811u);r4=p;pc=t;goto out;}
L42e830:steps+=4;
r7=16u;
ST(u8,1,(56u+r4),2u,4384821u);
{u32 x=LD(u32,4,(44u+r4),4384826u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e84d;
L42e840:steps+=3;
r2=LD(u32,4,(24u+r4),4384832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4384836u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4384842u,4384837u);r4=p;pc=t;goto out;}
L42e84a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e84d:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4384845u);r4=p;}
{u32 x=8046668u,p=r4-4;ST(u32,4,p,x,4384847u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4384856u);
ST(u32,4,(48u+r4),r3,4384860u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4384864u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4384873u,4384868u);r4=p;pc=t;goto out;}
L42e869:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384877u);r4=p;}
ST(u8,1,(60u+r4),4u,4384878u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4384888u,4384883u);r4=p;pc=t;goto out;}
L42e878:steps+=3;
ST(u8,1,(56u+r4),2u,4384888u);
{u32 x=LD(u32,4,(44u+r4),4384893u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e890;
L42e883:steps+=3;
r1=LD(u32,4,(24u+r4),4384899u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4384903u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4384909u,4384904u);r4=p;pc=t;goto out;}
L42e88d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e890:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4384912u);r4=p;}
{u32 x=8046692u,p=r4-4;ST(u32,4,p,x,4384913u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4384922u);
ST(u32,4,(48u+r4),r3,4384926u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4384930u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4384939u,4384934u);r4=p;pc=t;goto out;}
L42e8ab:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4384943u);r4=p;}
ST(u8,1,(60u+r4),5u,4384944u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4384954u,4384949u);r4=p;pc=t;goto out;}
L42e8ba:steps+=3;
ST(u8,1,(56u+r4),2u,4384954u);
{u32 x=LD(u32,4,(44u+r4),4384959u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e8d2;
L42e8c5:steps+=3;
r0=LD(u32,4,(24u+r4),4384965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4384969u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4384975u,4384970u);r4=p;pc=t;goto out;}
L42e8cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e8d2:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4384978u);r4=p;}
{u32 x=8046708u,p=r4-4;ST(u32,4,p,x,4384980u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4384989u);
ST(u32,4,(48u+r4),r3,4384993u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4384997u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385006u,4385001u);r4=p;pc=t;goto out;}
L42e8ee:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4385010u);r4=p;}
ST(u8,1,(60u+r4),6u,4385011u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385021u,4385016u);r4=p;pc=t;goto out;}
L42e8fd:steps+=3;
ST(u8,1,(56u+r4),2u,4385021u);
{u32 x=LD(u32,4,(44u+r4),4385026u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e915;
L42e908:steps+=3;
r2=LD(u32,4,(24u+r4),4385032u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4385036u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385042u,4385037u);r4=p;pc=t;goto out;}
L42e912:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e915:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4385045u);r4=p;}
{u32 x=8046736u,p=r4-4;ST(u32,4,p,x,4385047u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385056u);
ST(u32,4,(48u+r4),r3,4385060u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385064u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385073u,4385068u);r4=p;pc=t;goto out;}
L42e931:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4385077u);r4=p;}
ST(u8,1,(60u+r4),7u,4385078u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385088u,4385083u);r4=p;pc=t;goto out;}
L42e940:steps+=3;
ST(u8,1,(56u+r4),2u,4385088u);
{u32 x=LD(u32,4,(44u+r4),4385093u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e958;
L42e94b:steps+=3;
r1=LD(u32,4,(24u+r4),4385099u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4385103u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385109u,4385104u);r4=p;pc=t;goto out;}
L42e955:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e958:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4385112u);r4=p;}
{u32 x=8046756u,p=r4-4;ST(u32,4,p,x,4385113u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385122u);
ST(u32,4,(48u+r4),r3,4385126u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385130u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385139u,4385134u);r4=p;pc=t;goto out;}
L42e973:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4385143u);r4=p;}
ST(u8,1,(60u+r4),8u,4385144u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385154u,4385149u);r4=p;pc=t;goto out;}
L42e982:steps+=3;
ST(u8,1,(56u+r4),2u,4385154u);
{u32 x=LD(u32,4,(44u+r4),4385159u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e99a;
L42e98d:steps+=3;
r0=LD(u32,4,(24u+r4),4385165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4385169u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385175u,4385170u);r4=p;pc=t;goto out;}
L42e997:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e99a:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4385178u);r4=p;}
{u32 x=8046776u,p=r4-4;ST(u32,4,p,x,4385180u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385189u);
ST(u32,4,(48u+r4),r3,4385193u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385197u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385206u,4385201u);r4=p;pc=t;goto out;}
L42e9b6:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4385210u);r4=p;}
ST(u8,1,(60u+r4),9u,4385211u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385221u,4385216u);r4=p;pc=t;goto out;}
L42e9c5:steps+=3;
ST(u8,1,(56u+r4),2u,4385221u);
{u32 x=LD(u32,4,(44u+r4),4385226u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42e9dd;
L42e9d0:steps+=3;
r2=LD(u32,4,(24u+r4),4385232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4385236u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385242u,4385237u);r4=p;pc=t;goto out;}
L42e9da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42e9dd:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4385245u);r4=p;}
{u32 x=8046800u,p=r4-4;ST(u32,4,p,x,4385247u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385256u);
ST(u32,4,(48u+r4),r3,4385260u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385264u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385273u,4385268u);r4=p;pc=t;goto out;}
L42e9f9:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4385277u);r4=p;}
ST(u8,1,(60u+r4),10u,4385278u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385288u,4385283u);r4=p;pc=t;goto out;}
L42ea08:steps+=3;
ST(u8,1,(56u+r4),2u,4385288u);
{u32 x=LD(u32,4,(44u+r4),4385293u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ea20;
L42ea13:steps+=3;
r1=LD(u32,4,(24u+r4),4385299u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4385303u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385309u,4385304u);r4=p;pc=t;goto out;}
L42ea1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ea20:steps+=7;
{u32 x=35u,p=r4-4;ST(u32,4,p,x,4385312u);r4=p;}
{u32 x=8046824u,p=r4-4;ST(u32,4,p,x,4385314u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385323u);
ST(u32,4,(48u+r4),r3,4385327u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385331u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385340u,4385335u);r4=p;pc=t;goto out;}
L42ea3c:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4385344u);r4=p;}
ST(u8,1,(60u+r4),11u,4385345u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385355u,4385350u);r4=p;pc=t;goto out;}
L42ea4b:steps+=3;
ST(u8,1,(56u+r4),2u,4385355u);
{u32 x=LD(u32,4,(44u+r4),4385360u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ea63;
L42ea56:steps+=3;
r0=LD(u32,4,(24u+r4),4385366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4385370u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385376u,4385371u);r4=p;pc=t;goto out;}
L42ea60:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ea63:steps+=7;
{u32 x=33u,p=r4-4;ST(u32,4,p,x,4385379u);r4=p;}
{u32 x=8046860u,p=r4-4;ST(u32,4,p,x,4385381u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385390u);
ST(u32,4,(48u+r4),r3,4385394u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385398u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385407u,4385402u);r4=p;pc=t;goto out;}
L42ea7f:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4385411u);r4=p;}
ST(u8,1,(60u+r4),12u,4385412u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385422u,4385417u);r4=p;pc=t;goto out;}
L42ea8e:steps+=3;
ST(u8,1,(56u+r4),2u,4385422u);
{u32 x=LD(u32,4,(44u+r4),4385427u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42eaa6;
L42ea99:steps+=3;
r2=LD(u32,4,(24u+r4),4385433u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4385437u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385443u,4385438u);r4=p;pc=t;goto out;}
L42eaa3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42eaa6:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4385446u);r4=p;}
{u32 x=8046896u,p=r4-4;ST(u32,4,p,x,4385448u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385457u);
ST(u32,4,(48u+r4),r3,4385461u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385465u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385474u,4385469u);r4=p;pc=t;goto out;}
L42eac2:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4385478u);r4=p;}
ST(u8,1,(60u+r4),13u,4385479u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385489u,4385484u);r4=p;pc=t;goto out;}
L42ead1:steps+=3;
ST(u8,1,(56u+r4),2u,4385489u);
{u32 x=LD(u32,4,(44u+r4),4385494u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42eae9;
L42eadc:steps+=3;
r1=LD(u32,4,(24u+r4),4385500u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4385504u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385510u,4385505u);r4=p;pc=t;goto out;}
L42eae6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42eae9:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4385513u);r4=p;}
{u32 x=8046920u,p=r4-4;ST(u32,4,p,x,4385515u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385524u);
ST(u32,4,(48u+r4),r3,4385528u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385532u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385541u,4385536u);r4=p;pc=t;goto out;}
L42eb05:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4385545u);r4=p;}
ST(u8,1,(60u+r4),14u,4385546u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385556u,4385551u);r4=p;pc=t;goto out;}
L42eb14:steps+=3;
ST(u8,1,(56u+r4),2u,4385556u);
{u32 x=LD(u32,4,(44u+r4),4385561u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42eb2c;
L42eb1f:steps+=3;
r0=LD(u32,4,(24u+r4),4385567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4385571u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385577u,4385572u);r4=p;pc=t;goto out;}
L42eb29:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42eb2c:steps+=7;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,4385580u);r4=p;}
{u32 x=8046948u,p=r4-4;ST(u32,4,p,x,4385582u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385591u);
ST(u32,4,(48u+r4),r3,4385595u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385599u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385608u,4385603u);r4=p;pc=t;goto out;}
L42eb48:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4385612u);r4=p;}
ST(u8,1,(60u+r4),15u,4385613u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385623u,4385618u);r4=p;pc=t;goto out;}
L42eb57:steps+=3;
ST(u8,1,(56u+r4),2u,4385623u);
{u32 x=LD(u32,4,(44u+r4),4385628u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42eb6f;
L42eb62:steps+=3;
r2=LD(u32,4,(24u+r4),4385634u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4385638u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385644u,4385639u);r4=p;pc=t;goto out;}
L42eb6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42eb6f:steps+=7;
{u32 x=38u,p=r4-4;ST(u32,4,p,x,4385647u);r4=p;}
{u32 x=8046984u,p=r4-4;ST(u32,4,p,x,4385649u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385658u);
ST(u32,4,(48u+r4),r3,4385662u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385666u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385675u,4385670u);r4=p;pc=t;goto out;}
L42eb8b:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4385679u);r4=p;}
ST(u8,1,(60u+r4),16u,4385680u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385690u,4385685u);r4=p;pc=t;goto out;}
L42eb9a:steps+=3;
ST(u8,1,(56u+r4),2u,4385690u);
{u32 x=LD(u32,4,(44u+r4),4385695u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ebb2;
L42eba5:steps+=3;
r1=LD(u32,4,(24u+r4),4385701u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4385705u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385711u,4385706u);r4=p;pc=t;goto out;}
L42ebaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ebb2:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4385714u);r4=p;}
{u32 x=8047024u,p=r4-4;ST(u32,4,p,x,4385716u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385725u);
ST(u32,4,(48u+r4),r3,4385729u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385733u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385742u,4385737u);r4=p;pc=t;goto out;}
L42ebce:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4385746u);r4=p;}
ST(u8,1,(60u+r4),17u,4385747u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385757u,4385752u);r4=p;pc=t;goto out;}
L42ebdd:steps+=3;
ST(u8,1,(56u+r4),2u,4385757u);
{u32 x=LD(u32,4,(44u+r4),4385762u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ebf5;
L42ebe8:steps+=3;
r0=LD(u32,4,(24u+r4),4385768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4385772u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385778u,4385773u);r4=p;pc=t;goto out;}
L42ebf2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ebf5:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4385781u);r4=p;}
{u32 x=8047052u,p=r4-4;ST(u32,4,p,x,4385783u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385792u);
ST(u32,4,(48u+r4),r3,4385796u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385800u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385809u,4385804u);r4=p;pc=t;goto out;}
L42ec11:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4385813u);r4=p;}
ST(u8,1,(60u+r4),18u,4385814u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385824u,4385819u);r4=p;pc=t;goto out;}
L42ec20:steps+=3;
ST(u8,1,(56u+r4),2u,4385824u);
{u32 x=LD(u32,4,(44u+r4),4385829u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ec38;
L42ec2b:steps+=3;
r2=LD(u32,4,(24u+r4),4385835u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4385839u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385845u,4385840u);r4=p;pc=t;goto out;}
L42ec35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ec38:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4385848u);r4=p;}
{u32 x=8047080u,p=r4-4;ST(u32,4,p,x,4385850u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385859u);
ST(u32,4,(48u+r4),r3,4385863u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385867u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385876u,4385871u);r4=p;pc=t;goto out;}
L42ec54:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4385880u);r4=p;}
ST(u8,1,(60u+r4),19u,4385881u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385891u,4385886u);r4=p;pc=t;goto out;}
L42ec63:steps+=3;
ST(u8,1,(56u+r4),2u,4385891u);
{u32 x=LD(u32,4,(44u+r4),4385896u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ec7b;
L42ec6e:steps+=3;
r1=LD(u32,4,(24u+r4),4385902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4385906u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385912u,4385907u);r4=p;pc=t;goto out;}
L42ec78:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ec7b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4385915u);r4=p;}
{u32 x=8047100u,p=r4-4;ST(u32,4,p,x,4385916u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385925u);
ST(u32,4,(48u+r4),r3,4385929u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4385933u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4385942u,4385937u);r4=p;pc=t;goto out;}
L42ec96:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4385946u);r4=p;}
ST(u8,1,(60u+r4),20u,4385947u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4385957u,4385952u);r4=p;pc=t;goto out;}
L42eca5:steps+=3;
ST(u8,1,(56u+r4),2u,4385957u);
{u32 x=LD(u32,4,(44u+r4),4385962u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ecbd;
L42ecb0:steps+=3;
r0=LD(u32,4,(24u+r4),4385968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4385972u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4385978u,4385973u);r4=p;pc=t;goto out;}
L42ecba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ecbd:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4385981u);r4=p;}
{u32 x=8047120u,p=r4-4;ST(u32,4,p,x,4385983u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4385992u);
ST(u32,4,(48u+r4),r3,4385996u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4386000u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4386009u,4386004u);r4=p;pc=t;goto out;}
L42ecd9:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4386013u);r4=p;}
ST(u8,1,(60u+r4),21u,4386014u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4386024u,4386019u);r4=p;pc=t;goto out;}
L42ece8:steps+=3;
ST(u8,1,(56u+r4),2u,4386024u);
{u32 x=LD(u32,4,(44u+r4),4386029u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ed00;
L42ecf3:steps+=3;
r2=LD(u32,4,(24u+r4),4386035u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4386039u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4386045u,4386040u);r4=p;pc=t;goto out;}
L42ecfd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ed00:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4386048u);r4=p;}
{u32 x=8047140u,p=r4-4;ST(u32,4,p,x,4386050u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4386059u);
ST(u32,4,(48u+r4),r3,4386063u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4386067u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4386076u,4386071u);r4=p;pc=t;goto out;}
L42ed1c:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4386080u);r4=p;}
ST(u8,1,(60u+r4),22u,4386081u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4386091u,4386086u);r4=p;pc=t;goto out;}
L42ed2b:steps+=3;
ST(u8,1,(56u+r4),2u,4386091u);
{u32 x=LD(u32,4,(44u+r4),4386096u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ed43;
L42ed36:steps+=3;
r1=LD(u32,4,(24u+r4),4386102u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4386106u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4386112u,4386107u);r4=p;pc=t;goto out;}
L42ed40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ed43:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4386115u);r4=p;}
{u32 x=8047156u,p=r4-4;ST(u32,4,p,x,4386117u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4386126u);
ST(u32,4,(48u+r4),r3,4386130u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4386134u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4386143u,4386138u);r4=p;pc=t;goto out;}
L42ed5f:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4386147u);r4=p;}
ST(u8,1,(60u+r4),23u,4386148u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4386158u,4386153u);r4=p;pc=t;goto out;}
L42ed6e:steps+=3;
ST(u8,1,(56u+r4),2u,4386158u);
{u32 x=LD(u32,4,(44u+r4),4386163u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ed86;
L42ed79:steps+=3;
r0=LD(u32,4,(24u+r4),4386169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4386173u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4386179u,4386174u);r4=p;pc=t;goto out;}
L42ed83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ed86:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4386182u);r4=p;}
{u32 x=8047184u,p=r4-4;ST(u32,4,p,x,4386184u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4386193u);
ST(u32,4,(48u+r4),r3,4386197u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4386201u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4386210u,4386205u);r4=p;pc=t;goto out;}
L42eda2:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4386214u);r4=p;}
ST(u8,1,(60u+r4),24u,4386215u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4386225u,4386220u);r4=p;pc=t;goto out;}
L42edb1:steps+=3;
ST(u8,1,(56u+r4),2u,4386225u);
{u32 x=LD(u32,4,(44u+r4),4386230u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42edc9;
L42edbc:steps+=3;
r2=LD(u32,4,(24u+r4),4386236u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4386240u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4386246u,4386241u);r4=p;pc=t;goto out;}
L42edc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42edc9:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4386249u);r4=p;}
{u32 x=8047208u,p=r4-4;ST(u32,4,p,x,4386251u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4386260u);
ST(u32,4,(48u+r4),r3,4386264u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4386268u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4386277u,4386272u);r4=p;pc=t;goto out;}
L42ede5:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4386281u);r4=p;}
ST(u8,1,(60u+r4),25u,4386282u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4386292u,4386287u);r4=p;pc=t;goto out;}
L42edf4:steps+=3;
ST(u8,1,(56u+r4),2u,4386292u);
{u32 x=LD(u32,4,(44u+r4),4386297u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ee0c;
L42edff:steps+=3;
r1=LD(u32,4,(24u+r4),4386303u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4386307u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4386313u,4386308u);r4=p;pc=t;goto out;}
L42ee09:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ee0c:steps+=3;
{u32 x=8047240u,p=r4-4;ST(u32,4,p,x,4386316u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4386330u,4386325u);r4=p;pc=t;goto out;}
L42ee1a:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4386334u);r4=p;}
ST(u8,1,(60u+r4),26u,4386335u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4386345u,4386340u);r4=p;pc=t;goto out;}
L42ee29:steps+=3;
ST(u8,1,(56u+r4),2u,4386345u);
{u32 x=LD(u32,4,(44u+r4),4386350u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ee41;
L42ee34:steps+=3;
r0=LD(u32,4,(24u+r4),4386356u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4386360u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4386366u,4386361u);r4=p;pc=t;goto out;}
L42ee3e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ee41:steps+=3;
{u32 x=8047260u,p=r4-4;ST(u32,4,p,x,4386369u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4386383u,4386378u);r4=p;pc=t;goto out;}
L42ee4f:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4386387u);r4=p;}
ST(u8,1,(60u+r4),27u,4386388u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4386398u,4386393u);r4=p;pc=t;goto out;}
L42ee5e:steps+=3;
ST(u8,1,(56u+r4),2u,4386398u);
{u32 x=LD(u32,4,(44u+r4),4386403u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ee76;
L42ee69:steps+=3;
r2=LD(u32,4,(24u+r4),4386409u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4386413u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4386419u,4386414u);r4=p;pc=t;goto out;}
L42ee73:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42ee76:steps+=3;
{u32 x=8047296u,p=r4-4;ST(u32,4,p,x,4386422u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4386436u,4386431u);r4=p;pc=t;goto out;}
L42ee84:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4386440u);r4=p;}
ST(u8,1,(60u+r4),28u,4386441u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4386451u,4386446u);r4=p;pc=t;goto out;}
L42ee93:steps+=3;
ST(u8,1,(56u+r4),2u,4386451u);
{u32 x=LD(u32,4,(44u+r4),4386456u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42eeab;
L42ee9e:steps+=3;
r1=LD(u32,4,(24u+r4),4386462u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4386466u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4386472u,4386467u);r4=p;pc=t;goto out;}
L42eea8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42eeab:steps+=3;
{u32 x=8047332u,p=r4-4;ST(u32,4,p,x,4386475u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4386489u,4386484u);r4=p;pc=t;goto out;}
L42eeb9:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4386493u);r4=p;}
ST(u8,1,(60u+r4),29u,4386494u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,4386504u,4386499u);r4=p;pc=t;goto out;}
L42eec8:steps+=3;
ST(u8,1,(56u+r4),2u,4386504u);
{u32 x=LD(u32,4,(44u+r4),4386509u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42eee0;
L42eed3:steps+=3;
r0=LD(u32,4,(24u+r4),4386515u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4386519u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4386525u,4386520u);r4=p;pc=t;goto out;}
L42eedd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42eee0:steps+=3;
r0=LD(u32,4,(4u+r6),4386528u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42eeeb;
L42eee7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L42ef03;
L42eeeb:steps+=9;
r6=LD(u32,4,(8u+r6),4386539u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4386549u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4386549u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42ef03:steps+=3;
r7=LD(u32,4,(64u+r4),4386563u);
r3=(172u+r7);
{u32 t=5687552u,p=r4-4;ST(u32,4,p,4386578u,4386573u);r4=p;pc=t;goto out;}
L42ef12:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4386580u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4386580u;}LOAD_REGS;LOAD_FLAGS;
r6=(156u+r7);
ST(u32,4,(0u+r3),r2,4386588u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4386595u,4386590u);r4=p;pc=t;goto out;}
L42ef23:steps+=11;
ST(u32,4,(176u+r7),50u,4386595u);
r0=r7;
r1=LD(u32,4,(48u+r4),4386607u);
ST(u32,4,(0u+X->fs),r1,4386611u);
{u32 x=LD(u32,4,r4,4386618u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4386619u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4386620u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4386621u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4386622u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4386626u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ef50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4386640u:goto L42ef50;
case 4386710u:goto L42ef96;
case 4386752u:goto L42efc0;
case 4386766u:goto L42efce;
case 4386799u:goto L42efef;
case 4386823u:goto L42f007;
case 4386828u:goto L42f00c;
case 4386836u:goto L42f014;
case 4386841u:goto L42f019;
case 4386849u:goto L42f021;
case 4386854u:goto L42f026;
case 4386862u:goto L42f02e;
case 4386864u:goto L42f030;
case 4386872u:goto L42f038;
case 4386879u:goto L42f03f;
case 4386883u:goto L42f043;
case 4386887u:goto L42f047;
case 4386892u:goto L42f04c;
case 4386898u:goto L42f052;
case 4386911u:goto L42f05f;
case 4386923u:goto L42f06b;
case 4386931u:goto L42f073;
case 4386942u:goto L42f07e;
case 4386947u:goto L42f083;
case 4386961u:goto L42f091;
case 4386974u:goto L42f09e;
case 4386979u:goto L42f0a3;
case 4386983u:goto L42f0a7;
case 4387005u:goto L42f0bd;
case 4387007u:goto L42f0bf;
case 4387017u:goto L42f0c9;
case 4387044u:goto L42f0e4;
case 4387049u:goto L42f0e9;
case 4387059u:goto L42f0f3;
case 4387067u:goto L42f0fb;
case 4387073u:goto L42f101;
case 4387076u:goto L42f104;
default:goto out_flags;}
L42ef50:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4386640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4386646u);r4=p;}
{u32 x=7852776u,p=r4-4;ST(u32,4,p,x,4386648u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4386653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4386659u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4386663u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4386664u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4386665u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4386666u);r4=p;}
r0=LD(u32,4,(8474856u),4386667u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4386674u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4386679u);
r5=r1;
{u32 x=LD(u32,4,(176u+r5),4386687u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(176u+r5),z,4386687u);}
r0=LD(u32,4,(176u+r5),4386694u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L42f104;
L42ef96:steps+=7;
ST(u32,4,(176u+r5),50u,4386710u);
ST(u32,4,(40u+r4),r6,4386720u);
ST(u32,4,(44u+r4),r6,4386724u);
ST(u32,4,(48u+r4),r6,4386728u);
ST(u32,4,(64u+r4),r6,4386732u);
ST(u32,4,(20u+r4),r6,4386736u);
goto L42efc0;
L42efc0:steps+=3;
r0=LD(u32,4,(144u+r5),4386752u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f06b;
L42efce:steps+=11;
r1=LD(u32,4,(148u+r5),4386766u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4386779u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4386779u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4386793u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42f06b;
L42efef:steps+=5;
r0=LD(u32,4,(164u+r5),4386799u);
{u32 x=LD(u32,4,(160u+r5),4386805u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(156u+r5);
ST(u32,4,(24u+r4),r0,4386817u);
if((cf|zf))goto L42f00c;
L42f007:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4386828u,4386823u);r4=p;pc=t;goto out;}
L42f00c:steps+=3;
r3=LD(u32,4,(8u+r7),4386828u);
{u32 x=LD(u32,4,(4u+r7),4386831u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42f019;
L42f014:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4386841u,4386836u);r4=p;pc=t;goto out;}
L42f019:steps+=3;
r6=LD(u32,4,(4u+r7),4386841u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4386844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L42f026;
L42f021:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4386854u,4386849u);r4=p;pc=t;goto out;}
L42f026:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,4386856u);
if(zf)goto L42f03f;
L42f02e:steps+=1;
r7=r7;
L42f030:steps+=3;
r0=LD(u32,4,(0u+r6),4386864u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4386866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f03f;
L42f038:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4386864u;goto out_flags;}goto L42f030;}
L42f03f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f047;
L42f043:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f04c;
L42f047:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4386892u,4386887u);r4=p;pc=t;goto out;}
L42f04c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4386892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42f05f;
L42f052:steps+=3;
r3=(20u+r4);
r6=(36u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4386911u,4386906u);r4=p;pc=t;goto out;}
L42f05f:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4386911u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4386911u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4386752u;goto out_flags;}goto L42efc0;}
L42f06b:steps+=3;
r0=LD(u32,4,(40u+r4),4386923u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f0bf;
L42f073:steps+=4;
r7=LD(u32,4,(44u+r4),4386931u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
if(zf)goto L42f0bf;
L42f07e:steps+=1;
{u32 t=5687552u,p=r4-4;ST(u32,4,p,4386947u,4386942u);r4=p;pc=t;goto out;}
L42f083:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4386949u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4386949u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(40u+r4),4386951u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
if(zf)goto L42f09e;
L42f091:steps+=5;
r0=LD(u32,4,(44u+r4),4386961u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42f0a7;
L42f09e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4386979u,4386974u);r4=p;pc=t;goto out;}
L42f0a3:steps+=1;
r1=LD(u32,4,(40u+r4),4386979u);
L42f0a7:steps+=5;
r1=LD(u32,4,(0u+r1+(r7<<2)),4386983u);
r3=(172u+r5);
r6=(156u+r5);
ST(u32,4,(0u+r3),r1,4386998u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4387005u,4387000u);r4=p;pc=t;goto out;}
L42f0bd:steps+=1;
goto L42f0f3;
L42f0bf:steps+=3;
r0=LD(u32,4,(144u+r5),4387007u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f0e4;
L42f0c9:steps+=9;
r1=LD(u32,4,(148u+r5),4387017u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4387030u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4387030u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L42f0e4:steps+=1;
{u32 t=5687552u,p=r4-4;ST(u32,4,p,4387049u,4387044u);r4=p;pc=t;goto out;}
L42f0e9:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4387051u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4387051u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(172u+r5),r2,4387053u);
L42f0f3:steps+=3;
r0=LD(u32,4,(40u+r4),4387059u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f104;
L42f0fb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4387067u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4387073u,4387068u);r4=p;pc=t;goto out;}
L42f101:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42f104:steps+=10;
r1=LD(u32,4,(56u+r4),4387076u);
ST(u32,4,(0u+X->fs),r1,4387080u);
{u32 x=LD(u32,4,r4,4387087u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4387088u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4387089u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4387090u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4387091u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4387094u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4387095u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387104u:goto L42f120;
case 4387160u:goto L42f158;
case 4387173u:goto L42f165;
case 4387185u:goto L42f171;
case 4387198u:goto L42f17e;
case 4387220u:goto L42f194;
case 4387233u:goto L42f1a1;
case 4387245u:goto L42f1ad;
case 4387261u:goto L42f1bd;
case 4387292u:goto L42f1dc;
case 4387297u:goto L42f1e1;
case 4387344u:goto L42f210;
case 4387356u:goto L42f21c;
case 4387379u:goto L42f233;
case 4387397u:goto L42f245;
case 4387404u:goto L42f24c;
case 4387446u:goto L42f276;
case 4387458u:goto L42f282;
case 4387482u:goto L42f29a;
case 4387487u:goto L42f29f;
case 4387523u:goto L42f2c3;
case 4387527u:goto L42f2c7;
case 4387534u:goto L42f2ce;
case 4387535u:goto L42f2cf;
default:goto out_flags;}
L42f120:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4387104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4387113u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4387116u);r4=p;}
r6=r1;
r1=LD(u32,4,(60u+r6),4387119u);
ST(u32,4,(12u+r4),r0,4387122u);
ST(u32,4,(16u+r4),r0,4387126u);
r0=LD(u32,4,(56u+r6),4387130u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4387133u);r4=p;}
r7=LD(u32,4,(8u+r5),4387134u);
ST(u32,4,(24u+r4),r0,4387137u);
r0=LD(u32,4,(8539784u),4387141u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4387146u);r4=p;}
r3=(20u+r4);
ST(u32,4,(32u+r4),r1,4387151u);
{u32 t=5201088u,p=r4-4;ST(u32,4,p,4387160u,4387155u);r4=p;pc=t;goto out;}
L42f158:steps+=3;
r1=LD(u32,4,(8539220u),4387160u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4387173u,4387168u);r4=p;pc=t;goto out;}
L42f165:steps+=3;
r0=8548016u;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4387185u,4387180u);r4=p;pc=t;goto out;}
L42f171:steps+=3;
r1=LD(u32,4,(8540240u),4387185u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4387191u);r4=p;}
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4387198u,4387193u);r4=p;pc=t;goto out;}
L42f17e:steps+=10;
r2=LD(u32,4,(56u+r6),4387198u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4387210u);r4=p;}
r3=r1;
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4387220u,4387215u);r4=p;pc=t;goto out;}
L42f194:steps+=3;
r1=LD(u32,4,(8538940u),4387220u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4387233u,4387228u);r4=p;pc=t;goto out;}
L42f1a1:steps+=3;
r0=8548032u;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4387245u,4387240u);r4=p;pc=t;goto out;}
L42f1ad:steps+=4;
r0=LD(u32,4,(144u+r6),4387245u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(172u+r6),4387253u);
if(zf)goto L42f1dc;
L42f1bd:steps+=11;
r1=LD(u32,4,(148u+r6),4387261u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4387274u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4387274u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42f1e1;
L42f1dc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4387297u,4387292u);r4=p;pc=t;goto out;}
L42f1e1:steps+=17;
r0=LD(u32,4,(56u+r6),4387297u);
r2=LD(u32,4,(144u+r6),4387300u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4387306u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4387308u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4387310u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4387312u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4387314u);r4=p;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4387319u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4387320u);r4=p;}
r1=(0u+(r3<<3));
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r2+(r1<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4387334u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4387336u);r4=p;}
r1=r7;
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4387344u,4387339u);r4=p;pc=t;goto out;}
L42f210:steps+=3;
r0=8548016u;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4387356u,4387351u);r4=p;pc=t;goto out;}
L42f21c:steps+=8;
r1=LD(u32,4,(56u+r6),4387356u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4387359u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4387367u);r4=p;}
{u32 x=110u,p=r4-4;ST(u32,4,p,x,4387368u);r4=p;}
{u32 x=70u,p=r4-4;ST(u32,4,p,x,4387370u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4387379u,4387374u);r4=p;pc=t;goto out;}
L42f233:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4387379u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=255u;
r0=(20u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4387397u,4387392u);r4=p;pc=t;goto out;}
L42f245:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4387404u,4387399u);r4=p;pc=t;goto out;}
L42f24c:steps+=9;
r0=LD(u32,4,(136u+r6),4387404u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4387410u;if(X->exec(X->cpu,17,66048007080176ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4387410u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r6),4387416u);
{u32 x=r2,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r4),r2,4387425u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4387429u;if(X->exec(X->cpu,34,66048007080180ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4387429u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4387435u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4387437u;if(X->exec(X->cpu,35,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4387437u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4387446u,4387441u);r4=p;pc=t;goto out;}
L42f276:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4387446u);r4=p;}
{u32 x=110u,p=r4-4;ST(u32,4,p,x,4387447u);r4=p;}
{u32 x=70u,p=r4-4;ST(u32,4,p,x,4387449u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4387458u,4387453u);r4=p;pc=t;goto out;}
L42f282:steps+=6;
{u32 x=LD(u32,4,r4,4387458u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4387459u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4387460u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4387463u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4387464u);r4+=8;goto out;}
L42f29a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4387487u,4387482u);r4=p;pc=t;goto out;}
L42f29f:steps+=6;
r0=LD(u32,4,(4u+r7),4387487u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4387492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4387500u);r4+=4;goto out;}
L42f2c3:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4387523u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f2ce;
L42f2c7:steps+=3;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4387523u;goto out_flags;}goto L42f2c3;}
L42f2ce:steps+=1;
{u32 x=LD(u32,4,r4,4387534u);r4+=4;r6=x;}
L42f2cf:steps+=4;
r2=LD(u32,4,(4u+r4),4387535u);
ST(u32,4,(0u+r0),r2,4387539u);
ST(u32,4,(4u+r0),r1,4387541u);
{pc=LD(u32,4,r4,4387544u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387552u:goto L42f2e0;
case 4387574u:goto L42f2f6;
case 4387578u:goto L42f2fa;
case 4387585u:goto L42f301;
default:goto out_flags;}
L42f2e0:steps+=2;
r0=LD(u32,4,(4u+r0),4387552u);
{pc=LD(u32,4,r4,4387555u);r4+=4;goto out;}
L42f2f6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4387574u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f301;
L42f2fa:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4387574u;goto out_flags;}goto L42f2f6;}
L42f301:steps+=1;
{pc=LD(u32,4,r4,4387585u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387600u:goto L42f310;
default:goto out_flags;}
L42f310:steps+=3;
r1=LD(u32,4,(0u+r0),4387600u);
ST(u32,4,(4u+r2),r1,4387602u);
{pc=LD(u32,4,r4,4387605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387616u:goto L42f320;
default:goto out_flags;}
L42f320:steps+=2;
ST(u32,4,(4u+r0),r1,4387616u);
{pc=LD(u32,4,r4,4387619u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387632u:goto L42f330;
default:goto out_flags;}
L42f330:steps+=2;
r0=LD(u32,4,(4u+r0),4387632u);
{pc=LD(u32,4,r4,4387635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387648u:goto L42f340;
default:goto out_flags;}
L42f340:steps+=2;
r0=LD(u32,4,(4u+r0),4387648u);
{pc=LD(u32,4,r4,4387651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387664u:goto L42f350;
default:goto out_flags;}
L42f350:steps+=3;
ST(u32,4,(0u+r0),0u,4387664u);
ST(u32,4,(4u+r0),0u,4387670u);
{pc=LD(u32,4,r4,4387677u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387680u:goto L42f360;
default:goto out_flags;}
L42f360:steps+=9;
r0=LD(u32,4,(4u+r4),4387680u);
r2=LD(u32,4,(8u+r4),4387684u);
ST(u32,4,(152u+r1),r0,4387688u);
r0=LD(u32,4,(12u+r4),4387694u);
ST(u32,4,(156u+r1),r2,4387698u);
r2=LD(u32,4,(16u+r4),4387704u);
ST(u32,4,(160u+r1),r0,4387708u);
ST(u32,4,(164u+r1),r2,4387714u);
{pc=LD(u32,4,r4,4387720u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387728u:goto L42f390;
default:goto out_flags;}
L42f390:steps+=9;
r0=LD(u32,4,(4u+r4),4387728u);
r2=LD(u32,4,(8u+r4),4387732u);
ST(u32,4,(168u+r1),r0,4387736u);
r0=LD(u32,4,(12u+r4),4387742u);
ST(u32,4,(172u+r1),r2,4387746u);
r2=LD(u32,4,(16u+r4),4387752u);
ST(u32,4,(176u+r1),r0,4387756u);
ST(u32,4,(180u+r1),r2,4387762u);
{pc=LD(u32,4,r4,4387768u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387776u:goto L42f3c0;
default:goto out_flags;}
L42f3c0:steps+=9;
r0=LD(u32,4,(4u+r4),4387776u);
r2=LD(u32,4,(8u+r4),4387780u);
ST(u32,4,(184u+r1),r0,4387784u);
r0=LD(u32,4,(12u+r4),4387790u);
ST(u32,4,(188u+r1),r2,4387794u);
r2=LD(u32,4,(16u+r4),4387800u);
ST(u32,4,(192u+r1),r0,4387804u);
ST(u32,4,(196u+r1),r2,4387810u);
{pc=LD(u32,4,r4,4387816u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387824u:goto L42f3f0;
default:goto out_flags;}
L42f3f0:steps+=9;
r0=LD(u32,4,(4u+r4),4387824u);
r2=LD(u32,4,(8u+r4),4387828u);
ST(u32,4,(200u+r1),r0,4387832u);
r0=LD(u32,4,(12u+r4),4387838u);
ST(u32,4,(204u+r1),r2,4387842u);
r2=LD(u32,4,(16u+r4),4387848u);
ST(u32,4,(208u+r1),r0,4387852u);
ST(u32,4,(212u+r1),r2,4387858u);
{pc=LD(u32,4,r4,4387864u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387872u:goto L42f420;
default:goto out_flags;}
L42f420:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(472u+r1),4387874u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{pc=LD(u32,4,r4,4387883u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387904u:goto L42f440;
default:goto out_flags;}
L42f440:steps+=2;
r0=LD(u32,4,(112u+r0),4387904u);
{pc=LD(u32,4,r4,4387907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4387920u:goto L42f450;
default:goto out_flags;}
L42f450:steps+=2;
ST(u8,1,(71u+r0),((r1>>0)&255u),4387920u);
{pc=LD(u32,4,r4,4387923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4388000u:goto L42f4a0;
default:goto out_flags;}
L42f4a0:steps+=2;
r0=LD(u32,4,(1972u+r0),4388000u);
{pc=LD(u32,4,r4,4388006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4388016u:goto L42f4b0;
case 4388054u:goto L42f4d6;
default:goto out_flags;}
L42f4b0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4388016u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4388019u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4388022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388024u);r4=p;}
ST(u32,4,(8u+r4),r0,4388025u);
ST(u32,4,(24u+r6),15u,4388029u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4388036u);
r0=LD(u32,4,(16u+r4),4388039u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388046u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4388054u,4388049u);r4=p;pc=t;goto out;}
L42f4d6:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4388056u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4388057u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4388064u:goto L42f4e0;
case 4388141u:goto L42f52d;
case 4388165u:goto L42f545;
case 4388175u:goto L42f54f;
case 4388178u:goto L42f552;
default:goto out_flags;}
L42f4e0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4388064u);r4=p;}
{u32 x=7797680u,p=r4-4;ST(u32,4,p,x,4388066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4388071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4388078u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4388079u);r4=p;}
r0=LD(u32,4,(8474856u),4388080u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388087u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4388092u);
ST(u32,4,(8u+r4),r6,4388098u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4388104u);
ST(u32,4,(24u+r6),15u,4388108u);
ST(u32,4,(20u+r6),r3,4388115u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4388118u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4388121u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4388123u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388128u);r4=p;}
r1=r6;
ST(u8,1,(32u+r4),1u,4388131u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4388141u,4388136u);r4=p;pc=t;goto out;}
L42f52d:steps+=5;
{u32 x=LD(u32,4,(52u+r4),4388141u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r6),1u,4388146u);
ST(u32,4,(32u+r6),r3,4388153u);
ST(u32,4,(36u+r6),99999u,4388156u);
if(cf)goto L42f552;
L42f545:steps+=3;
r1=LD(u32,4,(32u+r4),4388165u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4388169u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4388175u,4388170u);r4=p;pc=t;goto out;}
L42f54f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42f552:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),4388180u);
ST(u32,4,(0u+X->fs),r1,4388184u);
{u32 x=LD(u32,4,r4,4388191u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4388192u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4388196u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4388208u:goto L42f570;
case 4388232u:goto L42f588;
case 4388240u:goto L42f590;
case 4388248u:goto L42f598;
default:goto out_flags;}
L42f570:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4388208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4388209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4388210u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(24u+r2);
r0=r6;
ST(u32,4,(12u+r2),r3,4388218u);
ST(u32,4,(16u+r2),r3,4388221u);
ST(u32,4,(20u+r2),r3,4388224u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4388232u,4388227u);r4=p;pc=t;goto out;}
L42f588:steps+=2;
r0=(40u+r2);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4388240u,4388235u);r4=p;pc=t;goto out;}
L42f590:steps+=2;
r0=(56u+r2);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4388248u,4388243u);r4=p;pc=t;goto out;}
L42f598:steps+=33;
ST(u32,4,(72u+r2),r3,4388248u);
ST(u32,4,(76u+r2),r3,4388251u);
ST(u32,4,(80u+r2),r3,4388254u);
ST(u32,4,(84u+r2),r3,4388257u);
ST(u32,4,(0u+r2),r3,4388260u);
ST(u32,4,(4u+r2),r3,4388262u);
ST(u32,4,(92u+r2),r3,4388265u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(97u+r2),((r1>>0)&255u),4388270u);
ST(u8,1,(96u+r2),((r1>>0)&255u),4388273u);
ST(u32,4,(88u+r2),4294967295u,4388276u);
r1=LD(u32,4,(8548016u),4388283u);
ST(u32,4,(0u+r0),r1,4388289u);
r1=LD(u32,4,(8548020u),4388291u);
ST(u32,4,(4u+r0),r1,4388297u);
r1=LD(u32,4,(8548024u),4388300u);
ST(u32,4,(8u+r0),r1,4388306u);
r1=LD(u32,4,(8548028u),4388309u);
ST(u32,4,(12u+r0),r1,4388315u);
r1=LD(u32,4,(0u+r0),4388318u);
ST(u32,4,(0u+r6),r1,4388320u);
r1=LD(u32,4,(4u+r0),4388322u);
ST(u32,4,(4u+r6),r1,4388325u);
r1=LD(u32,4,(8u+r0),4388328u);
r0=LD(u32,4,(12u+r0),4388331u);
ST(u32,4,(8u+r6),r1,4388334u);
ST(u32,4,(12u+r6),r0,4388337u);
{u32 x=LD(u32,4,r4,4388340u);r4+=4;r6=x;}
ST(u8,1,(98u+r2),((r3>>0)&255u),4388341u);
r0=r2;
{u32 x=LD(u32,4,r4,4388346u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4388347u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4388348u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4388352u:goto L42f600;
case 4388405u:goto L42f635;
case 4388413u:goto L42f63d;
case 4388416u:goto L42f640;
case 4388423u:goto L42f647;
case 4388435u:goto L42f653;
case 4388439u:goto L42f657;
case 4388451u:goto L42f663;
case 4388456u:goto L42f668;
case 4388466u:goto L42f672;
case 4388472u:goto L42f678;
case 4388481u:goto L42f681;
case 4388484u:goto L42f684;
case 4388503u:goto L42f697;
case 4388506u:goto L42f69a;
case 4388511u:goto L42f69f;
case 4388517u:goto L42f6a5;
case 4388523u:goto L42f6ab;
case 4388526u:goto L42f6ae;
case 4388578u:goto L42f6e2;
case 4388599u:goto L42f6f7;
case 4388626u:goto L42f712;
default:goto out_flags;}
L42f600:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4388352u);r4=p;}
{u32 x=7791739u,p=r4-4;ST(u32,4,p,x,4388354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4388359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388365u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4388366u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4388367u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4388368u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4388369u);r4=p;}
r0=LD(u32,4,(8474856u),4388370u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388377u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4388382u);
r7=LD(u32,4,(36u+r4),4388388u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,4388394u);
r1=LD(u32,4,(4u+r7),4388398u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f63d;
L42f635:steps+=4;
r0=LD(u32,4,(0u+r1),4388405u);
r2=LD(u32,4,(0u+r0),4388407u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4388409u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4388413u,4388411u);r4=p;pc=t;goto out;}
L42f63d:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}

L42f640:steps+=3;
r1=LD(u32,4,(12u+r7),4388416u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f69f;
L42f647:steps+=5;
r0=LD(u32,4,(16u+r7),4388423u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42f69f;
L42f653:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f663;
L42f657:steps+=5;
r0=LD(u32,4,(16u+r7),4388439u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42f668;
L42f663:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4388456u,4388451u);r4=p;pc=t;goto out;}
L42f668:steps+=4;
r0=LD(u32,4,(12u+r7),4388456u);
r6=LD(u32,4,(0u+r0+(r5<<2)),4388459u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f69a;
L42f672:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4388466u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42f684;
L42f678:steps+=3;
r1=LD(u32,4,(4u+r6),4388472u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4388475u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4388481u,4388476u);r4=p;pc=t;goto out;}
L42f681:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42f684:steps+=5;
ST(u32,4,(24u+r6),15u,4388484u);
ST(u32,4,(20u+r6),r3,4388491u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4388494u);r4=p;}
ST(u8,1,(4u+r6),((r3>>0)&255u),4388495u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4388503u,4388498u);r4=p;pc=t;goto out;}
L42f697:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42f69a:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4388416u;goto out_flags;}goto L42f640;}
L42f69f:steps+=3;
r0=r1;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f6ae;
L42f6a5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388517u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4388523u,4388518u);r4=p;pc=t;goto out;}
L42f6ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42f6ae:steps+=12;
ST(u32,4,(12u+r7),r3,4388526u);
ST(u32,4,(16u+r7),r3,4388529u);
ST(u32,4,(20u+r7),r3,4388532u);
r1=LD(u32,4,(20u+r4),4388535u);
ST(u32,4,(0u+X->fs),r1,4388539u);
{u32 x=LD(u32,4,r4,4388546u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4388547u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4388548u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4388549u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4388550u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4388554u);r4+=8;goto out;}
L42f6e2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4388580u);
ST(u32,4,(20u+r6),r0,4388587u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4388590u);r4=p;}
ST(u8,1,(4u+r6),((r0>>0)&255u),4388591u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4388599u,4388594u);r4=p;pc=t;goto out;}
L42f6f7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{pc=LD(u32,4,r4,4388604u);r4+=4;goto out;}
L42f712:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4388628u);
ST(u32,4,(20u+r6),r0,4388635u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4388638u);
{pc=LD(u32,4,r4,4388641u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4388656u:goto L42f730;
case 4388705u:goto L42f761;
case 4388748u:goto L42f78c;
case 4388761u:goto L42f799;
case 4388772u:goto L42f7a4;
case 4388783u:goto L42f7af;
case 4388794u:goto L42f7ba;
case 4388979u:goto L42f873;
case 4389087u:goto L42f8df;
case 4389096u:goto L42f8e8;
case 4389213u:goto L42f95d;
default:goto out_flags;}
L42f730:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4388656u);r4=p;}
{u32 x=7863590u,p=r4-4;ST(u32,4,p,x,4388658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4388663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388669u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4388673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4388674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4388675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4388676u);r4=p;}
r0=LD(u32,4,(8474856u),4388677u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4388684u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4388689u);
r6=LD(u32,4,(60u+r4),4388695u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4388699u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,4388705u,4388700u);r4=p;pc=t;goto out;}
L42f761:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,4388707u);
ST(u32,4,(0u+r6),8047732u,4388711u);
ST(u32,4,(140u+r6),r3,4388717u);
ST(u32,4,(144u+r6),r3,4388723u);
ST(u32,4,(148u+r6),r3,4388729u);
r7=(152u+r6);
r0=r7;
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4388748u,4388743u);r4=p;pc=t;goto out;}
L42f78c:steps+=3;
r5=(168u+r6);
r0=r5;
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4388761u,4388756u);r4=p;pc=t;goto out;}
L42f799:steps+=2;
r0=(184u+r6);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4388772u,4388767u);r4=p;pc=t;goto out;}
L42f7a4:steps+=2;
r0=(200u+r6);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4388783u,4388778u);r4=p;pc=t;goto out;}
L42f7af:steps+=2;
r0=(216u+r6);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4388794u,4388789u);r4=p;pc=t;goto out;}
L42f7ba:steps+=34;
r0=15u;
ST(u32,4,(260u+r6),r0,4388799u);
ST(u32,4,(256u+r6),r3,4388805u);
ST(u8,1,(240u+r6),((r3>>0)&255u),4388811u);
ST(u32,4,(288u+r6),r0,4388817u);
ST(u32,4,(284u+r6),r3,4388823u);
ST(u8,1,(268u+r6),((r3>>0)&255u),4388829u);
ST(u32,4,(316u+r6),r0,4388835u);
ST(u32,4,(312u+r6),r3,4388841u);
ST(u8,1,(296u+r6),((r3>>0)&255u),4388847u);
ST(u32,4,(344u+r6),r0,4388853u);
ST(u32,4,(340u+r6),r3,4388859u);
ST(u8,1,(324u+r6),((r3>>0)&255u),4388865u);
ST(u32,4,(372u+r6),r0,4388871u);
ST(u32,4,(368u+r6),r3,4388877u);
ST(u8,1,(352u+r6),((r3>>0)&255u),4388883u);
ST(u32,4,(400u+r6),r0,4388889u);
ST(u32,4,(396u+r6),r3,4388895u);
ST(u8,1,(380u+r6),((r3>>0)&255u),4388901u);
ST(u32,4,(428u+r6),r0,4388907u);
ST(u32,4,(424u+r6),r3,4388913u);
ST(u8,1,(408u+r6),((r3>>0)&255u),4388919u);
ST(u32,4,(432u+r6),r3,4388925u);
ST(u32,4,(436u+r6),r3,4388931u);
ST(u32,4,(464u+r6),r0,4388937u);
ST(u32,4,(460u+r6),r3,4388943u);
ST(u8,1,(444u+r6),((r3>>0)&255u),4388949u);
{u32 x=175u,p=r4-4;ST(u32,4,p,x,4388955u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4388960u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(32u+r4);
ST(u8,1,(60u+r4),9u,4388969u);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4388979u,4388974u);r4=p;pc=t;goto out;}
L42f873:steps+=27;
r1=LD(u32,4,(0u+r0),4388979u);
ST(u32,4,(0u+r7),r1,4388981u);
r2=LD(u32,4,(4u+r0),4388983u);
ST(u32,4,(4u+r7),r2,4388986u);
r1=LD(u32,4,(8u+r0),4388989u);
ST(u32,4,(8u+r7),r1,4388992u);
r2=LD(u32,4,(12u+r0),4388995u);
ST(u32,4,(12u+r7),r2,4388998u);
r0=LD(u32,4,(8548016u),4389001u);
ST(u32,4,(0u+r5),r0,4389006u);
r1=LD(u32,4,(8548020u),4389009u);
ST(u32,4,(4u+r5),r1,4389015u);
r2=LD(u32,4,(8548024u),4389018u);
ST(u32,4,(8u+r5),r2,4389024u);
r0=LD(u32,4,(8548028u),4389027u);
ST(u32,4,(12u+r5),r0,4389032u);
ST(u32,4,(496u+r6),r3,4389035u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4389041u);r4=p;}
r1=r6;
ST(u32,4,(492u+r6),r3,4389044u);
ST(u32,4,(488u+r6),r3,4389050u);
ST(u32,4,(516u+r6),r3,4389056u);
ST(u8,1,(64u+r6),1u,4389062u);
ST(u8,1,(90u+r6),1u,4389066u);
ST(u32,4,(504u+r6),r3,4389070u);
ST(u32,4,(500u+r6),r3,4389076u);
{u32 t=5356048u,p=r4-4;ST(u32,4,p,4389087u,4389082u);r4=p;pc=t;goto out;}
L42f8df:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4389087u);r4=p;}
r1=r6;
{u32 t=5357056u,p=r4-4;ST(u32,4,p,4389096u,4389091u);r4=p;pc=t;goto out;}
L42f8e8:steps+=23;
ST(u32,4,(436u+r6),r3,4389096u);
ST(u32,4,(432u+r6),r3,4389102u);
r0=LD(u32,4,(500u+r6),4389108u);
r1=LD(u32,4,(492u+r6),4389114u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(480u+r6),r1,4389127u);
r1=r6;
ST(u32,4,(472u+r6),r3,4389135u);
ST(u32,4,(484u+r6),r3,4389141u);
ST(u32,4,(520u+r6),r3,4389147u);
ST(u32,4,(508u+r6),r3,4389153u);
ST(u32,4,(512u+r6),r3,4389159u);
ST(u32,4,(468u+r6),r3,4389165u);
ST(u32,4,(476u+r6),r3,4389171u);
ST(u32,4,(488u+r6),r0,4389177u);
ST(u32,4,(524u+r6),r3,4389183u);
ST(u32,4,(232u+r6),r3,4389189u);
ST(u8,1,(533u+r6),1u,4389195u);
ST(u8,1,(534u+r6),((r3>>0)&255u),4389202u);
{u32 t=4398688u,p=r4-4;ST(u32,4,p,4389213u,4389208u);r4=p;pc=t;goto out;}
L42f95d:steps+=13;
r0=9999u;
ST(u32,4,(76u+r6),r0,4389218u);
ST(u32,4,(528u+r6),r0,4389221u);
r0=r6;
r1=LD(u32,4,(44u+r4),4389229u);
ST(u32,4,(0u+X->fs),r1,4389233u);
{u32 x=LD(u32,4,r4,4389240u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4389241u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4389242u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4389243u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4389244u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4389248u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4389264u:goto L42f990;
case 4389272u:goto L42f998;
case 4389279u:goto L42f99f;
case 4389285u:goto L42f9a5;
case 4389288u:goto L42f9a8;
default:goto out_flags;}
L42f990:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4389264u);r4=p;}
r6=r1;
{u32 t=4389296u,p=r4-4;ST(u32,4,p,4389272u,4389267u);r4=p;pc=t;goto out;}
L42f998:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4389272u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42f9a8;
L42f99f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4389279u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4389285u,4389280u);r4=p;pc=t;goto out;}
L42f9a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42f9a8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4389290u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4389291u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42f9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4389296u:goto L42f9b0;
case 4389360u:goto L42f9f0;
case 4389370u:goto L42f9fa;
case 4389385u:goto L42fa09;
case 4389389u:goto L42fa0d;
case 4389404u:goto L42fa1c;
case 4389409u:goto L42fa21;
case 4389422u:goto L42fa2e;
case 4389428u:goto L42fa34;
case 4389434u:goto L42fa3a;
case 4389437u:goto L42fa3d;
case 4389442u:goto L42fa42;
case 4389455u:goto L42fa4f;
case 4389467u:goto L42fa5b;
case 4389470u:goto L42fa5e;
case 4389501u:goto L42fa7d;
case 4389513u:goto L42fa89;
case 4389516u:goto L42fa8c;
case 4389542u:goto L42faa6;
case 4389554u:goto L42fab2;
case 4389557u:goto L42fab5;
case 4389583u:goto L42facf;
case 4389595u:goto L42fadb;
case 4389598u:goto L42fade;
case 4389624u:goto L42faf8;
case 4389636u:goto L42fb04;
case 4389639u:goto L42fb07;
case 4389665u:goto L42fb21;
case 4389677u:goto L42fb2d;
case 4389680u:goto L42fb30;
case 4389706u:goto L42fb4a;
case 4389718u:goto L42fb56;
case 4389721u:goto L42fb59;
case 4389747u:goto L42fb73;
case 4389759u:goto L42fb7f;
case 4389762u:goto L42fb82;
case 4389790u:goto L42fb9e;
case 4389796u:goto L42fba4;
case 4389799u:goto L42fba7;
case 4389824u:goto L42fbc0;
default:goto out_flags;}
L42f9b0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4389296u);r4=p;}
{u32 x=7797622u,p=r4-4;ST(u32,4,p,x,4389298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4389303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4389309u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4389310u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4389311u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4389312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4389313u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4389314u);r4=p;}
r0=LD(u32,4,(8474856u),4389315u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4389322u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4389327u);
r6=r1;
ST(u32,4,(20u+r4),r6,4389335u);
ST(u32,4,(0u+r6),8047732u,4389339u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),9u,4389347u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L42f9f0:steps+=3;
r1=LD(u32,4,(140u+r6),4389360u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fa42;
L42f9fa:steps+=5;
r0=LD(u32,4,(144u+r6),4389370u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L42fa42;
L42fa09:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fa1c;
L42fa0d:steps+=5;
r0=LD(u32,4,(144u+r6),4389389u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fa21;
L42fa1c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4389409u,4389404u);r4=p;pc=t;goto out;}
L42fa21:steps+=4;
r0=LD(u32,4,(140u+r6),4389409u);
r5=LD(u32,4,(0u+r0+(r7<<2)),4389415u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fa3d;
L42fa2e:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4389422u);r4=p;}
{u32 t=4388352u,p=r4-4;ST(u32,4,p,4389428u,4389423u);r4=p;pc=t;goto out;}
L42fa34:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4389428u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4389434u,4389429u);r4=p;pc=t;goto out;}
L42fa3a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fa3d:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4389360u;goto out_flags;}goto L42f9f0;}
L42fa42:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(464u+r6),4389447u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fa5e;
L42fa4f:steps+=3;
r1=LD(u32,4,(444u+r6),4389455u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4389461u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4389467u,4389462u);r4=p;pc=t;goto out;}
L42fa5b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fa5e:steps+=6;
r7=15u;
ST(u32,4,(464u+r6),r7,4389475u);
ST(u32,4,(460u+r6),r3,4389481u);
ST(u8,1,(444u+r6),((r3>>0)&255u),4389487u);
{u32 x=LD(u32,4,(428u+r6),4389493u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fa8c;
L42fa7d:steps+=3;
r2=LD(u32,4,(408u+r6),4389501u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4389507u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4389513u,4389508u);r4=p;pc=t;goto out;}
L42fa89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fa8c:steps+=5;
ST(u32,4,(428u+r6),r7,4389516u);
ST(u32,4,(424u+r6),r3,4389522u);
ST(u8,1,(408u+r6),((r3>>0)&255u),4389528u);
{u32 x=LD(u32,4,(400u+r6),4389534u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fab5;
L42faa6:steps+=3;
r0=LD(u32,4,(380u+r6),4389542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4389548u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4389554u,4389549u);r4=p;pc=t;goto out;}
L42fab2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fab5:steps+=5;
ST(u32,4,(400u+r6),r7,4389557u);
ST(u32,4,(396u+r6),r3,4389563u);
ST(u8,1,(380u+r6),((r3>>0)&255u),4389569u);
{u32 x=LD(u32,4,(372u+r6),4389575u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fade;
L42facf:steps+=3;
r1=LD(u32,4,(352u+r6),4389583u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4389589u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4389595u,4389590u);r4=p;pc=t;goto out;}
L42fadb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fade:steps+=5;
ST(u32,4,(372u+r6),r7,4389598u);
ST(u32,4,(368u+r6),r3,4389604u);
ST(u8,1,(352u+r6),((r3>>0)&255u),4389610u);
{u32 x=LD(u32,4,(344u+r6),4389616u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fb07;
L42faf8:steps+=3;
r2=LD(u32,4,(324u+r6),4389624u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4389630u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4389636u,4389631u);r4=p;pc=t;goto out;}
L42fb04:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fb07:steps+=5;
ST(u32,4,(344u+r6),r7,4389639u);
ST(u32,4,(340u+r6),r3,4389645u);
ST(u8,1,(324u+r6),((r3>>0)&255u),4389651u);
{u32 x=LD(u32,4,(316u+r6),4389657u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fb30;
L42fb21:steps+=3;
r0=LD(u32,4,(296u+r6),4389665u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4389671u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4389677u,4389672u);r4=p;pc=t;goto out;}
L42fb2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fb30:steps+=5;
ST(u32,4,(316u+r6),r7,4389680u);
ST(u32,4,(312u+r6),r3,4389686u);
ST(u8,1,(296u+r6),((r3>>0)&255u),4389692u);
{u32 x=LD(u32,4,(288u+r6),4389698u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fb59;
L42fb4a:steps+=3;
r1=LD(u32,4,(268u+r6),4389706u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4389712u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4389718u,4389713u);r4=p;pc=t;goto out;}
L42fb56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fb59:steps+=5;
ST(u32,4,(288u+r6),r7,4389721u);
ST(u32,4,(284u+r6),r3,4389727u);
ST(u8,1,(268u+r6),((r3>>0)&255u),4389733u);
{u32 x=LD(u32,4,(260u+r6),4389739u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fb82;
L42fb73:steps+=3;
r2=LD(u32,4,(240u+r6),4389747u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4389753u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4389759u,4389754u);r4=p;pc=t;goto out;}
L42fb7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fb82:steps+=6;
ST(u32,4,(260u+r6),r7,4389762u);
ST(u32,4,(256u+r6),r3,4389768u);
ST(u8,1,(240u+r6),((r3>>0)&255u),4389774u);
r0=LD(u32,4,(140u+r6),4389780u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fba7;
L42fb9e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4389790u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4389796u,4389791u);r4=p;pc=t;goto out;}
L42fba4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L42fba7:steps+=5;
r1=r6;
ST(u32,4,(140u+r6),r3,4389801u);
ST(u32,4,(144u+r6),r3,4389807u);
ST(u32,4,(148u+r6),r3,4389813u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,4389824u,4389819u);r4=p;pc=t;goto out;}
L42fbc0:steps+=9;
r1=LD(u32,4,(24u+r4),4389824u);
ST(u32,4,(0u+X->fs),r1,4389828u);
{u32 x=LD(u32,4,r4,4389835u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4389836u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4389837u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4389838u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4389839u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4389843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42fc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4389888u:goto L42fc00;
default:goto out_flags;}
L42fc00:steps+=5;
r0=LD(u32,4,(76u+r1),4389888u);
r2=LD(u32,4,(4u+r4),4389891u);
ST(u32,4,(528u+r1),r0,4389895u);
ST(u32,4,(76u+r1),r2,4389901u);
{pc=LD(u32,4,r4,4389904u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42fc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4389920u:goto L42fc20;
case 4389934u:goto L42fc2e;
case 4389938u:goto L42fc32;
case 4389949u:goto L42fc3d;
case 4389956u:goto L42fc44;
case 4389971u:goto L42fc53;
case 4389976u:goto L42fc58;
default:goto out_flags;}
L42fc20:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4389920u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4389923u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4389931u);r4=p;}
if(!zf)goto L42fc32;
L42fc2e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42fc3d;
L42fc32:steps+=3;
r0=LD(u32,4,(144u+r6),4389938u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42fc3d:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42fc53;
L42fc44:steps+=5;
r0=LD(u32,4,(144u+r6),4389956u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fc58;
L42fc53:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4389976u,4389971u);r4=p;pc=t;goto out;}
L42fc58:steps+=14;
r0=LD(u32,4,(140u+r6),4389976u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4389982u);
r1=LD(u32,4,(12u+r4),4389985u);
r2=LD(u32,4,(16u+r4),4389989u);
{u32 x=r0,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,4389996u);
r1=LD(u32,4,(20u+r4),4389998u);
ST(u32,4,(4u+r0),r2,4390002u);
r2=LD(u32,4,(24u+r4),4390005u);
{u32 x=LD(u32,4,r4,4390009u);r4+=4;r7=x;}
ST(u32,4,(8u+r0),r1,4390010u);
ST(u32,4,(12u+r0),r2,4390013u);
{u32 x=LD(u32,4,r4,4390016u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4390017u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42fc90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4390032u:goto L42fc90;
case 4390080u:goto L42fcc0;
case 4390084u:goto L42fcc4;
case 4390095u:goto L42fccf;
case 4390102u:goto L42fcd6;
case 4390117u:goto L42fce5;
case 4390122u:goto L42fcea;
case 4390138u:goto L42fcfa;
case 4390146u:goto L42fd02;
case 4390156u:goto L42fd0c;
case 4390175u:goto L42fd1f;
case 4390181u:goto L42fd25;
case 4390185u:goto L42fd29;
case 4390187u:goto L42fd2b;
case 4390205u:goto L42fd3d;
case 4390209u:goto L42fd41;
case 4390220u:goto L42fd4c;
case 4390227u:goto L42fd53;
case 4390242u:goto L42fd62;
case 4390247u:goto L42fd67;
case 4390269u:goto L42fd7d;
case 4390273u:goto L42fd81;
case 4390284u:goto L42fd8c;
case 4390291u:goto L42fd93;
case 4390306u:goto L42fda2;
case 4390311u:goto L42fda7;
case 4390335u:goto L42fdbf;
case 4390345u:goto L42fdc9;
case 4390349u:goto L42fdcd;
case 4390360u:goto L42fdd8;
case 4390367u:goto L42fddf;
case 4390382u:goto L42fdee;
case 4390387u:goto L42fdf3;
case 4390411u:goto L42fe0b;
case 4390421u:goto L42fe15;
case 4390425u:goto L42fe19;
case 4390436u:goto L42fe24;
case 4390443u:goto L42fe2b;
case 4390458u:goto L42fe3a;
case 4390463u:goto L42fe3f;
case 4390484u:goto L42fe54;
case 4390494u:goto L42fe5e;
case 4390498u:goto L42fe62;
case 4390509u:goto L42fe6d;
case 4390516u:goto L42fe74;
case 4390531u:goto L42fe83;
case 4390536u:goto L42fe88;
default:goto out_flags;}
L42fc90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4390032u);r4=p;}
{u32 x=7852731u,p=r4-4;ST(u32,4,p,x,4390034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4390039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390045u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4390046u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4390047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4390048u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4390049u);r4=p;}
r0=LD(u32,4,(8474856u),4390050u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390057u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4390062u);
r6=r1;
r1=LD(u32,4,(140u+r6),4390070u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42fcc4;
L42fcc0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42fccf;
L42fcc4:steps+=3;
r0=LD(u32,4,(144u+r6),4390084u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42fccf:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42fce5;
L42fcd6:steps+=5;
r0=LD(u32,4,(144u+r6),4390102u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fcea;
L42fce5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4390122u,4390117u);r4=p;pc=t;goto out;}
L42fcea:steps+=5;
r0=LD(u32,4,(140u+r6),4390122u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4390128u);
r1=LD(u32,4,(4u+r1),4390131u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42fd02;
L42fcfa:steps+=4;
r2=LD(u32,4,(0u+r1),4390138u);
r0=LD(u32,4,(0u+r2),4390140u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4390142u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4390146u,4390144u);r4=p;pc=t;goto out;}
L42fd02:steps+=2;
{u32 x=156u,p=r4-4;ST(u32,4,p,x,4390146u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4390156u,4390151u);r4=p;pc=t;goto out;}
L42fd0c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4390159u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,4390165u);
if(zf)goto L42fd29;
L42fd1f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390175u);r4=p;}
{u32 t=7006368u,p=r4-4;ST(u32,4,p,4390181u,4390176u);r4=p;pc=t;goto out;}
L42fd25:steps+=2;
r5=r0;
goto L42fd2b;
L42fd29:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L42fd2b:steps+=4;
ST(u32,4,(28u+r4),4294967295u,4390187u);
r1=LD(u32,4,(140u+r6),4390195u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42fd41;
L42fd3d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42fd4c;
L42fd41:steps+=3;
r0=LD(u32,4,(144u+r6),4390209u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42fd4c:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42fd62;
L42fd53:steps+=5;
r0=LD(u32,4,(144u+r6),4390227u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fd67;
L42fd62:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4390247u,4390242u);r4=p;pc=t;goto out;}
L42fd67:steps+=6;
r1=LD(u32,4,(140u+r6),4390247u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4390253u);
ST(u32,4,(4u+r2),r5,4390256u);
r1=LD(u32,4,(140u+r6),4390259u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42fd81;
L42fd7d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42fd8c;
L42fd81:steps+=3;
r0=LD(u32,4,(144u+r6),4390273u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42fd8c:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42fda2;
L42fd93:steps+=5;
r0=LD(u32,4,(144u+r6),4390291u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fda7;
L42fda2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4390311u,4390306u);r4=p;pc=t;goto out;}
L42fda7:steps+=8;
r0=LD(u32,4,(140u+r6),4390311u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4390317u);
r1=LD(u32,4,(4u+r1),4390320u);
r2=LD(u32,4,(0u+r1),4390323u);
r0=LD(u32,4,(36u+r4),4390325u);
r2=LD(u32,4,(52u+r2),4390329u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390332u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4390335u,4390333u);r4=p;pc=t;goto out;}
L42fdbf:steps+=3;
r1=LD(u32,4,(140u+r6),4390335u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42fdcd;
L42fdc9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42fdd8;
L42fdcd:steps+=3;
r0=LD(u32,4,(144u+r6),4390349u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42fdd8:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42fdee;
L42fddf:steps+=5;
r0=LD(u32,4,(144u+r6),4390367u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fdf3;
L42fdee:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4390387u,4390382u);r4=p;pc=t;goto out;}
L42fdf3:steps+=8;
r0=LD(u32,4,(140u+r6),4390387u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4390393u);
r1=LD(u32,4,(4u+r1),4390396u);
r2=LD(u32,4,(0u+r1),4390399u);
r0=LD(u32,4,(40u+r4),4390401u);
r2=LD(u32,4,(92u+r2),4390405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390408u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4390411u,4390409u);r4=p;pc=t;goto out;}
L42fe0b:steps+=3;
r1=LD(u32,4,(140u+r6),4390411u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42fe19;
L42fe15:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42fe24;
L42fe19:steps+=3;
r0=LD(u32,4,(144u+r6),4390425u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42fe24:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42fe3a;
L42fe2b:steps+=5;
r0=LD(u32,4,(144u+r6),4390443u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fe3f;
L42fe3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4390463u,4390458u);r4=p;pc=t;goto out;}
L42fe3f:steps+=7;
r0=LD(u32,4,(140u+r6),4390463u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4390469u);
r1=LD(u32,4,(4u+r1),4390472u);
r2=LD(u32,4,(0u+r1),4390475u);
r0=LD(u32,4,(8u+r2),4390477u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4390480u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4390484u,4390482u);r4=p;pc=t;goto out;}
L42fe54:steps+=3;
r1=LD(u32,4,(140u+r6),4390484u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42fe62;
L42fe5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42fe6d;
L42fe62:steps+=3;
r0=LD(u32,4,(144u+r6),4390498u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42fe6d:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42fe83;
L42fe74:steps+=5;
r0=LD(u32,4,(144u+r6),4390516u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fe88;
L42fe83:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4390536u,4390531u);r4=p;pc=t;goto out;}
L42fe88:steps+=12;
r1=LD(u32,4,(140u+r6),4390536u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4390542u);
r0=LD(u32,4,(4u+r2),4390545u);
ST(u8,1,(71u+r0),0u,4390548u);
r1=LD(u32,4,(20u+r4),4390552u);
ST(u32,4,(0u+X->fs),r1,4390556u);
{u32 x=LD(u32,4,r4,4390563u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4390564u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4390565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4390566u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4390570u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42feb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4390576u:goto L42feb0;
case 4390590u:goto L42febe;
case 4390594u:goto L42fec2;
case 4390605u:goto L42fecd;
case 4390612u:goto L42fed4;
case 4390627u:goto L42fee3;
case 4390632u:goto L42fee8;
default:goto out_flags;}
L42feb0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4390576u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4390579u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4390587u);r4=p;}
if(!zf)goto L42fec2;
L42febe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42fecd;
L42fec2:steps+=3;
r0=LD(u32,4,(144u+r6),4390594u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42fecd:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42fee3;
L42fed4:steps+=5;
r0=LD(u32,4,(144u+r6),4390612u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42fee8;
L42fee3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4390632u,4390627u);r4=p;pc=t;goto out;}
L42fee8:steps+=10;
r0=LD(u32,4,(140u+r6),4390632u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4390638u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4390638u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0+(r7<<2)),4390642u);
r0=LD(u32,4,(4u+r1),4390645u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4390648u;if(X->exec(X->cpu,5,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4390648u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4390651u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4390652u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4390652u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4390656u);r4+=4;r6=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4390657u;if(X->exec(X->cpu,5,66048007077952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4390657u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4390660u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f42ff10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4390672u:goto L42ff10;
case 4390686u:goto L42ff1e;
case 4390690u:goto L42ff22;
case 4390701u:goto L42ff2d;
case 4390708u:goto L42ff34;
case 4390723u:goto L42ff43;
case 4390728u:goto L42ff48;
case 4390750u:goto L42ff5e;
case 4390756u:goto L42ff64;
case 4390767u:goto L42ff6f;
case 4390774u:goto L42ff76;
case 4390789u:goto L42ff85;
case 4390794u:goto L42ff8a;
case 4390815u:goto L42ff9f;
case 4390850u:goto L42ffc2;
case 4390857u:goto L42ffc9;
case 4390876u:goto L42ffdc;
case 4390886u:goto L42ffe6;
case 4390890u:goto L42ffea;
case 4390901u:goto L42fff5;
case 4390908u:goto L42fffc;
case 4390923u:goto L43000b;
case 4390928u:goto L430010;
case 4390943u:goto L43001f;
case 4390944u:goto L430020;
case 4390959u:goto L43002f;
case 4390970u:goto L43003a;
case 4390976u:goto L430040;
case 4390983u:goto L430047;
case 4390985u:goto L430049;
case 4391009u:goto L430061;
case 4391019u:goto L43006b;
case 4391023u:goto L43006f;
case 4391034u:goto L43007a;
case 4391041u:goto L430081;
case 4391056u:goto L430090;
case 4391061u:goto L430095;
case 4391076u:goto L4300a4;
case 4391092u:goto L4300b4;
case 4391103u:goto L4300bf;
case 4391104u:goto L4300c0;
default:goto out_flags;}
L42ff10:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4390672u);r4=p;}
r6=r1;
r1=LD(u32,4,(140u+r6),4390675u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4390683u);r4=p;}
if(!zf)goto L42ff22;
L42ff1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42ff2d;
L42ff22:steps+=3;
r0=LD(u32,4,(144u+r6),4390690u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42ff2d:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42ff43;
L42ff34:steps+=5;
r0=LD(u32,4,(144u+r6),4390708u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ff48;
L42ff43:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4390728u,4390723u);r4=p;pc=t;goto out;}
L42ff48:steps+=5;
r0=LD(u32,4,(140u+r6),4390728u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4390734u);
r2=LD(u32,4,(4u+r1),4390737u);
{u32 x=LD(u32,4,(112u+r2),4390740u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4300c0;
L42ff5e:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ff6f;
L42ff64:steps+=3;
r0=LD(u32,4,(144u+r6),4390756u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42ff6f:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L42ff85;
L42ff76:steps+=5;
r0=LD(u32,4,(144u+r6),4390774u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L42ff8a;
L42ff85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4390794u,4390789u);r4=p;pc=t;goto out;}
L42ff8a:steps+=6;
r0=LD(u32,4,(140u+r6),4390794u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4390800u);
r2=LD(u32,4,(4u+r1),4390803u);
r1=LD(u32,4,(112u+r2),4390806u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390809u);r4=p;}
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4390815u,4390810u);r4=p;pc=t;goto out;}
L42ff9f:steps+=13;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(504u+r6),4390820u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(496u+r6),4390833u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r4),4390843u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L430040;
L42ffc2:steps+=2;
{u32 x=LD(u8,1,(20u+r4),4390850u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L42ffdc;
L42ffc9:steps+=5;
r2=LD(u32,4,(492u+r6),4390857u);
{u32 x=r2,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,4390866u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4390870u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4390870u;}LOAD_REGS;LOAD_FLAGS;
goto L43001f;
L42ffdc:steps+=3;
r1=LD(u32,4,(140u+r6),4390876u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L42ffea;
L42ffe6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L42fff5;
L42ffea:steps+=3;
r0=LD(u32,4,(144u+r6),4390890u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L42fff5:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L43000b;
L42fffc:steps+=5;
r0=LD(u32,4,(144u+r6),4390908u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430010;
L43000b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4390928u,4390923u);r4=p;pc=t;goto out;}
L430010:steps+=4;
r0=LD(u32,4,(140u+r6),4390928u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4390934u);
r2=LD(u32,4,(4u+r1),4390937u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4390940u;if(X->exec(X->cpu,4,66597762891836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4390940u;}LOAD_REGS;LOAD_FLAGS;
L43001f:steps+=5;
r7=LD(u32,4,(0u+r6),4390943u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4390945u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4390945u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4390949u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4390949u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390953u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4390959u,4390954u);r4=p;pc=t;goto out;}
L430020:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4390944u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4390944u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4390949u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4390949u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4390953u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4390959u,4390954u);r4=p;pc=t;goto out;}
L43002f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4390959u);r4=p;}
r0=LD(u32,4,(340u+r7),4390960u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4390970u,4390968u);r4=p;pc=t;goto out;}
L43003a:steps+=4;
{u32 x=LD(u32,4,r4,4390970u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4390971u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4390972u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4390973u);r4+=12;goto out;}
L430040:steps+=2;
{u32 x=LD(u8,1,(20u+r4),4390976u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430061;
L430047:steps+=6;
r1=LD(u32,4,(500u+r6),4390983u);
r2=LD(u32,4,(492u+r6),4390989u);
r0=(4294967276u+r1+(r2<<0));
ST(u32,4,(20u+r4),r0,4390999u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4391003u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391003u;}LOAD_REGS;LOAD_FLAGS;
goto L4300a4;
L430049:steps+=1;
X->fpc=4390985u;X->fault=2;goto fault;
L430061:steps+=3;
r1=LD(u32,4,(140u+r6),4391009u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43006f;
L43006b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L43007a;
L43006f:steps+=3;
r0=LD(u32,4,(144u+r6),4391023u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L43007a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967295u+r0);
if(zf)goto L430090;
L430081:steps+=5;
r0=LD(u32,4,(144u+r6),4391041u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430095;
L430090:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4391061u,4391056u);r4=p;pc=t;goto out;}
L430095:steps+=4;
r1=LD(u32,4,(140u+r6),4391061u);
r2=LD(u32,4,(0u+r1+(r7<<2)),4391067u);
r0=LD(u32,4,(4u+r2),4391070u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4391073u;if(X->exec(X->cpu,4,66048007077948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391073u;}LOAD_REGS;LOAD_FLAGS;
L4300a4:steps+=5;
r7=LD(u32,4,(0u+r6),4391076u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4391078u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391078u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4391082u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4391082u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4391086u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4391092u,4391087u);r4=p;pc=t;goto out;}
L4300b4:steps+=4;
r2=LD(u32,4,(340u+r7),4391092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391098u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4391103u,4391101u);r4=p;pc=t;goto out;}
L4300bf:steps+=1;
{u32 x=LD(u32,4,r4,4391103u);r4+=4;r3=x;}
L4300c0:steps+=3;
{u32 x=LD(u32,4,r4,4391104u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4391105u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4391106u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4300d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4391120u:goto L4300d0;
default:goto out_flags;}
L4300d0:steps+=17;
r0=LD(u32,4,(8u+r4),4391120u);
r2=LD(u32,4,(16u+r4),4391124u);
ST(u32,4,(496u+r1),r0,4391128u);
r0=LD(u32,4,(12u+r4),4391134u);
ST(u32,4,(500u+r1),r0,4391138u);
ST(u32,4,(504u+r1),r2,4391144u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4391153u);r4=p;}
r6=LD(u32,4,(8u+r4),4391154u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(492u+r1),r6,4391162u);
ST(u32,4,(480u+r1),r6,4391168u);
ST(u32,4,(488u+r1),r0,4391174u);
{u32 x=LD(u32,4,r4,4391180u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4391181u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f430110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4391184u:goto L430110;
case 4391259u:goto L43015b;
case 4391269u:goto L430165;
case 4391281u:goto L430171;
case 4391314u:goto L430192;
case 4391323u:goto L43019b;
case 4391340u:goto L4301ac;
case 4391354u:goto L4301ba;
case 4391364u:goto L4301c4;
case 4391367u:goto L4301c7;
case 4391380u:goto L4301d4;
case 4391392u:goto L4301e0;
case 4391406u:goto L4301ee;
case 4391416u:goto L4301f8;
case 4391419u:goto L4301fb;
case 4391432u:goto L430208;
case 4391443u:goto L430213;
case 4391458u:goto L430222;
case 4391471u:goto L43022f;
case 4391486u:goto L43023e;
case 4391500u:goto L43024c;
case 4391516u:goto L43025c;
case 4391553u:goto L430281;
case 4391588u:goto L4302a4;
case 4391617u:goto L4302c1;
case 4391628u:goto L4302cc;
case 4391638u:goto L4302d6;
case 4391641u:goto L4302d9;
case 4391664u:goto L4302f0;
case 4391674u:goto L4302fa;
case 4391677u:goto L4302fd;
case 4391699u:goto L430313;
case 4391711u:goto L43031f;
case 4391721u:goto L430329;
case 4391724u:goto L43032c;
case 4391744u:goto L430340;
case 4391756u:goto L43034c;
case 4391765u:goto L430355;
case 4391778u:goto L430362;
case 4391781u:goto L430365;
case 4391783u:goto L430367;
case 4391822u:goto L43038e;
case 4391829u:goto L430395;
case 4391850u:goto L4303aa;
case 4391889u:goto L4303d1;
case 4391894u:goto L4303d6;
case 4391896u:goto L4303d8;
case 4391926u:goto L4303f6;
case 4391930u:goto L4303fa;
case 4391941u:goto L430405;
case 4391948u:goto L43040c;
case 4391963u:goto L43041b;
case 4391968u:goto L430420;
case 4391986u:goto L430432;
case 4392001u:goto L430441;
case 4392019u:goto L430453;
case 4392023u:goto L430457;
case 4392034u:goto L430462;
case 4392041u:goto L430469;
case 4392056u:goto L430478;
case 4392061u:goto L43047d;
case 4392084u:goto L430494;
case 4392094u:goto L43049e;
case 4392098u:goto L4304a2;
case 4392109u:goto L4304ad;
case 4392116u:goto L4304b4;
case 4392131u:goto L4304c3;
case 4392136u:goto L4304c8;
case 4392153u:goto L4304d9;
case 4392157u:goto L4304dd;
case 4392168u:goto L4304e8;
case 4392175u:goto L4304ef;
case 4392190u:goto L4304fe;
case 4392195u:goto L430503;
case 4392218u:goto L43051a;
case 4392246u:goto L430536;
case 4392305u:goto L430571;
case 4392307u:goto L430573;
case 4392319u:goto L43057f;
case 4392338u:goto L430592;
case 4392342u:goto L430596;
case 4392353u:goto L4305a1;
case 4392360u:goto L4305a8;
case 4392375u:goto L4305b7;
case 4392380u:goto L4305bc;
case 4392399u:goto L4305cf;
case 4392410u:goto L4305da;
case 4392417u:goto L4305e1;
case 4392432u:goto L4305f0;
case 4392437u:goto L4305f5;
case 4392485u:goto L430625;
case 4392500u:goto L430634;
case 4392520u:goto L430648;
case 4392538u:goto L43065a;
case 4392551u:goto L430667;
case 4392554u:goto L43066a;
case 4392564u:goto L430674;
case 4392568u:goto L430678;
case 4392579u:goto L430683;
case 4392586u:goto L43068a;
case 4392601u:goto L430699;
case 4392606u:goto L43069e;
case 4392627u:goto L4306b3;
case 4392637u:goto L4306bd;
case 4392651u:goto L4306cb;
case 4392661u:goto L4306d5;
case 4392664u:goto L4306d8;
case 4392686u:goto L4306ee;
case 4392699u:goto L4306fb;
case 4392702u:goto L4306fe;
default:goto out_flags;}
L430110:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4391184u);r4=p;}
{u32 x=7873248u,p=r4-4;ST(u32,4,p,x,4391186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4391191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391197u);r4=p;}
{u32 x=r4,y=(244u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4391204u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4391205u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4391206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4391207u);r4=p;}
r0=LD(u32,4,(8474856u),4391208u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391215u);r4=p;}
r0=(264u+r4);
ST(u32,4,(0u+X->fs),r0,4391223u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r1;
ST(u32,4,(20u+r4),r7,4391233u);
ST(u32,4,(272u+r4),r7,4391237u);
r0=LD(u32,4,(8546708u),4391244u);
r0=LD(u32,4,(2384u+r0),4391249u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430171;
L43015b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391259u);r4=p;}
r6=(80u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4391269u,4391264u);r4=p;pc=t;goto out;}
L430165:steps+=3;
r3=1u;
r6=15u;
goto L43019b;
L430171:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4391281u);r4=p;}
r6=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4391287u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r6,4391296u);
ST(u32,4,(60u+r4),r7,4391300u);
ST(u8,1,(44u+r4),0u,4391304u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4391314u,4391309u);r4=p;pc=t;goto out;}
L430192:steps+=2;
r0=(32u+r4);
r3=2u;
L43019b:steps+=5;
{u32 x=LD(u32,4,(20u+r0),4391323u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4391326u);
ST(u8,1,(27u+r4),!(cf|zf),4391330u);
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4301d4;
L4301ac:steps+=4;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(56u+r4),4391343u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4391348u);
if(cf)goto L4301c7;
L4301ba:steps+=3;
r1=LD(u32,4,(36u+r4),4391354u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4391358u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4391364u,4391359u);r4=p;pc=t;goto out;}
L4301c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4301c7:steps+=3;
ST(u32,4,(56u+r4),r6,4391367u);
ST(u32,4,(52u+r4),r7,4391371u);
ST(u8,1,(36u+r4),0u,4391375u);
L4301d4:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r7,4391383u);
if(zf)goto L430208;
L4301e0:steps+=4;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(100u+r4),4391395u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,4391400u);
if(cf)goto L4301fb;
L4301ee:steps+=3;
r2=LD(u32,4,(80u+r4),4391406u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4391410u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4391416u,4391411u);r4=p;pc=t;goto out;}
L4301f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4301fb:steps+=3;
ST(u32,4,(100u+r4),r6,4391419u);
ST(u32,4,(96u+r4),r7,4391423u);
ST(u8,1,(80u+r4),0u,4391427u);
L430208:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4391432u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430367;
L430213:steps+=4;
r0=LD(u32,4,(8546708u),4391443u);
r0=LD(u32,4,(2384u+r0),4391448u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L43023e;
L430222:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391458u);r4=p;}
r6=(136u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4391471u,4391466u);r4=p;pc=t;goto out;}
L43022f:steps+=4;
r6=r0;
ST(u8,1,(272u+r4),2u,4391473u);
{u32 x=r3,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L43025c;
L43023e:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4391486u);r4=p;}
r1=(108u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4391500u,4391495u);r4=p;pc=t;goto out;}
L43024c:steps+=3;
r6=r0;
ST(u32,4,(272u+r4),3u,4391502u);
{u32 x=r3,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L43025c:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4391516u);r4=p;}
{u32 x=8047644u,p=r4-4;ST(u32,4,p,x,4391518u);r4=p;}
r1=(40u+r4);
ST(u32,4,(28u+r4),r3,4391527u);
ST(u32,4,(64u+r4),15u,4391531u);
ST(u32,4,(60u+r4),r7,4391539u);
ST(u8,1,(44u+r4),0u,4391543u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4391553u,4391548u);r4=p;pc=t;goto out;}
L430281:steps+=8;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4391557u);r4=p;}
r2=(284u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4391565u);r4=p;}
r1=r6;
r7=(84u+r4);
ST(u32,4,(280u+r4),4u,4391572u);
{u32 t=6979632u,p=r4-4;ST(u32,4,p,4391588u,4391583u);r4=p;pc=t;goto out;}
L4302a4:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4391591u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4391595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391596u);r4=p;}
r1=(292u+r4);
ST(u8,1,(284u+r4),5u,4391604u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4391617u,4391612u);r4=p;pc=t;goto out;}
L4302c1:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(100u+r4),4391622u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4302d9;
L4302cc:steps+=3;
r0=LD(u32,4,(80u+r4),4391628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391632u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4391638u,4391633u);r4=p;pc=t;goto out;}
L4302d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4302d9:steps+=5;
{u32 x=LD(u32,4,(56u+r4),4391641u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,4391645u);
ST(u32,4,(96u+r4),r7,4391653u);
ST(u8,1,(80u+r4),0u,4391657u);
if(cf)goto L4302fd;
L4302f0:steps+=3;
r1=LD(u32,4,(36u+r4),4391664u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4391668u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4391674u,4391669u);r4=p;pc=t;goto out;}
L4302fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4302fd:steps+=5;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),15u,4391680u);
ST(u32,4,(52u+r4),r7,4391688u);
ST(u8,1,(36u+r4),0u,4391692u);
if(zf)goto L430340;
L430313:steps+=3;
{u32 x=r3,y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(128u+r4),4391702u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43032c;
L43031f:steps+=3;
r2=LD(u32,4,(108u+r4),4391711u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4391715u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4391721u,4391716u);r4=p;pc=t;goto out;}
L430329:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43032c:steps+=3;
ST(u32,4,(128u+r4),15u,4391724u);
ST(u32,4,(124u+r4),r7,4391735u);
ST(u8,1,(108u+r4),0u,4391739u);
L430340:steps+=3;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r7,4391747u);
if(zf)goto L430365;
L43034c:steps+=2;
{u32 x=LD(u32,4,(156u+r4),4391756u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430365;
L430355:steps+=3;
r0=LD(u32,4,(136u+r4),4391765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4391772u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4391778u,4391773u);r4=p;pc=t;goto out;}
L430362:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L430365:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L430367:steps+=9;
ST(u32,4,(64u+r4),r7,4391783u);
ST(u32,4,(68u+r4),r7,4391787u);
ST(u32,4,(72u+r4),r7,4391791u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4391799u);r4=p;}
r1=(284u+r4);
r2=r1;
ST(u8,1,(276u+r4),6u,4391809u);
{u32 t=6980144u,p=r4-4;ST(u32,4,p,4391822u,4391817u);r4=p;pc=t;goto out;}
L43038e:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,4391822u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4391829u,4391824u);r4=p;pc=t;goto out;}
L430395:steps+=6;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r6,4391834u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(272u+r4),7u,4391840u);
if(zf)goto L4303d8;
L4303aa:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4391855u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4391859u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4391861u);r4=p;}
r2=(316u+r4);
ST(u32,4,(24u+r1),15u,4391869u);
ST(u32,4,(20u+r1),r7,4391876u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4391879u);r4=p;}
ST(u8,1,(4u+r1),0u,4391880u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4391889u,4391884u);r4=p;pc=t;goto out;}
L4303d1:steps+=1;
{u32 t=4388064u,p=r4-4;ST(u32,4,p,4391894u,4391889u);r4=p;pc=t;goto out;}
L4303d6:steps+=1;
r7=r0;
L4303d8:steps+=6;
ST(u8,1,(272u+r4),6u,4391896u);
r1=LD(u32,4,(140u+r5),4391904u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,4391912u);
ST(u32,4,(20u+r4),0u,4391916u);
if(!zf)goto L4303fa;
L4303f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L430405;
L4303fa:steps+=3;
r0=LD(u32,4,(144u+r5),4391930u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L430405:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L43041b;
L43040c:steps+=5;
r0=LD(u32,4,(144u+r5),4391948u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430420;
L43041b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4391968u,4391963u);r4=p;pc=t;goto out;}
L430420:steps+=4;
r0=LD(u32,4,(140u+r5),4391968u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4391974u);
{u32 x=LD(u32,4,(0u+r1),4391977u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430573;
L430432:steps+=4;
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4391993u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5191296u,p=r4-4;ST(u32,4,p,4392001u,4391996u);r4=p;pc=t;goto out;}
L430441:steps+=4;
ST(u8,1,(272u+r4),8u,4392001u);
r1=LD(u32,4,(140u+r5),4392009u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430457;
L430453:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L430462;
L430457:steps+=3;
r0=LD(u32,4,(144u+r5),4392023u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L430462:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L430478;
L430469:steps+=5;
r0=LD(u32,4,(144u+r5),4392041u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43047d;
L430478:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4392061u,4392056u);r4=p;pc=t;goto out;}
L43047d:steps+=5;
r0=LD(u32,4,(140u+r5),4392061u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4392067u);
r1=LD(u32,4,(0u+r1),4392070u);
r0=(160u+r4);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4392084u,4392079u);r4=p;pc=t;goto out;}
L430494:steps+=3;
r1=LD(u32,4,(140u+r5),4392084u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4304a2;
L43049e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4304ad;
L4304a2:steps+=3;
r0=LD(u32,4,(144u+r5),4392098u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4304ad:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L4304c3;
L4304b4:steps+=5;
r0=LD(u32,4,(144u+r5),4392116u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4304c8;
L4304c3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4392136u,4392131u);r4=p;pc=t;goto out;}
L4304c8:steps+=6;
r2=LD(u32,4,(140u+r5),4392136u);
r0=LD(u32,4,(0u+r2+(r6<<2)),4392142u);
r3=LD(u32,4,(0u+r0),4392145u);
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4304dd;
L4304d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4304e8;
L4304dd:steps+=3;
r0=LD(u32,4,(144u+r5),4392157u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4304e8:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L4304fe;
L4304ef:steps+=5;
r0=LD(u32,4,(144u+r5),4392175u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430503;
L4304fe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4392195u,4392190u);r4=p;pc=t;goto out;}
L430503:steps+=8;
r1=LD(u32,4,(140u+r5),4392195u);
r0=LD(u32,4,(0u+r3),4392201u);
r2=(20u+r4);
r6=(0u+r1+(r6<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4392210u);r4=p;}
r2=LD(u32,4,(4u+r0),4392211u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4392218u,4392216u);r4=p;pc=t;goto out;}
L43051a:steps+=9;
r1=LD(u32,4,(0u+r6),4392218u);
r2=LD(u32,4,(80u+r1),4392220u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4392223u);r4=p;}
r0=(288u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4392231u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4392232u);r4=p;}
r0=(176u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4392240u);r4=p;}
{u32 t=5205104u,p=r4-4;ST(u32,4,p,4392246u,4392241u);r4=p;pc=t;goto out;}
L430536:steps+=18;
r1=r0;
r0=LD(u32,4,(504u+r5),4392248u);
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(496u+r5),4392267u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(160u+r4);
ST(u32,4,(32u+r7),r6,4392289u);
ST(u8,1,(272u+r4),6u,4392292u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,4392305u,4392300u);r4=p;pc=t;goto out;}
L430571:steps+=1;
goto L43057f;
L430573:steps+=3;
r1=LD(u32,4,(496u+r5),4392307u);
{u32 x=r1,y=(70u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r7),r1,4392316u);
L43057f:steps+=6;
r2=LD(u32,4,(20u+r4),4392319u);
ST(u32,4,(36u+r7),r2,4392323u);
r1=LD(u32,4,(140u+r5),4392326u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4392334u);r4=p;}
if(!zf)goto L430596;
L430592:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4305a1;
L430596:steps+=3;
r0=LD(u32,4,(144u+r5),4392342u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4305a1:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L4305b7;
L4305a8:steps+=5;
r0=LD(u32,4,(144u+r5),4392360u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4305bc;
L4305b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4392380u,4392375u);r4=p;pc=t;goto out;}
L4305bc:steps+=7;
r0=LD(u32,4,(140u+r5),4392380u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4392386u);
r2=LD(u32,4,(80u+r1),4392389u);
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4392396u);r4=p;}
if(zf)goto L4305da;
L4305cf:steps+=3;
r0=LD(u32,4,(144u+r5),4392399u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4305da:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L4305f0;
L4305e1:steps+=5;
r0=LD(u32,4,(144u+r5),4392417u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4305f5;
L4305f0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4392437u,4392432u);r4=p;pc=t;goto out;}
L4305f5:steps+=13;
r0=LD(u32,4,(140u+r5),4392437u);
r1=LD(u32,4,(0u+r0+(r6<<2)),4392443u);
r6=LD(u32,4,(0u+r1),4392446u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4392453u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4392457u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4392459u);r4=p;}
ST(u32,4,(24u+r1),15u,4392461u);
ST(u32,4,(20u+r1),0u,4392468u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4392475u);r4=p;}
ST(u8,1,(4u+r1),0u,4392476u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4392485u,4392480u);r4=p;pc=t;goto out;}
L430625:steps+=4;
r2=(168u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4392492u);r4=p;}
r1=r6;
{u32 t=4401424u,p=r4-4;ST(u32,4,p,4392500u,4392495u);r4=p;pc=t;goto out;}
L430634:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4392500u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4392502u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4392504u);r4=p;}
r1=r7;
ST(u8,1,(284u+r4),9u,4392507u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4392520u,4392515u);r4=p;pc=t;goto out;}
L430648:steps+=3;
ST(u8,1,(272u+r4),6u,4392520u);
{u32 x=LD(u32,4,(156u+r4),4392528u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43066a;
L43065a:steps+=3;
r0=LD(u32,4,(136u+r4),4392538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4392545u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4392551u,4392546u);r4=p;pc=t;goto out;}
L430667:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L43066a:steps+=3;
r1=LD(u32,4,(140u+r5),4392554u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430678;
L430674:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L430683;
L430678:steps+=3;
r0=LD(u32,4,(144u+r5),4392568u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L430683:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967295u+r0);
if(zf)goto L430699;
L43068a:steps+=5;
r0=LD(u32,4,(144u+r5),4392586u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43069e;
L430699:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4392606u,4392601u);r4=p;pc=t;goto out;}
L43069e:steps+=5;
r1=LD(u32,4,(140u+r5),4392606u);
r6=LD(u32,4,(0u+r1+(r6<<2)),4392612u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(28u+r4);
{u32 t=4405248u,p=r4-4;ST(u32,4,p,4392627u,4392622u);r4=p;pc=t;goto out;}
L4306b3:steps+=4;
r0=LD(u32,4,(64u+r4),4392627u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4306d8;
L4306bd:steps+=4;
r2=LD(u32,4,(28u+r4),4392637u);
r7=LD(u32,4,(68u+r4),4392641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4392645u);r4=p;}
{u32 t=4235280u,p=r4-4;ST(u32,4,p,4392651u,4392646u);r4=p;pc=t;goto out;}
L4306cb:steps+=3;
r0=LD(u32,4,(68u+r4),4392651u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4392655u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4392661u,4392656u);r4=p;pc=t;goto out;}
L4306d5:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4306d8:steps+=5;
{u32 x=LD(u32,4,(304u+r4),4392664u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,4392672u);
ST(u32,4,(68u+r4),r6,4392676u);
ST(u32,4,(72u+r4),r6,4392680u);
if(cf)goto L4306fe;
L4306ee:steps+=3;
r1=LD(u32,4,(284u+r4),4392686u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4392693u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4392699u,4392694u);r4=p;pc=t;goto out;}
L4306fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4306fe:steps+=9;
r1=LD(u32,4,(264u+r4),4392702u);
ST(u32,4,(0u+X->fs),r1,4392709u);
{u32 x=LD(u32,4,r4,4392716u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4392717u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4392718u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4392719u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4392720u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4392727u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f430720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4392736u:goto L430720;
case 4392772u:goto L430744;
case 4392790u:goto L430756;
case 4392798u:goto L43075e;
case 4392814u:goto L43076e;
case 4392829u:goto L43077d;
case 4392834u:goto L430782;
case 4392872u:goto L4307a8;
case 4392881u:goto L4307b1;
case 4392894u:goto L4307be;
case 4392903u:goto L4307c7;
case 4392909u:goto L4307cd;
case 4392923u:goto L4307db;
case 4392927u:goto L4307df;
case 4392937u:goto L4307e9;
case 4392950u:goto L4307f6;
case 4392959u:goto L4307ff;
case 4392965u:goto L430805;
case 4392974u:goto L43080e;
case 4392993u:goto L430821;
case 4393002u:goto L43082a;
case 4393017u:goto L430839;
case 4393026u:goto L430842;
case 4393032u:goto L430848;
case 4393036u:goto L43084c;
default:goto out_flags;}
L430720:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4392736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),4392742u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4392751u);r4=p;}
r3=LD(u32,4,(16u+r5),4392752u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4392755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4392756u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4392757u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r5),4392760u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4392763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4392764u);r4=p;}
r1=r6;
{u32 t=5357456u,p=r4-4;ST(u32,4,p,4392772u,4392767u);r4=p;pc=t;goto out;}
L430744:steps+=5;
r1=LD(u32,4,(8546708u),4392772u);
r2=LD(u32,4,(0u+r1),4392778u);
r0=LD(u32,4,(292u+r2),4392780u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4392786u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4392790u,4392788u);r4=p;pc=t;goto out;}
L430756:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43084c;
L43075e:steps+=4;
r1=LD(u32,4,(140u+r6),4392798u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(468u+r6),4392806u);
if(zf)goto L43077d;
L43076e:steps+=5;
r0=LD(u32,4,(144u+r6),4392814u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L430782;
L43077d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4392834u,4392829u);r4=p;pc=t;goto out;}
L430782:steps+=8;
r0=LD(u32,4,(520u+r6),4392834u);
r1=LD(u32,4,(140u+r6),4392840u);
r7=LD(u32,4,(0u+r1+(r7<<2)),4392846u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(524u+r6),4392851u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(524u+r6),r0,4392857u);
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L43084c;
L4307a8:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43084c;
L4307b1:steps+=2;
{u32 x=LD(u32,4,(472u+r6),4392881u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43084c;
L4307be:steps+=4;
r0=LD(u32,4,(0u+r6),4392894u);
r2=LD(u32,4,(68u+r0),4392896u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4392903u,4392901u);r4=p;pc=t;goto out;}
L4307c7:steps+=2;
{u32 x=LD(u8,1,(96u+r7),4392903u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430842;
L4307cd:steps+=4;
{u32 x=LD(u32,4,(92u+r7),4392909u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r7),z,4392909u);}
r3=LD(u32,4,(92u+r7),4392912u);
r0=(8u+r7);
{u32 t=4405184u,p=r4-4;ST(u32,4,p,4392923u,4392918u);r4=p;pc=t;goto out;}
L4307db:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L43080e;
L4307df:steps+=3;
{u32 x=LD(u8,1,(98u+r7),4392927u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(96u+r7),0u,4392931u);
if(zf)goto L4307ff;
L4307e9:steps+=4;
r0=LD(u32,4,(8546708u),4392937u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4392942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4392944u);r4=p;}
{u32 t=4475776u,p=r4-4;ST(u32,4,p,4392950u,4392945u);r4=p;pc=t;goto out;}
L4307f6:steps+=6;
{u32 x=LD(u32,4,r4,4392950u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4392951u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4392952u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4392955u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4392956u);r4+=16;goto out;}
L4307ff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4392959u);r4=p;}
{u32 t=4399616u,p=r4-4;ST(u32,4,p,4392965u,4392960u);r4=p;pc=t;goto out;}
L430805:steps+=6;
{u32 x=LD(u32,4,r4,4392965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4392966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4392967u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4392970u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4392971u);r4+=16;goto out;}
L43080e:steps+=5;
{u32 x=LD(u32,4,(516u+r6),4392974u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4392981u);r4=p;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(96u+r7),((r1>>0)&255u),4392985u);
{u32 t=4400416u,p=r4-4;ST(u32,4,p,4392993u,4392988u);r4=p;pc=t;goto out;}
L430821:steps+=2;
{u32 x=LD(u32,4,(368u+r6),4392993u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L43084c;
L43082a:steps+=3;
r2=(348u+r6);
r6=(16u+r4);
{u32 t=7125168u,p=r4-4;ST(u32,4,p,4393017u,4393012u);r4=p;pc=t;goto out;}
L430839:steps+=6;
{u32 x=LD(u32,4,r4,4393017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4393018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4393019u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4393022u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4393023u);r4+=16;goto out;}
L430842:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4393026u);r4=p;}
{u32 t=4403600u,p=r4-4;ST(u32,4,p,4393032u,4393027u);r4=p;pc=t;goto out;}
L430848:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4393026u;goto out_flags;}goto L430842;}
L43084c:steps+=6;
{u32 x=LD(u32,4,r4,4393036u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4393037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4393038u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4393041u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4393042u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f430860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4393056u:goto L430860;
case 4393078u:goto L430876;
default:goto out_flags;}
L430860:steps+=7;
r0=LD(u32,4,(8u+r4),4393056u);
r1=LD(u32,4,(4u+r4),4393060u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4393064u);r4=p;}
r3=LD(u32,4,(8546708u),4393065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4393071u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4393072u);r4=p;}
{u32 t=4506752u,p=r4-4;ST(u32,4,p,4393078u,4393073u);r4=p;pc=t;goto out;}
L430876:steps+=2;
{u32 x=LD(u32,4,r4,4393078u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4393079u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f430880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4393088u:goto L430880;
case 4393124u:goto L4308a4;
case 4393132u:goto L4308ac;
case 4393144u:goto L4308b8;
case 4393173u:goto L4308d5;
case 4393185u:goto L4308e1;
case 4393190u:goto L4308e6;
case 4393207u:goto L4308f7;
case 4393223u:goto L430907;
case 4393236u:goto L430914;
case 4393242u:goto L43091a;
case 4393273u:goto L430939;
case 4393283u:goto L430943;
case 4393299u:goto L430953;
case 4393311u:goto L43095f;
case 4393326u:goto L43096e;
case 4393331u:goto L430973;
case 4393360u:goto L430990;
case 4393396u:goto L4309b4;
case 4393405u:goto L4309bd;
case 4393417u:goto L4309c9;
case 4393421u:goto L4309cd;
case 4393431u:goto L4309d7;
case 4393441u:goto L4309e1;
case 4393460u:goto L4309f4;
case 4393466u:goto L4309fa;
case 4393473u:goto L430a01;
case 4393477u:goto L430a05;
case 4393487u:goto L430a0f;
case 4393497u:goto L430a19;
case 4393511u:goto L430a27;
case 4393524u:goto L430a34;
case 4393534u:goto L430a3e;
case 4393553u:goto L430a51;
case 4393564u:goto L430a5c;
case 4393588u:goto L430a74;
case 4393594u:goto L430a7a;
case 4393599u:goto L430a7f;
case 4393604u:goto L430a84;
case 4393624u:goto L430a98;
case 4393649u:goto L430ab1;
case 4393658u:goto L430aba;
case 4393670u:goto L430ac6;
case 4393683u:goto L430ad3;
case 4393689u:goto L430ad9;
case 4393714u:goto L430af2;
case 4393720u:goto L430af8;
case 4393732u:goto L430b04;
case 4393744u:goto L430b10;
case 4393761u:goto L430b21;
case 4393776u:goto L430b30;
case 4393796u:goto L430b44;
case 4393806u:goto L430b4e;
case 4393814u:goto L430b56;
case 4393821u:goto L430b5d;
case 4393831u:goto L430b67;
case 4393845u:goto L430b75;
case 4393851u:goto L430b7b;
case 4393859u:goto L430b83;
case 4393881u:goto L430b99;
case 4393889u:goto L430ba1;
case 4393911u:goto L430bb7;
case 4393924u:goto L430bc4;
case 4393928u:goto L430bc8;
case 4393935u:goto L430bcf;
case 4393951u:goto L430bdf;
case 4393967u:goto L430bef;
case 4393983u:goto L430bff;
case 4393999u:goto L430c0f;
case 4394015u:goto L430c1f;
case 4394031u:goto L430c2f;
case 4394047u:goto L430c3f;
case 4394075u:goto L430c5b;
case 4394082u:goto L430c62;
case 4394087u:goto L430c67;
case 4394096u:goto L430c70;
case 4394110u:goto L430c7e;
case 4394118u:goto L430c86;
case 4394123u:goto L430c8b;
case 4394129u:goto L430c91;
case 4394134u:goto L430c96;
case 4394140u:goto L430c9c;
case 4394147u:goto L430ca3;
case 4394151u:goto L430ca7;
case 4394157u:goto L430cad;
case 4394164u:goto L430cb4;
case 4394169u:goto L430cb9;
case 4394183u:goto L430cc7;
case 4394187u:goto L430ccb;
case 4394194u:goto L430cd2;
case 4394204u:goto L430cdc;
case 4394216u:goto L430ce8;
case 4394230u:goto L430cf6;
case 4394244u:goto L430d04;
case 4394254u:goto L430d0e;
case 4394264u:goto L430d18;
case 4394273u:goto L430d21;
case 4394282u:goto L430d2a;
case 4394306u:goto L430d42;
case 4394322u:goto L430d52;
case 4394326u:goto L430d56;
case 4394336u:goto L430d60;
case 4394347u:goto L430d6b;
case 4394357u:goto L430d75;
case 4394376u:goto L430d88;
default:goto out_flags;}
L430880:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4393088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4393100u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4393101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4393102u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4393103u);r4=p;}
r5=r1;
r1=LD(u32,4,(8546708u),4393106u);
r0=LD(u32,4,(0u+r1),4393112u);
r2=LD(u32,4,(292u+r0),4393114u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4393120u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4393124u,4393122u);r4=p;pc=t;goto out;}
L4308a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430d88;
L4308ac:steps+=2;
{u32 x=LD(u32,4,(472u+r5),4393132u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430d88;
L4308b8:steps+=6;
{u32 x=LD(u32,4,(520u+r5),4393144u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(520u+r5),z,4393144u);}
r1=LD(u32,4,(140u+r5),4393151u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(468u+r5),4393159u);
r6=(136u+r5);
if(zf)goto L4308e1;
L4308d5:steps+=5;
r0=LD(u32,4,(8u+r6),4393173u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4308e6;
L4308e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4393190u,4393185u);r4=p;pc=t;goto out;}
L4308e6:steps+=5;
r0=LD(u32,4,(4u+r6),4393190u);
r3=LD(u32,4,(0u+r0+(r7<<2)),4393193u);
r0=LD(u32,4,(472u+r5),4393196u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L43096e;
L4308f7:steps+=4;
r0=LD(u32,4,(476u+r5),4393207u);
r2=LD(u32,4,(164u+r5),4393213u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L43091a;
L430907:steps+=4;
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(476u+r5),r0,4393228u);
if(((sf^of)|zf))goto L43091a;
L430914:steps+=1;
ST(u32,4,(476u+r5),r2,4393236u);
L43091a:steps+=7;
{u32 x=LD(u32,4,(512u+r5),4393242u),y=(30u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(512u+r5),z,4393242u);}
r6=LD(u32,4,(512u+r5),4393249u);
r0=LD(u32,4,(480u+r5),4393255u);
r1=LD(u32,4,(488u+r5),4393261u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L430943;
L430939:steps+=3;
r6=r1;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(512u+r5),r6,4393277u);
L430943:steps+=4;
r6=LD(u32,4,(512u+r5),4393283u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430d0e;
L430953:steps+=2;
{u32 x=LD(u32,4,(476u+r5),4393299u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430d0e;
L43095f:steps+=2;
ST(u32,4,(472u+r5),2u,4393311u);
goto L430d0e;
L43096e:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4309b4;
L430973:steps+=6;
{u32 x=LD(u32,4,(508u+r5),4393331u),y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(508u+r5),z,4393331u);}
r1=LD(u32,4,(508u+r5),4393338u);
r0=LD(u32,4,(504u+r5),4393344u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L430d0e;
L430990:steps+=7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(508u+r5),r0,4393365u);
ST(u32,4,(472u+r5),3u,4393371u);
ST(u32,4,(476u+r5),255u,4393381u);
goto L430d0e;
L4309b4:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430a7f;
L4309bd:steps+=5;
r1=LD(u32,4,(4u+r3),4393405u);
r2=LD(u32,4,(0u+r1),4393408u);
r0=LD(u32,4,(4u+r2),4393410u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4393413u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4393417u,4393415u);r4=p;pc=t;goto out;}
L4309c9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4309d7;
L4309cd:steps+=4;
r2=LD(u32,4,(0u+r5),4393421u);
r0=LD(u32,4,(68u+r2),4393424u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4393431u,4393429u);r4=p;pc=t;goto out;}
L4309d7:steps+=3;
r0=LD(u32,4,(476u+r5),4393431u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4309f4;
L4309e1:steps+=6;
r2=LD(u32,4,(0u+r5),4393441u);
{u32 x=r0,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(476u+r5),r0,4393447u);
r0=LD(u32,4,(68u+r2),4393453u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4393460u,4393458u);r4=p;pc=t;goto out;}
L4309f4:steps+=2;
{u32 x=LD(u8,1,(97u+r3),4393460u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430a0f;
L4309fa:steps+=2;
r1=r3;
{u32 t=4394384u,p=r4-4;ST(u32,4,p,4393473u,4393468u);r4=p;pc=t;goto out;}
L430a01:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430a0f;
L430a05:steps+=4;
r2=LD(u32,4,(0u+r5),4393477u);
r0=LD(u32,4,(68u+r2),4393480u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4393487u,4393485u);r4=p;pc=t;goto out;}
L430a0f:steps+=2;
{u32 x=LD(u8,1,(96u+r3),4393487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430d18;
L430a19:steps+=3;
r1=LD(u32,4,(516u+r5),4393497u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L430d18;
L430a27:steps+=2;
{u32 x=LD(u32,4,(476u+r5),4393511u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L430d18;
L430a34:steps+=2;
{u32 x=LD(u8,1,(97u+r3),4393524u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430d18;
L430a3e:steps+=6;
r6=LD(u32,4,(520u+r5),4393534u);
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4393543u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393543u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430d18;
L430a51:steps+=6;
r0=r6;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4393558u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4393558u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430a74;
L430a5c:steps+=6;
r0=LD(u32,4,(8546708u),4393564u);
r7=LD(u32,4,(1972u+r0),4393569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4393575u);r4=p;}
r2=LD(u32,4,(8540652u),4393576u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4393582u);r4=p;}
{u32 t=7013168u,p=r4-4;ST(u32,4,p,4393588u,4393583u);r4=p;pc=t;goto out;}
L430a74:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4393588u);r4=p;}
{u32 t=4403600u,p=r4-4;ST(u32,4,p,4393594u,4393589u);r4=p;pc=t;goto out;}
L430a7a:steps+=1;
goto L430d18;
L430a7f:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430ab1;
L430a84:steps+=3;
{u32 x=LD(u32,4,(508u+r5),4393604u),y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(508u+r5),z,4393604u);}
{u32 x=LD(u32,4,(508u+r5),4393611u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L430d0e;
L430a98:steps+=3;
ST(u32,4,(508u+r5),0u,4393624u);
ST(u32,4,(472u+r5),5u,4393634u);
goto L430d0e;
L430ab1:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430c67;
L430aba:steps+=4;
r0=LD(u32,4,(476u+r5),4393658u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L430ad9;
L430ac6:steps+=4;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(476u+r5),r0,4393675u);
if(!((sf^of)|zf))goto L430ad9;
L430ad3:steps+=1;
ST(u32,4,(476u+r5),r3,4393683u);
L430ad9:steps+=6;
{u32 x=LD(u32,4,(512u+r5),4393689u),y=(4294967276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(512u+r5),z,4393689u);}
r0=LD(u32,4,(512u+r5),4393696u);
r1=LD(u32,4,(480u+r5),4393702u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L430af8;
L430af2:steps+=1;
ST(u32,4,(512u+r5),r3,4393714u);
L430af8:steps+=2;
{u32 x=LD(u32,4,(512u+r5),4393720u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430d0e;
L430b04:steps+=2;
{u32 x=LD(u32,4,(476u+r5),4393732u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430d0e;
L430b10:steps+=6;
r2=LD(u32,4,(0u+r5),4393744u);
r0=LD(u32,4,(124u+r2),4393747u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4393750u);r4=p;}
r1=r5;
ST(u32,4,(472u+r5),r3,4393753u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4393761u,4393759u);r4=p;pc=t;goto out;}
L430b21:steps+=5;
r2=LD(u32,4,(0u+r5),4393761u);
r0=LD(u32,4,(148u+r2),4393764u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4393770u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4393776u,4393774u);r4=p;pc=t;goto out;}
L430b30:steps+=6;
r6=LD(u32,4,(8546708u),4393776u);
r1=LD(u32,4,(800u+r6),4393782u);
r2=LD(u32,4,(0u+r1),4393788u);
r0=LD(u32,4,(48u+r2),4393790u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4393793u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4393796u,4393794u);r4=p;pc=t;goto out;}
L430b44:steps+=3;
r1=LD(u32,4,(2376u+r6),4393796u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430b5d;
L430b4e:steps+=2;
{u32 x=LD(u8,1,(533u+r5),4393806u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430b5d;
L430b56:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4393814u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4393815u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4393821u,4393816u);r4=p;pc=t;goto out;}
L430b5d:steps+=3;
r0=LD(u32,4,(232u+r5),4393821u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430b7b;
L430b67:steps+=5;
r1=LD(u32,4,(800u+r6),4393831u);
r2=LD(u32,4,(0u+r1),4393837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4393839u);r4=p;}
r0=LD(u32,4,(32u+r2),4393840u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4393845u,4393843u);r4=p;pc=t;goto out;}
L430b75:steps+=1;
ST(u32,4,(232u+r5),r3,4393845u);
L430b7b:steps+=2;
{u32 x=LD(u32,4,(424u+r5),4393851u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L430b99;
L430b83:steps+=8;
r1=LD(u32,4,(8546584u),4393859u);
r2=LD(u32,4,(0u+r1),4393865u);
r2=LD(u32,4,(32u+r2),4393867u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4393870u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4393871u);r4=p;}
r0=(404u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4393878u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4393881u,4393879u);r4=p;pc=t;goto out;}
L430b99:steps+=2;
{u32 x=LD(u32,4,(460u+r5),4393881u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L430bb7;
L430ba1:steps+=8;
r1=LD(u32,4,(8546584u),4393889u);
r0=LD(u32,4,(0u+r1),4393895u);
r0=LD(u32,4,(32u+r0),4393897u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4393900u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4393901u);r4=p;}
r2=(440u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4393908u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4393911u,4393909u);r4=p;pc=t;goto out;}
L430bb7:steps+=3;
r7=(432u+r5);
r0=r7;
{u32 t=4405072u,p=r4-4;ST(u32,4,p,4393924u,4393919u);r4=p;pc=t;goto out;}
L430bc4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430bcf;
L430bc8:steps+=3;
r1=LD(u32,4,(0u+r7),4393928u);
r2=LD(u32,4,(4u+r7),4393930u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4393935u,4393933u);r4=p;pc=t;goto out;}
L430bcf:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4393935u);r4=p;}
r1=(264u+r5);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4393951u,4393946u);r4=p;pc=t;goto out;}
L430bdf:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4393951u);r4=p;}
r1=(236u+r5);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4393967u,4393962u);r4=p;pc=t;goto out;}
L430bef:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4393967u);r4=p;}
r1=(292u+r5);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4393983u,4393978u);r4=p;pc=t;goto out;}
L430bff:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4393983u);r4=p;}
r1=(320u+r5);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4393999u,4393994u);r4=p;pc=t;goto out;}
L430c0f:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4393999u);r4=p;}
r1=(376u+r5);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4394015u,4394010u);r4=p;pc=t;goto out;}
L430c1f:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4394015u);r4=p;}
r1=(404u+r5);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4394031u,4394026u);r4=p;pc=t;goto out;}
L430c2f:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4394031u);r4=p;}
r1=(440u+r5);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4394047u,4394042u);r4=p;pc=t;goto out;}
L430c3f:steps+=7;
ST(u32,4,(4u+r7),r3,4394047u);
ST(u32,4,(0u+r7),r3,4394050u);
r0=LD(u32,4,(528u+r5),4394052u);
ST(u32,4,(76u+r5),r0,4394058u);
r6=LD(u32,4,(2376u+r6),4394061u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430d0e;
L430c5b:steps+=2;
r1=r6;
{u32 t=4320256u,p=r4-4;ST(u32,4,p,4394082u,4394077u);r4=p;pc=t;goto out;}
L430c62:steps+=1;
goto L430d0e;
L430c67:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430d18;
L430c70:steps+=3;
r7=LD(u32,4,(468u+r5),4394096u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4404896u,p=r4-4;ST(u32,4,p,4394110u,4394105u);r4=p;pc=t;goto out;}
L430c7e:steps+=3;
r1=LD(u32,4,(0u+r0),4394110u);
{u32 x=LD(u8,1,(97u+r1),4394112u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430c91;
L430c86:steps+=1;
{u32 t=4394384u,p=r4-4;ST(u32,4,p,4394123u,4394118u);r4=p;pc=t;goto out;}
L430c8b:steps+=2;
ST(u8,1,(23u+r4),((r0>>0)&255u),4394123u);
goto L430c96;
L430c91:steps+=1;
ST(u8,1,(23u+r4),1u,4394129u);
L430c96:steps+=2;
{u32 x=LD(u8,1,(97u+r3),4394134u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430cad;
L430c9c:steps+=2;
r1=r3;
{u32 t=4394384u,p=r4-4;ST(u32,4,p,4394147u,4394142u);r4=p;pc=t;goto out;}
L430ca3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430cad;
L430ca7:steps+=2;
ST(u8,1,(23u+r4),((r0>>0)&255u),4394151u);
goto L430cb9;
L430cad:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4394157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L430cb9;
L430cb4:steps+=1;
ST(u8,1,(23u+r4),1u,4394164u);
L430cb9:steps+=3;
r0=(40u+r3);
r1=(216u+r5);
{u32 t=4975696u,p=r4-4;ST(u32,4,p,4394183u,4394178u);r4=p;pc=t;goto out;}
L430cc7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430cdc;
L430ccb:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4394187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430cdc;
L430cd2:steps+=1;
ST(u32,4,(472u+r5),3u,4394194u);
L430cdc:steps+=5;
r1=LD(u32,4,(4u+r3),4394204u);
r2=LD(u32,4,(0u+r1),4394207u);
r0=LD(u32,4,(4u+r2),4394209u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4394212u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4394216u,4394214u);r4=p;pc=t;goto out;}
L430ce8:steps+=3;
r7=LD(u32,4,(468u+r5),4394216u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4404896u,p=r4-4;ST(u32,4,p,4394230u,4394225u);r4=p;pc=t;goto out;}
L430cf6:steps+=6;
r1=LD(u32,4,(0u+r0),4394230u);
r1=LD(u32,4,(4u+r1),4394232u);
r2=LD(u32,4,(0u+r1),4394235u);
r0=LD(u32,4,(4u+r2),4394237u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4394240u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4394244u,4394242u);r4=p;pc=t;goto out;}
L430d04:steps+=1;
ST(u32,4,(476u+r5),0u,4394244u);
L430d0e:steps+=4;
r2=LD(u32,4,(0u+r5),4394254u);
r0=LD(u32,4,(68u+r2),4394257u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4394264u,4394262u);r4=p;pc=t;goto out;}
L430d18:steps+=2;
{u32 x=LD(u32,4,(472u+r5),4394264u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430d6b;
L430d21:steps+=2;
{u32 x=LD(u32,4,(256u+r5),4394273u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L430d6b;
L430d2a:steps+=8;
r1=LD(u32,4,(8546584u),4394282u);
r2=LD(u32,4,(0u+r1),4394288u);
r2=LD(u32,4,(32u+r2),4394290u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4394293u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4394295u);r4=p;}
r0=(236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4394303u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4394306u,4394304u);r4=p;pc=t;goto out;}
L430d42:steps+=3;
r1=LD(u32,4,(8546584u),4394306u);
r0=1u;
{u32 t=7178768u,p=r4-4;ST(u32,4,p,4394322u,4394317u);r4=p;pc=t;goto out;}
L430d52:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430d60;
L430d56:steps+=4;
r0=LD(u32,4,(0u+r5),4394326u);
r2=LD(u32,4,(68u+r0),4394329u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4394336u,4394334u);r4=p;pc=t;goto out;}
L430d60:steps+=2;
r6=LD(u32,4,(8546584u),4394336u);
{u32 t=7178944u,p=r4-4;ST(u32,4,p,4394347u,4394342u);r4=p;pc=t;goto out;}
L430d6b:steps+=3;
r1=LD(u32,4,(8546544u),4394347u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L430d88;
L430d75:steps+=7;
r0=LD(u32,4,(0u+r1),4394357u);
r0=LD(u32,4,(32u+r0),4394359u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4394362u);r4=p;}
{u32 x=8047652u,p=r4-4;ST(u32,4,p,x,4394364u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4394373u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4394376u,4394374u);r4=p;pc=t;goto out;}
L430d88:steps+=7;
{u32 x=LD(u32,4,r4,4394376u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4394377u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4394378u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4394379u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4394382u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4394383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
