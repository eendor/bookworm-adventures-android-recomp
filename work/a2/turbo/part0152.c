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
u32 a2_f693bcf(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6896591u:goto L693bcf;
case 6896603u:goto L693bdb;
case 6896605u:goto L693bdd;
case 6896613u:goto L693be5;
case 6896620u:goto L693bec;
case 6896626u:goto L693bf2;
case 6896627u:goto L693bf3;
case 6896633u:goto L693bf9;
case 6896650u:goto L693c0a;
case 6896660u:goto L693c14;
case 6896674u:goto L693c22;
case 6896678u:goto L693c26;
case 6896683u:goto L693c2b;
case 6896688u:goto L693c30;
case 6896693u:goto L693c35;
case 6896703u:goto L693c3f;
case 6896710u:goto L693c46;
case 6896715u:goto L693c4b;
case 6896720u:goto L693c50;
case 6896732u:goto L693c5c;
case 6896737u:goto L693c61;
case 6896749u:goto L693c6d;
case 6896757u:goto L693c75;
case 6896762u:goto L693c7a;
case 6896767u:goto L693c7f;
case 6896776u:goto L693c88;
case 6896779u:goto L693c8b;
case 6896783u:goto L693c8f;
case 6896791u:goto L693c97;
case 6896799u:goto L693c9f;
case 6896804u:goto L693ca4;
case 6896812u:goto L693cac;
case 6896817u:goto L693cb1;
case 6896819u:goto L693cb3;
case 6896833u:goto L693cc1;
case 6896847u:goto L693ccf;
case 6896857u:goto L693cd9;
case 6896858u:goto L693cda;
case 6896867u:goto L693ce3;
case 6896888u:goto L693cf8;
default:goto out_flags;}
L693bcf:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896591u);r4=p;}
ST(u32,4,(0u+r1),7233624u,6896592u);
{u32 t=6957487u,p=r4-4;ST(u32,4,p,6896603u,6896598u);r4=p;pc=t;goto out;}
L693bdb:steps+=2;
{u32 x=LD(u32,4,r4,6896603u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6896604u);r4+=4;goto out;}
L693bdd:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896605u);r4=p;}
r6=r1;
{u32 t=6896591u,p=r4-4;ST(u32,4,p,6896613u,6896608u);r4=p;pc=t;goto out;}
L693be5:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6896613u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693bf3;
L693bec:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896620u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6896626u,6896621u);r4=p;pc=t;goto out;}
L693bf2:steps+=1;
{u32 x=LD(u32,4,r4,6896626u);r4+=4;r1=x;}
L693bf3:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6896629u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6896630u);r4+=8;goto out;}
L693bf9:steps+=6;
r0=LD(u32,4,(4u+r4),6896633u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6896640u);r4=p;}
{u32 x=r0,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896644u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6896650u,6896645u);r4=p;pc=t;goto out;}
L693c0a:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6896652u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6896655u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6896657u);r4+=8;goto out;}
L693c14:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6896660u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896663u);r4=p;}
r6=LD(u32,4,(20u+r5),6896664u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896667u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693c26;
L693c22:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L693c8b;
L693c26:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6896678u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693c46;
L693c2b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6896688u,6896683u);r4=p;pc=t;goto out;}
L693c30:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6896688u);r4=p;}
{u32 x=LD(u32,4,r4,6896690u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,6896691u);
L693c35:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896694u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896695u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896696u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896697u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6896703u,6896698u);r4=p;pc=t;goto out;}
L693c3f:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L693c8b;
L693c46:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6896710u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693c61;
L693c4b:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6896715u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L693c61;
L693c50:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896720u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6896721u),p=r4-4;ST(u32,4,p,x,6896721u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6896724u),p=r4-4;ST(u32,4,p,x,6896724u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6896732u,6896727u);r4=p;pc=t;goto out;}
L693c5c:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6896674u;goto out_flags;}goto L693c22;}
L693c61:steps+=4;
{u32 x=LD(u32,4,(12u+r5),6896737u),p=r4-4;ST(u32,4,p,x,6896737u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896740u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6896741u),p=r4-4;ST(u32,4,p,x,6896741u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6896749u,6896744u);r4=p;pc=t;goto out;}
L693c6d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r5),6896752u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6896683u;goto out_flags;}goto L693c2b;}
L693c75:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6896757u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L693c88;
L693c7a:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6896767u,6896762u);r4=p;pc=t;goto out;}
L693c7f:steps+=5;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,6896767u);r4=p;}
{u32 x=LD(u32,4,r4,6896769u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r1,6896770u);
r6=r1;
{if(steps>=X->end){pc=6896693u;goto out_flags;}goto L693c35;}
L693c88:steps+=2;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6896776u);r4=p;}
{u32 x=LD(u32,4,r4,6896778u);r4+=4;r0=x;}
L693c8b:steps+=4;
{u32 x=LD(u32,4,r4,6896779u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6896780u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6896781u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6896782u);r4+=4;goto out;}
L693c8f:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6896783u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L693ca4;
L693c97:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6896791u),p=r4-4;ST(u32,4,p,x,6896791u);r4=p;}
{u32 t=6957746u,p=r4-4;ST(u32,4,p,6896799u,6896794u);r4=p;pc=t;goto out;}
L693c9f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6896801u);r4+=4;r1=x;}
if(zf)goto L693cb3;
L693ca4:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6896804u),p=r4-4;ST(u32,4,p,x,6896804u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6896812u,6896807u);r4=p;pc=t;goto out;}
L693cac:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6896814u);r4+=4;r1=x;}
if(zf){if(steps>=X->end){pc=6896791u;goto out_flags;}goto L693c97;}
L693cb1:steps+=2;
r4=r5;r5=LD(u32,4,r4,6896817u);r4+=4;
{pc=LD(u32,4,r4,6896818u);r4+=4;goto out;}
L693cb3:steps+=3;
{u32 x=LD(u8,1,(7782572u),6896819u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=7782560u;
if(!zf)goto L693cda;
L693cc1:steps+=3;
{u32 x=LD(u32,4,(7782572u),6896833u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7782572u),z,6896833u);}
r1=r6;
{u32 t=6829166u,p=r4-4;ST(u32,4,p,6896847u,6896842u);r4=p;pc=t;goto out;}
L693ccf:steps+=2;
{u32 x=7227326u,p=r4-4;ST(u32,4,p,x,6896847u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,6896857u,6896852u);r4=p;pc=t;goto out;}
L693cd9:steps+=1;
{u32 x=LD(u32,4,r4,6896857u);r4+=4;r1=x;}
L693cda:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896858u);r4=p;}
r1=(4294967284u+r5);
{u32 t=6897008u,p=r4-4;ST(u32,4,p,6896867u,6896862u);r4=p;pc=t;goto out;}
L693ce3:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,6896867u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896875u);r4=p;}
ST(u32,4,(4294967284u+r5),7231108u,6896876u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6896888u,6896883u);r4=p;pc=t;goto out;}
L693cf8:steps+=1;
X->fpc=6896888u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693cf9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6896889u:goto L693cf9;
case 6896906u:goto L693d0a;
case 6896927u:goto L693d1f;
case 6896933u:goto L693d25;
case 6896942u:goto L693d2e;
case 6896951u:goto L693d37;
case 6896960u:goto L693d40;
case 6896965u:goto L693d45;
case 6896969u:goto L693d49;
case 6896984u:goto L693d58;
case 6897008u:goto L693d70;
case 6897036u:goto L693d8c;
case 6897040u:goto L693d90;
case 6897046u:goto L693d96;
case 6897055u:goto L693d9f;
case 6897064u:goto L693da8;
case 6897074u:goto L693db2;
case 6897079u:goto L693db7;
case 6897085u:goto L693dbd;
case 6897088u:goto L693dc0;
default:goto out_flags;}
L693cf9:steps+=5;
r0=r1;
{u32 x=LD(u32,4,(4u+r0),6896891u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,6896891u);}
{u32 x=LD(u32,4,(8u+r0),6896895u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6896895u);}
ST(u32,4,(0u+r0),7233632u,6896899u);
{pc=LD(u32,4,r4,6896905u);r4+=4;goto out;}
L693d0a:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6896906u);r4=p;}
r3=LD(u32,4,(8u+r4),6896907u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896911u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6896912u);r4=p;}
r7=r1;
ST(u32,4,(0u+r7),7233632u,6896915u);
r0=LD(u32,4,(0u+r3),6896921u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693d45;
L693d1f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896927u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6896933u,6896928u);r4=p;pc=t;goto out;}
L693d25:steps+=4;
r6=r0;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896936u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6896942u,6896937u);r4=p;pc=t;goto out;}
L693d2e:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6896944u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6896945u);r4+=4;r1=x;}
ST(u32,4,(4u+r7),r0,6896946u);
if(zf)goto L693d49;
L693d37:steps+=4;
{u32 x=LD(u32,4,(0u+r3),6896951u),p=r4-4;ST(u32,4,p,x,6896951u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6896953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6896954u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6896960u,6896955u);r4=p;pc=t;goto out;}
L693d40:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L693d49;
L693d45:steps+=1;
{u32 x=LD(u32,4,(4u+r7),6896965u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6896965u);}
L693d49:steps+=6;
ST(u32,4,(8u+r7),1u,6896969u);
r0=r7;
{u32 x=LD(u32,4,r4,6896978u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6896979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6896980u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6896981u);r4+=8;goto out;}
L693d58:steps+=7;
r0=r1;
r1=LD(u32,4,(4u+r4),6896986u);
ST(u32,4,(0u+r0),7233632u,6896990u);
r1=LD(u32,4,(0u+r1),6896996u);
{u32 x=LD(u32,4,(8u+r0),6896998u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6896998u);}
ST(u32,4,(4u+r0),r1,6897002u);
{pc=LD(u32,4,r4,6897005u);r4+=12;goto out;}
L693d70:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6897008u);r4=p;}
r3=LD(u32,4,(8u+r4),6897009u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897013u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7233632u,6897016u);
r0=LD(u32,4,(8u+r3),6897022u);
ST(u32,4,(8u+r6),r0,6897025u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),6897030u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6897033u);r4=p;}
if(zf)goto L693dbd;
L693d8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693db7;
L693d90:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897040u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6897046u,6897041u);r4=p;pc=t;goto out;}
L693d96:steps+=4;
r7=r0;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6897049u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6897055u,6897050u);r4=p;pc=t;goto out;}
L693d9f:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6897057u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6897058u);r4+=4;r1=x;}
ST(u32,4,(4u+r6),r0,6897059u);
if(zf)goto L693dc0;
L693da8:steps+=4;
{u32 x=LD(u32,4,(4u+r3),6897064u),p=r4-4;ST(u32,4,p,x,6897064u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6897067u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897068u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6897074u,6897069u);r4=p;pc=t;goto out;}
L693db2:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L693dc0;
L693db7:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6897079u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6897079u);}
goto L693dc0;
L693dbd:steps+=1;
ST(u32,4,(4u+r6),r0,6897085u);
L693dc0:steps+=5;
{u32 x=LD(u32,4,r4,6897088u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6897091u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6897092u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6897093u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693dc8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897096u:goto L693dc8;
case 6897108u:goto L693dd4;
case 6897116u:goto L693ddc;
case 6897117u:goto L693ddd;
case 6897118u:goto L693dde;
case 6897125u:goto L693de5;
case 6897130u:goto L693dea;
default:goto out_flags;}
L693dc8:steps+=3;
{u32 x=LD(u32,4,(8u+r1),6897096u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),7233632u,6897100u);
if(zf)goto L693ddd;
L693dd4:steps+=2;
{u32 x=LD(u32,4,(4u+r1),6897108u),p=r4-4;ST(u32,4,p,x,6897108u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6897116u,6897111u);r4=p;pc=t;goto out;}
L693ddc:steps+=1;
{u32 x=LD(u32,4,r4,6897116u);r4+=4;r1=x;}
L693ddd:steps+=1;
{pc=LD(u32,4,r4,6897117u);r4+=4;goto out;}
L693dde:steps+=3;
r0=LD(u32,4,(4u+r1),6897118u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693dea;
L693de5:steps+=1;
r0=7233640u;
L693dea:steps+=1;
{pc=LD(u32,4,r4,6897130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693deb(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897131u:goto L693deb;
case 6897144u:goto L693df8;
default:goto out_flags;}
L693deb:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897131u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897136u);r4=p;}
r6=r1;
{u32 t=6896906u,p=r4-4;ST(u32,4,p,6897144u,6897139u);r4=p;pc=t;goto out;}
L693df8:steps+=4;
ST(u32,4,(0u+r6),7233664u,6897144u);
r0=r6;
{u32 x=LD(u32,4,r4,6897152u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6897153u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693e04(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897156u:goto L693e04;
case 6897168u:goto L693e10;
default:goto out_flags;}
L693e04:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897156u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6897157u),p=r4-4;ST(u32,4,p,x,6897157u);r4=p;}
r6=r1;
{u32 t=6897008u,p=r4-4;ST(u32,4,p,6897168u,6897163u);r4=p;pc=t;goto out;}
L693e10:steps+=4;
ST(u32,4,(0u+r6),7233664u,6897168u);
r0=r6;
{u32 x=LD(u32,4,r4,6897176u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6897177u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693e1c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897180u:goto L693e1c;
default:goto out_flags;}
L693e1c:steps+=2;
ST(u32,4,(0u+r1),7233664u,6897180u);
{pc=6897096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693e27(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897191u:goto L693e27;
case 6897204u:goto L693e34;
default:goto out_flags;}
L693e27:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897191u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897196u);r4=p;}
r6=r1;
{u32 t=6896906u,p=r4-4;ST(u32,4,p,6897204u,6897199u);r4=p;pc=t;goto out;}
L693e34:steps+=4;
ST(u32,4,(0u+r6),7233676u,6897204u);
r0=r6;
{u32 x=LD(u32,4,r4,6897212u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6897213u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897216u:goto L693e40;
case 6897228u:goto L693e4c;
default:goto out_flags;}
L693e40:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897216u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6897217u),p=r4-4;ST(u32,4,p,x,6897217u);r4=p;}
r6=r1;
{u32 t=6897008u,p=r4-4;ST(u32,4,p,6897228u,6897223u);r4=p;pc=t;goto out;}
L693e4c:steps+=4;
ST(u32,4,(0u+r6),7233676u,6897228u);
r0=r6;
{u32 x=LD(u32,4,r4,6897236u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6897237u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693e58(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897240u:goto L693e58;
case 6897252u:goto L693e64;
default:goto out_flags;}
L693e58:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897240u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6897241u),p=r4-4;ST(u32,4,p,x,6897241u);r4=p;}
r6=r1;
{u32 t=6897191u,p=r4-4;ST(u32,4,p,6897252u,6897247u);r4=p;pc=t;goto out;}
L693e64:steps+=4;
ST(u32,4,(0u+r6),7233688u,6897252u);
r0=r6;
{u32 x=LD(u32,4,r4,6897260u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6897261u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897264u:goto L693e70;
case 6897276u:goto L693e7c;
default:goto out_flags;}
L693e70:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897264u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6897265u),p=r4-4;ST(u32,4,p,x,6897265u);r4=p;}
r6=r1;
{u32 t=6897216u,p=r4-4;ST(u32,4,p,6897276u,6897271u);r4=p;pc=t;goto out;}
L693e7c:steps+=4;
ST(u32,4,(0u+r6),7233688u,6897276u);
r0=r6;
{u32 x=LD(u32,4,r4,6897284u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6897285u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693e88(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897288u:goto L693e88;
default:goto out_flags;}
L693e88:steps+=2;
ST(u32,4,(0u+r1),7233676u,6897288u);
{pc=6897096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693e93(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897299u:goto L693e93;
case 6897307u:goto L693e9b;
case 6897314u:goto L693ea2;
case 6897320u:goto L693ea8;
case 6897321u:goto L693ea9;
default:goto out_flags;}
L693e93:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897299u);r4=p;}
r6=r1;
{u32 t=6897096u,p=r4-4;ST(u32,4,p,6897307u,6897302u);r4=p;pc=t;goto out;}
L693e9b:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6897307u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693ea9;
L693ea2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897314u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6897320u,6897315u);r4=p;pc=t;goto out;}
L693ea8:steps+=1;
{u32 x=LD(u32,4,r4,6897320u);r4+=4;r1=x;}
L693ea9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6897323u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6897324u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693eaf(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897327u:goto L693eaf;
case 6897341u:goto L693ebd;
case 6897348u:goto L693ec4;
case 6897354u:goto L693eca;
case 6897355u:goto L693ecb;
default:goto out_flags;}
L693eaf:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897327u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7233664u,6897330u);
{u32 t=6897096u,p=r4-4;ST(u32,4,p,6897341u,6897336u);r4=p;pc=t;goto out;}
L693ebd:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6897341u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693ecb;
L693ec4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897348u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6897354u,6897349u);r4=p;pc=t;goto out;}
L693eca:steps+=1;
{u32 x=LD(u32,4,r4,6897354u);r4+=4;r1=x;}
L693ecb:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6897357u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6897358u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693ed1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897361u:goto L693ed1;
case 6897375u:goto L693edf;
case 6897382u:goto L693ee6;
case 6897388u:goto L693eec;
case 6897389u:goto L693eed;
case 6897395u:goto L693ef3;
case 6897406u:goto L693efe;
case 6897411u:goto L693f03;
case 6897413u:goto L693f05;
case 6897420u:goto L693f0c;
case 6897429u:goto L693f15;
default:goto out_flags;}
L693ed1:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897361u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7233676u,6897364u);
{u32 t=6897096u,p=r4-4;ST(u32,4,p,6897375u,6897370u);r4=p;pc=t;goto out;}
L693edf:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6897375u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L693eed;
L693ee6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897382u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6897388u,6897383u);r4=p;pc=t;goto out;}
L693eec:steps+=1;
{u32 x=LD(u32,4,r4,6897388u);r4+=4;r1=x;}
L693eed:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6897391u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6897392u);r4+=8;goto out;}
L693ef3:steps+=2;
{u32 x=LD(u32,4,(7784452u),6897395u),p=r4-4;ST(u32,4,p,x,6897395u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6897406u,6897401u);r4=p;pc=t;goto out;}
L693efe:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6897408u);r4+=4;r1=x;}
if(zf)goto L693f05;
L693f03:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,6897413u,6897411u);r4=p;pc=t;goto out;}
L693f05:steps+=2;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,6897413u);r4=p;}
{u32 t=6957881u,p=r4-4;ST(u32,4,p,6897420u,6897415u);r4=p;pc=t;goto out;}
L693f0c:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6897420u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6897422u);r4=p;}
{u32 t=6953681u,p=r4-4;ST(u32,4,p,6897429u,6897424u);r4=p;pc=t;goto out;}
L693f15:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6953438u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f693f1d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6897437u:goto L693f1d;
case 6897447u:goto L693f27;
case 6897592u:goto L693fb8;
case 6897623u:goto L693fd7;
case 6897633u:goto L693fe1;
case 6897643u:goto L693feb;
case 6897647u:goto L693fef;
case 6897651u:goto L693ff3;
case 6897658u:goto L693ffa;
case 6897659u:goto L693ffb;
case 6897670u:goto L694006;
case 6897677u:goto L69400d;
case 6897691u:goto L69401b;
case 6897699u:goto L694023;
case 6897713u:goto L694031;
case 6897718u:goto L694036;
case 6897721u:goto L694039;
case 6897728u:goto L694040;
case 6897735u:goto L694047;
case 6897747u:goto L694053;
case 6897751u:goto L694057;
case 6897767u:goto L694067;
case 6897784u:goto L694078;
case 6897796u:goto L694084;
case 6897808u:goto L694090;
case 6897814u:goto L694096;
case 6897821u:goto L69409d;
case 6897830u:goto L6940a6;
case 6897832u:goto L6940a8;
case 6897838u:goto L6940ae;
case 6897848u:goto L6940b8;
case 6897854u:goto L6940be;
case 6897861u:goto L6940c5;
case 6897871u:goto L6940cf;
case 6897877u:goto L6940d5;
case 6897889u:goto L6940e1;
case 6897895u:goto L6940e7;
case 6897904u:goto L6940f0;
case 6897915u:goto L6940fb;
case 6897928u:goto L694108;
case 6897930u:goto L69410a;
case 6897936u:goto L694110;
case 6897946u:goto L69411a;
case 6897954u:goto L694122;
case 6897971u:goto L694133;
case 6897976u:goto L694138;
case 6897983u:goto L69413f;
case 6897995u:goto L69414b;
case 6898000u:goto L694150;
case 6898012u:goto L69415c;
case 6898028u:goto L69416c;
case 6898036u:goto L694174;
case 6898037u:goto L694175;
case 6898042u:goto L69417a;
case 6898043u:goto L69417b;
case 6898052u:goto L694184;
case 6898064u:goto L694190;
case 6898073u:goto L694199;
case 6898091u:goto L6941ab;
case 6898100u:goto L6941b4;
case 6898105u:goto L6941b9;
case 6898113u:goto L6941c1;
case 6898118u:goto L6941c6;
case 6898135u:goto L6941d7;
case 6898136u:goto L6941d8;
case 6898141u:goto L6941dd;
case 6898150u:goto L6941e6;
case 6898155u:goto L6941eb;
case 6898157u:goto L6941ed;
case 6898162u:goto L6941f2;
case 6898189u:goto L69420d;
case 6898196u:goto L694214;
case 6898200u:goto L694218;
case 6898207u:goto L69421f;
case 6898211u:goto L694223;
case 6898213u:goto L694225;
case 6898214u:goto L694226;
case 6898219u:goto L69422b;
case 6898225u:goto L694231;
case 6898231u:goto L694237;
case 6898237u:goto L69423d;
case 6898249u:goto L694249;
case 6898253u:goto L69424d;
case 6898258u:goto L694252;
case 6898270u:goto L69425e;
case 6898272u:goto L694260;
case 6898297u:goto L694279;
case 6898308u:goto L694284;
case 6898313u:goto L694289;
case 6898316u:goto L69428c;
case 6898328u:goto L694298;
case 6898331u:goto L69429b;
case 6898343u:goto L6942a7;
case 6898363u:goto L6942bb;
case 6898368u:goto L6942c0;
case 6898377u:goto L6942c9;
case 6898379u:goto L6942cb;
case 6898398u:goto L6942de;
case 6898403u:goto L6942e3;
case 6898406u:goto L6942e6;
case 6898412u:goto L6942ec;
case 6898429u:goto L6942fd;
case 6898430u:goto L6942fe;
case 6898435u:goto L694303;
case 6898443u:goto L69430b;
case 6898448u:goto L694310;
case 6898477u:goto L69432d;
case 6898490u:goto L69433a;
case 6898494u:goto L69433e;
case 6898499u:goto L694343;
case 6898514u:goto L694352;
case 6898519u:goto L694357;
case 6898543u:goto L69436f;
case 6898554u:goto L69437a;
case 6898559u:goto L69437f;
case 6898561u:goto L694381;
case 6898572u:goto L69438c;
case 6898586u:goto L69439a;
case 6898591u:goto L69439f;
case 6898594u:goto L6943a2;
case 6898603u:goto L6943ab;
case 6898613u:goto L6943b5;
case 6898623u:goto L6943bf;
case 6898629u:goto L6943c5;
case 6898639u:goto L6943cf;
case 6898651u:goto L6943db;
case 6898654u:goto L6943de;
case 6898666u:goto L6943ea;
case 6898669u:goto L6943ed;
case 6898673u:goto L6943f1;
case 6898677u:goto L6943f5;
case 6898682u:goto L6943fa;
case 6898700u:goto L69440c;
case 6898707u:goto L694413;
case 6898712u:goto L694418;
case 6898728u:goto L694428;
case 6898736u:goto L694430;
case 6898743u:goto L694437;
case 6898753u:goto L694441;
case 6898761u:goto L694449;
case 6898766u:goto L69444e;
case 6898782u:goto L69445e;
case 6898790u:goto L694466;
case 6898797u:goto L69446d;
case 6898804u:goto L694474;
case 6898812u:goto L69447c;
case 6898821u:goto L694485;
case 6898825u:goto L694489;
case 6898826u:goto L69448a;
case 6898842u:goto L69449a;
case 6898860u:goto L6944ac;
case 6898868u:goto L6944b4;
case 6898872u:goto L6944b8;
case 6898877u:goto L6944bd;
case 6898882u:goto L6944c2;
case 6898889u:goto L6944c9;
case 6898890u:goto L6944ca;
case 6898893u:goto L6944cd;
case 6898907u:goto L6944db;
case 6898912u:goto L6944e0;
case 6898917u:goto L6944e5;
case 6898933u:goto L6944f5;
case 6898943u:goto L6944ff;
case 6898948u:goto L694504;
case 6898955u:goto L69450b;
case 6898967u:goto L694517;
case 6898970u:goto L69451a;
case 6898973u:goto L69451d;
case 6898990u:goto L69452e;
case 6898994u:goto L694532;
case 6898995u:goto L694533;
case 6899017u:goto L694549;
case 6899032u:goto L694558;
case 6899045u:goto L694565;
case 6899051u:goto L69456b;
case 6899056u:goto L694570;
case 6899058u:goto L694572;
case 6899063u:goto L694577;
case 6899072u:goto L694580;
case 6899081u:goto L694589;
case 6899094u:goto L694596;
case 6899100u:goto L69459c;
case 6899105u:goto L6945a1;
case 6899107u:goto L6945a3;
case 6899112u:goto L6945a8;
case 6899121u:goto L6945b1;
case 6899138u:goto L6945c2;
case 6899143u:goto L6945c7;
case 6899187u:goto L6945f3;
case 6899201u:goto L694601;
case 6899210u:goto L69460a;
case 6899223u:goto L694617;
case 6899229u:goto L69461d;
case 6899236u:goto L694624;
case 6899251u:goto L694633;
case 6899260u:goto L69463c;
case 6899273u:goto L694649;
case 6899279u:goto L69464f;
case 6899290u:goto L69465a;
case 6899296u:goto L694660;
case 6899303u:goto L694667;
case 6899306u:goto L69466a;
case 6899314u:goto L694672;
case 6899316u:goto L694674;
case 6899322u:goto L69467a;
case 6899328u:goto L694680;
case 6899332u:goto L694684;
case 6899343u:goto L69468f;
case 6899349u:goto L694695;
case 6899355u:goto L69469b;
case 6899361u:goto L6946a1;
case 6899363u:goto L6946a3;
case 6899388u:goto L6946bc;
case 6899394u:goto L6946c2;
case 6899396u:goto L6946c4;
case 6899401u:goto L6946c9;
case 6899459u:goto L694703;
case 6899476u:goto L694714;
case 6899485u:goto L69471d;
case 6899498u:goto L69472a;
case 6899504u:goto L694730;
case 6899510u:goto L694736;
case 6899513u:goto L694739;
case 6899527u:goto L694747;
case 6899536u:goto L694750;
case 6899549u:goto L69475d;
case 6899559u:goto L694767;
case 6899570u:goto L694772;
case 6899576u:goto L694778;
case 6899587u:goto L694783;
case 6899593u:goto L694789;
case 6899599u:goto L69478f;
case 6899605u:goto L694795;
case 6899611u:goto L69479b;
case 6899615u:goto L69479f;
case 6899619u:goto L6947a3;
case 6899635u:goto L6947b3;
case 6899639u:goto L6947b7;
case 6899646u:goto L6947be;
case 6899652u:goto L6947c4;
case 6899656u:goto L6947c8;
case 6899667u:goto L6947d3;
case 6899674u:goto L6947da;
case 6899679u:goto L6947df;
case 6899687u:goto L6947e7;
case 6899693u:goto L6947ed;
case 6899696u:goto L6947f0;
case 6899708u:goto L6947fc;
case 6899714u:goto L694802;
case 6899721u:goto L694809;
case 6899727u:goto L69480f;
case 6899734u:goto L694816;
case 6899736u:goto L694818;
case 6899741u:goto L69481d;
case 6899753u:goto L694829;
case 6899760u:goto L694830;
case 6899762u:goto L694832;
case 6899767u:goto L694837;
case 6899768u:goto L694838;
case 6899779u:goto L694843;
case 6899805u:goto L69485d;
case 6899813u:goto L694865;
case 6899817u:goto L694869;
case 6899827u:goto L694873;
case 6899832u:goto L694878;
case 6899834u:goto L69487a;
case 6899839u:goto L69487f;
case 6899842u:goto L694882;
case 6899846u:goto L694886;
case 6899855u:goto L69488f;
case 6899861u:goto L694895;
case 6899870u:goto L69489e;
case 6899880u:goto L6948a8;
case 6899893u:goto L6948b5;
case 6899898u:goto L6948ba;
case 6899907u:goto L6948c3;
case 6899927u:goto L6948d7;
case 6899947u:goto L6948eb;
case 6899954u:goto L6948f2;
case 6899968u:goto L694900;
case 6899973u:goto L694905;
case 6899989u:goto L694915;
case 6899997u:goto L69491d;
case 6900004u:goto L694924;
case 6900042u:goto L69494a;
case 6900052u:goto L694954;
case 6900059u:goto L69495b;
case 6900069u:goto L694965;
case 6900071u:goto L694967;
case 6900074u:goto L69496a;
case 6900077u:goto L69496d;
case 6900101u:goto L694985;
case 6900105u:goto L694989;
case 6900110u:goto L69498e;
case 6900119u:goto L694997;
case 6900130u:goto L6949a2;
case 6900137u:goto L6949a9;
case 6900141u:goto L6949ad;
case 6900152u:goto L6949b8;
case 6900156u:goto L6949bc;
case 6900168u:goto L6949c8;
case 6900172u:goto L6949cc;
case 6900178u:goto L6949d2;
case 6900179u:goto L6949d3;
case 6900188u:goto L6949dc;
case 6900199u:goto L6949e7;
case 6900200u:goto L6949e8;
case 6900207u:goto L6949ef;
case 6900209u:goto L6949f1;
case 6900216u:goto L6949f8;
case 6900218u:goto L6949fa;
case 6900223u:goto L6949ff;
case 6900229u:goto L694a05;
case 6900231u:goto L694a07;
case 6900234u:goto L694a0a;
case 6900240u:goto L694a10;
case 6900242u:goto L694a12;
case 6900251u:goto L694a1b;
case 6900255u:goto L694a1f;
case 6900261u:goto L694a25;
case 6900263u:goto L694a27;
case 6900266u:goto L694a2a;
case 6900272u:goto L694a30;
default:goto out_flags;}
L693f1d:steps+=3;
r0=LD(u32,4,(4u+r4),6897437u);
ST(u32,4,(7782576u),r0,6897441u);
{pc=LD(u32,4,r4,6897446u);r4+=4;goto out;}
L693f27:steps+=33;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6897447u);r4=p;}
r5=(4294966616u+r4);
{u32 x=r4,y=(808u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6897461u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(676u+r5),r0,6897468u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897474u);r4=p;}
ST(u32,4,(136u+r5),r0,6897475u);
ST(u32,4,(132u+r5),r1,6897481u);
ST(u32,4,(128u+r5),r2,6897487u);
ST(u32,4,(124u+r5),r3,6897493u);
ST(u32,4,(120u+r5),r6,6897496u);
ST(u32,4,(116u+r5),r7,6897499u);
ST(u16,2,(160u+r5),43u,6897502u);
ST(u16,2,(148u+r5),35u,6897509u);
ST(u16,2,(112u+r5),43u,6897516u);
ST(u16,2,(108u+r5),43u,6897520u);
ST(u16,2,(104u+r5),83u,6897524u);
ST(u16,2,(100u+r5),0u,6897528u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6897532u;if(X->exec(X->cpu,88,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6897532u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6897533u);r4+=4;ST(u32,4,(152u+r5),x,6897533u);}
r6=LD(u32,4,(684u+r5),6897539u);
r0=(684u+r5);
ST(u32,4,(156u+r5),r0,6897551u);
ST(u32,4,(4294967256u+r5),65537u,6897557u);
ST(u32,4,(144u+r5),r6,6897564u);
r0=LD(u32,4,(4294967292u+r0),6897570u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6897573u);r4=p;}
ST(u32,4,(140u+r5),r0,6897575u);
r0=(4294967168u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6897584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897586u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6897592u,6897587u);r4=p;pc=t;goto out;}
L693fb8:steps+=8;
r0=(4294967168u+r5);
ST(u32,4,(4294967248u+r5),r0,6897595u);
r0=(4294967256u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967168u+r5),3221225485u,6897604u);
ST(u32,4,(4294967180u+r5),r6,6897611u);
ST(u32,4,(4294967252u+r5),r0,6897614u);
{u32 t=LD(u32,4,(7230000u),6897617u),p=r4-4;ST(u32,4,p,6897623u,6897617u);r4=p;pc=t;goto out;}
L693fd7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6897623u);r4=p;}
r6=r0;
{u32 t=LD(u32,4,(7229836u),6897627u),p=r4-4;ST(u32,4,p,6897633u,6897627u);r4=p;pc=t;goto out;}
L693fe1:steps+=3;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897636u);r4=p;}
{u32 t=LD(u32,4,(7229996u),6897637u),p=r4-4;ST(u32,4,p,6897643u,6897637u);r4=p;pc=t;goto out;}
L693feb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693ffb;
L693fef:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L693ffb;
L693ff3:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6897651u);r4=p;}
{u32 t=6960335u,p=r4-4;ST(u32,4,p,6897658u,6897653u);r4=p;pc=t;goto out;}
L693ffa:steps+=1;
{u32 x=LD(u32,4,r4,6897658u);r4+=4;r1=x;}
L693ffb:steps+=2;
{u32 x=3221225485u,p=r4-4;ST(u32,4,p,x,6897659u);r4=p;}
{u32 t=LD(u32,4,(7229852u),6897664u),p=r4-4;ST(u32,4,p,6897670u,6897664u);r4=p;pc=t;goto out;}
L694006:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897670u);r4=p;}
{u32 t=LD(u32,4,(7229992u),6897671u),p=r4-4;ST(u32,4,p,6897677u,6897671u);r4=p;pc=t;goto out;}
L69400d:steps+=4;
r1=LD(u32,4,(676u+r5),6897677u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6897685u);r4+=4;r6=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6897691u,6897686u);r4=p;pc=t;goto out;}
L69401b:steps+=3;
{u32 x=r5,y=(680u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6897697u);r4+=4;
{pc=LD(u32,4,r4,6897698u);r4+=4;goto out;}
L694023:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6897699u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(7782576u),6897702u),p=r4-4;ST(u32,4,p,x,6897702u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6897713u,6897708u);r4=p;pc=t;goto out;}
L694031:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6897715u);r4+=4;r1=x;}
if(zf)goto L694039;
L694036:steps+=2;
{u32 x=LD(u32,4,r4,6897718u);r4+=4;r5=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L694039:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6897721u);r4=p;}
{u32 t=6960335u,p=r4-4;ST(u32,4,p,6897728u,6897723u);r4=p;pc=t;goto out;}
L694040:steps+=3;
{u32 x=LD(u32,4,r4,6897728u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6897729u);r4+=4;r5=x;}
{if(steps>=X->end){pc=6897447u;goto out_flags;}goto L693f27;}
L694047:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897737u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897738u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897741u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6897747u,6897742u);r4=p;pc=t;goto out;}
L694053:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6897750u);r4+=4;goto out;}
L694057:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6897751u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6897752u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6897753u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897754u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6897755u);r4=p;}
{u32 x=LD(u32,4,(8202672u),6897756u),p=r4-4;ST(u32,4,p,x,6897756u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6897767u,6897762u);r4=p;pc=t;goto out;}
L694067:steps+=4;
{u32 x=LD(u32,4,(8202668u),6897767u),p=r4-4;ST(u32,4,p,x,6897767u);r4=p;}
r6=r0;
ST(u32,4,(24u+r4),r6,6897775u);
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6897784u,6897779u);r4=p;pc=t;goto out;}
L694078:steps+=5;
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6897788u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6897789u);r4+=4;r1=x;}
if(cf)goto L694108;
L694084:steps+=5;
r3=r7;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=(4u+r3);
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L694108;
L694090:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897808u);r4=p;}
{u32 t=6960343u,p=r4-4;ST(u32,4,p,6897814u,6897809u);r4=p;pc=t;goto out;}
L694096:steps+=4;
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6897818u);r4+=4;r1=x;}
if(!cf)goto L6940e7;
L69409d:steps+=3;
r0=2048u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6940a8;
L6940a6:steps+=1;
r0=r6;
L6940a8:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6940be;
L6940ae:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897838u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6897839u),p=r4-4;ST(u32,4,p,x,6897839u);r4=p;}
{u32 t=6946653u,p=r4-4;ST(u32,4,p,6897848u,6897843u);r4=p;pc=t;goto out;}
L6940b8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6897850u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6897851u);r4+=4;r1=x;}
if(!zf)goto L6940d5;
L6940be:steps+=3;
r0=(16u+r6);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L694108;
L6940c5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897861u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6897862u),p=r4-4;ST(u32,4,p,x,6897862u);r4=p;}
{u32 t=6946653u,p=r4-4;ST(u32,4,p,6897871u,6897866u);r4=p;pc=t;goto out;}
L6940cf:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6897873u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6897874u);r4+=4;r1=x;}
if(zf)goto L694108;
L6940d5:steps+=4;
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6897880u);r4=p;}
r7=(0u+r0+(r3<<2));
{u32 t=6958462u,p=r4-4;ST(u32,4,p,6897889u,6897884u);r4=p;pc=t;goto out;}
L6940e1:steps+=2;
{u32 x=LD(u32,4,r4,6897889u);r4+=4;r1=x;}
ST(u32,4,(8202672u),r0,6897890u);
L6940e7:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6897895u),p=r4-4;ST(u32,4,p,x,6897895u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,6897904u,6897899u);r4=p;pc=t;goto out;}
L6940f0:steps+=4;
ST(u32,4,(0u+r7),r0,6897904u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6897909u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,6897915u,6897910u);r4=p;pc=t;goto out;}
L6940fb:steps+=5;
{u32 x=LD(u32,4,r4,6897915u);r4+=4;r1=x;}
ST(u32,4,(8202668u),r0,6897916u);
r0=LD(u32,4,(28u+r4),6897921u);
{u32 x=LD(u32,4,r4,6897925u);r4+=4;r1=x;}
goto L69410a;
L694108:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69410a:steps+=6;
{u32 x=LD(u32,4,r4,6897930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6897931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6897932u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6897933u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6897934u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6897935u);r4+=4;goto out;}
L694110:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897936u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6897937u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6897939u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6897946u,6897941u);r4=p;pc=t;goto out;}
L69411a:steps+=3;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6897948u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,6897954u,6897949u);r4=p;pc=t;goto out;}
L694122:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8202672u),r0,6897959u);
ST(u32,4,(8202668u),r0,6897964u);
if(!zf)goto L694138;
L694133:steps+=4;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6897971u);r4=p;}
{u32 x=LD(u32,4,r4,6897973u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,6897974u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6897975u);r4+=4;goto out;}
L694138:steps+=4;
{u32 x=LD(u32,4,(0u+r6),6897976u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6897976u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6897981u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6897982u);r4+=4;goto out;}
L69413f:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6897983u);r4=p;}
{u32 x=7553016u,p=r4-4;ST(u32,4,p,x,6897985u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6897995u,6897990u);r4=p;pc=t;goto out;}
L69414b:steps+=1;
{u32 t=6900200u,p=r4-4;ST(u32,4,p,6898000u,6897995u);r4=p;pc=t;goto out;}
L694150:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6898000u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6898000u);}
{u32 x=LD(u32,4,(8u+r5),6898004u),p=r4-4;ST(u32,4,p,x,6898004u);r4=p;}
{u32 t=6897751u,p=r4-4;ST(u32,4,p,6898012u,6898007u);r4=p;pc=t;goto out;}
L69415c:steps+=4;
{u32 x=LD(u32,4,r4,6898012u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,6898013u);
ST(u32,4,(4294967292u+r5),4294967294u,6898016u);
{u32 t=6898037u,p=r4-4;ST(u32,4,p,6898028u,6898023u);r4=p;pc=t;goto out;}
L69416c:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6898028u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6898036u,6898031u);r4=p;pc=t;goto out;}
L694174:steps+=1;
{pc=LD(u32,4,r4,6898036u);r4+=4;goto out;}
L694175:steps+=1;
{u32 t=6900209u,p=r4-4;ST(u32,4,p,6898042u,6898037u);r4=p;pc=t;goto out;}
L69417a:steps+=1;
{pc=LD(u32,4,r4,6898042u);r4+=4;goto out;}
L69417b:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6898043u),p=r4-4;ST(u32,4,p,x,6898043u);r4=p;}
{u32 t=6897983u,p=r4-4;ST(u32,4,p,6898052u,6898047u);r4=p;pc=t;goto out;}
L694184:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6898058u);r4+=4;r1=x;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6898060u);r4+=4;goto out;}
L694190:steps+=4;
r0=LD(u32,4,(12u+r4),6898064u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898068u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6941eb;
L694199:steps+=5;
r2=LD(u32,4,(8u+r4),6898073u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(12u+r4),6898079u)))<<0)&255u);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6941c1;
L6941ab:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6898091u)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L694226;
L6941b4:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6941eb;
L6941b9:steps+=2;
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6898091u;goto out_flags;}goto L6941ab;}
L6941c1:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(cf)goto L6941d8;
L6941c6:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6898118u);r4=p;}
r7=r3;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r3;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6941f2;
L6941d7:steps+=1;
{u32 x=LD(u32,4,r4,6898135u);r4+=4;r7=x;}
L6941d8:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6941eb;
L6941dd:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6898141u)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L694226;
L6941e6:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6898141u;goto out_flags;}goto L6941dd;}
L6941eb:steps+=2;
{u32 x=LD(u32,4,r4,6898155u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6898156u);r4+=4;goto out;}
L6941ed:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(cf){if(steps>=X->end){pc=6898135u;goto out_flags;}goto L6941d7;}
L6941f2:steps+=9;
r1=LD(u32,4,(0u+r2),6898162u);
{u32 x=r1,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=2130640639u;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2164326656u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=6898157u;goto out_flags;}goto L6941ed;}
L69420d:steps+=3;
r1=LD(u32,4,(4294967292u+r2),6898189u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L694237;
L694214:steps+=2;
{u32 x=((r1>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294902015u)|((((u32)(z))<<8)&65280u);}
if(zf)goto L694231;
L694218:steps+=3;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L69422b;
L69421f:steps+=2;
{u32 x=((r1>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294902015u)|((((u32)(z))<<8)&65280u);}
if(zf)goto L694225;
L694223:steps+=1;
{if(steps>=X->end){pc=6898157u;goto out_flags;}goto L6941ed;}
L694225:steps+=1;
{u32 x=LD(u32,4,r4,6898213u);r4+=4;r7=x;}
L694226:steps+=3;
r0=(4294967295u+r2);
{u32 x=LD(u32,4,r4,6898217u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6898218u);r4+=4;goto out;}
L69422b:steps+=4;
r0=(4294967294u+r2);
{u32 x=LD(u32,4,r4,6898222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6898223u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6898224u);r4+=4;goto out;}
L694231:steps+=4;
r0=(4294967293u+r2);
{u32 x=LD(u32,4,r4,6898228u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6898229u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6898230u);r4+=4;goto out;}
L694237:steps+=4;
r0=(4294967292u+r2);
{u32 x=LD(u32,4,r4,6898234u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6898235u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6898236u);r4+=4;goto out;}
L69423d:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6898237u);r4=p;}
{u32 x=7553048u,p=r4-4;ST(u32,4,p,x,6898239u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6898249u,6898244u);r4=p;pc=t;goto out;}
L694249:steps+=1;
{u32 x=LD(u32,4,(4294967292u+r5),6898249u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6898249u);}
L69424d:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6898253u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6898253u);}
if(sf)goto L69428c;
L694252:steps+=4;
r1=LD(u32,4,(8u+r5),6898258u);
{u32 x=r1,y=(LD(u32,4,(12u+r5),6898261u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r5),r1,6898264u);
{u32 t=LD(u32,4,(20u+r5),6898267u),p=r4-4;ST(u32,4,p,6898270u,6898267u);r4=p;pc=t;goto out;}
L69425e:steps+=1;
{if(steps>=X->end){pc=6898253u;goto out_flags;}goto L69424d;}
L694260:steps+=8;
r0=LD(u32,4,(4294967276u+r5),6898272u);
ST(u32,4,(4294967268u+r5),r0,6898275u);
r0=LD(u32,4,(4294967268u+r5),6898278u);
r0=LD(u32,4,(0u+r0),6898281u);
ST(u32,4,(4294967264u+r5),r0,6898283u);
r0=LD(u32,4,(4294967264u+r5),6898286u);
{u32 x=LD(u32,4,(0u+r0),6898289u),y=(3765269347u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694284;
L694279:steps+=3;
ST(u32,4,(4294967260u+r5),0u,6898297u);
r0=LD(u32,4,(4294967260u+r5),6898304u);
{pc=LD(u32,4,r4,6898307u);r4+=4;goto out;}
L694284:steps+=1;
{u32 t=6961014u,p=r4-4;ST(u32,4,p,6898313u,6898308u);r4=p;pc=t;goto out;}
L694289:steps+=1;
r4=LD(u32,4,(4294967272u+r5),6898313u);
L69428c:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6898316u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6898328u,6898323u);r4=p;pc=t;goto out;}
L694298:steps+=1;
{pc=LD(u32,4,r4,6898328u);r4+=20;goto out;}
L69429b:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6898331u);r4=p;}
{u32 x=7553080u,p=r4-4;ST(u32,4,p,x,6898333u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6898343u,6898338u);r4=p;pc=t;goto out;}
L6942a7:steps+=6;
{u32 x=LD(u32,4,(4294967268u+r5),6898343u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6898343u);}
r6=LD(u32,4,(12u+r5),6898347u);
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r5),6898352u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(8u+r5),6898356u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6898356u);}
{u32 x=LD(u32,4,(4294967292u+r5),6898359u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6898359u);}
L6942bb:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6898363u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6898363u);}
if(sf)goto L6942cb;
L6942c0:steps+=3;
{u32 x=LD(u32,4,(8u+r5),6898368u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6898368u);}
r1=LD(u32,4,(8u+r5),6898371u);
{u32 t=LD(u32,4,(20u+r5),6898374u),p=r4-4;ST(u32,4,p,6898377u,6898374u);r4=p;pc=t;goto out;}
L6942c9:steps+=1;
{if(steps>=X->end){pc=6898363u;goto out_flags;}goto L6942bb;}
L6942cb:steps+=3;
ST(u32,4,(4294967268u+r5),1u,6898379u);
ST(u32,4,(4294967292u+r5),4294967294u,6898386u);
{u32 t=6898406u,p=r4-4;ST(u32,4,p,6898398u,6898393u);r4=p;pc=t;goto out;}
L6942de:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6898403u,6898398u);r4=p;pc=t;goto out;}
L6942e3:steps+=1;
{pc=LD(u32,4,r4,6898403u);r4+=20;goto out;}
L6942e6:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6898406u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6942fd;
L6942ec:steps+=5;
{u32 x=LD(u32,4,(20u+r5),6898412u),p=r4-4;ST(u32,4,p,x,6898412u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6898415u),p=r4-4;ST(u32,4,p,x,6898415u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6898418u),p=r4-4;ST(u32,4,p,x,6898418u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6898421u),p=r4-4;ST(u32,4,p,x,6898421u);r4=p;}
{u32 t=6898237u,p=r4-4;ST(u32,4,p,6898429u,6898424u);r4=p;pc=t;goto out;}
L6942fd:steps+=1;
{pc=LD(u32,4,r4,6898429u);r4+=4;goto out;}
L6942fe:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6898435u,6898430u);r4=p;pc=t;goto out;}
L694303:steps+=3;
r1=LD(u32,4,(4u+r4),6898435u);
ST(u32,4,(20u+r0),r1,6898439u);
{pc=LD(u32,4,r4,6898442u);r4+=4;goto out;}
L69430b:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6898448u,6898443u);r4=p;pc=t;goto out;}
L694310:steps+=8;
r1=LD(u32,4,(20u+r0),6898448u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(214013u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(2531011u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r0),r1,6898463u);
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6898476u);r4+=4;goto out;}
L69432d:steps+=4;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6898477u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6898479u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6898481u),p=r4-4;ST(u32,4,p,x,6898481u);r4=p;}
{u32 t=6924064u,p=r4-4;ST(u32,4,p,6898490u,6898485u);r4=p;pc=t;goto out;}
L69433a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6898493u);r4+=4;goto out;}
L69433e:steps+=1;
{if(steps>=X->end){pc=6898477u;goto out_flags;}goto L69432d;}
L694343:steps+=6;
r0=LD(u32,4,(4u+r4),6898499u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6898505u);r4=p;}
r6=r1;
ST(u8,1,(12u+r6),0u,6898508u);
if(!zf)goto L6943b5;
L694352:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6898519u,6898514u);r4=p;pc=t;goto out;}
L694357:steps+=8;
ST(u32,4,(8u+r6),r0,6898519u);
r1=LD(u32,4,(108u+r0),6898522u);
ST(u32,4,(0u+r6),r1,6898525u);
r1=LD(u32,4,(104u+r0),6898527u);
ST(u32,4,(4u+r6),r1,6898530u);
r1=LD(u32,4,(0u+r6),6898533u);
{u32 x=r1,y=(LD(u32,4,(7722920u),6898535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694381;
L69436f:steps+=3;
r1=LD(u32,4,(7722688u),6898543u);
{u32 x=LD(u32,4,(112u+r0),6898549u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694381;
L69437a:steps+=1;
{u32 t=6932312u,p=r4-4;ST(u32,4,p,6898559u,6898554u);r4=p;pc=t;goto out;}
L69437f:steps+=1;
ST(u32,4,(0u+r6),r0,6898559u);
L694381:steps+=3;
r0=LD(u32,4,(4u+r6),6898561u);
{u32 x=r0,y=(LD(u32,4,(7722440u),6898564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6943a2;
L69438c:steps+=4;
r0=LD(u32,4,(8u+r6),6898572u);
r1=LD(u32,4,(7722688u),6898575u);
{u32 x=LD(u32,4,(112u+r0),6898581u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6943a2;
L69439a:steps+=1;
{u32 t=6961688u,p=r4-4;ST(u32,4,p,6898591u,6898586u);r4=p;pc=t;goto out;}
L69439f:steps+=1;
ST(u32,4,(4u+r6),r0,6898591u);
L6943a2:steps+=3;
r0=LD(u32,4,(8u+r6),6898594u);
{u32 x=LD(u8,1,(112u+r0),6898597u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6943bf;
L6943ab:steps+=3;
{u32 x=LD(u32,4,(112u+r0),6898603u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6898603u);}
ST(u8,1,(12u+r6),1u,6898607u);
goto L6943bf;
L6943b5:steps+=4;
r1=LD(u32,4,(0u+r0),6898613u);
ST(u32,4,(0u+r6),r1,6898615u);
r0=LD(u32,4,(4u+r0),6898617u);
ST(u32,4,(4u+r6),r0,6898620u);
L6943bf:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6898625u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6898626u);r4+=8;goto out;}
L6943c5:steps+=4;
r2=LD(u32,4,(8u+r4),6898629u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6898633u);r4=p;}
r6=LD(u32,4,(8u+r4),6898634u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6898638u);r4=p;}
L6943cf:steps+=5;
r0=LD(u8,1,(0u+r6),6898639u);
r1=(4294967231u+r0);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6943de;
L6943db:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6943de:steps+=5;
r1=LD(u8,1,(0u+r2),6898654u);
r7=(4294967231u+r1);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6943ed;
L6943ea:steps+=1;
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6943ed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6943f5;
L6943f1:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6898639u;goto out_flags;}goto L6943cf;}
L6943f5:steps+=4;
{u32 x=LD(u32,4,r4,6898677u);r4+=4;r7=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6898680u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6898681u);r4+=4;goto out;}
L6943fa:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6898682u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898688u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6898689u),p=r4-4;ST(u32,4,p,x,6898689u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6898700u,6898695u);r4=p;pc=t;goto out;}
L69440c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r5),6898702u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694441;
L694413:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6898712u,6898707u);r4=p;pc=t;goto out;}
L694418:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898712u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898713u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898714u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898715u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898716u);r4=p;}
ST(u32,4,(0u+r0),22u,6898717u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6898728u,6898723u);r4=p;pc=t;goto out;}
L694428:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),6898731u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694437;
L694430:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6898736u);
{u32 x=LD(u32,4,(112u+r0),6898739u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6898739u);}
L694437:steps+=2;
r0=2147483647u;
goto L6944ca;
L694441:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6898753u);r4=p;}
r7=LD(u32,4,(12u+r5),6898754u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694474;
L694449:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6898766u,6898761u);r4=p;pc=t;goto out;}
L69444e:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898766u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898767u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898768u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898769u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6898770u);r4=p;}
ST(u32,4,(0u+r0),22u,6898771u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6898782u,6898777u);r4=p;pc=t;goto out;}
L69445e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),6898785u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69446d;
L694466:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6898790u);
{u32 x=LD(u32,4,(112u+r0),6898793u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6898793u);}
L69446d:steps+=2;
r0=2147483647u;
goto L6944c9;
L694474:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6898804u);
{u32 x=LD(u32,4,(20u+r0),6898807u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694489;
L69447c:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6898812u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6898813u),p=r4-4;ST(u32,4,p,x,6898813u);r4=p;}
{u32 t=6898629u,p=r4-4;ST(u32,4,p,6898821u,6898816u);r4=p;pc=t;goto out;}
L694485:steps+=3;
{u32 x=LD(u32,4,r4,6898821u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6898822u);r4+=4;r1=x;}
goto L6944bd;
L694489:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6898825u);r4=p;}
L69448a:steps+=6;
r0=LD(u32,4,(8u+r5),6898826u);
r0=LD(u8,1,(0u+r0),6898829u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898836u);r4=p;}
{u32 t=6902234u,p=r4-4;ST(u32,4,p,6898842u,6898837u);r4=p;pc=t;goto out;}
L69449a:steps+=7;
{u32 x=LD(u32,4,(8u+r5),6898842u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6898842u);}
r6=r0;
r0=LD(u8,1,(0u+r7),6898847u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898853u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6898854u);r4=p;}
{u32 t=6902234u,p=r4-4;ST(u32,4,p,6898860u,6898855u);r4=p;pc=t;goto out;}
L6944ac:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6944b8;
L6944b4:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6898826u;goto out_flags;}goto L69448a;}
L6944b8:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=LD(u32,4,r4,6898876u);r4+=4;r6=x;}
L6944bd:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6898877u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6944c9;
L6944c2:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6898882u);
{u32 x=LD(u32,4,(112u+r1),6898885u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6898885u);}
L6944c9:steps+=1;
{u32 x=LD(u32,4,r4,6898889u);r4+=4;r7=x;}
L6944ca:steps+=3;
{u32 x=LD(u32,4,r4,6898890u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6898891u);r4+=4;
{pc=LD(u32,4,r4,6898892u);r4+=4;goto out;}
L6944cd:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6898893u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6898896u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(7782728u),6898899u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69450b;
L6944db:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6898907u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6944ff;
L6944e0:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6898917u,6898912u);r4=p;pc=t;goto out;}
L6944e5:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6898917u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6898918u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6898919u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6898920u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6898921u);r4=p;}
ST(u32,4,(0u+r0),22u,6898922u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6898933u,6898928u);r4=p;pc=t;goto out;}
L6944f5:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=2147483647u;
goto L69451a;
L6944ff:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6898943u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6898912u;goto out_flags;}goto L6944e0;}
L694504:steps+=3;
{u32 x=LD(u32,4,r4,6898948u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6898949u);r4+=4;r5=x;}
{if(steps>=X->end){pc=6898629u;goto out_flags;}goto L6943c5;}
L69450b:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6898955u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6898956u),p=r4-4;ST(u32,4,p,x,6898956u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6898959u),p=r4-4;ST(u32,4,p,x,6898959u);r4=p;}
{u32 t=6898682u,p=r4-4;ST(u32,4,p,6898967u,6898962u);r4=p;pc=t;goto out;}
L694517:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69451a:steps+=3;
{u32 x=LD(u32,4,r4,6898970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6898971u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6898972u);r4+=4;goto out;}
L69451d:steps+=7;
r0=LD(u32,4,(0u+r1),6898973u);
r2=LD(u32,4,(4294967292u+r0),6898975u);
r0=r1;
{u32 x=r0,y=(LD(u32,4,(4u+r2),6898980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8u+r2),6898983u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694532;
L69452e:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),6898992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L694532:steps+=1;
{pc=LD(u32,4,r4,6898994u);r4+=4;goto out;}
L694533:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6898995u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6898998u);r4=p;}
r0=LD(u32,4,(16u+r0),6898999u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6899002u);r4=p;}
r3=LD(u32,4,(8u+r0),6899003u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6899006u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6899011u);r4=p;}
r7=LD(u32,4,(12u+r0),6899012u);
if((cf|zf))goto L694570;
L694549:steps+=6;
r0=LD(u32,4,(0u+r7+(r6<<2)),6899017u);
r1=LD(u32,4,(12u+r5),6899020u);
ST(u32,4,(4294967292u+r5),r0,6899023u);
r0=LD(u32,4,(0u+r0),6899026u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69459c;
L694558:steps+=5;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899035u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899039u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6899045u,6899040u);r4=p;pc=t;goto out;}
L694565:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6899047u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6899048u);r4+=4;r1=x;}
if(zf)goto L69459c;
L69456b:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6899017u;goto out_flags;}goto L694549;}
L694570:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L694572:steps+=5;
{u32 x=LD(u32,4,r4,6899058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6899059u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6899060u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6899061u);r4+=4;
{pc=LD(u32,4,r4,6899062u);r4+=4;goto out;}
L694577:steps+=3;
r0=LD(u32,4,(0u+r7+(r6<<2)),6899063u);
{u32 x=LD(u8,1,(20u+r0),6899066u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6899056u;goto out_flags;}goto L694570;}
L694580:steps+=4;
r0=LD(u32,4,(0u+r0),6899072u);
r1=LD(u32,4,(8u+r5),6899074u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6945a3;
L694589:steps+=5;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899084u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899088u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6899094u,6899089u);r4=p;pc=t;goto out;}
L694596:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6899096u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6899097u);r4+=4;r1=x;}
if(zf)goto L6945a3;
L69459c:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6899063u;goto out_flags;}goto L694577;}
L6945a1:steps+=1;
{if(steps>=X->end){pc=6899056u;goto out_flags;}goto L694570;}
L6945a3:steps+=2;
r0=LD(u32,4,(4294967292u+r5),6899107u);
{if(steps>=X->end){pc=6899058u;goto out_flags;}goto L694572;}
L6945a8:steps+=4;
r2=LD(u32,4,(4u+r0),6899112u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6945c2;
L6945b1:steps+=7;
r1=r2;
r2=LD(u32,4,(4u+r4),6899123u);
r2=LD(u32,4,(0u+r1+(r2<<0)),6899127u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6899130u);r4=p;}
r6=LD(u32,4,(8u+r0),6899131u);
{u32 x=r1,y=(LD(u32,4,(0u+r2+(r6<<0)),6899134u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6899137u);r4+=4;r6=x;}
L6945c2:steps+=3;
r0=LD(u32,4,(0u+r0),6899138u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6899142u);r4+=4;goto out;}
L6945c7:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6899143u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r0),6899149u);
{u32 x=LD(u32,4,(4294967288u+r5),6899152u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6899152u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6899156u);r4=p;}
r3=LD(u32,4,(8u+r0),6899157u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6899164u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6899165u);r4=p;}
r7=LD(u32,4,(12u+r0),6899166u);
ST(u32,4,(4294967280u+r5),r1,6899169u);
ST(u32,4,(4294967276u+r5),r1,6899172u);
ST(u32,4,(4294967284u+r5),r1,6899175u);
ST(u32,4,(4294967292u+r5),r1,6899178u);
if((cf|zf))goto L6946c2;
L6945f3:steps+=5;
r0=LD(u32,4,(4294967292u+r5),6899187u);
r6=LD(u32,4,(0u+r7+(r0<<2)),6899190u);
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),6899193u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),6899196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L694633;
L694601:steps+=4;
r0=LD(u32,4,(0u+r6),6899201u);
r1=LD(u32,4,(20u+r5),6899203u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69461d;
L69460a:steps+=5;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899213u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899217u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6899223u,6899218u);r4=p;pc=t;goto out;}
L694617:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6899225u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6899226u);r4+=4;r1=x;}
if(!zf)goto L694633;
L69461d:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6899229u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694674;
L694624:steps+=5;
r0=LD(u32,4,(4294967292u+r5),6899236u);
ST(u32,4,(4294967288u+r5),r0,6899239u);
r0=LD(u32,4,(4u+r6),6899242u);
ST(u32,4,(4294967280u+r5),r6,6899245u);
ST(u32,4,(4294967284u+r5),r0,6899248u);
L694633:steps+=4;
r0=LD(u32,4,(0u+r6),6899251u);
r1=LD(u32,4,(12u+r5),6899253u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69464f;
L69463c:steps+=5;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899263u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899267u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6899273u,6899268u);r4=p;pc=t;goto out;}
L694649:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6899275u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6899276u);r4+=4;r1=x;}
if(!zf)goto L69466a;
L69464f:steps+=3;
{u32 x=LD(u32,4,(8u+r5),6899279u),p=r4-4;ST(u32,4,p,x,6899279u);r4=p;}
r0=(8u+r6);
{u32 t=6899112u,p=r4-4;ST(u32,4,p,6899290u,6899285u);r4=p;pc=t;goto out;}
L69465a:steps+=3;
{u32 x=r0,y=(LD(u32,4,(16u+r5),6899290u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6899293u);r4+=4;r1=x;}
if(!zf)goto L69466a;
L694660:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6899296u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694684;
L694667:steps+=1;
ST(u32,4,(4294967276u+r5),r6,6899303u);
L69466a:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6899306u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6899306u);}
{u32 x=LD(u32,4,(4294967292u+r5),6899309u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6899187u;goto out_flags;}goto L6945f3;}
L694672:steps+=1;
goto L6946c2;
L694674:steps+=2;
{u32 x=LD(u8,1,(20u+r6),6899316u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6946c2;
L69467a:steps+=2;
{u32 x=LD(u8,1,(20u+r0),6899322u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6946c2;
L694680:steps+=2;
r0=r6;
goto L6946c4;
L694684:steps+=4;
r1=LD(u32,4,(4294967292u+r5),6899332u);
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),6899335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4294967284u+r5),6899338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6946bc;
L69468f:steps+=2;
{u32 x=LD(u8,1,(20u+r0),6899343u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6946a3;
L694695:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6899349u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6946c4;
L69469b:steps+=2;
{u32 x=LD(u8,1,(20u+r6),6899355u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6946c2;
L6946a1:steps+=1;
goto L6946c4;
L6946a3:steps+=10;
r2=LD(u32,4,(24u+r0),6899363u);
r2=LD(u32,4,(12u+r2),6899366u);
r1=LD(u32,4,(0u+r2+(r1<<2)),6899369u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(20u+r1),6899372u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=~(r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6946c4;
L6946bc:steps+=2;
{u32 x=LD(u8,1,(20u+r0),6899388u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6899355u;goto out_flags;}goto L69469b;}
L6946c2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6946c4:steps+=5;
{u32 x=LD(u32,4,r4,6899396u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6899397u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6899398u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6899399u);r4+=4;
{pc=LD(u32,4,r4,6899400u);r4+=4;goto out;}
L6946c9:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6899401u);r4=p;}
r5=r4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r0),6899407u);
r1=LD(u32,4,(12u+r0),6899410u);
{u32 x=LD(u32,4,(4294967284u+r5),6899413u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6899413u);}
{u32 x=LD(u32,4,(4294967272u+r5),6899417u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6899417u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6899421u);r4=p;}
r3=LD(u32,4,(8u+r0),6899422u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6899425u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6899426u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r7,6899431u);
ST(u32,4,(4294967268u+r5),r7,6899434u);
ST(u32,4,(4294967264u+r5),r7,6899437u);
ST(u32,4,(4294967260u+r5),r1,6899440u);
ST(u32,4,(4294967280u+r5),r7,6899443u);
ST(u8,1,(4294967295u+r5),1u,6899446u);
ST(u32,4,(4294967288u+r5),r7,6899450u);
if((cf|zf))goto L694816;
L694703:steps+=6;
r0=LD(u32,4,(4294967288u+r5),6899459u);
r1=LD(u32,4,(4294967260u+r5),6899462u);
r6=LD(u32,4,(0u+r1+(r0<<2)),6899465u);
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),6899468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),6899471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L694747;
L694714:steps+=4;
r0=LD(u32,4,(0u+r6),6899476u);
r1=LD(u32,4,(20u+r5),6899478u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694730;
L69471d:steps+=5;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899488u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899492u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6899498u,6899493u);r4=p;pc=t;goto out;}
L69472a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6899500u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6899501u);r4+=4;r1=x;}
if(!zf)goto L694747;
L694730:steps+=2;
{u32 x=LD(u8,1,(20u+r6),6899504u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694739;
L694736:steps+=1;
ST(u32,4,(4294967264u+r5),r6,6899510u);
L694739:steps+=5;
r0=LD(u32,4,(4294967288u+r5),6899513u);
ST(u32,4,(4294967284u+r5),r0,6899516u);
r0=LD(u32,4,(4u+r6),6899519u);
r7=r6;
ST(u32,4,(4294967280u+r5),r0,6899524u);
L694747:steps+=4;
r0=LD(u32,4,(0u+r6),6899527u);
r1=LD(u32,4,(12u+r5),6899529u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694767;
L694750:steps+=5;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6899539u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899543u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6899549u,6899544u);r4=p;pc=t;goto out;}
L69475d:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6899551u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6899552u);r4+=4;r1=x;}
if(!zf)goto L6947f0;
L694767:steps+=3;
{u32 x=LD(u32,4,(8u+r5),6899559u),p=r4-4;ST(u32,4,p,x,6899559u);r4=p;}
r0=(8u+r6);
{u32 t=6899112u,p=r4-4;ST(u32,4,p,6899570u,6899565u);r4=p;pc=t;goto out;}
L694772:steps+=3;
{u32 x=r0,y=(LD(u32,4,(16u+r5),6899570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6899573u);r4+=4;r1=x;}
if(!zf)goto L6947f0;
L694778:steps+=4;
r0=LD(u32,4,(4294967288u+r5),6899576u);
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),6899579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),6899582u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6947e7;
L694783:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),6899587u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6947f0;
L694789:steps+=2;
{u32 x=LD(u8,1,(20u+r7),6899593u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6947a3;
L69478f:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6899599u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69479f;
L694795:steps+=2;
{u32 x=LD(u8,1,(20u+r6),6899605u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69479f;
L69479b:steps+=1;
ST(u8,1,(4294967295u+r5),0u,6899611u);
L69479f:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L6947be;
L6947a3:steps+=6;
r1=LD(u32,4,(24u+r7),6899619u);
r1=LD(u32,4,(12u+r1),6899622u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6899625u);
r0=LD(u32,4,(20u+r0),6899628u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6947b7;
L6947b3:steps+=1;
ST(u8,1,(4294967295u+r5),0u,6899635u);
L6947b7:steps+=3;
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L6947be:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),6899646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6947f0;
L6947c4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6947f0;
L6947c8:steps+=3;
{u32 x=LD(u32,4,(8u+r5),6899656u),p=r4-4;ST(u32,4,p,x,6899656u);r4=p;}
r0=(8u+r7);
{u32 t=6899112u,p=r4-4;ST(u32,4,p,6899667u,6899662u);r4=p;pc=t;goto out;}
L6947d3:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),6899667u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6899671u);r4+=4;r1=x;}
if(zf)goto L6947df;
L6947da:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6899674u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694816;
L6947df:steps+=3;
ST(u32,4,(4294967276u+r5),r7,6899679u);
ST(u32,4,(4294967272u+r5),r0,6899682u);
goto L6947f0;
L6947e7:steps+=2;
{u32 x=LD(u8,1,(20u+r6),6899687u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6947f0;
L6947ed:steps+=1;
ST(u32,4,(4294967268u+r5),r6,6899693u);
L6947f0:steps+=3;
{u32 x=LD(u32,4,(4294967288u+r5),6899696u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6899696u);}
{u32 x=LD(u32,4,(4294967288u+r5),6899699u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6899459u;goto out_flags;}goto L694703;}
L6947fc:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),6899708u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694809;
L694802:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6899714u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694818;
L694809:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6899721u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694816;
L69480f:steps+=3;
r0=LD(u32,4,(4294967264u+r5),6899727u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694818;
L694816:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L694818:steps+=5;
{u32 x=LD(u32,4,r4,6899736u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6899737u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6899738u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6899739u);r4+=4;
{pc=LD(u32,4,r4,6899740u);r4+=4;goto out;}
L69481d:steps+=3;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6899741u);r4=p;}
{u32 x=7553200u,p=r4-4;ST(u32,4,p,x,6899743u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6899753u,6899748u);r4=p;pc=t;goto out;}
L694829:steps+=3;
r6=LD(u32,4,(8u+r5),6899753u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694838;
L694830:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L694832:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6899767u,6899762u);r4=p;pc=t;goto out;}
L694837:steps+=1;
{pc=LD(u32,4,r4,6899767u);r4+=4;goto out;}
L694838:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6899768u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6899768u);}
r1=r6;
{u32 t=6898973u,p=r4-4;ST(u32,4,p,6899779u,6899774u);r4=p;pc=t;goto out;}
L694843:steps+=10;
r7=r0;
r0=LD(u32,4,(0u+r6),6899781u);
r0=LD(u32,4,(4294967292u+r0),6899783u);
{u32 x=r6,y=(LD(u32,4,(12u+r5),6899786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(16u+r0),6899791u);
r1=LD(u32,4,(4u+r1),6899794u);
{u32 x=LD(u32,4,(20u+r5),6899797u),p=r4-4;ST(u32,4,p,x,6899797u);r4=p;}
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694869;
L69485d:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6899805u),p=r4-4;ST(u32,4,p,x,6899805u);r4=p;}
{u32 t=6898995u,p=r4-4;ST(u32,4,p,6899813u,6899808u);r4=p;pc=t;goto out;}
L694865:steps+=3;
{u32 x=LD(u32,4,r4,6899813u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6899814u);r4+=4;r1=x;}
goto L694882;
L694869:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6899817u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6899818u),p=r4-4;ST(u32,4,p,x,6899818u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6899821u);r4=p;}
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69487a;
L694873:steps+=1;
{u32 t=6899143u,p=r4-4;ST(u32,4,p,6899832u,6899827u);r4=p;pc=t;goto out;}
L694878:steps+=1;
goto L69487f;
L69487a:steps+=1;
{u32 t=6899401u,p=r4-4;ST(u32,4,p,6899839u,6899834u);r4=p;pc=t;goto out;}
L69487f:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694882:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69489e;
L694886:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6899849u);r4=p;}
{u32 t=6899112u,p=r4-4;ST(u32,4,p,6899855u,6899850u);r4=p;pc=t;goto out;}
L69488f:steps+=3;
{u32 x=LD(u32,4,r4,6899855u);r4+=4;r1=x;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r0,6899858u);
L694895:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6899861u);
{if(steps>=X->end){pc=6899762u;goto out_flags;}goto L694832;}
L69489e:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r0,6899872u);
{u32 x=LD(u32,4,(24u+r5),6899875u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6899861u;goto out_flags;}goto L694895;}
L6948a8:steps+=3;
{u32 x=7233732u,p=r4-4;ST(u32,4,p,x,6899880u);r4=p;}
r1=(4294967256u+r5);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,6899893u,6899888u);r4=p;pc=t;goto out;}
L6948b5:steps+=1;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,6899893u);r4=p;}
L6948ba:steps+=3;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6899901u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6899907u,6899902u);r4=p;pc=t;goto out;}
L6948c3:steps+=8;
r0=LD(u32,4,(4294967276u+r5),6899907u);
r0=LD(u32,4,(0u+r0),6899910u);
r0=LD(u32,4,(0u+r0),6899912u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3221225477u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,6899926u);r4+=4;goto out;}
L6948d7:steps+=5;
r4=LD(u32,4,(4294967272u+r5),6899927u);
{u32 x=LD(u32,4,(4294967268u+r5),6899930u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6899930u);}
{u32 x=7233696u,p=r4-4;ST(u32,4,p,x,6899934u);r4=p;}
r1=(4294967256u+r5);
{u32 t=6897240u,p=r4-4;ST(u32,4,p,6899947u,6899942u);r4=p;pc=t;goto out;}
L6948eb:steps+=2;
{u32 x=7553108u,p=r4-4;ST(u32,4,p,x,6899947u);r4=p;}
{if(steps>=X->end){pc=6899898u;goto out_flags;}goto L6948ba;}
L6948f2:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6899954u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6899960u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(12u+r5),6899963u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69491d;
L694900:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6899973u,6899968u);r4=p;pc=t;goto out;}
L694905:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6899973u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6899974u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6899975u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6899976u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6899977u);r4=p;}
ST(u32,4,(0u+r0),22u,6899978u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6899989u,6899984u);r4=p;pc=t;goto out;}
L694915:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69496a;
L69491d:steps+=3;
r0=LD(u32,4,(8u+r5),6899997u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6899968u;goto out_flags;}goto L694900;}
L694924:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900004u);r4=p;}
ST(u32,4,(4294967272u+r5),r0,6900005u);
ST(u32,4,(4294967264u+r5),r0,6900008u);
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900014u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6900015u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6900016u),p=r4-4;ST(u32,4,p,x,6900016u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900022u);r4=p;}
ST(u32,4,(4294967268u+r5),2147483647u,6900023u);
ST(u32,4,(4294967276u+r5),66u,6900030u);
{u32 t=6963313u,p=r4-4;ST(u32,4,p,6900042u,6900037u);r4=p;pc=t;goto out;}
L69494a:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6900045u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6900045u);}
r6=r0;
if(sf)goto L69495b;
L694954:steps+=3;
r0=LD(u32,4,(4294967264u+r5),6900052u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6900055u);
goto L694967;
L69495b:steps+=4;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6900063u);r4=p;}
{u32 t=6962887u,p=r4-4;ST(u32,4,p,6900069u,6900064u);r4=p;pc=t;goto out;}
L694965:steps+=2;
{u32 x=LD(u32,4,r4,6900069u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6900070u);r4+=4;r1=x;}
L694967:steps+=2;
r0=r6;
{u32 x=LD(u32,4,r4,6900073u);r4+=4;r6=x;}
L69496a:steps+=3;
{u32 x=LD(u32,4,r4,6900074u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6900075u);r4+=4;
{pc=LD(u32,4,r4,6900076u);r4+=4;goto out;}
L69496d:steps+=7;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900081u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6900082u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6900084u),p=r4-4;ST(u32,4,p,x,6900084u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6900088u),p=r4-4;ST(u32,4,p,x,6900088u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6900092u),p=r4-4;ST(u32,4,p,x,6900092u);r4=p;}
{u32 t=6965967u,p=r4-4;ST(u32,4,p,6900101u,6900096u);r4=p;pc=t;goto out;}
L694985:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6900104u);r4+=4;goto out;}
L694989:steps+=1;
{u32 t=6958297u,p=r4-4;ST(u32,4,p,6900110u,6900105u);r4=p;pc=t;goto out;}
L69498e:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6900110u),p=r4-4;ST(u32,4,p,x,6900110u);r4=p;}
{u32 t=6957881u,p=r4-4;ST(u32,4,p,6900119u,6900114u);r4=p;pc=t;goto out;}
L694997:steps+=2;
{u32 x=LD(u32,4,(7719812u),6900119u),p=r4-4;ST(u32,4,p,x,6900119u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6900130u,6900125u);r4=p;pc=t;goto out;}
L6949a2:steps+=2;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6900130u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6900137u,6900135u);r4=p;pc=t;goto out;}
L6949a9:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6900140u);r4+=4;goto out;}
L6949ad:steps+=2;
{u32 x=7233768u,p=r4-4;ST(u32,4,p,x,6900141u);r4=p;}
{u32 t=LD(u32,4,(7229584u),6900146u),p=r4-4;ST(u32,4,p,6900152u,6900146u);r4=p;pc=t;goto out;}
L6949b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6949d2;
L6949bc:steps+=3;
{u32 x=7233752u,p=r4-4;ST(u32,4,p,x,6900156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6900161u);r4=p;}
{u32 t=LD(u32,4,(7229788u),6900162u),p=r4-4;ST(u32,4,p,6900168u,6900162u);r4=p;pc=t;goto out;}
L6949c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6949d2;
L6949cc:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6900172u),p=r4-4;ST(u32,4,p,x,6900172u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6900178u,6900176u);r4=p;pc=t;goto out;}
L6949d2:steps+=1;
{pc=LD(u32,4,r4,6900178u);r4+=4;goto out;}
L6949d3:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6900179u),p=r4-4;ST(u32,4,p,x,6900179u);r4=p;}
{u32 t=6900141u,p=r4-4;ST(u32,4,p,6900188u,6900183u);r4=p;pc=t;goto out;}
L6949dc:steps+=3;
{u32 x=LD(u32,4,r4,6900188u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4u+r4),6900189u),p=r4-4;ST(u32,4,p,x,6900189u);r4=p;}
{u32 t=LD(u32,4,(7230004u),6900193u),p=r4-4;ST(u32,4,p,6900199u,6900193u);r4=p;pc=t;goto out;}
L6949e7:steps+=1;
X->fpc=6900199u;X->fault=2;goto fault;
L6949e8:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6900200u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6900207u,6900202u);r4=p;pc=t;goto out;}
L6949ef:steps+=2;
{u32 x=LD(u32,4,r4,6900207u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6900208u);r4+=4;goto out;}
L6949f1:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6900209u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6900216u,6900211u);r4=p;pc=t;goto out;}
L6949f8:steps+=2;
{u32 x=LD(u32,4,r4,6900216u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6900217u);r4+=4;goto out;}
L6949fa:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900218u);r4=p;}
r6=r0;
goto L694a0a;
L6949ff:steps+=3;
r0=LD(u32,4,(0u+r6),6900223u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694a07;
L694a05:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,6900231u,6900229u);r4=p;pc=t;goto out;}
L694a07:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L694a0a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r4),6900234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6900223u;goto out_flags;}goto L6949ff;}
L694a10:steps+=2;
{u32 x=LD(u32,4,r4,6900240u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6900241u);r4+=4;goto out;}
L694a12:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900242u);r4=p;}
r6=LD(u32,4,(8u+r4),6900243u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L694a2a;
L694a1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694a30;
L694a1f:steps+=3;
r1=LD(u32,4,(0u+r6),6900255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694a27;
L694a25:steps+=1;
{u32 t=r1,p=r4-4;ST(u32,4,p,6900263u,6900261u);r4=p;pc=t;goto out;}
L694a27:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L694a2a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r4),6900266u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6900251u;goto out_flags;}goto L694a1b;}
L694a30:steps+=2;
{u32 x=LD(u32,4,r4,6900272u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6900273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f694a32(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6900274u:goto L694a32;
case 6900285u:goto L694a3d;
case 6900290u:goto L694a42;
case 6900306u:goto L694a52;
case 6900314u:goto L694a5a;
case 6900323u:goto L694a63;
default:goto out_flags;}
L694a32:steps+=5;
r1=LD(u32,4,(4u+r4),6900274u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900278u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694a5a;
L694a3d:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6900290u,6900285u);r4=p;pc=t;goto out;}
L694a42:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900290u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900291u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900292u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900294u);r4=p;}
ST(u32,4,(0u+r0),22u,6900295u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6900306u,6900301u);r4=p;pc=t;goto out;}
L694a52:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6900309u);r4=p;}
{u32 x=LD(u32,4,r4,6900311u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,6900312u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6900313u);r4+=4;goto out;}
L694a5a:steps+=3;
r0=LD(u32,4,(7782584u),6900314u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6900285u;goto out_flags;}goto L694a3d;}
L694a63:steps+=4;
ST(u32,4,(0u+r1),r0,6900323u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6900327u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6900328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f694a69(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6900329u:goto L694a69;
case 6900340u:goto L694a74;
case 6900345u:goto L694a79;
case 6900361u:goto L694a89;
case 6900369u:goto L694a91;
case 6900377u:goto L694a99;
default:goto out_flags;}
L694a69:steps+=5;
r0=LD(u32,4,(4u+r4),6900329u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900333u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694a91;
L694a74:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6900345u,6900340u);r4=p;pc=t;goto out;}
L694a79:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900347u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900348u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900349u);r4=p;}
ST(u32,4,(0u+r0),22u,6900350u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6900361u,6900356u);r4=p;pc=t;goto out;}
L694a89:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6900364u);r4=p;}
{u32 x=LD(u32,4,r4,6900366u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,6900367u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6900368u);r4+=4;goto out;}
L694a91:steps+=2;
{u32 x=LD(u32,4,(7782584u),6900369u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6900340u;goto out_flags;}goto L694a74;}
L694a99:steps+=5;
r1=LD(u32,4,(7782588u),6900377u);
ST(u32,4,(0u+r0),r1,6900383u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6900387u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6900388u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f694aa5(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6900389u:goto L694aa5;
case 6900400u:goto L694ab0;
case 6900405u:goto L694ab5;
case 6900421u:goto L694ac5;
case 6900429u:goto L694acd;
case 6900437u:goto L694ad5;
case 6900449u:goto L694ae1;
case 6900458u:goto L694aea;
case 6900468u:goto L694af4;
case 6900473u:goto L694af9;
case 6900483u:goto L694b03;
case 6900484u:goto L694b04;
case 6900489u:goto L694b09;
case 6900504u:goto L694b18;
case 6900510u:goto L694b1e;
case 6900522u:goto L694b2a;
case 6900539u:goto L694b3b;
case 6900545u:goto L694b41;
case 6900547u:goto L694b43;
case 6900554u:goto L694b4a;
case 6900565u:goto L694b55;
case 6900575u:goto L694b5f;
case 6900580u:goto L694b64;
case 6900592u:goto L694b70;
case 6900594u:goto L694b72;
case 6900595u:goto L694b73;
case 6900607u:goto L694b7f;
case 6900614u:goto L694b86;
case 6900631u:goto L694b97;
case 6900650u:goto L694baa;
case 6900661u:goto L694bb5;
case 6900675u:goto L694bc3;
case 6900687u:goto L694bcf;
case 6900698u:goto L694bda;
case 6900703u:goto L694bdf;
case 6900710u:goto L694be6;
case 6900714u:goto L694bea;
case 6900720u:goto L694bf0;
case 6900723u:goto L694bf3;
case 6900725u:goto L694bf5;
case 6900740u:goto L694c04;
case 6900741u:goto L694c05;
case 6900756u:goto L694c14;
case 6900757u:goto L694c15;
case 6900769u:goto L694c21;
case 6900775u:goto L694c27;
case 6900788u:goto L694c34;
case 6900797u:goto L694c3d;
case 6900800u:goto L694c40;
case 6900806u:goto L694c46;
case 6900813u:goto L694c4d;
case 6900814u:goto L694c4e;
case 6900815u:goto L694c4f;
case 6900820u:goto L694c54;
case 6900821u:goto L694c55;
case 6900834u:goto L694c62;
case 6900838u:goto L694c66;
case 6900851u:goto L694c73;
case 6900855u:goto L694c77;
case 6900866u:goto L694c82;
case 6900870u:goto L694c86;
case 6900881u:goto L694c91;
case 6900885u:goto L694c95;
case 6900891u:goto L694c9b;
case 6900899u:goto L694ca3;
case 6900905u:goto L694ca9;
case 6900911u:goto L694caf;
case 6900917u:goto L694cb5;
case 6900923u:goto L694cbb;
case 6900929u:goto L694cc1;
case 6900935u:goto L694cc7;
case 6900941u:goto L694ccd;
case 6900951u:goto L694cd7;
default:goto out_flags;}
L694aa5:steps+=5;
r0=LD(u32,4,(4u+r4),6900389u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900393u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694acd;
L694ab0:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6900405u,6900400u);r4=p;pc=t;goto out;}
L694ab5:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900405u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900406u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900407u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900408u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900409u);r4=p;}
ST(u32,4,(0u+r0),22u,6900410u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6900421u,6900416u);r4=p;pc=t;goto out;}
L694ac5:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6900424u);r4=p;}
{u32 x=LD(u32,4,r4,6900426u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,6900427u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6900428u);r4+=4;goto out;}
L694acd:steps+=2;
{u32 x=LD(u32,4,(7782584u),6900429u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6900400u;goto out_flags;}goto L694ab0;}
L694ad5:steps+=5;
r1=LD(u32,4,(7782596u),6900437u);
ST(u32,4,(0u+r0),r1,6900443u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6900447u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6900448u);r4+=4;goto out;}
L694ae1:steps+=2;
{u32 x=LD(u32,4,(7236704u),6900449u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694b04;
L694aea:steps+=2;
{u32 x=7236704u,p=r4-4;ST(u32,4,p,x,6900458u);r4=p;}
{u32 t=6966768u,p=r4-4;ST(u32,4,p,6900468u,6900463u);r4=p;pc=t;goto out;}
L694af4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6900470u);r4+=4;r1=x;}
if(zf)goto L694b04;
L694af9:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6900473u),p=r4-4;ST(u32,4,p,x,6900473u);r4=p;}
{u32 t=LD(u32,4,(7236704u),6900477u),p=r4-4;ST(u32,4,p,6900483u,6900477u);r4=p;pc=t;goto out;}
L694b03:steps+=1;
{u32 x=LD(u32,4,r4,6900483u);r4+=4;r1=x;}
L694b04:steps+=1;
{u32 t=6966596u,p=r4-4;ST(u32,4,p,6900489u,6900484u);r4=p;pc=t;goto out;}
L694b09:steps+=3;
{u32 x=7231068u,p=r4-4;ST(u32,4,p,x,6900489u);r4=p;}
{u32 x=7231032u,p=r4-4;ST(u32,4,p,x,6900494u);r4=p;}
{u32 t=6900242u,p=r4-4;ST(u32,4,p,6900504u,6900499u);r4=p;pc=t;goto out;}
L694b18:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6900506u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6900507u);r4+=4;r1=x;}
if(!zf)goto L694b72;
L694b1e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900510u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6900511u);r4=p;}
{u32 x=6966560u,p=r4-4;ST(u32,4,p,x,6900512u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,6900522u,6900517u);r4=p;pc=t;goto out;}
L694b2a:steps+=6;
r6=7230772u;
r0=r6;
r7=7231028u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6900536u);r4+=4;r1=x;}
if(!cf)goto L694b4a;
L694b3b:steps+=3;
r0=LD(u32,4,(0u+r6),6900539u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694b43;
L694b41:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,6900547u,6900545u);r4=p;pc=t;goto out;}
L694b43:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6900539u;goto out_flags;}goto L694b3b;}
L694b4a:steps+=4;
{u32 x=LD(u32,4,(8202680u),6900554u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6900561u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6900562u);r4+=4;r6=x;}
if(zf)goto L694b70;
L694b55:steps+=2;
{u32 x=8202680u,p=r4-4;ST(u32,4,p,x,6900565u);r4=p;}
{u32 t=6966768u,p=r4-4;ST(u32,4,p,6900575u,6900570u);r4=p;pc=t;goto out;}
L694b5f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6900577u);r4+=4;r1=x;}
if(zf)goto L694b70;
L694b64:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6900580u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6900582u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6900584u);r4=p;}
{u32 t=LD(u32,4,(8202680u),6900586u),p=r4-4;ST(u32,4,p,6900592u,6900586u);r4=p;pc=t;goto out;}
L694b70:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L694b72:steps+=1;
{pc=LD(u32,4,r4,6900594u);r4+=4;goto out;}
L694b73:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6900595u);r4=p;}
{u32 x=7553232u,p=r4-4;ST(u32,4,p,x,6900597u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6900607u,6900602u);r4=p;pc=t;goto out;}
L694b7f:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6900607u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6900614u,6900609u);r4=p;pc=t;goto out;}
L694b86:steps+=7;
{u32 x=LD(u32,4,r4,6900614u);r4+=4;r1=x;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,6900617u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(7782648u),6900623u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694c15;
L694b97:steps+=5;
ST(u32,4,(7782644u),r3,6900631u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r5),6900637u)))<<0)&255u);
ST(u8,1,(7782640u),((r0>>0)&255u),6900640u);
{u32 x=LD(u32,4,(12u+r5),6900645u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694c05;
L694baa:steps+=2;
{u32 x=LD(u32,4,(8202672u),6900650u),p=r4-4;ST(u32,4,p,x,6900650u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6900661u,6900656u);r4=p;pc=t;goto out;}
L694bb5:steps+=3;
ST(u32,4,(4294967268u+r5),r0,6900661u);
{u32 x=LD(u32,4,(8202668u),6900664u),p=r4-4;ST(u32,4,p,x,6900664u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6900675u,6900670u);r4=p;pc=t;goto out;}
L694bc3:steps+=6;
{u32 x=LD(u32,4,r4,6900675u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6900676u);r4+=4;r1=x;}
r6=r0;
ST(u32,4,(4294967264u+r5),r6,6900679u);
{u32 x=LD(u32,4,(4294967268u+r5),6900682u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694bf5;
L694bcf:steps+=4;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967264u+r5),r6,6900690u);
{u32 x=r6,y=(LD(u32,4,(4294967268u+r5),6900693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L694bf5;
L694bda:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6900698u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6900687u;goto out_flags;}goto L694bcf;}
L694bdf:steps+=2;
r7=LD(u32,4,(0u+r6),6900703u);
{u32 t=6958572u,p=r4-4;ST(u32,4,p,6900710u,6900705u);r4=p;pc=t;goto out;}
L694be6:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6900687u;goto out_flags;}goto L694bcf;}
L694bea:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6900714u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6900720u,6900715u);r4=p;pc=t;goto out;}
L694bf0:steps+=2;
{u32 x=LD(u32,4,r4,6900720u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6900723u,6900721u);r4=p;pc=t;goto out;}
L694bf3:steps+=1;
{if(steps>=X->end){pc=6900687u;goto out_flags;}goto L694bcf;}
L694bf5:steps+=3;
{u32 x=7231088u,p=r4-4;ST(u32,4,p,x,6900725u);r4=p;}
r0=7231072u;
{u32 t=6900218u,p=r4-4;ST(u32,4,p,6900740u,6900735u);r4=p;pc=t;goto out;}
L694c04:steps+=1;
{u32 x=LD(u32,4,r4,6900740u);r4+=4;r1=x;}
L694c05:steps+=3;
{u32 x=7231096u,p=r4-4;ST(u32,4,p,x,6900741u);r4=p;}
r0=7231092u;
{u32 t=6900218u,p=r4-4;ST(u32,4,p,6900756u,6900751u);r4=p;pc=t;goto out;}
L694c14:steps+=1;
{u32 x=LD(u32,4,r4,6900756u);r4+=4;r1=x;}
L694c15:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6900757u);
{u32 t=6900800u,p=r4-4;ST(u32,4,p,6900769u,6900764u);r4=p;pc=t;goto out;}
L694c21:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6900769u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694c4f;
L694c27:steps+=3;
ST(u32,4,(7782648u),r3,6900775u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6900781u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6900788u,6900783u);r4=p;pc=t;goto out;}
L694c34:steps+=3;
{u32 x=LD(u32,4,r4,6900788u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(8u+r5),6900789u),p=r4-4;ST(u32,4,p,x,6900789u);r4=p;}
{u32 t=6900179u,p=r4-4;ST(u32,4,p,6900797u,6900792u);r4=p;pc=t;goto out;}
L694c3d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L694c40:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6900800u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694c4e;
L694c46:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6900806u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6900813u,6900808u);r4=p;pc=t;goto out;}
L694c4d:steps+=1;
{u32 x=LD(u32,4,r4,6900813u);r4+=4;r1=x;}
L694c4e:steps+=1;
{pc=LD(u32,4,r4,6900814u);r4+=4;goto out;}
L694c4f:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6900820u,6900815u);r4=p;pc=t;goto out;}
L694c54:steps+=1;
{pc=LD(u32,4,r4,6900820u);r4+=4;goto out;}
L694c55:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6900821u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6900823u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6900825u),p=r4-4;ST(u32,4,p,x,6900825u);r4=p;}
{u32 t=6900595u,p=r4-4;ST(u32,4,p,6900834u,6900829u);r4=p;pc=t;goto out;}
L694c62:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6900837u);r4+=4;goto out;}
L694c66:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6900838u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6900840u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6900842u),p=r4-4;ST(u32,4,p,x,6900842u);r4=p;}
{u32 t=6900595u,p=r4-4;ST(u32,4,p,6900851u,6900846u);r4=p;pc=t;goto out;}
L694c73:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6900854u);r4+=4;goto out;}
L694c77:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6900855u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6900857u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6900859u);r4=p;}
{u32 t=6900595u,p=r4-4;ST(u32,4,p,6900866u,6900861u);r4=p;pc=t;goto out;}
L694c82:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6900869u);r4+=4;goto out;}
L694c86:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6900870u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6900872u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6900874u);r4=p;}
{u32 t=6900595u,p=r4-4;ST(u32,4,p,6900881u,6900876u);r4=p;pc=t;goto out;}
L694c91:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6900884u);r4+=4;goto out;}
L694c95:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900885u);r4=p;}
{u32 t=6958572u,p=r4-4;ST(u32,4,p,6900891u,6900886u);r4=p;pc=t;goto out;}
L694c9b:steps+=3;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900893u);r4=p;}
{u32 t=6957736u,p=r4-4;ST(u32,4,p,6900899u,6900894u);r4=p;pc=t;goto out;}
L694ca3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900899u);r4=p;}
{u32 t=6967837u,p=r4-4;ST(u32,4,p,6900905u,6900900u);r4=p;pc=t;goto out;}
L694ca9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900905u);r4=p;}
{u32 t=6897437u,p=r4-4;ST(u32,4,p,6900911u,6900906u);r4=p;pc=t;goto out;}
L694caf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900911u);r4=p;}
{u32 t=6960325u,p=r4-4;ST(u32,4,p,6900917u,6900912u);r4=p;pc=t;goto out;}
L694cb5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900917u);r4=p;}
{u32 t=6967827u,p=r4-4;ST(u32,4,p,6900923u,6900918u);r4=p;pc=t;goto out;}
L694cbb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900923u);r4=p;}
{u32 t=6967305u,p=r4-4;ST(u32,4,p,6900929u,6900924u);r4=p;pc=t;goto out;}
L694cc1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900929u);r4=p;}
{u32 t=6953311u,p=r4-4;ST(u32,4,p,6900935u,6900930u);r4=p;pc=t;goto out;}
L694cc7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6900935u);r4=p;}
{u32 t=6961145u,p=r4-4;ST(u32,4,p,6900941u,6900936u);r4=p;pc=t;goto out;}
L694ccd:steps+=2;
{u32 x=6900838u,p=r4-4;ST(u32,4,p,x,6900941u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,6900951u,6900946u);r4=p;pc=t;goto out;}
L694cd7:steps+=4;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(7719812u),r0,6900954u);
{u32 x=LD(u32,4,r4,6900959u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6900960u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f694ce1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6900961u:goto L694ce1;
case 6900973u:goto L694ced;
case 6900992u:goto L694d00;
case 6900997u:goto L694d05;
case 6901013u:goto L694d15;
case 6901024u:goto L694d20;
case 6901036u:goto L694d2c;
case 6901045u:goto L694d35;
case 6901059u:goto L694d43;
case 6901065u:goto L694d49;
case 6901071u:goto L694d4f;
case 6901077u:goto L694d55;
case 6901083u:goto L694d5b;
case 6901089u:goto L694d61;
case 6901105u:goto L694d71;
case 6901117u:goto L694d7d;
case 6901122u:goto L694d82;
case 6901128u:goto L694d88;
case 6901134u:goto L694d8e;
case 6901140u:goto L694d94;
case 6901146u:goto L694d9a;
case 6901152u:goto L694da0;
case 6901158u:goto L694da6;
case 6901174u:goto L694db6;
case 6901186u:goto L694dc2;
case 6901191u:goto L694dc7;
case 6901197u:goto L694dcd;
case 6901202u:goto L694dd2;
case 6901218u:goto L694de2;
case 6901225u:goto L694de9;
case 6901230u:goto L694dee;
case 6901236u:goto L694df4;
case 6901252u:goto L694e04;
case 6901262u:goto L694e0e;
case 6901265u:goto L694e11;
case 6901277u:goto L694e1d;
case 6901280u:goto L694e20;
case 6901285u:goto L694e25;
case 6901286u:goto L694e26;
case 6901294u:goto L694e2e;
default:goto out_flags;}
L694ce1:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6900961u);r4=p;}
{u32 x=7553264u,p=r4-4;ST(u32,4,p,x,6900963u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6900973u,6900968u);r4=p;pc=t;goto out;}
L694ced:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,6900975u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(8u+r5),6900980u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694d20;
L694d00:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6900997u,6900992u);r4=p;pc=t;goto out;}
L694d05:steps+=7;
ST(u32,4,(0u+r0),22u,6900997u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901003u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901004u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901005u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901006u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901007u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6901013u,6901008u);r4=p;pc=t;goto out;}
L694d15:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L694e20;
L694d20:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r5),6901026u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6900992u;goto out_flags;}goto L694d00;}
L694d2c:steps+=3;
ST(u32,4,(8u+r5),r6,6901036u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901039u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6901045u,6901040u);r4=p;pc=t;goto out;}
L694d35:steps+=4;
{u32 x=LD(u32,4,r4,6901045u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6901046u);
{u32 x=LD(u8,1,(12u+r6),6901049u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694de9;
L694d43:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901059u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901065u,6901060u);r4=p;pc=t;goto out;}
L694d49:steps+=3;
{u32 x=LD(u32,4,r4,6901065u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694d7d;
L694d4f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901071u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901077u,6901072u);r4=p;pc=t;goto out;}
L694d55:steps+=3;
{u32 x=LD(u32,4,r4,6901077u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694d7d;
L694d5b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901083u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901089u,6901084u);r4=p;pc=t;goto out;}
L694d61:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8198272u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901099u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901105u,6901100u);r4=p;pc=t;goto out;}
L694d71:steps+=6;
{u32 x=LD(u32,4,r4,6901105u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6901106u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6901113u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L694d82;
L694d7d:steps+=1;
r0=7723408u;
L694d82:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6901122u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694dcd;
L694d88:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901128u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901134u,6901129u);r4=p;pc=t;goto out;}
L694d8e:steps+=3;
{u32 x=LD(u32,4,r4,6901134u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694dc2;
L694d94:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901140u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901146u,6901141u);r4=p;pc=t;goto out;}
L694d9a:steps+=3;
{u32 x=LD(u32,4,r4,6901146u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694dc2;
L694da0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901152u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901158u,6901153u);r4=p;pc=t;goto out;}
L694da6:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8198272u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901168u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901174u,6901169u);r4=p;pc=t;goto out;}
L694db6:steps+=6;
{u32 x=LD(u32,4,r4,6901174u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6901175u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6901182u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L694dc7;
L694dc2:steps+=1;
r0=7723408u;
L694dc7:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6901191u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694de9;
L694dcd:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6901202u,6901197u);r4=p;pc=t;goto out;}
L694dd2:steps+=7;
ST(u32,4,(0u+r0),22u,6901202u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901209u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901210u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901211u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901212u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6901218u,6901213u);r4=p;pc=t;goto out;}
L694de2:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6901221u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6901221u);}
L694de9:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6901225u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694e11;
L694dee:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901230u);r4=p;}
{u32 t=6968060u,p=r4-4;ST(u32,4,p,6901236u,6901231u);r4=p;pc=t;goto out;}
L694df4:steps+=7;
r7=r0;
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901241u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901242u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6901243u),p=r4-4;ST(u32,4,p,x,6901243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901246u);r4=p;}
{u32 t=6963313u,p=r4-4;ST(u32,4,p,6901252u,6901247u);r4=p;pc=t;goto out;}
L694e04:steps+=4;
ST(u32,4,(4294967268u+r5),r0,6901252u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901255u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901256u);r4=p;}
{u32 t=6968210u,p=r4-4;ST(u32,4,p,6901262u,6901257u);r4=p;pc=t;goto out;}
L694e0e:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694e11:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6901265u);
{u32 t=6901286u,p=r4-4;ST(u32,4,p,6901277u,6901272u);r4=p;pc=t;goto out;}
L694e1d:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6901277u);
L694e20:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6901285u,6901280u);r4=p;pc=t;goto out;}
L694e25:steps+=1;
{pc=LD(u32,4,r4,6901285u);r4+=4;goto out;}
L694e26:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6901286u),p=r4-4;ST(u32,4,p,x,6901286u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6901294u,6901289u);r4=p;pc=t;goto out;}
L694e2e:steps+=2;
{u32 x=LD(u32,4,r4,6901294u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6901295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f694e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6901296u:goto L694e30;
case 6901308u:goto L694e3c;
case 6901323u:goto L694e4b;
case 6901328u:goto L694e50;
case 6901333u:goto L694e55;
case 6901349u:goto L694e65;
case 6901352u:goto L694e68;
case 6901359u:goto L694e6f;
case 6901371u:goto L694e7b;
case 6901385u:goto L694e89;
case 6901390u:goto L694e8e;
case 6901401u:goto L694e99;
case 6901415u:goto L694ea7;
case 6901421u:goto L694ead;
case 6901427u:goto L694eb3;
case 6901433u:goto L694eb9;
case 6901439u:goto L694ebf;
case 6901445u:goto L694ec5;
case 6901461u:goto L694ed5;
case 6901475u:goto L694ee3;
case 6901480u:goto L694ee8;
case 6901486u:goto L694eee;
case 6901492u:goto L694ef4;
case 6901498u:goto L694efa;
case 6901504u:goto L694f00;
case 6901510u:goto L694f06;
case 6901516u:goto L694f0c;
case 6901532u:goto L694f1c;
case 6901547u:goto L694f2b;
case 6901552u:goto L694f30;
case 6901558u:goto L694f36;
case 6901563u:goto L694f3b;
case 6901579u:goto L694f4b;
case 6901585u:goto L694f51;
case 6901590u:goto L694f56;
case 6901595u:goto L694f5b;
case 6901600u:goto L694f60;
case 6901610u:goto L694f6a;
case 6901616u:goto L694f70;
case 6901617u:goto L694f71;
case 6901625u:goto L694f79;
case 6901633u:goto L694f81;
case 6901638u:goto L694f86;
case 6901650u:goto L694f92;
case 6901653u:goto L694f95;
case 6901655u:goto L694f97;
case 6901667u:goto L694fa3;
case 6901670u:goto L694fa6;
case 6901675u:goto L694fab;
case 6901676u:goto L694fac;
case 6901679u:goto L694faf;
case 6901685u:goto L694fb5;
case 6901687u:goto L694fb7;
case 6901698u:goto L694fc2;
case 6901703u:goto L694fc7;
case 6901719u:goto L694fd7;
case 6901726u:goto L694fde;
case 6901734u:goto L694fe6;
case 6901745u:goto L694ff1;
case 6901750u:goto L694ff6;
case 6901766u:goto L695006;
case 6901773u:goto L69500d;
case 6901781u:goto L695015;
case 6901797u:goto L695025;
case 6901802u:goto L69502a;
case 6901818u:goto L69503a;
case 6901825u:goto L695041;
case 6901831u:goto L695047;
case 6901837u:goto L69504d;
case 6901845u:goto L695055;
case 6901851u:goto L69505b;
case 6901857u:goto L695061;
case 6901864u:goto L695068;
case 6901869u:goto L69506d;
case 6901876u:goto L695074;
case 6901882u:goto L69507a;
case 6901886u:goto L69507e;
case 6901891u:goto L695083;
case 6901895u:goto L695087;
case 6901907u:goto L695093;
case 6901927u:goto L6950a7;
case 6901932u:goto L6950ac;
case 6901948u:goto L6950bc;
case 6901956u:goto L6950c4;
case 6901962u:goto L6950ca;
case 6901965u:goto L6950cd;
case 6901968u:goto L6950d0;
case 6901973u:goto L6950d5;
case 6901974u:goto L6950d6;
case 6901980u:goto L6950dc;
case 6901990u:goto L6950e6;
case 6902006u:goto L6950f6;
case 6902008u:goto L6950f8;
case 6902011u:goto L6950fb;
case 6902017u:goto L695101;
case 6902019u:goto L695103;
case 6902031u:goto L69510f;
case 6902050u:goto L695122;
case 6902055u:goto L695127;
case 6902071u:goto L695137;
case 6902074u:goto L69513a;
case 6902078u:goto L69513e;
case 6902092u:goto L69514c;
case 6902103u:goto L695157;
case 6902108u:goto L69515c;
case 6902115u:goto L695163;
case 6902120u:goto L695168;
case 6902128u:goto L695170;
case 6902135u:goto L695177;
case 6902140u:goto L69517c;
case 6902162u:goto L695192;
case 6902167u:goto L695197;
case 6902178u:goto L6951a2;
case 6902196u:goto L6951b4;
case 6902199u:goto L6951b7;
case 6902204u:goto L6951bc;
case 6902205u:goto L6951bd;
case 6902213u:goto L6951c5;
case 6902215u:goto L6951c7;
case 6902230u:goto L6951d6;
case 6902234u:goto L6951da;
case 6902253u:goto L6951ed;
case 6902265u:goto L6951f9;
case 6902277u:goto L695205;
case 6902289u:goto L695211;
case 6902297u:goto L695219;
case 6902310u:goto L695226;
case 6902314u:goto L69522a;
case 6902329u:goto L695239;
case 6902335u:goto L69523f;
case 6902342u:goto L695246;
case 6902349u:goto L69524d;
case 6902361u:goto L695259;
case 6902386u:goto L695272;
case 6902392u:goto L695278;
case 6902410u:goto L69528a;
case 6902415u:goto L69528f;
case 6902431u:goto L69529f;
case 6902463u:goto L6952bf;
case 6902474u:goto L6952ca;
case 6902479u:goto L6952cf;
case 6902485u:goto L6952d5;
case 6902496u:goto L6952e0;
case 6902502u:goto L6952e6;
case 6902509u:goto L6952ed;
case 6902513u:goto L6952f1;
case 6902522u:goto L6952fa;
case 6902534u:goto L695306;
case 6902538u:goto L69530a;
case 6902549u:goto L695315;
case 6902551u:goto L695317;
case 6902552u:goto L695318;
case 6902567u:goto L695327;
case 6902598u:goto L695346;
case 6902605u:goto L69534d;
case 6902610u:goto L695352;
case 6902612u:goto L695354;
case 6902624u:goto L695360;
case 6902631u:goto L695367;
case 6902640u:goto L695370;
case 6902647u:goto L695377;
case 6902658u:goto L695382;
case 6902666u:goto L69538a;
case 6902673u:goto L695391;
case 6902675u:goto L695393;
case 6902687u:goto L69539f;
case 6902693u:goto L6953a5;
case 6902698u:goto L6953aa;
case 6902705u:goto L6953b1;
case 6902707u:goto L6953b3;
case 6902708u:goto L6953b4;
case 6902722u:goto L6953c2;
case 6902726u:goto L6953c6;
case 6902731u:goto L6953cb;
case 6902739u:goto L6953d3;
case 6902745u:goto L6953d9;
case 6902748u:goto L6953dc;
case 6902753u:goto L6953e1;
case 6902754u:goto L6953e2;
case 6902766u:goto L6953ee;
case 6902781u:goto L6953fd;
case 6902788u:goto L695404;
case 6902799u:goto L69540f;
case 6902815u:goto L69541f;
case 6902823u:goto L695427;
case 6902824u:goto L695428;
case 6902831u:goto L69542f;
case 6902833u:goto L695431;
case 6902847u:goto L69543f;
case 6902856u:goto L695448;
case 6902868u:goto L695454;
case 6902873u:goto L695459;
case 6902880u:goto L695460;
case 6902890u:goto L69546a;
case 6902892u:goto L69546c;
case 6902902u:goto L695476;
case 6902906u:goto L69547a;
case 6902910u:goto L69547e;
case 6902913u:goto L695481;
case 6902916u:goto L695484;
case 6902921u:goto L695489;
case 6902927u:goto L69548f;
case 6902932u:goto L695494;
case 6902936u:goto L695498;
case 6902939u:goto L69549b;
case 6902946u:goto L6954a2;
case 6902955u:goto L6954ab;
case 6902961u:goto L6954b1;
case 6902972u:goto L6954bc;
case 6902978u:goto L6954c2;
case 6902983u:goto L6954c7;
case 6902985u:goto L6954c9;
case 6902990u:goto L6954ce;
case 6902992u:goto L6954d0;
case 6902997u:goto L6954d5;
case 6902999u:goto L6954d7;
case 6903006u:goto L6954de;
case 6903012u:goto L6954e4;
case 6903018u:goto L6954ea;
case 6903028u:goto L6954f4;
case 6903040u:goto L695500;
case 6903047u:goto L695507;
case 6903055u:goto L69550f;
case 6903061u:goto L695515;
case 6903068u:goto L69551c;
case 6903074u:goto L695522;
case 6903080u:goto L695528;
case 6903093u:goto L695535;
case 6903107u:goto L695543;
case 6903114u:goto L69554a;
case 6903124u:goto L695554;
case 6903136u:goto L695560;
case 6903144u:goto L695568;
case 6903152u:goto L695570;
case 6903159u:goto L695577;
case 6903164u:goto L69557c;
case 6903170u:goto L695582;
case 6903178u:goto L69558a;
case 6903186u:goto L695592;
case 6903188u:goto L695594;
case 6903198u:goto L69559e;
case 6903204u:goto L6955a4;
case 6903214u:goto L6955ae;
case 6903217u:goto L6955b1;
case 6903222u:goto L6955b6;
case 6903226u:goto L6955ba;
case 6903232u:goto L6955c0;
case 6903255u:goto L6955d7;
case 6903262u:goto L6955de;
case 6903270u:goto L6955e6;
case 6903272u:goto L6955e8;
case 6903282u:goto L6955f2;
case 6903291u:goto L6955fb;
case 6903294u:goto L6955fe;
case 6903306u:goto L69560a;
case 6903312u:goto L695610;
case 6903316u:goto L695614;
case 6903317u:goto L695615;
case 6903342u:goto L69562e;
case 6903346u:goto L695632;
case 6903352u:goto L695638;
case 6903359u:goto L69563f;
case 6903361u:goto L695641;
case 6903364u:goto L695644;
case 6903372u:goto L69564c;
case 6903380u:goto L695654;
case 6903386u:goto L69565a;
case 6903395u:goto L695663;
case 6903400u:goto L695668;
case 6903405u:goto L69566d;
case 6903413u:goto L695675;
case 6903419u:goto L69567b;
case 6903424u:goto L695680;
case 6903432u:goto L695688;
case 6903437u:goto L69568d;
case 6903442u:goto L695692;
case 6903450u:goto L69569a;
case 6903454u:goto L69569e;
case 6903455u:goto L69569f;
case 6903471u:goto L6956af;
case 6903477u:goto L6956b5;
case 6903485u:goto L6956bd;
case 6903491u:goto L6956c3;
case 6903496u:goto L6956c8;
case 6903501u:goto L6956cd;
case 6903507u:goto L6956d3;
case 6903513u:goto L6956d9;
case 6903519u:goto L6956df;
case 6903521u:goto L6956e1;
case 6903526u:goto L6956e6;
case 6903527u:goto L6956e7;
case 6903532u:goto L6956ec;
case 6903537u:goto L6956f1;
case 6903541u:goto L6956f5;
case 6903546u:goto L6956fa;
case 6903554u:goto L695702;
case 6903560u:goto L695708;
case 6903563u:goto L69570b;
case 6903567u:goto L69570f;
case 6903580u:goto L69571c;
case 6903592u:goto L695728;
case 6903597u:goto L69572d;
case 6903613u:goto L69573d;
case 6903620u:goto L695744;
case 6903633u:goto L695751;
case 6903641u:goto L695759;
case 6903644u:goto L69575c;
case 6903653u:goto L695765;
case 6903661u:goto L69576d;
case 6903665u:goto L695771;
case 6903678u:goto L69577e;
case 6903681u:goto L695781;
case 6903685u:goto L695785;
case 6903688u:goto L695788;
case 6903700u:goto L695794;
case 6903711u:goto L69579f;
case 6903719u:goto L6957a7;
case 6903727u:goto L6957af;
case 6903738u:goto L6957ba;
case 6903757u:goto L6957cd;
case 6903762u:goto L6957d2;
case 6903765u:goto L6957d5;
case 6903771u:goto L6957db;
case 6903788u:goto L6957ec;
case 6903789u:goto L6957ed;
case 6903808u:goto L695800;
case 6903817u:goto L695809;
case 6903822u:goto L69580e;
case 6903838u:goto L69581e;
case 6903846u:goto L695826;
case 6903853u:goto L69582d;
case 6903857u:goto L695831;
case 6903869u:goto L69583d;
case 6903884u:goto L69584c;
case 6903889u:goto L695851;
case 6903905u:goto L695861;
case 6903909u:goto L695865;
case 6903912u:goto L695868;
case 6903924u:goto L695874;
case 6903936u:goto L695880;
case 6903947u:goto L69588b;
case 6903954u:goto L695892;
case 6903958u:goto L695896;
case 6903969u:goto L6958a1;
default:goto out_flags;}
L694e30:steps+=3;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6901296u);r4=p;}
{u32 x=7553296u,p=r4-4;ST(u32,4,p,x,6901298u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6901308u,6901303u);r4=p;pc=t;goto out;}
L694e3c:steps+=6;
r0=LD(u32,4,(8u+r5),6901308u);
ST(u32,4,(4294967268u+r5),r0,6901311u);
ST(u32,4,(4294967264u+r5),r0,6901314u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694e6f;
L694e4b:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6901323u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694e6f;
L694e50:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6901333u,6901328u);r4=p;pc=t;goto out;}
L694e55:steps+=7;
ST(u32,4,(0u+r0),22u,6901333u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901339u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901340u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901341u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901342u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901343u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6901349u,6901344u);r4=p;pc=t;goto out;}
L694e65:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L694e68:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L694fa6;
L694e6f:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r5),6901361u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6901328u;goto out_flags;}goto L694e50;}
L694e7b:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(16u+r5),6901373u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6901328u;goto out_flags;}goto L694e50;}
L694e89:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6901385u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6901352u;goto out_flags;}goto L694e68;}
L694e8e:steps+=4;
r7=r6;
ST(u32,4,(4294967260u+r5),r7,6901392u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901395u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6901401u,6901396u);r4=p;pc=t;goto out;}
L694e99:steps+=4;
{u32 x=LD(u32,4,r4,6901401u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6901402u);
{u32 x=LD(u8,1,(12u+r6),6901405u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694f51;
L694ea7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901415u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901421u,6901416u);r4=p;pc=t;goto out;}
L694ead:steps+=3;
{u32 x=LD(u32,4,r4,6901421u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694ee3;
L694eb3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901427u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901433u,6901428u);r4=p;pc=t;goto out;}
L694eb9:steps+=3;
{u32 x=LD(u32,4,r4,6901433u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694ee3;
L694ebf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901439u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901445u,6901440u);r4=p;pc=t;goto out;}
L694ec5:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8198272u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901455u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901461u,6901456u);r4=p;pc=t;goto out;}
L694ed5:steps+=7;
{u32 x=LD(u32,4,r4,6901461u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6901462u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6901469u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
goto L694ee8;
L694ee3:steps+=1;
r0=7723408u;
L694ee8:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6901480u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694f36;
L694eee:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901486u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901492u,6901487u);r4=p;pc=t;goto out;}
L694ef4:steps+=3;
{u32 x=LD(u32,4,r4,6901492u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694f2b;
L694efa:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901498u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901504u,6901499u);r4=p;pc=t;goto out;}
L694f00:steps+=3;
{u32 x=LD(u32,4,r4,6901504u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694f2b;
L694f06:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901510u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901516u,6901511u);r4=p;pc=t;goto out;}
L694f0c:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8198272u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901526u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901532u,6901527u);r4=p;pc=t;goto out;}
L694f1c:steps+=7;
{u32 x=LD(u32,4,r4,6901532u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6901533u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6901540u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(4294967260u+r5),6901542u);
goto L694f30;
L694f2b:steps+=1;
r0=7723408u;
L694f30:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6901552u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694f51;
L694f36:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6901563u,6901558u);r4=p;pc=t;goto out;}
L694f3b:steps+=7;
ST(u32,4,(0u+r0),22u,6901563u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901569u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901570u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901571u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901572u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901573u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6901579u,6901574u);r4=p;pc=t;goto out;}
L694f4b:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967264u+r5),r3,6901582u);
L694f51:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6901585u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L694f97;
L694f56:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6901590u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6901590u);}
if(zf)goto L694f92;
L694f5b:steps+=2;
{u32 x=LD(u32,4,(4u+r7),6901595u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6901595u);}
if(sf)goto L694f6a;
L694f60:steps+=5;
r1=LD(u32,4,(0u+r7),6901600u);
r0=LD(u8,1,(0u+r1),6901602u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,6901606u);
goto L694f71;
L694f6a:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901610u);r4=p;}
{u32 t=6968898u,p=r4-4;ST(u32,4,p,6901616u,6901611u);r4=p;pc=t;goto out;}
L694f70:steps+=1;
{u32 x=LD(u32,4,r4,6901616u);r4+=4;r1=x;}
L694f71:steps+=3;
ST(u32,4,(4294967256u+r5),r0,6901617u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694f86;
L694f79:steps+=3;
r0=LD(u32,4,(4294967268u+r5),6901625u);
{u32 x=r0,y=(LD(u32,4,(8u+r5),6901628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694f95;
L694f81:steps+=2;
ST(u32,4,(4294967264u+r5),r3,6901633u);
goto L694f97;
L694f86:steps+=5;
r1=LD(u32,4,(4294967268u+r5),6901638u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6901641u);
{u32 x=LD(u32,4,(4294967268u+r5),6901643u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6901643u);}
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6901590u;goto out_flags;}goto L694f56;}
L694f92:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6901650u);
L694f95:steps+=1;
ST(u8,1,(0u+r0),((r3>>0)&255u),6901653u);
L694f97:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6901655u);
{u32 t=6901679u,p=r4-4;ST(u32,4,p,6901667u,6901662u);r4=p;pc=t;goto out;}
L694fa3:steps+=1;
r0=LD(u32,4,(4294967264u+r5),6901667u);
L694fa6:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6901675u,6901670u);r4=p;pc=t;goto out;}
L694fab:steps+=1;
{pc=LD(u32,4,r4,6901675u);r4+=4;goto out;}
L694fac:steps+=1;
r7=LD(u32,4,(4294967260u+r5),6901676u);
L694faf:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901679u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6901685u,6901680u);r4=p;pc=t;goto out;}
L694fb5:steps+=2;
{u32 x=LD(u32,4,r4,6901685u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6901686u);r4+=4;goto out;}
L694fb7:steps+=5;
r0=LD(u32,4,(4u+r4),6901687u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901691u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L694fde;
L694fc2:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6901703u,6901698u);r4=p;pc=t;goto out;}
L694fc7:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901707u);r4=p;}
ST(u32,4,(0u+r0),22u,6901708u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6901719u,6901714u);r4=p;pc=t;goto out;}
L694fd7:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6901724u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6901725u);r4+=4;goto out;}
L694fde:steps+=4;
r0=LD(u32,4,(12u+r0),6901726u);
{u32 x=r0,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6901732u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6901733u);r4+=4;goto out;}
L694fe6:steps+=5;
r0=LD(u32,4,(4u+r4),6901734u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901738u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69500d;
L694ff1:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6901750u,6901745u);r4=p;pc=t;goto out;}
L694ff6:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901750u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901751u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901752u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901753u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901754u);r4=p;}
ST(u32,4,(0u+r0),22u,6901755u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6901766u,6901761u);r4=p;pc=t;goto out;}
L695006:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6901771u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6901772u);r4+=4;goto out;}
L69500d:steps+=4;
r0=LD(u32,4,(12u+r0),6901773u);
{u32 x=r0,y=(32u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6901779u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6901780u);r4+=4;goto out;}
L695015:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6901781u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901782u);r4=p;}
r6=LD(u32,4,(12u+r4),6901783u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901787u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695041;
L695025:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6901802u,6901797u);r4=p;pc=t;goto out;}
L69502a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901802u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901803u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901804u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901805u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901806u);r4=p;}
ST(u32,4,(0u+r0),22u,6901807u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6901818u,6901813u);r4=p;pc=t;goto out;}
L69503a:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L695083;
L695041:steps+=2;
{u32 x=LD(u8,1,(12u+r6),6901825u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69507e;
L695047:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901831u);r4=p;}
{u32 t=6911491u,p=r4-4;ST(u32,4,p,6901837u,6901832u);r4=p;pc=t;goto out;}
L69504d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901837u);r4=p;}
r3=r0;
{u32 t=6969542u,p=r4-4;ST(u32,4,p,6901845u,6901840u);r4=p;pc=t;goto out;}
L695055:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901845u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6901851u,6901846u);r4=p;pc=t;goto out;}
L69505b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901851u);r4=p;}
{u32 t=6969337u,p=r4-4;ST(u32,4,p,6901857u,6901852u);r4=p;pc=t;goto out;}
L695061:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L69506d;
L695068:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L69507e;
L69506d:steps+=3;
r0=LD(u32,4,(28u+r6),6901869u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69507e;
L695074:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6901876u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6901882u,6901877u);r4=p;pc=t;goto out;}
L69507a:steps+=2;
{u32 x=LD(u32,4,r4,6901882u);r4+=4;r1=x;}
ST(u32,4,(28u+r6),r7,6901883u);
L69507e:steps+=2;
ST(u32,4,(12u+r6),r7,6901886u);
r0=r3;
L695083:steps+=4;
{u32 x=LD(u32,4,r4,6901891u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6901892u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6901893u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6901894u);r4+=4;goto out;}
L695087:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6901895u);r4=p;}
{u32 x=7553328u,p=r4-4;ST(u32,4,p,x,6901897u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6901907u,6901902u);r4=p;pc=t;goto out;}
L695093:steps+=8;
{u32 x=LD(u32,4,(4294967268u+r5),6901907u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6901907u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(8u+r5),6901913u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6950c4;
L6950a7:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6901932u,6901927u);r4=p;pc=t;goto out;}
L6950ac:steps+=7;
ST(u32,4,(0u+r0),22u,6901932u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901938u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901940u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6901942u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6901948u,6901943u);r4=p;pc=t;goto out;}
L6950bc:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6950d0;
L6950c4:steps+=2;
{u32 x=LD(u8,1,(12u+r6),6901956u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6950d6;
L6950ca:steps+=1;
ST(u32,4,(12u+r6),r7,6901962u);
L6950cd:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6901965u);
L6950d0:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6901973u,6901968u);r4=p;pc=t;goto out;}
L6950d5:steps+=1;
{pc=LD(u32,4,r4,6901973u);r4+=4;goto out;}
L6950d6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901974u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6901980u,6901975u);r4=p;pc=t;goto out;}
L6950dc:steps+=4;
{u32 x=LD(u32,4,r4,6901980u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,6901981u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6901984u);r4=p;}
{u32 t=6901781u,p=r4-4;ST(u32,4,p,6901990u,6901985u);r4=p;pc=t;goto out;}
L6950e6:steps+=4;
{u32 x=LD(u32,4,r4,6901990u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,6901991u);
ST(u32,4,(4294967292u+r5),4294967294u,6901994u);
{u32 t=6902011u,p=r4-4;ST(u32,4,p,6902006u,6902001u);r4=p;pc=t;goto out;}
L6950f6:steps+=1;
{if(steps>=X->end){pc=6901965u;goto out_flags;}goto L6950cd;}
L6950f8:steps+=1;
r6=LD(u32,4,(8u+r5),6902008u);
L6950fb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6902011u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6902017u,6902012u);r4=p;pc=t;goto out;}
L695101:steps+=2;
{u32 x=LD(u32,4,r4,6902017u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6902018u);r4+=4;goto out;}
L695103:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6902019u);r4=p;}
{u32 x=7553360u,p=r4-4;ST(u32,4,p,x,6902021u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6902031u,6902026u);r4=p;pc=t;goto out;}
L69510f:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,6902033u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(8u+r5),6902038u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69513e;
L695122:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6902055u,6902050u);r4=p;pc=t;goto out;}
L695127:steps+=7;
ST(u32,4,(0u+r0),22u,6902055u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6902061u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6902062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6902063u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6902064u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6902065u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6902071u,6902066u);r4=p;pc=t;goto out;}
L695137:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69513a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6951b7;
L69513e:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(12u+r5),6902080u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6902050u;goto out_flags;}goto L695122;}
L69514c:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r6),6902094u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6902050u;goto out_flags;}goto L695122;}
L695157:steps+=1;
{u32 t=6970258u,p=r4-4;ST(u32,4,p,6902108u,6902103u);r4=p;pc=t;goto out;}
L69515c:steps+=3;
ST(u32,4,(8u+r5),r0,6902108u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695170;
L695163:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6902120u,6902115u);r4=p;pc=t;goto out;}
L695168:steps+=2;
ST(u32,4,(0u+r0),24u,6902120u);
{if(steps>=X->end){pc=6902074u;goto out_flags;}goto L69513a;}
L695170:steps+=3;
ST(u32,4,(4294967292u+r5),r3,6902128u);
{u32 x=LD(u8,1,(0u+r7),6902131u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695197;
L695177:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6902140u,6902135u);r4=p;pc=t;goto out;}
L69517c:steps+=6;
ST(u32,4,(0u+r0),22u,6902140u);
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6902146u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902151u);r4=p;}
{u32 x=7721152u,p=r4-4;ST(u32,4,p,x,6902152u);r4=p;}
{u32 t=6970568u,p=r4-4;ST(u32,4,p,6902162u,6902157u);r4=p;pc=t;goto out;}
L695192:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6902074u;goto out_flags;}goto L69513a;}
L695197:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902167u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6902168u),p=r4-4;ST(u32,4,p,x,6902168u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6902171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6902172u);r4=p;}
{u32 t=6969586u,p=r4-4;ST(u32,4,p,6902178u,6902173u);r4=p;pc=t;goto out;}
L6951a2:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,6902181u);
ST(u32,4,(4294967292u+r5),4294967294u,6902184u);
{u32 t=6902205u,p=r4-4;ST(u32,4,p,6902196u,6902191u);r4=p;pc=t;goto out;}
L6951b4:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6902196u);
L6951b7:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6902204u,6902199u);r4=p;pc=t;goto out;}
L6951bc:steps+=1;
{pc=LD(u32,4,r4,6902204u);r4+=4;goto out;}
L6951bd:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6902205u),p=r4-4;ST(u32,4,p,x,6902205u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6902213u,6902208u);r4=p;pc=t;goto out;}
L6951c5:steps+=2;
{u32 x=LD(u32,4,r4,6902213u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6902214u);r4+=4;goto out;}
L6951c7:steps+=4;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6902215u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6902217u),p=r4-4;ST(u32,4,p,x,6902217u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),6902221u),p=r4-4;ST(u32,4,p,x,6902221u);r4=p;}
{u32 t=6902019u,p=r4-4;ST(u32,4,p,6902230u,6902225u);r4=p;pc=t;goto out;}
L6951d6:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6902233u);r4+=4;goto out;}
L6951da:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6902234u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6902240u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6902241u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6902242u),p=r4-4;ST(u32,4,p,x,6902242u);r4=p;}
r1=(4294967272u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6902253u,6902248u);r4=p;pc=t;goto out;}
L6951ed:steps+=4;
r3=LD(u32,4,(8u+r5),6902253u);
r6=256u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L69524d;
L6951f9:steps+=3;
r1=LD(u32,4,(4294967272u+r5),6902265u);
{u32 x=LD(u32,4,(172u+r1),6902268u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L695219;
L695205:steps+=5;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902280u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6902281u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6902283u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6902289u,6902284u);r4=p;pc=t;goto out;}
L695211:steps+=3;
r1=LD(u32,4,(4294967272u+r5),6902289u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L695226;
L695219:steps+=3;
r0=LD(u32,4,(200u+r1),6902297u);
r0=LD(u8,1,(0u+r0+(r3<<1)),6902303u);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L695226:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695239;
L69522a:steps+=3;
r0=LD(u32,4,(204u+r1),6902314u);
r0=LD(u8,1,(0u+r0+(r3<<0)),6902320u);
goto L6952e0;
L695239:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),6902329u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695246;
L69523f:steps+=2;
r0=LD(u32,4,(4294967280u+r5),6902335u);
{u32 x=LD(u32,4,(112u+r0),6902338u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6902338u);}
L695246:steps+=2;
r0=r3;
goto L6952ed;
L69524d:steps+=3;
r0=LD(u32,4,(4294967272u+r5),6902349u);
{u32 x=LD(u32,4,(172u+r0),6902352u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69528a;
L695259:steps+=8;
ST(u32,4,(8u+r5),r3,6902361u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(8u+r5),6902364u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6902364u);}}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902371u);r4=p;}
r0=LD(u32,4,(8u+r5),6902372u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902380u);r4=p;}
{u32 t=6913459u,p=r4-4;ST(u32,4,p,6902386u,6902381u);r4=p;pc=t;goto out;}
L695272:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6902388u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6902389u);r4+=4;r1=x;}
if(zf)goto L69528a;
L695278:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6902392u)))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6902395u);r4=p;}
ST(u8,1,(4294967292u+r5),((r0>>0)&255u),6902397u);
ST(u8,1,(4294967293u+r5),((r3>>0)&255u),6902400u);
ST(u8,1,(4294967294u+r5),0u,6902403u);
{u32 x=LD(u32,4,r4,6902407u);r4+=4;r1=x;}
goto L69529f;
L69528a:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6902415u,6902410u);r4=p;pc=t;goto out;}
L69528f:steps+=5;
ST(u32,4,(0u+r0),42u,6902415u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),6902423u);
ST(u8,1,(4294967293u+r5),0u,6902426u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L69529f:steps+=14;
r0=LD(u32,4,(4294967272u+r5),6902431u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6902434u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6902436u),p=r4-4;ST(u32,4,p,x,6902436u);r4=p;}
r2=(4294967288u+r5);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6902442u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6902444u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902445u);r4=p;}
r1=(4294967292u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6902450u);r4=p;}
{u32 x=LD(u32,4,(20u+r0),6902451u),p=r4-4;ST(u32,4,p,x,6902451u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902457u);r4=p;}
{u32 t=6944441u,p=r4-4;ST(u32,4,p,6902463u,6902458u);r4=p;pc=t;goto out;}
L6952bf:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6902329u;goto out_flags;}goto L695239;}
L6952ca:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6952d5;
L6952cf:steps+=2;
r0=LD(u8,1,(4294967288u+r5),6902479u);
goto L6952e0;
L6952d5:steps+=4;
r1=LD(u8,1,(4294967289u+r5),6902485u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(4294967288u+r5),6902491u)))<<8)&65280u);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6952e0:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),6902496u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6952ed;
L6952e6:steps+=2;
r1=LD(u32,4,(4294967280u+r5),6902502u);
{u32 x=LD(u32,4,(112u+r1),6902505u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6902505u);}
L6952ed:steps+=4;
{u32 x=LD(u32,4,r4,6902509u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6902510u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6902511u);r4+=4;
{pc=LD(u32,4,r4,6902512u);r4+=4;goto out;}
L6952f1:steps+=2;
{u32 x=LD(u32,4,(7782728u),6902513u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69530a;
L6952fa:steps+=4;
r0=LD(u32,4,(4u+r4),6902522u);
r1=(4294967231u+r0);
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L695317;
L695306:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6902537u);r4+=4;goto out;}
L69530a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6902538u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6902540u),p=r4-4;ST(u32,4,p,x,6902540u);r4=p;}
{u32 t=6902234u,p=r4-4;ST(u32,4,p,6902549u,6902544u);r4=p;pc=t;goto out;}
L695315:steps+=2;
{u32 x=LD(u32,4,r4,6902549u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6902550u);r4+=4;r1=x;}
L695317:steps+=1;
{pc=LD(u32,4,r4,6902551u);r4+=4;goto out;}
L695318:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6902552u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902555u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902556u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902560u);r4=p;}
{u32 t=LD(u32,4,(7230008u),6902561u),p=r4-4;ST(u32,4,p,6902567u,6902561u);r4=p;pc=t;goto out;}
L695327:steps+=9;
r0=LD(u32,4,(4294967288u+r5),6902567u);
r1=LD(u32,4,(4294967292u+r5),6902570u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6902573u);r4=p;}
{u32 x=r0,y=(717324288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10000000u,p=r4-4;ST(u32,4,p,x,6902580u);r4=p;}
{u32 x=r1,y=(4267855393u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6902591u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902592u);r4=p;}
{u32 t=6971104u,p=r4-4;ST(u32,4,p,6902598u,6902593u);r4=p;pc=t;goto out;}
L695346:steps+=3;
r1=LD(u32,4,(8u+r5),6902598u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695352;
L69534d:steps+=2;
ST(u32,4,(0u+r1),r0,6902605u);
ST(u32,4,(4u+r1),r2,6902607u);
L695352:steps+=2;
r4=r5;r5=LD(u32,4,r4,6902610u);r4+=4;
{pc=LD(u32,4,r4,6902611u);r4+=4;goto out;}
L695354:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6902612u);r4=p;}
{u32 x=7553392u,p=r4-4;ST(u32,4,p,x,6902614u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6902624u,6902619u);r4=p;pc=t;goto out;}
L695360:steps+=3;
r6=LD(u32,4,(8u+r5),6902624u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6953dc;
L695367:steps+=2;
{u32 x=LD(u32,4,(8198240u),6902631u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6953b3;
L695370:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6902640u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6902647u,6902642u);r4=p;pc=t;goto out;}
L695377:steps+=4;
{u32 x=LD(u32,4,r4,6902647u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),6902648u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6902648u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6902652u);r4=p;}
{u32 t=6971461u,p=r4-4;ST(u32,4,p,6902658u,6902653u);r4=p;pc=t;goto out;}
L695382:steps+=4;
{u32 x=LD(u32,4,r4,6902658u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,6902659u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695393;
L69538a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6902666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902667u);r4=p;}
{u32 t=6971504u,p=r4-4;ST(u32,4,p,6902673u,6902668u);r4=p;pc=t;goto out;}
L695391:steps+=2;
{u32 x=LD(u32,4,r4,6902673u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6902674u);r4+=4;r1=x;}
L695393:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6902675u);
{u32 t=6902698u,p=r4-4;ST(u32,4,p,6902687u,6902682u);r4=p;pc=t;goto out;}
L69539f:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6902687u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6953dc;
L6953a5:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6902693u),p=r4-4;ST(u32,4,p,x,6902693u);r4=p;}
goto L6953b4;
L6953aa:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6902698u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6902705u,6902700u);r4=p;pc=t;goto out;}
L6953b1:steps+=2;
{u32 x=LD(u32,4,r4,6902705u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6902706u);r4+=4;goto out;}
L6953b3:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6902707u);r4=p;}
L6953b4:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6902708u);r4=p;}
{u32 x=LD(u32,4,(7784892u),6902710u),p=r4-4;ST(u32,4,p,x,6902710u);r4=p;}
{u32 t=LD(u32,4,(7230012u),6902716u),p=r4-4;ST(u32,4,p,6902722u,6902716u);r4=p;pc=t;goto out;}
L6953c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6953dc;
L6953c6:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6902731u,6902726u);r4=p;pc=t;goto out;}
L6953cb:steps+=2;
r6=r0;
{u32 t=LD(u32,4,(7229648u),6902733u),p=r4-4;ST(u32,4,p,6902739u,6902733u);r4=p;pc=t;goto out;}
L6953d3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902739u);r4=p;}
{u32 t=6918254u,p=r4-4;ST(u32,4,p,6902745u,6902740u);r4=p;pc=t;goto out;}
L6953d9:steps+=2;
ST(u32,4,(0u+r6),r0,6902745u);
{u32 x=LD(u32,4,r4,6902747u);r4+=4;r1=x;}
L6953dc:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6902753u,6902748u);r4=p;pc=t;goto out;}
L6953e1:steps+=1;
{pc=LD(u32,4,r4,6902753u);r4+=4;goto out;}
L6953e2:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6902754u);r4=p;}
{u32 x=7553424u,p=r4-4;ST(u32,4,p,x,6902756u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6902766u,6902761u);r4=p;pc=t;goto out;}
L6953ee:steps+=4;
{u32 x=LD(u32,4,(4294967268u+r5),6902766u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6902766u);}
r6=LD(u32,4,(8u+r5),6902770u);
{u32 x=r6,y=(LD(u32,4,(8198224u),6902773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L69541f;
L6953fd:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6902781u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6902788u,6902783u);r4=p;pc=t;goto out;}
L695404:steps+=4;
{u32 x=LD(u32,4,r4,6902788u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),6902789u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6902789u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6902793u);r4=p;}
{u32 t=6973465u,p=r4-4;ST(u32,4,p,6902799u,6902794u);r4=p;pc=t;goto out;}
L69540f:steps+=4;
{u32 x=LD(u32,4,r4,6902799u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,6902800u);
ST(u32,4,(4294967292u+r5),4294967294u,6902803u);
{u32 t=6902824u,p=r4-4;ST(u32,4,p,6902815u,6902810u);r4=p;pc=t;goto out;}
L69541f:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6902815u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6902823u,6902818u);r4=p;pc=t;goto out;}
L695427:steps+=1;
{pc=LD(u32,4,r4,6902823u);r4+=4;goto out;}
L695428:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6902824u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6902831u,6902826u);r4=p;pc=t;goto out;}
L69542f:steps+=2;
{u32 x=LD(u32,4,r4,6902831u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6902832u);r4+=4;goto out;}
L695431:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6902833u);r4=p;}
r5=LD(u32,4,(8u+r4),6902834u);
{u32 x=r5,y=(4294967264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6954de;
L69543f:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6902847u);r4=p;}
r3=LD(u32,4,(7230016u),6902848u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6902854u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6902855u);r4=p;}
L695448:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(7784892u),6902858u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r5;
if(!zf)goto L69546c;
L695454:steps+=1;
{u32 t=6958297u,p=r4-4;ST(u32,4,p,6902873u,6902868u);r4=p;pc=t;goto out;}
L695459:steps+=2;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,6902873u);r4=p;}
{u32 t=6957881u,p=r4-4;ST(u32,4,p,6902880u,6902875u);r4=p;pc=t;goto out;}
L695460:steps+=2;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6902880u);r4=p;}
{u32 t=6900179u,p=r4-4;ST(u32,4,p,6902890u,6902885u);r4=p;pc=t;goto out;}
L69546a:steps+=2;
{u32 x=LD(u32,4,r4,6902890u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6902891u);r4+=4;r1=x;}
L69546c:steps+=3;
r0=LD(u32,4,(8198240u),6902892u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695484;
L695476:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69547e;
L69547a:steps+=2;
r0=r5;
goto L695481;
L69547e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L695481:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6902913u);r4=p;}
goto L6954a2;
L695484:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695494;
L695489:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6902921u);r4=p;}
{u32 t=6902754u,p=r4-4;ST(u32,4,p,6902927u,6902922u);r4=p;pc=t;goto out;}
L69548f:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6902929u);r4+=4;r1=x;}
if(!zf)goto L6954ab;
L695494:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69549b;
L695498:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L69549b:steps+=3;
{u32 x=r7,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6902945u);r4=p;}
L6954a2:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6902946u);r4=p;}
{u32 x=LD(u32,4,(7784892u),6902947u),p=r4-4;ST(u32,4,p,x,6902947u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6902955u,6902953u);r4=p;pc=t;goto out;}
L6954ab:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6954d7;
L6954b1:steps+=4;
{u32 x=LD(u32,4,(7784900u),6902961u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6902967u);r4=p;}
{u32 x=LD(u32,4,r4,6902969u);r4+=4;r7=x;}
if(zf)goto L6954c9;
L6954bc:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6902972u);r4=p;}
{u32 t=6957746u,p=r4-4;ST(u32,4,p,6902978u,6902973u);r4=p;pc=t;goto out;}
L6954c2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6902980u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6902856u;goto out_flags;}goto L695448;}
L6954c7:steps+=1;
goto L6954d0;
L6954c9:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6902990u,6902985u);r4=p;pc=t;goto out;}
L6954ce:steps+=1;
ST(u32,4,(0u+r0),r7,6902990u);
L6954d0:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6902997u,6902992u);r4=p;pc=t;goto out;}
L6954d5:steps+=1;
ST(u32,4,(0u+r0),r7,6902997u);
L6954d7:steps+=6;
{u32 x=LD(u32,4,r4,6902999u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6903002u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6903003u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6903004u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6903005u);r4+=4;goto out;}
L6954de:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6903006u);r4=p;}
{u32 t=6957746u,p=r4-4;ST(u32,4,p,6903012u,6903007u);r4=p;pc=t;goto out;}
L6954e4:steps+=2;
{u32 x=LD(u32,4,r4,6903012u);r4+=4;r1=x;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6903018u,6903013u);r4=p;pc=t;goto out;}
L6954ea:steps+=4;
ST(u32,4,(0u+r0),12u,6903018u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6903026u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6903027u);r4+=4;goto out;}
L6954f4:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6903028u);r4=p;}
{u32 x=7553456u,p=r4-4;ST(u32,4,p,x,6903030u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6903040u,6903035u);r4=p;pc=t;goto out;}
L695500:steps+=3;
r3=LD(u32,4,(8u+r5),6903040u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695515;
L695507:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6903047u),p=r4-4;ST(u32,4,p,x,6903047u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6903055u,6903050u);r4=p;pc=t;goto out;}
L69550f:steps+=2;
{u32 x=LD(u32,4,r4,6903055u);r4+=4;r1=x;}
goto L6956e1;
L695515:steps+=3;
r6=LD(u32,4,(12u+r5),6903061u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695528;
L69551c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903068u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6903074u,6903069u);r4=p;pc=t;goto out;}
L695522:steps+=2;
{u32 x=LD(u32,4,r4,6903074u);r4+=4;r1=x;}
goto L6956df;
L695528:steps+=2;
{u32 x=LD(u32,4,(8198240u),6903080u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6956c8;
L695535:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,6903095u);
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6956cd;
L695543:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6903107u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6903114u,6903109u);r4=p;pc=t;goto out;}
L69554a:steps+=4;
{u32 x=LD(u32,4,r4,6903114u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,6903115u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903118u);r4=p;}
{u32 t=6971461u,p=r4-4;ST(u32,4,p,6903124u,6903119u);r4=p;pc=t;goto out;}
L695554:steps+=4;
{u32 x=LD(u32,4,r4,6903124u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,6903125u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6955fe;
L695560:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8198224u),6903136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6955b1;
L695568:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903144u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903146u);r4=p;}
{u32 t=6972730u,p=r4-4;ST(u32,4,p,6903152u,6903147u);r4=p;pc=t;goto out;}
L695570:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69557c;
L695577:steps+=2;
ST(u32,4,(4294967268u+r5),r3,6903159u);
goto L6955b1;
L69557c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903164u);r4=p;}
{u32 t=6973465u,p=r4-4;ST(u32,4,p,6903170u,6903165u);r4=p;pc=t;goto out;}
L695582:steps+=4;
{u32 x=LD(u32,4,r4,6903170u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,6903171u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6955b1;
L69558a:steps+=4;
r0=LD(u32,4,(4294967292u+r3),6903178u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L695594;
L695592:steps+=1;
r0=r6;
L695594:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903188u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903189u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6903190u),p=r4-4;ST(u32,4,p,x,6903190u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6903198u,6903193u);r4=p;pc=t;goto out;}
L69559e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903198u);r4=p;}
{u32 t=6971461u,p=r4-4;ST(u32,4,p,6903204u,6903199u);r4=p;pc=t;goto out;}
L6955a4:steps+=4;
ST(u32,4,(4294967264u+r5),r0,6903204u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903208u);r4=p;}
{u32 t=6971504u,p=r4-4;ST(u32,4,p,6903214u,6903209u);r4=p;pc=t;goto out;}
L6955ae:steps+=1;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6955b1:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6903217u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6955fe;
L6955b6:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6955c0;
L6955ba:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r5),r6,6903229u);
L6955c0:steps+=7;
{u32 x=r6,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r5),r6,6903238u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903241u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6903242u);r4=p;}
{u32 x=LD(u32,4,(7784892u),6903243u),p=r4-4;ST(u32,4,p,x,6903243u);r4=p;}
{u32 t=LD(u32,4,(7230016u),6903249u),p=r4-4;ST(u32,4,p,6903255u,6903249u);r4=p;pc=t;goto out;}
L6955d7:steps+=3;
ST(u32,4,(4294967268u+r5),r0,6903255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6955fe;
L6955de:steps+=4;
r0=LD(u32,4,(4294967292u+r3),6903262u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6955e8;
L6955e6:steps+=1;
r0=r6;
L6955e8:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903272u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903273u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6903274u),p=r4-4;ST(u32,4,p,x,6903274u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6903282u,6903277u);r4=p;pc=t;goto out;}
L6955f2:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903282u);r4=p;}
{u32 x=LD(u32,4,(4294967264u+r5),6903283u),p=r4-4;ST(u32,4,p,x,6903283u);r4=p;}
{u32 t=6971504u,p=r4-4;ST(u32,4,p,6903291u,6903286u);r4=p;pc=t;goto out;}
L6955fb:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6955fe:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6903294u);
{u32 t=6903352u,p=r4-4;ST(u32,4,p,6903306u,6903301u);r4=p;pc=t;goto out;}
L69560a:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6903306u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695641;
L695610:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695615;
L695614:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L695615:steps+=8;
{u32 x=r6,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r5),r6,6903323u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903326u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903327u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6903328u);r4=p;}
{u32 x=LD(u32,4,(7784892u),6903330u),p=r4-4;ST(u32,4,p,x,6903330u);r4=p;}
{u32 t=LD(u32,4,(7230020u),6903336u),p=r4-4;ST(u32,4,p,6903342u,6903336u);r4=p;pc=t;goto out;}
L69562e:steps+=2;
r7=r0;
goto L695644;
L695632:steps+=2;
r6=LD(u32,4,(12u+r5),6903346u);
r3=LD(u32,4,(8u+r5),6903349u);
L695638:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6903352u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6903359u,6903354u);r4=p;pc=t;goto out;}
L69563f:steps+=2;
{u32 x=LD(u32,4,r4,6903359u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6903360u);r4+=4;goto out;}
L695641:steps+=1;
r7=LD(u32,4,(4294967268u+r5),6903361u);
L695644:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69570b;
L69564c:steps+=2;
{u32 x=LD(u32,4,(7784900u),6903372u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695680;
L695654:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903380u);r4=p;}
{u32 t=6957746u,p=r4-4;ST(u32,4,p,6903386u,6903381u);r4=p;pc=t;goto out;}
L69565a:steps+=3;
{u32 x=LD(u32,4,r4,6903386u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6903093u;goto out_flags;}goto L695535;}
L695663:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6903400u,6903395u);r4=p;pc=t;goto out;}
L695668:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6903400u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6956d9;
L69566d:steps+=2;
r6=r0;
{u32 t=LD(u32,4,(7229648u),6903407u),p=r4-4;ST(u32,4,p,6903413u,6903407u);r4=p;pc=t;goto out;}
L695675:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903413u);r4=p;}
{u32 t=6918254u,p=r4-4;ST(u32,4,p,6903419u,6903414u);r4=p;pc=t;goto out;}
L69567b:steps+=3;
{u32 x=LD(u32,4,r4,6903419u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),r0,6903420u);
goto L6956df;
L695680:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69570b;
L695688:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6903437u,6903432u);r4=p;pc=t;goto out;}
L69568d:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6903437u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6956fa;
L695692:steps+=2;
ST(u32,4,(0u+r0),12u,6903442u);
goto L69570b;
L69569a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69569f;
L69569e:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L69569f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903455u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903456u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6903457u);r4=p;}
{u32 x=LD(u32,4,(7784892u),6903459u),p=r4-4;ST(u32,4,p,x,6903459u);r4=p;}
{u32 t=LD(u32,4,(7230020u),6903465u),p=r4-4;ST(u32,4,p,6903471u,6903465u);r4=p;pc=t;goto out;}
L6956af:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69570b;
L6956b5:steps+=2;
{u32 x=LD(u32,4,(7784900u),6903477u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6956f1;
L6956bd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903485u);r4=p;}
{u32 t=6957746u,p=r4-4;ST(u32,4,p,6903491u,6903486u);r4=p;pc=t;goto out;}
L6956c3:steps+=3;
{u32 x=LD(u32,4,r4,6903491u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6956e7;
L6956c8:steps+=2;
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6903450u;goto out_flags;}goto L69569a;}
L6956cd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903501u);r4=p;}
{u32 t=6957746u,p=r4-4;ST(u32,4,p,6903507u,6903502u);r4=p;pc=t;goto out;}
L6956d3:steps+=2;
{u32 x=LD(u32,4,r4,6903507u);r4+=4;r1=x;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6903513u,6903508u);r4=p;pc=t;goto out;}
L6956d9:steps+=1;
ST(u32,4,(0u+r0),12u,6903513u);
L6956df:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6956e1:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6903526u,6903521u);r4=p;pc=t;goto out;}
L6956e6:steps+=1;
{pc=LD(u32,4,r4,6903526u);r4+=4;goto out;}
L6956e7:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6903532u,6903527u);r4=p;pc=t;goto out;}
L6956ec:steps+=1;
{if(steps>=X->end){pc=6903405u;goto out_flags;}goto L69566d;}
L6956f1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69570b;
L6956f5:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6903546u,6903541u);r4=p;pc=t;goto out;}
L6956fa:steps+=2;
r6=r0;
{u32 t=LD(u32,4,(7229648u),6903548u),p=r4-4;ST(u32,4,p,6903554u,6903548u);r4=p;pc=t;goto out;}
L695702:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903554u);r4=p;}
{u32 t=6918254u,p=r4-4;ST(u32,4,p,6903560u,6903555u);r4=p;pc=t;goto out;}
L695708:steps+=2;
ST(u32,4,(0u+r6),r0,6903560u);
{u32 x=LD(u32,4,r4,6903562u);r4+=4;r1=x;}
L69570b:steps+=2;
r0=r7;
{if(steps>=X->end){pc=6903521u;goto out_flags;}goto L6956e1;}
L69570f:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6903567u);r4=p;}
r5=r4;
r1=LD(u32,4,(12u+r5),6903570u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903573u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L695744;
L69571c:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,6903580u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6903584u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6903585u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6903585u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(16u+r5),6903587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L695744;
L695728:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6903597u,6903592u);r4=p;pc=t;goto out;}
L69572d:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903597u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903598u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903599u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903600u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903601u);r4=p;}
ST(u32,4,(0u+r0),12u,6903602u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6903613u,6903608u);r4=p;pc=t;goto out;}
L69573d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L695785;
L695744:steps+=6;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r5),6903620u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=LD(u32,4,(8u+r5),6903624u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903627u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6903628u);r4=p;}
r6=r1;
if(zf)goto L69575c;
L695751:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6903633u),p=r4-4;ST(u32,4,p,x,6903633u);r4=p;}
{u32 t=6960343u,p=r4-4;ST(u32,4,p,6903641u,6903636u);r4=p;pc=t;goto out;}
L695759:steps+=2;
{u32 x=LD(u32,4,r4,6903641u);r4+=4;r1=x;}
r3=r0;
L69575c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903644u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6903645u),p=r4-4;ST(u32,4,p,x,6903645u);r4=p;}
{u32 t=6903028u,p=r4-4;ST(u32,4,p,6903653u,6903648u);r4=p;pc=t;goto out;}
L695765:steps+=5;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6903657u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6903658u);r4+=4;r1=x;}
if(zf)goto L695781;
L69576d:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L695781;
L695771:steps+=6;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903667u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6903668u);r4=p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903672u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6903678u,6903673u);r4=p;pc=t;goto out;}
L69577e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695781:steps+=3;
r0=r7;
{u32 x=LD(u32,4,r4,6903683u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6903684u);r4+=4;r6=x;}
L695785:steps+=3;
{u32 x=LD(u32,4,r4,6903685u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6903686u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6903687u);r4+=4;goto out;}
L695788:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6903688u);r4=p;}
{u32 x=7553488u,p=r4-4;ST(u32,4,p,x,6903690u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6903700u,6903695u);r4=p;pc=t;goto out;}
L695794:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967264u+r5),r0,6903702u);
ST(u32,4,(4294967292u+r5),r0,6903705u);
ST(u32,4,(4294967268u+r5),r0,6903708u);
L69579f:steps+=3;
r0=LD(u32,4,(4294967268u+r5),6903711u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),6903714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6957ba;
L6957a7:steps+=3;
r6=LD(u32,4,(8u+r5),6903719u);
r1=r6;
{u32 t=LD(u32,4,(20u+r5),6903724u),p=r4-4;ST(u32,4,p,6903727u,6903724u);r4=p;pc=t;goto out;}
L6957af:steps+=4;
{u32 x=r6,y=(LD(u32,4,(12u+r5),6903727u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,6903730u);
{u32 x=LD(u32,4,(4294967268u+r5),6903733u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6903733u);}
{if(steps>=X->end){pc=6903711u;goto out_flags;}goto L69579f;}
L6957ba:steps+=3;
ST(u32,4,(4294967264u+r5),1u,6903738u);
ST(u32,4,(4294967292u+r5),4294967294u,6903745u);
{u32 t=6903765u,p=r4-4;ST(u32,4,p,6903757u,6903752u);r4=p;pc=t;goto out;}
L6957cd:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6903762u,6903757u);r4=p;pc=t;goto out;}
L6957d2:steps+=1;
{pc=LD(u32,4,r4,6903762u);r4+=24;goto out;}
L6957d5:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6903765u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6957ec;
L6957db:steps+=5;
{u32 x=LD(u32,4,(24u+r5),6903771u),p=r4-4;ST(u32,4,p,x,6903771u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6903774u),p=r4-4;ST(u32,4,p,x,6903774u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6903777u),p=r4-4;ST(u32,4,p,x,6903777u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6903780u),p=r4-4;ST(u32,4,p,x,6903780u);r4=p;}
{u32 t=6898237u,p=r4-4;ST(u32,4,p,6903788u,6903783u);r4=p;pc=t;goto out;}
L6957ec:steps+=1;
{pc=LD(u32,4,r4,6903788u);r4+=4;goto out;}
L6957ed:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6903789u);r4=p;}
r5=r4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903795u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903796u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6903797u),p=r4-4;ST(u32,4,p,x,6903797u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6903808u,6903803u);r4=p;pc=t;goto out;}
L695800:steps+=4;
r6=LD(u32,4,(8u+r5),6903808u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695831;
L695809:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6903822u,6903817u);r4=p;pc=t;goto out;}
L69580e:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903822u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903823u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903824u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903825u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903826u);r4=p;}
ST(u32,4,(0u+r0),22u,6903827u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6903838u,6903833u);r4=p;pc=t;goto out;}
L69581e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),6903841u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69582d;
L695826:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6903846u);
{u32 x=LD(u32,4,(112u+r0),6903849u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6903849u);}
L69582d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6903853u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6903853u;}LOAD_REGS;LOAD_FLAGS;
goto L695892;
L695831:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6903857u);
{u32 x=LD(u32,4,(172u+r0),6903860u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L695851;
L69583d:steps+=6;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903872u);r4=p;}
r0=LD(u8,1,(0u+r6),6903873u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6903876u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903878u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6903884u,6903879u);r4=p;pc=t;goto out;}
L69584c:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L695861;
L695851:steps+=4;
r1=LD(u8,1,(0u+r6),6903889u);
r0=LD(u32,4,(200u+r0),6903892u);
r0=LD(u8,1,(0u+r0+(r1<<1)),6903898u);
{u32 x=r0,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L695861:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695868;
L695865:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6903857u;goto out_flags;}goto L695831;}
L695868:steps+=6;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903915u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903916u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6903917u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903918u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6903924u,6903919u);r4=p;pc=t;goto out;}
L695874:steps+=6;
{u32 x=LD(u32,4,r4,6903924u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903925u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6903929u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6903930u);r4=p;}
{u32 t=6974204u,p=r4-4;ST(u32,4,p,6903936u,6903931u);r4=p;pc=t;goto out;}
L695880:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6903936u;if(X->exec(X->cpu,3,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6903936u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),6903942u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695892;
L69588b:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6903947u);
{u32 x=LD(u32,4,(112u+r0),6903950u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6903950u);}
L695892:steps+=4;
{u32 x=LD(u32,4,r4,6903954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6903955u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6903956u);r4+=4;
{pc=LD(u32,4,r4,6903957u);r4+=4;goto out;}
L695896:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6903958u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6903960u),p=r4-4;ST(u32,4,p,x,6903960u);r4=p;}
{u32 t=6903789u,p=r4-4;ST(u32,4,p,6903969u,6903964u);r4=p;pc=t;goto out;}
L6958a1:steps+=3;
{u32 x=LD(u32,4,r4,6903969u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6903970u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6903971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6958a4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6903972u:goto L6958a4;
case 6903984u:goto L6958b0;
case 6904003u:goto L6958c3;
case 6904008u:goto L6958c8;
case 6904024u:goto L6958d8;
case 6904035u:goto L6958e3;
case 6904041u:goto L6958e9;
case 6904055u:goto L6958f7;
case 6904061u:goto L6958fd;
case 6904067u:goto L695903;
case 6904073u:goto L695909;
case 6904079u:goto L69590f;
case 6904085u:goto L695915;
case 6904101u:goto L695925;
case 6904113u:goto L695931;
case 6904118u:goto L695936;
case 6904124u:goto L69593c;
case 6904130u:goto L695942;
case 6904136u:goto L695948;
case 6904142u:goto L69594e;
case 6904148u:goto L695954;
case 6904154u:goto L69595a;
case 6904170u:goto L69596a;
case 6904182u:goto L695976;
case 6904187u:goto L69597b;
case 6904193u:goto L695981;
case 6904198u:goto L695986;
case 6904214u:goto L695996;
case 6904221u:goto L69599d;
case 6904226u:goto L6959a2;
case 6904231u:goto L6959a7;
case 6904241u:goto L6959b1;
case 6904247u:goto L6959b7;
case 6904248u:goto L6959b8;
case 6904251u:goto L6959bb;
case 6904263u:goto L6959c7;
case 6904266u:goto L6959ca;
case 6904271u:goto L6959cf;
case 6904272u:goto L6959d0;
case 6904275u:goto L6959d3;
case 6904281u:goto L6959d9;
case 6904283u:goto L6959db;
case 6904311u:goto L6959f7;
case 6904316u:goto L6959fc;
case 6904320u:goto L695a00;
case 6904325u:goto L695a05;
case 6904336u:goto L695a10;
case 6904341u:goto L695a15;
case 6904344u:goto L695a18;
case 6904346u:goto L695a1a;
case 6904351u:goto L695a1f;
case 6904358u:goto L695a26;
case 6904371u:goto L695a33;
case 6904376u:goto L695a38;
case 6904384u:goto L695a40;
case 6904387u:goto L695a43;
case 6904391u:goto L695a47;
case 6904404u:goto L695a54;
case 6904424u:goto L695a68;
case 6904432u:goto L695a70;
case 6904439u:goto L695a77;
case 6904447u:goto L695a7f;
case 6904455u:goto L695a87;
case 6904462u:goto L695a8e;
case 6904468u:goto L695a94;
case 6904474u:goto L695a9a;
case 6904476u:goto L695a9c;
case 6904485u:goto L695aa5;
case 6904499u:goto L695ab3;
case 6904523u:goto L695acb;
case 6904528u:goto L695ad0;
case 6904534u:goto L695ad6;
case 6904545u:goto L695ae1;
case 6904554u:goto L695aea;
case 6904561u:goto L695af1;
case 6904565u:goto L695af5;
case 6904574u:goto L695afe;
case 6904576u:goto L695b00;
case 6904585u:goto L695b09;
case 6904595u:goto L695b13;
case 6904602u:goto L695b1a;
case 6904613u:goto L695b25;
case 6904622u:goto L695b2e;
case 6904632u:goto L695b38;
case 6904638u:goto L695b3e;
case 6904648u:goto L695b48;
case 6904654u:goto L695b4e;
case 6904672u:goto L695b60;
case 6904680u:goto L695b68;
case 6904688u:goto L695b70;
case 6904696u:goto L695b78;
case 6904708u:goto L695b84;
case 6904711u:goto L695b87;
case 6904716u:goto L695b8c;
case 6904732u:goto L695b9c;
case 6904738u:goto L695ba2;
case 6904751u:goto L695baf;
case 6904754u:goto L695bb2;
case 6904759u:goto L695bb7;
case 6904777u:goto L695bc9;
case 6904781u:goto L695bcd;
case 6904795u:goto L695bdb;
case 6904801u:goto L695be1;
case 6904813u:goto L695bed;
case 6904823u:goto L695bf7;
case 6904828u:goto L695bfc;
case 6904833u:goto L695c01;
case 6904839u:goto L695c07;
case 6904851u:goto L695c13;
case 6904854u:goto L695c16;
case 6904859u:goto L695c1b;
case 6904875u:goto L695c2b;
case 6904878u:goto L695c2e;
case 6904880u:goto L695c30;
case 6904885u:goto L695c35;
case 6904886u:goto L695c36;
case 6904894u:goto L695c3e;
case 6904918u:goto L695c56;
case 6904936u:goto L695c68;
case 6904941u:goto L695c6d;
case 6904949u:goto L695c75;
case 6904951u:goto L695c77;
case 6904974u:goto L695c8e;
case 6904978u:goto L695c92;
case 6904996u:goto L695ca4;
case 6905007u:goto L695caf;
case 6905019u:goto L695cbb;
case 6905031u:goto L695cc7;
case 6905039u:goto L695ccf;
case 6905052u:goto L695cdc;
case 6905056u:goto L695ce0;
case 6905071u:goto L695cef;
case 6905077u:goto L695cf5;
case 6905084u:goto L695cfc;
case 6905091u:goto L695d03;
case 6905103u:goto L695d0f;
case 6905128u:goto L695d28;
case 6905134u:goto L695d2e;
case 6905152u:goto L695d40;
case 6905157u:goto L695d45;
case 6905173u:goto L695d55;
case 6905209u:goto L695d79;
case 6905220u:goto L695d84;
case 6905225u:goto L695d89;
case 6905231u:goto L695d8f;
case 6905242u:goto L695d9a;
case 6905248u:goto L695da0;
case 6905255u:goto L695da7;
case 6905258u:goto L695daa;
case 6905267u:goto L695db3;
case 6905279u:goto L695dbf;
case 6905283u:goto L695dc3;
case 6905294u:goto L695dce;
case 6905296u:goto L695dd0;
case 6905297u:goto L695dd1;
case 6905313u:goto L695de1;
case 6905317u:goto L695de5;
case 6905322u:goto L695dea;
case 6905323u:goto L695deb;
case 6905332u:goto L695df4;
case 6905337u:goto L695df9;
case 6905346u:goto L695e02;
case 6905356u:goto L695e0c;
case 6905359u:goto L695e0f;
case 6905370u:goto L695e1a;
case 6905387u:goto L695e2b;
case 6905398u:goto L695e36;
case 6905407u:goto L695e3f;
case 6905421u:goto L695e4d;
case 6905424u:goto L695e50;
case 6905436u:goto L695e5c;
case 6905450u:goto L695e6a;
case 6905473u:goto L695e81;
case 6905480u:goto L695e88;
case 6905486u:goto L695e8e;
case 6905493u:goto L695e95;
case 6905499u:goto L695e9b;
case 6905508u:goto L695ea4;
case 6905515u:goto L695eab;
case 6905517u:goto L695ead;
case 6905524u:goto L695eb4;
case 6905529u:goto L695eb9;
case 6905558u:goto L695ed6;
case 6905565u:goto L695edd;
case 6905573u:goto L695ee5;
case 6905579u:goto L695eeb;
case 6905626u:goto L695f1a;
case 6905638u:goto L695f26;
case 6905643u:goto L695f2b;
case 6905650u:goto L695f32;
case 6905651u:goto L695f33;
case 6905656u:goto L695f38;
case 6905660u:goto L695f3c;
case 6905667u:goto L695f43;
case 6905668u:goto L695f44;
case 6905673u:goto L695f49;
case 6905681u:goto L695f51;
case 6905685u:goto L695f55;
case 6905692u:goto L695f5c;
case 6905693u:goto L695f5d;
case 6905699u:goto L695f63;
case 6905709u:goto L695f6d;
case 6905719u:goto L695f77;
case 6905723u:goto L695f7b;
case 6905730u:goto L695f82;
case 6905731u:goto L695f83;
case 6905736u:goto L695f88;
case 6905740u:goto L695f8c;
case 6905747u:goto L695f93;
case 6905748u:goto L695f94;
case 6905754u:goto L695f9a;
case 6905759u:goto L695f9f;
case 6905765u:goto L695fa5;
case 6905766u:goto L695fa6;
case 6905771u:goto L695fab;
case 6905776u:goto L695fb0;
case 6905782u:goto L695fb6;
case 6905785u:goto L695fb9;
case 6905799u:goto L695fc7;
case 6905808u:goto L695fd0;
case 6905814u:goto L695fd6;
case 6905819u:goto L695fdb;
case 6905821u:goto L695fdd;
case 6905838u:goto L695fee;
case 6905841u:goto L695ff1;
case 6905856u:goto L696000;
case 6905862u:goto L696006;
case 6905867u:goto L69600b;
case 6905879u:goto L696017;
case 6905883u:goto L69601b;
case 6905893u:goto L696025;
case 6905898u:goto L69602a;
case 6905903u:goto L69602f;
default:goto out_flags;}
L6958a4:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6903972u);r4=p;}
{u32 x=7553520u,p=r4-4;ST(u32,4,p,x,6903974u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6903984u,6903979u);r4=p;pc=t;goto out;}
L6958b0:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,6903986u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(8u+r5),6903991u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6958e3;
L6958c3:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6904008u,6904003u);r4=p;pc=t;goto out;}
L6958c8:steps+=7;
ST(u32,4,(0u+r0),22u,6904008u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904014u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904015u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904016u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904017u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904018u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6904024u,6904019u);r4=p;pc=t;goto out;}
L6958d8:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6959ca;
L6958e3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904035u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6904041u,6904036u);r4=p;pc=t;goto out;}
L6958e9:steps+=4;
{u32 x=LD(u32,4,r4,6904041u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6904042u);
{u32 x=LD(u8,1,(12u+r6),6904045u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69599d;
L6958f7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904055u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6904061u,6904056u);r4=p;pc=t;goto out;}
L6958fd:steps+=3;
{u32 x=LD(u32,4,r4,6904061u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695931;
L695903:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904067u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6904073u,6904068u);r4=p;pc=t;goto out;}
L695909:steps+=3;
{u32 x=LD(u32,4,r4,6904073u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695931;
L69590f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904079u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6904085u,6904080u);r4=p;pc=t;goto out;}
L695915:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8198272u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904095u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6904101u,6904096u);r4=p;pc=t;goto out;}
L695925:steps+=6;
{u32 x=LD(u32,4,r4,6904101u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6904102u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6904109u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L695936;
L695931:steps+=1;
r0=7723408u;
L695936:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6904118u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695981;
L69593c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904124u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6904130u,6904125u);r4=p;pc=t;goto out;}
L695942:steps+=3;
{u32 x=LD(u32,4,r4,6904130u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695976;
L695948:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904136u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6904142u,6904137u);r4=p;pc=t;goto out;}
L69594e:steps+=3;
{u32 x=LD(u32,4,r4,6904142u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695976;
L695954:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904148u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6904154u,6904149u);r4=p;pc=t;goto out;}
L69595a:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8198272u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904164u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6904170u,6904165u);r4=p;pc=t;goto out;}
L69596a:steps+=6;
{u32 x=LD(u32,4,r4,6904170u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6904171u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6904178u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L69597b;
L695976:steps+=1;
r0=7723408u;
L69597b:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6904187u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69599d;
L695981:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6904198u,6904193u);r4=p;pc=t;goto out;}
L695986:steps+=7;
ST(u32,4,(0u+r0),22u,6904198u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904204u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904205u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904206u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904207u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904208u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6904214u,6904209u);r4=p;pc=t;goto out;}
L695996:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6904217u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6904217u);}
L69599d:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6904221u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6959bb;
L6959a2:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6904226u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6904226u);}
if(sf)goto L6959b1;
L6959a7:steps+=5;
r1=LD(u32,4,(0u+r6),6904231u);
r0=LD(u8,1,(0u+r1),6904233u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6904237u);
goto L6959b8;
L6959b1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904241u);r4=p;}
{u32 t=6968898u,p=r4-4;ST(u32,4,p,6904247u,6904242u);r4=p;pc=t;goto out;}
L6959b7:steps+=1;
{u32 x=LD(u32,4,r4,6904247u);r4+=4;r1=x;}
L6959b8:steps+=1;
ST(u32,4,(4294967268u+r5),r0,6904248u);
L6959bb:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6904251u);
{u32 t=6904275u,p=r4-4;ST(u32,4,p,6904263u,6904258u);r4=p;pc=t;goto out;}
L6959c7:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6904263u);
L6959ca:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6904271u,6904266u);r4=p;pc=t;goto out;}
L6959cf:steps+=1;
{pc=LD(u32,4,r4,6904271u);r4+=4;goto out;}
L6959d0:steps+=1;
r6=LD(u32,4,(8u+r5),6904272u);
L6959d3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904275u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6904281u,6904276u);r4=p;pc=t;goto out;}
L6959d9:steps+=2;
{u32 x=LD(u32,4,r4,6904281u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6904282u);r4+=4;goto out;}
L6959db:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6904283u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),6904289u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904292u);r4=p;}
r3=LD(u32,4,(12u+r5),6904293u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904296u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6904297u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r5),6904300u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6904303u);
ST(u32,4,(4294967292u+r5),r3,6904306u);
if(zf)goto L695a18;
L6959f7:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6904311u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695a18;
L6959fc:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695a1f;
L695a00:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6904325u,6904320u);r4=p;pc=t;goto out;}
L695a05:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6904325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6904326u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6904327u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6904328u);r4=p;}
ST(u32,4,(0u+r0),22u,6904329u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6904335u);r4=p;}
L695a10:steps+=1;
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6904341u,6904336u);r4=p;pc=t;goto out;}
L695a15:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695a18:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L695a1a:steps+=5;
{u32 x=LD(u32,4,r4,6904346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6904347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6904348u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6904349u);r4+=4;
{pc=LD(u32,4,r4,6904350u);r4+=4;goto out;}
L695a1f:steps+=3;
r6=LD(u32,4,(24u+r5),6904351u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695a33;
L695a26:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6904363u;if(X->exec(X->cpu,1,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6904363u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(20u+r5),6904366u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L695a54;
L695a33:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695a43;
L695a38:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904376u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6904377u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6904378u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6904384u,6904379u);r4=p;pc=t;goto out;}
L695a40:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695a43:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6904320u;goto out_flags;}goto L695a00;}
L695a47:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6904396u;if(X->exec(X->cpu,1,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6904396u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(20u+r5),6904399u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6904320u;goto out_flags;}goto L695a00;}
L695a54:steps+=6;
r7=LD(u32,4,(16u+r5),6904404u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(20u+r5),6904407u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=LD(u16,2,(12u+r6),6904411u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r7,6904417u);
r3=r7;
if(zf)goto L695a70;
L695a68:steps+=3;
r0=LD(u32,4,(24u+r6),6904424u);
ST(u32,4,(4294967284u+r5),r0,6904427u);
goto L695a77;
L695a70:steps+=1;
ST(u32,4,(4294967284u+r5),4096u,6904432u);
L695a77:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695b68;
L695a7f:steps+=2;
{u32 x=LD(u16,2,(12u+r6),6904447u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695acb;
L695a87:steps+=3;
r0=LD(u32,4,(4u+r6),6904455u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695acb;
L695a8e:steps+=1;
if((sf^of))goto L695bc9;
L695a94:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(cf)goto L695a9c;
L695a9a:steps+=1;
r7=r0;
L695a9c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4294967292u+r5),6904476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L695b70;
L695aa5:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6904485u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),6904486u),p=r4-4;ST(u32,4,p,x,6904486u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6904488u),p=r4-4;ST(u32,4,p,x,6904488u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6904491u),p=r4-4;ST(u32,4,p,x,6904491u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,6904499u,6904494u);r4=p;pc=t;goto out;}
L695ab3:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6904499u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6904499u);}
{u32 x=LD(u32,4,(0u+r6),6904502u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6904502u);}
{u32 x=LD(u32,4,(4294967288u+r5),6904504u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6904504u);}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6904512u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6904512u);}
r7=LD(u32,4,(4294967280u+r5),6904515u);
goto L695b60;
L695acb:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4294967284u+r5),6904523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L695b38;
L695ad0:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6904528u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695af5;
L695ad6:steps+=4;
r1=2147483647u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L695aea;
L695ae1:steps+=4;
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6904547u;if(X->exec(X->cpu,1,67426691579892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6904547u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
goto L695af1;
L695aea:steps+=3;
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6904556u;if(X->exec(X->cpu,1,67426691579892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6904556u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
L695af1:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L695b00;
L695af5:steps+=3;
r0=2147483647u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L695b00;
L695afe:steps+=1;
r0=r3;
L695b00:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4294967292u+r5),6904576u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L695b9c;
L695b09:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904585u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6904586u),p=r4-4;ST(u32,4,p,x,6904586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904589u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6904595u,6904590u);r4=p;pc=t;goto out;}
L695b13:steps+=3;
{u32 x=LD(u32,4,r4,6904595u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904596u);r4=p;}
{u32 t=6977570u,p=r4-4;ST(u32,4,p,6904602u,6904597u);r4=p;pc=t;goto out;}
L695b1a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695bdb;
L695b25:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695bc9;
L695b2e:steps+=4;
{u32 x=LD(u32,4,(4294967288u+r5),6904622u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6904622u);}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6904627u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6904627u);}
goto L695b60;
L695b38:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904632u);r4=p;}
{u32 t=6968898u,p=r4-4;ST(u32,4,p,6904638u,6904633u);r4=p;pc=t;goto out;}
L695b3e:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6904641u);r4+=4;r1=x;}
if(zf)goto L695bcd;
L695b48:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6904648u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695b9c;
L695b4e:steps+=7;
r1=LD(u32,4,(4294967288u+r5),6904654u);
{u32 x=LD(u32,4,(4294967288u+r5),6904657u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6904657u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),6904660u);
r0=LD(u32,4,(24u+r6),6904662u);
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6904666u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6904666u);}
ST(u32,4,(4294967284u+r5),r0,6904669u);
L695b60:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6904447u;goto out_flags;}goto L695a7f;}
L695b68:steps+=2;
r0=LD(u32,4,(20u+r5),6904680u);
{if(steps>=X->end){pc=6904346u;goto out_flags;}goto L695a1a;}
L695b70:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),6904690u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695b87;
L695b78:steps+=4;
{u32 x=LD(u32,4,(12u+r5),6904696u),p=r4-4;ST(u32,4,p,x,6904696u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904699u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6904700u),p=r4-4;ST(u32,4,p,x,6904700u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6904708u,6904703u);r4=p;pc=t;goto out;}
L695b84:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695b87:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6904716u,6904711u);r4=p;pc=t;goto out;}
L695b8c:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904716u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904718u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904719u);r4=p;}
ST(u32,4,(0u+r0),34u,6904720u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904726u);r4=p;}
{if(steps>=X->end){pc=6904336u;goto out_flags;}goto L695a10;}
L695b9c:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6904732u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695bb2;
L695ba2:steps+=4;
{u32 x=LD(u32,4,(12u+r5),6904738u),p=r4-4;ST(u32,4,p,x,6904738u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6904741u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6904743u),p=r4-4;ST(u32,4,p,x,6904743u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6904751u,6904746u);r4=p;pc=t;goto out;}
L695baf:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695bb2:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6904759u,6904754u);r4=p;pc=t;goto out;}
L695bb7:steps+=8;
ST(u32,4,(0u+r0),34u,6904759u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904767u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904769u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6904771u);r4=p;}
{if(steps>=X->end){pc=6904336u;goto out_flags;}goto L695a10;}
L695bc9:steps+=1;
{u32 x=LD(u32,4,(12u+r6),6904777u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6904777u);}
L695bcd:steps+=5;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6904787u;if(X->exec(X->cpu,1,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6904787u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6904346u;goto out_flags;}goto L695a1a;}
L695bdb:steps+=2;
{u32 x=LD(u32,4,(12u+r6),6904795u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6904795u);}
{if(steps>=X->end){pc=6904781u;goto out_flags;}goto L695bcd;}
L695be1:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6904801u);r4=p;}
{u32 x=7553552u,p=r4-4;ST(u32,4,p,x,6904803u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6904813u,6904808u);r4=p;pc=t;goto out;}
L695bed:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),r6,6904815u);
{u32 x=LD(u32,4,(16u+r5),6904818u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695c2e;
L695bf7:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6904823u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695c2e;
L695bfc:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6904828u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695c36;
L695c01:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6904833u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695c16;
L695c07:steps+=4;
{u32 x=LD(u32,4,(12u+r5),6904839u),p=r4-4;ST(u32,4,p,x,6904839u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904842u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6904843u),p=r4-4;ST(u32,4,p,x,6904843u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6904851u,6904846u);r4=p;pc=t;goto out;}
L695c13:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695c16:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6904859u,6904854u);r4=p;pc=t;goto out;}
L695c1b:steps+=7;
ST(u32,4,(0u+r0),22u,6904859u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904865u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904867u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904868u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6904869u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6904875u,6904870u);r4=p;pc=t;goto out;}
L695c2b:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L695c2e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L695c30:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6904885u,6904880u);r4=p;pc=t;goto out;}
L695c35:steps+=1;
{pc=LD(u32,4,r4,6904885u);r4+=4;goto out;}
L695c36:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6904886u),p=r4-4;ST(u32,4,p,x,6904886u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6904894u,6904889u);r4=p;pc=t;goto out;}
L695c3e:steps+=8;
{u32 x=LD(u32,4,r4,6904894u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,6904895u);
{u32 x=LD(u32,4,(24u+r5),6904898u),p=r4-4;ST(u32,4,p,x,6904898u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6904901u),p=r4-4;ST(u32,4,p,x,6904901u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6904904u),p=r4-4;ST(u32,4,p,x,6904904u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6904907u),p=r4-4;ST(u32,4,p,x,6904907u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6904910u),p=r4-4;ST(u32,4,p,x,6904910u);r4=p;}
{u32 t=6904283u,p=r4-4;ST(u32,4,p,6904918u,6904913u);r4=p;pc=t;goto out;}
L695c56:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,6904921u);
ST(u32,4,(4294967292u+r5),4294967294u,6904924u);
{u32 t=6904941u,p=r4-4;ST(u32,4,p,6904936u,6904931u);r4=p;pc=t;goto out;}
L695c68:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6904936u);
{if(steps>=X->end){pc=6904880u;goto out_flags;}goto L695c30;}
L695c6d:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6904941u),p=r4-4;ST(u32,4,p,x,6904941u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6904949u,6904944u);r4=p;pc=t;goto out;}
L695c75:steps+=2;
{u32 x=LD(u32,4,r4,6904949u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6904950u);r4+=4;goto out;}
L695c77:steps+=6;
{u32 x=LD(u32,4,(16u+r4),6904951u),p=r4-4;ST(u32,4,p,x,6904951u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6904955u),p=r4-4;ST(u32,4,p,x,6904955u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6904959u),p=r4-4;ST(u32,4,p,x,6904959u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6904963u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6904965u),p=r4-4;ST(u32,4,p,x,6904965u);r4=p;}
{u32 t=6904801u,p=r4-4;ST(u32,4,p,6904974u,6904969u);r4=p;pc=t;goto out;}
L695c8e:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6904977u);r4+=4;goto out;}
L695c92:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6904978u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6904984u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6904985u),p=r4-4;ST(u32,4,p,x,6904985u);r4=p;}
r1=(4294967272u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6904996u,6904991u);r4=p;pc=t;goto out;}
L695ca4:steps+=3;
r3=LD(u32,4,(8u+r5),6904996u);
{u32 x=r3,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L695d03;
L695caf:steps+=3;
r1=LD(u32,4,(4294967272u+r5),6905007u);
{u32 x=LD(u32,4,(172u+r1),6905010u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L695ccf;
L695cbb:steps+=5;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905022u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6905023u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6905025u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6905031u,6905026u);r4=p;pc=t;goto out;}
L695cc7:steps+=3;
r1=LD(u32,4,(4294967272u+r5),6905031u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L695cdc;
L695ccf:steps+=3;
r0=LD(u32,4,(200u+r1),6905039u);
r0=LD(u8,1,(0u+r0+(r3<<1)),6905045u);
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L695cdc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695cef;
L695ce0:steps+=3;
r0=LD(u32,4,(208u+r1),6905056u);
r0=LD(u8,1,(0u+r0+(r3<<0)),6905062u);
goto L695d9a;
L695cef:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),6905071u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695cfc;
L695cf5:steps+=2;
r0=LD(u32,4,(4294967280u+r5),6905077u);
{u32 x=LD(u32,4,(112u+r0),6905080u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6905080u);}
L695cfc:steps+=2;
r0=r3;
goto L695da7;
L695d03:steps+=3;
r0=LD(u32,4,(4294967272u+r5),6905091u);
{u32 x=LD(u32,4,(172u+r0),6905094u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L695d40;
L695d0f:steps+=8;
ST(u32,4,(8u+r5),r3,6905103u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(8u+r5),6905106u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6905106u);}}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905113u);r4=p;}
r0=LD(u32,4,(8u+r5),6905114u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905122u);r4=p;}
{u32 t=6913459u,p=r4-4;ST(u32,4,p,6905128u,6905123u);r4=p;pc=t;goto out;}
L695d28:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6905130u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6905131u);r4+=4;r1=x;}
if(zf)goto L695d40;
L695d2e:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6905134u)))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6905137u);r4=p;}
ST(u8,1,(4294967292u+r5),((r0>>0)&255u),6905139u);
ST(u8,1,(4294967293u+r5),((r3>>0)&255u),6905142u);
ST(u8,1,(4294967294u+r5),0u,6905145u);
{u32 x=LD(u32,4,r4,6905149u);r4+=4;r1=x;}
goto L695d55;
L695d40:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6905157u,6905152u);r4=p;pc=t;goto out;}
L695d45:steps+=5;
ST(u32,4,(0u+r0),42u,6905157u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),6905165u);
ST(u8,1,(4294967293u+r5),0u,6905168u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L695d55:steps+=14;
r0=LD(u32,4,(4294967272u+r5),6905173u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6905176u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6905178u),p=r4-4;ST(u32,4,p,x,6905178u);r4=p;}
r2=(4294967288u+r5);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6905184u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6905186u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905187u);r4=p;}
r1=(4294967292u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905191u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,6905192u);r4=p;}
{u32 x=LD(u32,4,(20u+r0),6905197u),p=r4-4;ST(u32,4,p,x,6905197u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905203u);r4=p;}
{u32 t=6944441u,p=r4-4;ST(u32,4,p,6905209u,6905204u);r4=p;pc=t;goto out;}
L695d79:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6905071u;goto out_flags;}goto L695cef;}
L695d84:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695d8f;
L695d89:steps+=2;
r0=LD(u8,1,(4294967288u+r5),6905225u);
goto L695d9a;
L695d8f:steps+=4;
r1=LD(u8,1,(4294967289u+r5),6905231u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(4294967288u+r5),6905237u)))<<8)&65280u);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L695d9a:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),6905242u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695da7;
L695da0:steps+=2;
r1=LD(u32,4,(4294967280u+r5),6905248u);
{u32 x=LD(u32,4,(112u+r1),6905251u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6905251u);}
L695da7:steps+=3;
{u32 x=LD(u32,4,r4,6905255u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6905256u);r4+=4;
{pc=LD(u32,4,r4,6905257u);r4+=4;goto out;}
L695daa:steps+=2;
{u32 x=LD(u32,4,(7782728u),6905258u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695dc3;
L695db3:steps+=4;
r0=LD(u32,4,(4u+r4),6905267u);
r1=(4294967199u+r0);
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L695dd0;
L695dbf:steps+=2;
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6905282u);r4+=4;goto out;}
L695dc3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6905283u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6905285u),p=r4-4;ST(u32,4,p,x,6905285u);r4=p;}
{u32 t=6904978u,p=r4-4;ST(u32,4,p,6905294u,6905289u);r4=p;pc=t;goto out;}
L695dce:steps+=2;
{u32 x=LD(u32,4,r4,6905294u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6905295u);r4+=4;r1=x;}
L695dd0:steps+=1;
{pc=LD(u32,4,r4,6905296u);r4+=4;goto out;}
L695dd1:steps+=5;
r0=LD(u32,4,(4u+r4),6905297u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6905302u;if(X->exec(X->cpu,21,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6905302u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4u+r4),6905306u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L695dea;
L695de1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L695dea;
L695de5:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r4),6905318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L695dea:steps+=1;
{pc=LD(u32,4,r4,6905322u);r4+=4;goto out;}
L695deb:steps+=2;
{u32 x=LD(u32,4,(7782660u),6905323u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695df9;
L695df4:steps+=1;
{u32 t=6958297u,p=r4-4;ST(u32,4,p,6905337u,6905332u);r4=p;pc=t;goto out;}
L695df9:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6905337u),p=r4-4;ST(u32,4,p,x,6905337u);r4=p;}
{u32 t=6957881u,p=r4-4;ST(u32,4,p,6905346u,6905341u);r4=p;pc=t;goto out;}
L695e02:steps+=2;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6905346u);r4=p;}
{u32 t=6900179u,p=r4-4;ST(u32,4,p,6905356u,6905351u);r4=p;pc=t;goto out;}
L695e0c:steps+=3;
{u32 x=LD(u32,4,r4,6905356u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6905357u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6905358u);r4+=4;goto out;}
L695e0f:steps+=2;
{u32 x=LD(u16,2,(4194304u),6905359u),y=(23117u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695e4d;
L695e1a:steps+=3;
r0=LD(u32,4,(4194364u),6905370u);
{u32 x=LD(u32,4,(4194304u+r0),6905375u),y=(17744u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695e4d;
L695e2b:steps+=2;
{u32 x=LD(u16,2,(4194328u+r0),6905387u),y=(267u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695e4d;
L695e36:steps+=2;
{u32 x=LD(u32,4,(4194420u+r0),6905398u),y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L695e4d;
L695e3f:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4194536u+r0),6905409u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,6905420u);r4+=4;goto out;}
L695e4d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6905423u);r4+=4;goto out;}
L695e50:steps+=3;
{u32 x=96u,p=r4-4;ST(u32,4,p,x,6905424u);r4=p;}
{u32 x=7553584u,p=r4-4;ST(u32,4,p,x,6905426u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6905436u,6905431u);r4=p;pc=t;goto out;}
L695e5c:steps+=4;
{u32 x=LD(u32,4,(4294967292u+r5),6905436u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6905436u);}
r0=(4294967184u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905443u);r4=p;}
{u32 t=LD(u32,4,(7230028u),6905444u),p=r4-4;ST(u32,4,p,6905450u,6905444u);r4=p;pc=t;goto out;}
L695e6a:steps+=6;
ST(u32,4,(4294967292u+r5),4294967294u,6905450u);
r7=148u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6905462u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6905463u);r4=p;}
r3=LD(u32,4,(7230024u),6905465u);
{u32 t=r3,p=r4-4;ST(u32,4,p,6905473u,6905471u);r4=p;pc=t;goto out;}
L695e81:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905473u);r4=p;}
{u32 t=LD(u32,4,(7230016u),6905474u),p=r4-4;ST(u32,4,p,6905480u,6905474u);r4=p;pc=t;goto out;}
L695e88:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695e9b;
L695e8e:steps+=2;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6905486u);r4=p;}
{u32 t=6905323u,p=r4-4;ST(u32,4,p,6905493u,6905488u);r4=p;pc=t;goto out;}
L695e95:steps+=2;
{u32 x=LD(u32,4,r4,6905493u);r4+=4;r1=x;}
goto L696025;
L695e9b:steps+=3;
ST(u32,4,(0u+r6),r7,6905499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6905501u);r4=p;}
{u32 t=LD(u32,4,(7229808u),6905502u),p=r4-4;ST(u32,4,p,6905508u,6905502u);r4=p;pc=t;goto out;}
L695ea4:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6905508u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6905509u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695eb9;
L695eab:steps+=1;
{u32 t=r3,p=r4-4;ST(u32,4,p,6905517u,6905515u);r4=p;pc=t;goto out;}
L695ead:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905517u);r4=p;}
{u32 t=LD(u32,4,(7230012u),6905518u),p=r4-4;ST(u32,4,p,6905524u,6905518u);r4=p;pc=t;goto out;}
L695eb4:steps+=1;
goto L696025;
L695eb9:steps+=9;
r0=LD(u32,4,(16u+r6),6905529u);
ST(u32,4,(4294967264u+r5),r0,6905532u);
r0=LD(u32,4,(4u+r6),6905535u);
ST(u32,4,(4294967260u+r5),r0,6905538u);
r0=LD(u32,4,(8u+r6),6905541u);
ST(u32,4,(4294967256u+r5),r0,6905544u);
r7=LD(u32,4,(12u+r6),6905547u);
{u32 x=r7,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6905558u,6905556u);r4=p;pc=t;goto out;}
L695ed6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905558u);r4=p;}
{u32 t=LD(u32,4,(7230012u),6905559u),p=r4-4;ST(u32,4,p,6905565u,6905559u);r4=p;pc=t;goto out;}
L695edd:steps+=3;
r6=LD(u32,4,(4294967264u+r5),6905565u);
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695eeb;
L695ee5:steps+=1;
{u32 x=r7,y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L695eeb:steps+=11;
r1=LD(u32,4,(4294967260u+r5),6905579u);
r0=r1;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(4294967256u+r5),6905587u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7782584u),r6,6905592u);
ST(u32,4,(7782592u),r0,6905598u);
ST(u32,4,(7782596u),r1,6905603u);
ST(u32,4,(7782600u),r2,6905609u);
ST(u32,4,(7782588u),r7,6905615u);
{u32 t=6905359u,p=r4-4;ST(u32,4,p,6905626u,6905621u);r4=p;pc=t;goto out;}
L695f1a:steps+=5;
ST(u32,4,(4294967264u+r5),r0,6905626u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6905632u);r4=p;}
{u32 t=6971299u,p=r4-4;ST(u32,4,p,6905638u,6905633u);r4=p;pc=t;goto out;}
L695f26:steps+=3;
{u32 x=LD(u32,4,r4,6905638u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695f33;
L695f2b:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6905643u);r4=p;}
{u32 t=6905323u,p=r4-4;ST(u32,4,p,6905650u,6905645u);r4=p;pc=t;goto out;}
L695f32:steps+=1;
{u32 x=LD(u32,4,r4,6905650u);r4+=4;r1=x;}
L695f33:steps+=1;
{u32 t=6959591u,p=r4-4;ST(u32,4,p,6905656u,6905651u);r4=p;pc=t;goto out;}
L695f38:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695f44;
L695f3c:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6905660u);r4=p;}
{u32 t=6905323u,p=r4-4;ST(u32,4,p,6905667u,6905662u);r4=p;pc=t;goto out;}
L695f43:steps+=1;
{u32 x=LD(u32,4,r4,6905667u);r4+=4;r1=x;}
L695f44:steps+=1;
{u32 t=6966524u,p=r4-4;ST(u32,4,p,6905673u,6905668u);r4=p;pc=t;goto out;}
L695f49:steps+=2;
ST(u32,4,(4294967292u+r5),r3,6905673u);
{u32 t=6968257u,p=r4-4;ST(u32,4,p,6905681u,6905676u);r4=p;pc=t;goto out;}
L695f51:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L695f5d;
L695f55:steps+=2;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6905685u);r4=p;}
{u32 t=6900105u,p=r4-4;ST(u32,4,p,6905692u,6905687u);r4=p;pc=t;goto out;}
L695f5c:steps+=1;
{u32 x=LD(u32,4,r4,6905692u);r4+=4;r1=x;}
L695f5d:steps+=1;
{u32 t=LD(u32,4,(7229872u),6905693u),p=r4-4;ST(u32,4,p,6905699u,6905693u);r4=p;pc=t;goto out;}
L695f63:steps+=2;
ST(u32,4,(8202660u),r0,6905699u);
{u32 t=6978803u,p=r4-4;ST(u32,4,p,6905709u,6905704u);r4=p;pc=t;goto out;}
L695f6d:steps+=2;
ST(u32,4,(7782652u),r0,6905709u);
{u32 t=6978618u,p=r4-4;ST(u32,4,p,6905719u,6905714u);r4=p;pc=t;goto out;}
L695f77:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L695f83;
L695f7b:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6905723u);r4=p;}
{u32 t=6900105u,p=r4-4;ST(u32,4,p,6905730u,6905725u);r4=p;pc=t;goto out;}
L695f82:steps+=1;
{u32 x=LD(u32,4,r4,6905730u);r4+=4;r1=x;}
L695f83:steps+=1;
{u32 t=6977991u,p=r4-4;ST(u32,4,p,6905736u,6905731u);r4=p;pc=t;goto out;}
L695f88:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L695f94;
L695f8c:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6905740u);r4=p;}
{u32 t=6900105u,p=r4-4;ST(u32,4,p,6905747u,6905742u);r4=p;pc=t;goto out;}
L695f93:steps+=1;
{u32 x=LD(u32,4,r4,6905747u);r4+=4;r1=x;}
L695f94:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6905748u);r4=p;}
{u32 t=6900449u,p=r4-4;ST(u32,4,p,6905754u,6905749u);r4=p;pc=t;goto out;}
L695f9a:steps+=3;
{u32 x=LD(u32,4,r4,6905754u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695fa6;
L695f9f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905759u);r4=p;}
{u32 t=6900105u,p=r4-4;ST(u32,4,p,6905765u,6905760u);r4=p;pc=t;goto out;}
L695fa5:steps+=1;
{u32 x=LD(u32,4,r4,6905765u);r4+=4;r1=x;}
L695fa6:steps+=1;
{u32 t=6977898u,p=r4-4;ST(u32,4,p,6905771u,6905766u);r4=p;pc=t;goto out;}
L695fab:steps+=2;
{u32 x=LD(u8,1,(4294967228u+r5),6905771u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L695fb6;
L695fb0:steps+=2;
r1=LD(u16,2,(4294967232u+r5),6905776u);
goto L695fb9;
L695fb6:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6905782u);r4=p;}
{u32 x=LD(u32,4,r4,6905784u);r4+=4;r1=x;}
L695fb9:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905785u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905786u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6905787u);r4=p;}
{u32 x=4194304u,p=r4-4;ST(u32,4,p,x,6905789u);r4=p;}
{u32 t=4612768u,p=r4-4;ST(u32,4,p,6905799u,6905794u);r4=p;pc=t;goto out;}
L695fc7:steps+=3;
ST(u32,4,(4294967268u+r5),r0,6905799u);
{u32 x=LD(u32,4,(4294967264u+r5),6905802u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L695fd6;
L695fd0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905808u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,6905814u,6905809u);r4=p;pc=t;goto out;}
L695fd6:steps+=1;
{u32 t=6900855u,p=r4-4;ST(u32,4,p,6905819u,6905814u);r4=p;pc=t;goto out;}
L695fdb:steps+=1;
goto L69600b;
L695fdd:steps+=7;
r0=LD(u32,4,(4294967276u+r5),6905821u);
r1=LD(u32,4,(0u+r0),6905824u);
r1=LD(u32,4,(0u+r1),6905826u);
ST(u32,4,(4294967252u+r5),r1,6905828u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905831u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6905832u);r4=p;}
{u32 t=6966955u,p=r4-4;ST(u32,4,p,6905838u,6905833u);r4=p;pc=t;goto out;}
L695fee:steps+=3;
{u32 x=LD(u32,4,r4,6905838u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6905839u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6905840u);r4+=4;goto out;}
L695ff1:steps+=5;
r4=LD(u32,4,(4294967272u+r5),6905841u);
r0=LD(u32,4,(4294967252u+r5),6905844u);
ST(u32,4,(4294967268u+r5),r0,6905847u);
{u32 x=LD(u32,4,(4294967264u+r5),6905850u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696006;
L696000:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905856u);r4=p;}
{u32 t=6900838u,p=r4-4;ST(u32,4,p,6905862u,6905857u);r4=p;pc=t;goto out;}
L696006:steps+=1;
{u32 t=6900870u,p=r4-4;ST(u32,4,p,6905867u,6905862u);r4=p;pc=t;goto out;}
L69600b:steps+=3;
ST(u32,4,(4294967292u+r5),4294967294u,6905867u);
r0=LD(u32,4,(4294967268u+r5),6905874u);
goto L69602a;
L696017:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6905882u);r4+=4;goto out;}
L69601b:steps+=2;
r4=LD(u32,4,(4294967272u+r5),6905883u);
ST(u32,4,(4294967292u+r5),4294967294u,6905886u);
L696025:steps+=1;
r0=255u;
L69602a:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6905903u,6905898u);r4=p;pc=t;goto out;}
L69602f:steps+=1;
{pc=LD(u32,4,r4,6905903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f696030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6905904u:goto L696030;
case 6905909u:goto L696035;
default:goto out_flags;}
L696030:steps+=1;
{u32 t=6979112u,p=r4-4;ST(u32,4,p,6905909u,6905904u);r4=p;pc=t;goto out;}
L696035:steps+=1;
{pc=6905424u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f69603a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6905914u:goto L69603a;
case 6905931u:goto L69604b;
case 6905936u:goto L696050;
case 6905952u:goto L696060;
case 6905955u:goto L696063;
case 6905963u:goto L69606b;
case 6905969u:goto L696071;
case 6905978u:goto L69607a;
case 6905981u:goto L69607d;
case 6905990u:goto L696086;
case 6906000u:goto L696090;
case 6906010u:goto L69609a;
case 6906018u:goto L6960a2;
case 6906036u:goto L6960b4;
case 6906065u:goto L6960d1;
case 6906071u:goto L6960d7;
case 6906073u:goto L6960d9;
case 6906078u:goto L6960de;
case 6906083u:goto L6960e3;
case 6906088u:goto L6960e8;
case 6906093u:goto L6960ed;
case 6906101u:goto L6960f5;
case 6906105u:goto L6960f9;
case 6906110u:goto L6960fe;
case 6906121u:goto L696109;
case 6906131u:goto L696113;
case 6906138u:goto L69611a;
case 6906146u:goto L696122;
case 6906184u:goto L696148;
case 6906196u:goto L696154;
case 6906204u:goto L69615c;
case 6906214u:goto L696166;
case 6906219u:goto L69616b;
case 6906222u:goto L69616e;
case 6906223u:goto L69616f;
case 6906227u:goto L696173;
case 6906235u:goto L69617b;
case 6906248u:goto L696188;
case 6906255u:goto L69618f;
case 6906260u:goto L696194;
case 6906270u:goto L69619e;
case 6906278u:goto L6961a6;
case 6906285u:goto L6961ad;
case 6906288u:goto L6961b0;
case 6906298u:goto L6961ba;
case 6906300u:goto L6961bc;
case 6906303u:goto L6961bf;
case 6906309u:goto L6961c5;
case 6906317u:goto L6961cd;
case 6906318u:goto L6961ce;
case 6906322u:goto L6961d2;
case 6906334u:goto L6961de;
case 6906348u:goto L6961ec;
case 6906353u:goto L6961f1;
case 6906369u:goto L696201;
case 6906377u:goto L696209;
case 6906385u:goto L696211;
case 6906397u:goto L69621d;
case 6906413u:goto L69622d;
case 6906416u:goto L696230;
case 6906421u:goto L696235;
case 6906422u:goto L696236;
case 6906430u:goto L69623e;
case 6906432u:goto L696240;
case 6906449u:goto L696251;
case 6906461u:goto L69625d;
case 6906478u:goto L69626e;
case 6906483u:goto L696273;
case 6906501u:goto L696285;
case 6906507u:goto L69628b;
case 6906514u:goto L696292;
case 6906516u:goto L696294;
case 6906525u:goto L69629d;
case 6906545u:goto L6962b1;
case 6906556u:goto L6962bc;
case 6906559u:goto L6962bf;
case 6906576u:goto L6962d0;
case 6906588u:goto L6962dc;
case 6906602u:goto L6962ea;
case 6906607u:goto L6962ef;
case 6906623u:goto L6962ff;
case 6906629u:goto L696305;
case 6906636u:goto L69630c;
case 6906638u:goto L69630e;
case 6906647u:goto L696317;
case 6906665u:goto L696329;
case 6906676u:goto L696334;
case 6906679u:goto L696337;
case 6906696u:goto L696348;
case 6906708u:goto L696354;
case 6906722u:goto L696362;
case 6906727u:goto L696367;
case 6906743u:goto L696377;
case 6906749u:goto L69637d;
case 6906756u:goto L696384;
case 6906758u:goto L696386;
case 6906767u:goto L69638f;
case 6906785u:goto L6963a1;
case 6906796u:goto L6963ac;
case 6906799u:goto L6963af;
case 6906816u:goto L6963c0;
case 6906828u:goto L6963cc;
case 6906842u:goto L6963da;
case 6906847u:goto L6963df;
case 6906863u:goto L6963ef;
case 6906869u:goto L6963f5;
case 6906876u:goto L6963fc;
case 6906878u:goto L6963fe;
case 6906887u:goto L696407;
case 6906905u:goto L696419;
case 6906916u:goto L696424;
case 6906919u:goto L696427;
case 6906936u:goto L696438;
case 6906948u:goto L696444;
case 6906965u:goto L696455;
case 6906970u:goto L69645a;
case 6906988u:goto L69646c;
case 6906994u:goto L696472;
case 6907001u:goto L696479;
case 6907003u:goto L69647b;
case 6907012u:goto L696484;
case 6907032u:goto L696498;
case 6907043u:goto L6964a3;
case 6907046u:goto L6964a6;
case 6907063u:goto L6964b7;
case 6907075u:goto L6964c3;
case 6907089u:goto L6964d1;
case 6907094u:goto L6964d6;
case 6907110u:goto L6964e6;
case 6907116u:goto L6964ec;
case 6907123u:goto L6964f3;
case 6907125u:goto L6964f5;
case 6907134u:goto L6964fe;
case 6907152u:goto L696510;
case 6907163u:goto L69651b;
case 6907166u:goto L69651e;
case 6907183u:goto L69652f;
case 6907195u:goto L69653b;
case 6907209u:goto L696549;
case 6907214u:goto L69654e;
case 6907230u:goto L69655e;
case 6907236u:goto L696564;
case 6907243u:goto L69656b;
case 6907245u:goto L69656d;
case 6907254u:goto L696576;
case 6907272u:goto L696588;
case 6907283u:goto L696593;
case 6907286u:goto L696596;
case 6907303u:goto L6965a7;
case 6907315u:goto L6965b3;
case 6907332u:goto L6965c4;
case 6907337u:goto L6965c9;
case 6907355u:goto L6965db;
case 6907361u:goto L6965e1;
case 6907368u:goto L6965e8;
case 6907370u:goto L6965ea;
case 6907379u:goto L6965f3;
case 6907399u:goto L696607;
case 6907410u:goto L696612;
case 6907413u:goto L696615;
case 6907430u:goto L696626;
case 6907442u:goto L696632;
case 6907459u:goto L696643;
case 6907464u:goto L696648;
case 6907482u:goto L69665a;
case 6907488u:goto L696660;
case 6907495u:goto L696667;
case 6907497u:goto L696669;
case 6907506u:goto L696672;
case 6907526u:goto L696686;
case 6907537u:goto L696691;
case 6907540u:goto L696694;
case 6907557u:goto L6966a5;
case 6907569u:goto L6966b1;
case 6907583u:goto L6966bf;
case 6907588u:goto L6966c4;
case 6907604u:goto L6966d4;
case 6907610u:goto L6966da;
case 6907617u:goto L6966e1;
case 6907619u:goto L6966e3;
case 6907628u:goto L6966ec;
case 6907646u:goto L6966fe;
case 6907657u:goto L696709;
case 6907660u:goto L69670c;
case 6907674u:goto L69671a;
case 6907679u:goto L69671f;
case 6907690u:goto L69672a;
case 6907702u:goto L696736;
case 6907708u:goto L69673c;
case 6907716u:goto L696744;
case 6907722u:goto L69674a;
case 6907730u:goto L696752;
case 6907738u:goto L69675a;
case 6907742u:goto L69675e;
case 6907746u:goto L696762;
case 6907752u:goto L696768;
case 6907759u:goto L69676f;
case 6907771u:goto L69677b;
case 6907778u:goto L696782;
case 6907792u:goto L696790;
case 6907795u:goto L696793;
case 6907807u:goto L69679f;
case 6907821u:goto L6967ad;
case 6907826u:goto L6967b2;
case 6907842u:goto L6967c2;
case 6907850u:goto L6967ca;
case 6907857u:goto L6967d1;
case 6907862u:goto L6967d6;
case 6907867u:goto L6967db;
case 6907875u:goto L6967e3;
case 6907891u:goto L6967f3;
case 6907909u:goto L696805;
case 6907912u:goto L696808;
case 6907917u:goto L69680d;
case 6907918u:goto L69680e;
case 6907926u:goto L696816;
case 6907928u:goto L696818;
case 6907933u:goto L69681d;
case 6907947u:goto L69682b;
case 6907952u:goto L696830;
case 6907968u:goto L696840;
case 6907979u:goto L69684b;
case 6907990u:goto L696856;
case 6907994u:goto L69685a;
case 6907999u:goto L69685f;
case 6908003u:goto L696863;
case 6908015u:goto L69686f;
case 6908023u:goto L696877;
case 6908035u:goto L696883;
case 6908038u:goto L696886;
case 6908070u:goto L6968a6;
case 6908079u:goto L6968af;
case 6908084u:goto L6968b4;
case 6908091u:goto L6968bb;
case 6908101u:goto L6968c5;
case 6908103u:goto L6968c7;
case 6908105u:goto L6968c9;
case 6908106u:goto L6968ca;
case 6908107u:goto L6968cb;
case 6908110u:goto L6968ce;
case 6908133u:goto L6968e5;
default:goto out_flags;}
L69603a:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6905914u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6905920u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6905921u);r4=p;}
r7=LD(u32,4,(8u+r5),6905922u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69606b;
L69604b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6905936u,6905931u);r4=p;pc=t;goto out;}
L696050:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6905936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6905937u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6905938u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6905939u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6905940u);r4=p;}
ST(u32,4,(0u+r0),22u,6905941u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6905952u,6905947u);r4=p;pc=t;goto out;}
L696060:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696063:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6961ce;
L69606b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6905963u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6905969u,6905964u);r4=p;pc=t;goto out;}
L696071:steps+=4;
{u32 x=LD(u32,4,(4u+r7),6905969u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6905972u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r0,6905973u);
if(!(sf^of))goto L69607d;
L69607a:steps+=1;
ST(u32,4,(4u+r7),r3,6905978u);
L69607d:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6905981u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6905983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6905984u);r4=p;}
{u32 t=6979374u,p=r4-4;ST(u32,4,p,6905990u,6905985u);r4=p;pc=t;goto out;}
L696086:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6905995u);
if((sf^of)){if(steps>=X->end){pc=6905955u;goto out_flags;}goto L696063;}
L696090:steps+=3;
r2=LD(u32,4,(12u+r7),6906000u);
{u32 x=((r2>>0)&65535u),y=(264u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6960a2;
L69609a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r7),6906010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6961ce;
L6960a2:steps+=8;
r0=LD(u32,4,(0u+r7),6906018u);
r1=LD(u32,4,(8u+r7),6906020u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6906023u);r4=p;}
r6=r0;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r6,6906031u);
if(zf)goto L6960f5;
L6960b4:steps+=8;
r2=LD(u32,4,(4294967292u+r5),6906036u);
r6=LD(u32,4,(4294967292u+r5),6906039u);
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(8198272u+(r2<<2)),6906045u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u8,1,(4u+r2+(r6<<0)),6906058u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6960e8;
L6960d1:steps+=3;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6960e8;
L6960d7:steps+=1;
r6=r0;
L6960d9:steps+=2;
{u32 x=LD(u8,1,(0u+r2),6906073u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6960e3;
L6960de:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6906078u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6906078u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6960e3:steps+=3;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6906073u;goto out_flags;}goto L6960d9;}
L6960e8:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6906088u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696109;
L6960ed:steps+=2;
r0=LD(u32,4,(4294967284u+r5),6906093u);
goto L6961cd;
L6960f5:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf){if(steps>=X->end){pc=6906088u;goto out_flags;}goto L6960e8;}
L6960f9:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6906110u,6906105u);r4=p;pc=t;goto out;}
L6960fe:steps+=2;
ST(u32,4,(0u+r0),22u,6906110u);
goto L69618f;
L696109:steps+=2;
{u32 x=LD(u8,1,(12u+r7),6906121u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6961c5;
L696113:steps+=3;
r2=LD(u32,4,(4u+r7),6906131u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696122;
L69611a:steps+=2;
ST(u32,4,(4294967284u+r5),r3,6906138u);
goto L6961c5;
L696122:steps+=12;
r3=LD(u32,4,(4294967292u+r5),6906146u);
r6=LD(u32,4,(4294967292u+r5),6906149u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8198272u+(r3<<2));
ST(u32,4,(8u+r5),r0,6906169u);
r0=LD(u32,4,(0u+r3),6906172u);
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),6906177u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6961bf;
L696148:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6906184u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6906186u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6906188u),p=r4-4;ST(u32,4,p,x,6906188u);r4=p;}
{u32 t=6979374u,p=r4-4;ST(u32,4,p,6906196u,6906191u);r4=p;pc=t;goto out;}
L696154:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),6906199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69617b;
L69615c:steps+=4;
r0=LD(u32,4,(8u+r7),6906204u);
r1=LD(u32,4,(8u+r5),6906207u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L69616f;
L696166:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6906214u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69616e;
L69616b:steps+=1;
{u32 x=LD(u32,4,(8u+r5),6906219u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6906219u);}
L69616e:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69616f:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6906214u;goto out_flags;}goto L696166;}
L696173:steps+=2;
{u32 x=LD(u16,2,(12u+r7),6906227u),y=(8192u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
goto L6961ba;
L69617b:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6906235u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),6906237u),p=r4-4;ST(u32,4,p,x,6906237u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6906240u),p=r4-4;ST(u32,4,p,x,6906240u);r4=p;}
{u32 t=6979374u,p=r4-4;ST(u32,4,p,6906248u,6906243u);r4=p;pc=t;goto out;}
L696188:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L696194;
L69618f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6961cd;
L696194:steps+=3;
r0=512u;
{u32 x=LD(u32,4,(8u+r5),6906265u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6961ad;
L69619e:steps+=3;
r1=LD(u32,4,(12u+r7),6906270u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6961ad;
L6961a6:steps+=2;
{u32 x=((r1>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6961b0;
L6961ad:steps+=1;
r0=LD(u32,4,(24u+r7),6906285u);
L6961b0:steps+=3;
ST(u32,4,(8u+r5),r0,6906288u);
r0=LD(u32,4,(0u+r3),6906291u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),6906293u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L6961ba:steps+=1;
if(zf)goto L6961bf;
L6961bc:steps+=1;
{u32 x=LD(u32,4,(8u+r5),6906300u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6906300u);}
L6961bf:steps+=2;
r0=LD(u32,4,(8u+r5),6906303u);
{u32 x=LD(u32,4,(4294967288u+r5),6906306u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6906306u);}
L6961c5:steps+=3;
r0=LD(u32,4,(4294967284u+r5),6906309u);
r1=LD(u32,4,(4294967288u+r5),6906312u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6961cd:steps+=1;
{u32 x=LD(u32,4,r4,6906317u);r4+=4;r6=x;}
L6961ce:steps+=4;
{u32 x=LD(u32,4,r4,6906318u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6906319u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6906320u);r4+=4;
{pc=LD(u32,4,r4,6906321u);r4+=4;goto out;}
L6961d2:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6906322u);r4=p;}
{u32 x=7553624u,p=r4-4;ST(u32,4,p,x,6906324u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6906334u,6906329u);r4=p;pc=t;goto out;}
L6961de:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),6906338u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696209;
L6961ec:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6906353u,6906348u);r4=p;pc=t;goto out;}
L6961f1:steps+=7;
ST(u32,4,(0u+r0),22u,6906353u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6906359u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6906360u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6906361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6906362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6906363u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6906369u,6906364u);r4=p;pc=t;goto out;}
L696201:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L696230;
L696209:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6906377u),p=r4-4;ST(u32,4,p,x,6906377u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6906385u,6906380u);r4=p;pc=t;goto out;}
L696211:steps+=4;
{u32 x=LD(u32,4,r4,6906385u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,6906386u);
{u32 x=LD(u32,4,(8u+r5),6906389u),p=r4-4;ST(u32,4,p,x,6906389u);r4=p;}
{u32 t=6905914u,p=r4-4;ST(u32,4,p,6906397u,6906392u);r4=p;pc=t;goto out;}
L69621d:steps+=4;
{u32 x=LD(u32,4,r4,6906397u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,6906398u);
ST(u32,4,(4294967292u+r5),4294967294u,6906401u);
{u32 t=6906422u,p=r4-4;ST(u32,4,p,6906413u,6906408u);r4=p;pc=t;goto out;}
L69622d:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6906413u);
L696230:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6906421u,6906416u);r4=p;pc=t;goto out;}
L696235:steps+=1;
{pc=LD(u32,4,r4,6906421u);r4+=4;goto out;}
L696236:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6906422u),p=r4-4;ST(u32,4,p,x,6906422u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6906430u,6906425u);r4=p;pc=t;goto out;}
L69623e:steps+=2;
{u32 x=LD(u32,4,r4,6906430u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6906431u);r4+=4;goto out;}
L696240:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6906432u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6906438u),p=r4-4;ST(u32,4,p,x,6906438u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6906449u,6906444u);r4=p;pc=t;goto out;}
L696251:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6906449u);
{u32 x=LD(u32,4,(172u+r0),6906452u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L696273;
L69625d:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906464u);r4=p;}
{u32 x=259u,p=r4-4;ST(u32,4,p,x,6906465u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6906470u),p=r4-4;ST(u32,4,p,x,6906470u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6906478u,6906473u);r4=p;pc=t;goto out;}
L69626e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L696285;
L696273:steps+=4;
r0=LD(u32,4,(200u+r0),6906483u);
r1=LD(u32,4,(8u+r5),6906489u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6906492u);
{u32 x=r0,y=(259u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L696285:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6906501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L696292;
L69628b:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6906507u);
{u32 x=LD(u32,4,(112u+r1),6906510u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6906510u);}
L696292:steps+=2;
r4=r5;r5=LD(u32,4,r4,6906514u);r4+=4;
{pc=LD(u32,4,r4,6906515u);r4+=4;goto out;}
L696294:steps+=2;
{u32 x=LD(u32,4,(7782728u),6906516u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6962b1;
L69629d:steps+=5;
r0=LD(u32,4,(4u+r4),6906525u);
r1=LD(u32,4,(7722904u),6906529u);
r0=LD(u16,2,(0u+r1+(r0<<1)),6906535u);
{u32 x=r0,y=(259u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6906544u);r4+=4;goto out;}
L6962b1:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6906545u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6906547u),p=r4-4;ST(u32,4,p,x,6906547u);r4=p;}
{u32 t=6906432u,p=r4-4;ST(u32,4,p,6906556u,6906551u);r4=p;pc=t;goto out;}
L6962bc:steps+=3;
{u32 x=LD(u32,4,r4,6906556u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6906557u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6906558u);r4+=4;goto out;}
L6962bf:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6906559u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6906565u),p=r4-4;ST(u32,4,p,x,6906565u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6906576u,6906571u);r4=p;pc=t;goto out;}
L6962d0:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6906576u);
{u32 x=LD(u32,4,(172u+r0),6906579u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6962ef;
L6962dc:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906591u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6906592u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6906594u),p=r4-4;ST(u32,4,p,x,6906594u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6906602u,6906597u);r4=p;pc=t;goto out;}
L6962ea:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6962ff;
L6962ef:steps+=4;
r0=LD(u32,4,(200u+r0),6906607u);
r1=LD(u32,4,(8u+r5),6906613u);
r0=LD(u8,1,(0u+r0+(r1<<1)),6906616u);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6962ff:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6906623u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69630c;
L696305:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6906629u);
{u32 x=LD(u32,4,(112u+r1),6906632u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6906632u);}
L69630c:steps+=2;
r4=r5;r5=LD(u32,4,r4,6906636u);r4+=4;
{pc=LD(u32,4,r4,6906637u);r4+=4;goto out;}
L69630e:steps+=2;
{u32 x=LD(u32,4,(7782728u),6906638u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696329;
L696317:steps+=5;
r0=LD(u32,4,(4u+r4),6906647u);
r1=LD(u32,4,(7722904u),6906651u);
r0=LD(u8,1,(0u+r1+(r0<<1)),6906657u);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6906664u);r4+=4;goto out;}
L696329:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6906665u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6906667u),p=r4-4;ST(u32,4,p,x,6906667u);r4=p;}
{u32 t=6906559u,p=r4-4;ST(u32,4,p,6906676u,6906671u);r4=p;pc=t;goto out;}
L696334:steps+=3;
{u32 x=LD(u32,4,r4,6906676u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6906677u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6906678u);r4+=4;goto out;}
L696337:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6906679u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6906685u),p=r4-4;ST(u32,4,p,x,6906685u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6906696u,6906691u);r4=p;pc=t;goto out;}
L696348:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6906696u);
{u32 x=LD(u32,4,(172u+r0),6906699u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L696367;
L696354:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906711u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6906712u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6906714u),p=r4-4;ST(u32,4,p,x,6906714u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6906722u,6906717u);r4=p;pc=t;goto out;}
L696362:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L696377;
L696367:steps+=4;
r0=LD(u32,4,(200u+r0),6906727u);
r1=LD(u32,4,(8u+r5),6906733u);
r0=LD(u8,1,(0u+r0+(r1<<1)),6906736u);
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L696377:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6906743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L696384;
L69637d:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6906749u);
{u32 x=LD(u32,4,(112u+r1),6906752u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6906752u);}
L696384:steps+=2;
r4=r5;r5=LD(u32,4,r4,6906756u);r4+=4;
{pc=LD(u32,4,r4,6906757u);r4+=4;goto out;}
L696386:steps+=2;
{u32 x=LD(u32,4,(7782728u),6906758u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6963a1;
L69638f:steps+=5;
r0=LD(u32,4,(4u+r4),6906767u);
r1=LD(u32,4,(7722904u),6906771u);
r0=LD(u8,1,(0u+r1+(r0<<1)),6906777u);
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6906784u);r4+=4;goto out;}
L6963a1:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6906785u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6906787u),p=r4-4;ST(u32,4,p,x,6906787u);r4=p;}
{u32 t=6906679u,p=r4-4;ST(u32,4,p,6906796u,6906791u);r4=p;pc=t;goto out;}
L6963ac:steps+=3;
{u32 x=LD(u32,4,r4,6906796u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6906797u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6906798u);r4+=4;goto out;}
L6963af:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6906799u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6906805u),p=r4-4;ST(u32,4,p,x,6906805u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6906816u,6906811u);r4=p;pc=t;goto out;}
L6963c0:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6906816u);
{u32 x=LD(u32,4,(172u+r0),6906819u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6963df;
L6963cc:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906831u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6906832u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6906834u),p=r4-4;ST(u32,4,p,x,6906834u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6906842u,6906837u);r4=p;pc=t;goto out;}
L6963da:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6963ef;
L6963df:steps+=4;
r0=LD(u32,4,(200u+r0),6906847u);
r1=LD(u32,4,(8u+r5),6906853u);
r0=LD(u8,1,(0u+r0+(r1<<1)),6906856u);
{u32 x=r0,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6963ef:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6906863u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6963fc;
L6963f5:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6906869u);
{u32 x=LD(u32,4,(112u+r1),6906872u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6906872u);}
L6963fc:steps+=2;
r4=r5;r5=LD(u32,4,r4,6906876u);r4+=4;
{pc=LD(u32,4,r4,6906877u);r4+=4;goto out;}
L6963fe:steps+=2;
{u32 x=LD(u32,4,(7782728u),6906878u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696419;
L696407:steps+=5;
r0=LD(u32,4,(4u+r4),6906887u);
r1=LD(u32,4,(7722904u),6906891u);
r0=LD(u8,1,(0u+r1+(r0<<1)),6906897u);
{u32 x=r0,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6906904u);r4+=4;goto out;}
L696419:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6906905u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6906907u),p=r4-4;ST(u32,4,p,x,6906907u);r4=p;}
{u32 t=6906799u,p=r4-4;ST(u32,4,p,6906916u,6906911u);r4=p;pc=t;goto out;}
L696424:steps+=3;
{u32 x=LD(u32,4,r4,6906916u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6906917u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6906918u);r4+=4;goto out;}
L696427:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6906919u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6906925u),p=r4-4;ST(u32,4,p,x,6906925u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6906936u,6906931u);r4=p;pc=t;goto out;}
L696438:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6906936u);
{u32 x=LD(u32,4,(172u+r0),6906939u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69645a;
L696444:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6906951u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6906952u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6906957u),p=r4-4;ST(u32,4,p,x,6906957u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6906965u,6906960u);r4=p;pc=t;goto out;}
L696455:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69646c;
L69645a:steps+=4;
r0=LD(u32,4,(200u+r0),6906970u);
r1=LD(u32,4,(8u+r5),6906976u);
r0=LD(u8,1,(0u+r0+(r1<<1)),6906979u);
{u32 x=r0,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69646c:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6906988u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L696479;
L696472:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6906994u);
{u32 x=LD(u32,4,(112u+r1),6906997u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6906997u);}
L696479:steps+=2;
r4=r5;r5=LD(u32,4,r4,6907001u);r4+=4;
{pc=LD(u32,4,r4,6907002u);r4+=4;goto out;}
L69647b:steps+=2;
{u32 x=LD(u32,4,(7782728u),6907003u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696498;
L696484:steps+=5;
r0=LD(u32,4,(4u+r4),6907012u);
r1=LD(u32,4,(7722904u),6907016u);
r0=LD(u8,1,(0u+r1+(r0<<1)),6907022u);
{u32 x=r0,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6907031u);r4+=4;goto out;}
L696498:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6907032u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6907034u),p=r4-4;ST(u32,4,p,x,6907034u);r4=p;}
{u32 t=6906919u,p=r4-4;ST(u32,4,p,6907043u,6907038u);r4=p;pc=t;goto out;}
L6964a3:steps+=3;
{u32 x=LD(u32,4,r4,6907043u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6907044u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6907045u);r4+=4;goto out;}
L6964a6:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6907046u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6907052u),p=r4-4;ST(u32,4,p,x,6907052u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6907063u,6907058u);r4=p;pc=t;goto out;}
L6964b7:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6907063u);
{u32 x=LD(u32,4,(172u+r0),6907066u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6964d6;
L6964c3:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907078u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6907079u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6907081u),p=r4-4;ST(u32,4,p,x,6907081u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6907089u,6907084u);r4=p;pc=t;goto out;}
L6964d1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6964e6;
L6964d6:steps+=4;
r0=LD(u32,4,(200u+r0),6907094u);
r1=LD(u32,4,(8u+r5),6907100u);
r0=LD(u8,1,(0u+r0+(r1<<1)),6907103u);
{u32 x=r0,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6964e6:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6907110u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6964f3;
L6964ec:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6907116u);
{u32 x=LD(u32,4,(112u+r1),6907119u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6907119u);}
L6964f3:steps+=2;
r4=r5;r5=LD(u32,4,r4,6907123u);r4+=4;
{pc=LD(u32,4,r4,6907124u);r4+=4;goto out;}
L6964f5:steps+=2;
{u32 x=LD(u32,4,(7782728u),6907125u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696510;
L6964fe:steps+=5;
r0=LD(u32,4,(4u+r4),6907134u);
r1=LD(u32,4,(7722904u),6907138u);
r0=LD(u8,1,(0u+r1+(r0<<1)),6907144u);
{u32 x=r0,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6907151u);r4+=4;goto out;}
L696510:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6907152u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6907154u),p=r4-4;ST(u32,4,p,x,6907154u);r4=p;}
{u32 t=6907046u,p=r4-4;ST(u32,4,p,6907163u,6907158u);r4=p;pc=t;goto out;}
L69651b:steps+=3;
{u32 x=LD(u32,4,r4,6907163u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6907164u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6907165u);r4+=4;goto out;}
L69651e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6907166u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6907172u),p=r4-4;ST(u32,4,p,x,6907172u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6907183u,6907178u);r4=p;pc=t;goto out;}
L69652f:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6907183u);
{u32 x=LD(u32,4,(172u+r0),6907186u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L69654e;
L69653b:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907198u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6907199u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6907201u),p=r4-4;ST(u32,4,p,x,6907201u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6907209u,6907204u);r4=p;pc=t;goto out;}
L696549:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69655e;
L69654e:steps+=4;
r0=LD(u32,4,(200u+r0),6907214u);
r1=LD(u32,4,(8u+r5),6907220u);
r0=LD(u8,1,(0u+r0+(r1<<1)),6907223u);
{u32 x=r0,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69655e:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6907230u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69656b;
L696564:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6907236u);
{u32 x=LD(u32,4,(112u+r1),6907239u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6907239u);}
L69656b:steps+=2;
r4=r5;r5=LD(u32,4,r4,6907243u);r4+=4;
{pc=LD(u32,4,r4,6907244u);r4+=4;goto out;}
L69656d:steps+=2;
{u32 x=LD(u32,4,(7782728u),6907245u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696588;
L696576:steps+=5;
r0=LD(u32,4,(4u+r4),6907254u);
r1=LD(u32,4,(7722904u),6907258u);
r0=LD(u8,1,(0u+r1+(r0<<1)),6907264u);
{u32 x=r0,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6907271u);r4+=4;goto out;}
L696588:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6907272u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6907274u),p=r4-4;ST(u32,4,p,x,6907274u);r4=p;}
{u32 t=6907166u,p=r4-4;ST(u32,4,p,6907283u,6907278u);r4=p;pc=t;goto out;}
L696593:steps+=3;
{u32 x=LD(u32,4,r4,6907283u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6907284u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6907285u);r4+=4;goto out;}
L696596:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6907286u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6907292u),p=r4-4;ST(u32,4,p,x,6907292u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6907303u,6907298u);r4=p;pc=t;goto out;}
L6965a7:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6907303u);
{u32 x=LD(u32,4,(172u+r0),6907306u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6965c9;
L6965b3:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907318u);r4=p;}
{u32 x=263u,p=r4-4;ST(u32,4,p,x,6907319u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6907324u),p=r4-4;ST(u32,4,p,x,6907324u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6907332u,6907327u);r4=p;pc=t;goto out;}
L6965c4:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6965db;
L6965c9:steps+=4;
r0=LD(u32,4,(200u+r0),6907337u);
r1=LD(u32,4,(8u+r5),6907343u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6907346u);
{u32 x=r0,y=(263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6965db:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6907355u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6965e8;
L6965e1:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6907361u);
{u32 x=LD(u32,4,(112u+r1),6907364u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6907364u);}
L6965e8:steps+=2;
r4=r5;r5=LD(u32,4,r4,6907368u);r4+=4;
{pc=LD(u32,4,r4,6907369u);r4+=4;goto out;}
L6965ea:steps+=2;
{u32 x=LD(u32,4,(7782728u),6907370u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696607;
L6965f3:steps+=5;
r0=LD(u32,4,(4u+r4),6907379u);
r1=LD(u32,4,(7722904u),6907383u);
r0=LD(u16,2,(0u+r1+(r0<<1)),6907389u);
{u32 x=r0,y=(263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6907398u);r4+=4;goto out;}
L696607:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6907399u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6907401u),p=r4-4;ST(u32,4,p,x,6907401u);r4=p;}
{u32 t=6907286u,p=r4-4;ST(u32,4,p,6907410u,6907405u);r4=p;pc=t;goto out;}
L696612:steps+=3;
{u32 x=LD(u32,4,r4,6907410u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6907411u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6907412u);r4+=4;goto out;}
L696615:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6907413u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6907419u),p=r4-4;ST(u32,4,p,x,6907419u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6907430u,6907425u);r4=p;pc=t;goto out;}
L696626:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6907430u);
{u32 x=LD(u32,4,(172u+r0),6907433u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L696648;
L696632:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907445u);r4=p;}
{u32 x=343u,p=r4-4;ST(u32,4,p,x,6907446u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6907451u),p=r4-4;ST(u32,4,p,x,6907451u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6907459u,6907454u);r4=p;pc=t;goto out;}
L696643:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L69665a;
L696648:steps+=4;
r0=LD(u32,4,(200u+r0),6907464u);
r1=LD(u32,4,(8u+r5),6907470u);
r0=LD(u16,2,(0u+r0+(r1<<1)),6907473u);
{u32 x=r0,y=(343u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L69665a:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6907482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L696667;
L696660:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6907488u);
{u32 x=LD(u32,4,(112u+r1),6907491u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6907491u);}
L696667:steps+=2;
r4=r5;r5=LD(u32,4,r4,6907495u);r4+=4;
{pc=LD(u32,4,r4,6907496u);r4+=4;goto out;}
L696669:steps+=2;
{u32 x=LD(u32,4,(7782728u),6907497u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696686;
L696672:steps+=5;
r0=LD(u32,4,(4u+r4),6907506u);
r1=LD(u32,4,(7722904u),6907510u);
r0=LD(u16,2,(0u+r1+(r0<<1)),6907516u);
{u32 x=r0,y=(343u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6907525u);r4+=4;goto out;}
L696686:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6907526u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6907528u),p=r4-4;ST(u32,4,p,x,6907528u);r4=p;}
{u32 t=6907413u,p=r4-4;ST(u32,4,p,6907537u,6907532u);r4=p;pc=t;goto out;}
L696691:steps+=3;
{u32 x=LD(u32,4,r4,6907537u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6907538u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6907539u);r4+=4;goto out;}
L696694:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6907540u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6907546u),p=r4-4;ST(u32,4,p,x,6907546u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6907557u,6907552u);r4=p;pc=t;goto out;}
L6966a5:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6907557u);
{u32 x=LD(u32,4,(172u+r0),6907560u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6966c4;
L6966b1:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907572u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6907573u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6907575u),p=r4-4;ST(u32,4,p,x,6907575u);r4=p;}
{u32 t=6970907u,p=r4-4;ST(u32,4,p,6907583u,6907578u);r4=p;pc=t;goto out;}
L6966bf:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6966d4;
L6966c4:steps+=4;
r0=LD(u32,4,(200u+r0),6907588u);
r1=LD(u32,4,(8u+r5),6907594u);
r0=LD(u8,1,(0u+r0+(r1<<1)),6907597u);
{u32 x=r0,y=(32u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6966d4:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6907604u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6966e1;
L6966da:steps+=2;
r1=LD(u32,4,(4294967288u+r5),6907610u);
{u32 x=LD(u32,4,(112u+r1),6907613u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6907613u);}
L6966e1:steps+=2;
r4=r5;r5=LD(u32,4,r4,6907617u);r4+=4;
{pc=LD(u32,4,r4,6907618u);r4+=4;goto out;}
L6966e3:steps+=2;
{u32 x=LD(u32,4,(7782728u),6907619u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6966fe;
L6966ec:steps+=5;
r0=LD(u32,4,(4u+r4),6907628u);
r1=LD(u32,4,(7722904u),6907632u);
r0=LD(u8,1,(0u+r1+(r0<<1)),6907638u);
{u32 x=r0,y=(32u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6907645u);r4+=4;goto out;}
L6966fe:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6907646u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6907648u),p=r4-4;ST(u32,4,p,x,6907648u);r4=p;}
{u32 t=6907540u,p=r4-4;ST(u32,4,p,6907657u,6907652u);r4=p;pc=t;goto out;}
L696709:steps+=3;
{u32 x=LD(u32,4,r4,6907657u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6907658u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6907659u);r4+=4;goto out;}
L69670c:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6907660u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907663u);r4=p;}
r6=LD(u32,4,(8u+r5),6907664u);
r0=LD(u32,4,(12u+r6),6907667u);
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69672a;
L69671a:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6907679u,6907674u);r4=p;pc=t;goto out;}
L69671f:steps+=3;
ST(u32,4,(0u+r0),22u,6907679u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L696790;
L69672a:steps+=4;
{u32 x=r0,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),6907693u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,6907697u);
if(!zf)goto L696744;
L696736:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907702u);r4=p;}
{u32 t=6905914u,p=r4-4;ST(u32,4,p,6907708u,6907703u);r4=p;pc=t;goto out;}
L69673c:steps+=3;
{u32 x=LD(u32,4,(12u+r5),6907708u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6907708u);}
{u32 x=LD(u32,4,(16u+r5),6907711u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6907711u);}
{u32 x=LD(u32,4,r4,6907715u);r4+=4;r1=x;}
L696744:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907716u);r4=p;}
{u32 t=6911491u,p=r4-4;ST(u32,4,p,6907722u,6907717u);r4=p;pc=t;goto out;}
L69674a:steps+=4;
r0=LD(u32,4,(12u+r6),6907722u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6907727u);r4+=4;r1=x;}
if(!sf)goto L69675a;
L696752:steps+=3;
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6907733u);
goto L69676f;
L69675a:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69676f;
L69675e:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69676f;
L696762:steps+=2;
{u32 x=((r0>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69676f;
L696768:steps+=1;
ST(u32,4,(24u+r6),512u,6907752u);
L69676f:steps+=4;
{u32 x=LD(u32,4,(16u+r5),6907759u),p=r4-4;ST(u32,4,p,x,6907759u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6907762u),p=r4-4;ST(u32,4,p,x,6907762u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907765u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6907771u,6907766u);r4=p;pc=t;goto out;}
L69677b:steps+=3;
{u32 x=LD(u32,4,r4,6907771u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6907772u);r4=p;}
{u32 t=6979374u,p=r4-4;ST(u32,4,p,6907778u,6907773u);r4=p;pc=t;goto out;}
L696782:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
L696790:steps+=3;
{u32 x=LD(u32,4,r4,6907792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6907793u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6907794u);r4+=4;goto out;}
L696793:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6907795u);r4=p;}
{u32 x=7553656u,p=r4-4;ST(u32,4,p,x,6907797u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6907807u,6907802u);r4=p;pc=t;goto out;}
L69679f:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),6907811u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6967ca;
L6967ad:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6907826u,6907821u);r4=p;pc=t;goto out;}
L6967b2:steps+=7;
ST(u32,4,(0u+r0),22u,6907826u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907832u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907833u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907834u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907835u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907836u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6907842u,6907837u);r4=p;pc=t;goto out;}
L6967c2:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L696808;
L6967ca:steps+=3;
r7=LD(u32,4,(16u+r5),6907850u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6967db;
L6967d1:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6967db;
L6967d6:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6907821u;goto out_flags;}goto L6967ad;}
L6967db:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6907867u),p=r4-4;ST(u32,4,p,x,6907867u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6907875u,6907870u);r4=p;pc=t;goto out;}
L6967e3:steps+=6;
{u32 x=LD(u32,4,r4,6907875u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,6907876u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6907879u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6907880u),p=r4-4;ST(u32,4,p,x,6907880u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6907883u),p=r4-4;ST(u32,4,p,x,6907883u);r4=p;}
{u32 t=6907660u,p=r4-4;ST(u32,4,p,6907891u,6907886u);r4=p;pc=t;goto out;}
L6967f3:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,6907894u);
ST(u32,4,(4294967292u+r5),4294967294u,6907897u);
{u32 t=6907918u,p=r4-4;ST(u32,4,p,6907909u,6907904u);r4=p;pc=t;goto out;}
L696805:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6907909u);
L696808:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6907917u,6907912u);r4=p;pc=t;goto out;}
L69680d:steps+=1;
{pc=LD(u32,4,r4,6907917u);r4+=4;goto out;}
L69680e:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6907918u),p=r4-4;ST(u32,4,p,x,6907918u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6907926u,6907921u);r4=p;pc=t;goto out;}
L696816:steps+=2;
{u32 x=LD(u32,4,r4,6907926u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6907927u);r4+=4;goto out;}
L696818:steps+=1;
{pc=6896586u;goto out_flags;}
L69681d:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6907933u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6907939u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r5),6907942u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69684b;
L69682b:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6907952u,6907947u);r4=p;pc=t;goto out;}
L696830:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6907952u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6907953u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6907954u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6907955u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6907956u);r4=p;}
ST(u32,4,(0u+r0),22u,6907957u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6907968u,6907963u);r4=p;pc=t;goto out;}
L696840:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6968cb;
L69684b:steps+=5;
r1=LD(u32,4,(12u+r5),6907979u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6907984u);r4=p;}
r6=LD(u32,4,(8u+r5),6907985u);
if(zf)goto L696877;
L696856:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696877;
L69685a:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6907999u,6907994u);r4=p;pc=t;goto out;}
L69685f:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6907999u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908000u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908001u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908002u);r4=p;}
L696863:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908003u);r4=p;}
ST(u32,4,(0u+r0),22u,6908004u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6908015u,6908010u);r4=p;pc=t;goto out;}
L69686f:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6968ca;
L696877:steps+=4;
r0=2147483647u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,6908030u);
if(!(cf|zf))goto L696886;
L696883:steps+=1;
ST(u32,4,(4294967268u+r5),r1,6908035u);
L696886:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908038u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),6908039u),p=r4-4;ST(u32,4,p,x,6908039u);r4=p;}
r0=(4294967264u+r5);
{u32 x=LD(u32,4,(20u+r5),6908045u),p=r4-4;ST(u32,4,p,x,6908045u);r4=p;}
ST(u32,4,(4294967276u+r5),66u,6908048u);
{u32 x=LD(u32,4,(16u+r5),6908055u),p=r4-4;ST(u32,4,p,x,6908055u);r4=p;}
ST(u32,4,(4294967272u+r5),r6,6908058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908061u);r4=p;}
ST(u32,4,(4294967264u+r5),r6,6908062u);
{u32 t=6963313u,p=r4-4;ST(u32,4,p,6908070u,6908065u);r4=p;pc=t;goto out;}
L6968a6:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L6968c9;
L6968af:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6908079u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6908079u);}
if(sf)goto L6968bb;
L6968b4:steps+=3;
r0=LD(u32,4,(4294967264u+r5),6908084u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6908087u);
goto L6968c7;
L6968bb:steps+=4;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908094u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908095u);r4=p;}
{u32 t=6962887u,p=r4-4;ST(u32,4,p,6908101u,6908096u);r4=p;pc=t;goto out;}
L6968c5:steps+=2;
{u32 x=LD(u32,4,r4,6908101u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6908102u);r4+=4;r1=x;}
L6968c7:steps+=1;
r0=r7;
L6968c9:steps+=1;
{u32 x=LD(u32,4,r4,6908105u);r4+=4;r7=x;}
L6968ca:steps+=1;
{u32 x=LD(u32,4,r4,6908106u);r4+=4;r6=x;}
L6968cb:steps+=3;
{u32 x=LD(u32,4,r4,6908107u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6908108u);r4+=4;
{pc=LD(u32,4,r4,6908109u);r4+=4;goto out;}
L6968ce:steps+=6;
{u32 x=LD(u32,4,(16u+r4),6908110u),p=r4-4;ST(u32,4,p,x,6908110u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6908114u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6908116u),p=r4-4;ST(u32,4,p,x,6908116u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6908120u),p=r4-4;ST(u32,4,p,x,6908120u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6908124u),p=r4-4;ST(u32,4,p,x,6908124u);r4=p;}
{u32 t=6907933u,p=r4-4;ST(u32,4,p,6908133u,6908128u);r4=p;pc=t;goto out;}
L6968e5:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6908136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6968e9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6908137u:goto L6968e9;
case 6908149u:goto L6968f5;
case 6908168u:goto L696908;
case 6908173u:goto L69690d;
case 6908189u:goto L69691d;
case 6908200u:goto L696928;
case 6908212u:goto L696934;
case 6908218u:goto L69693a;
case 6908232u:goto L696948;
case 6908238u:goto L69694e;
case 6908244u:goto L696954;
case 6908250u:goto L69695a;
case 6908256u:goto L696960;
case 6908262u:goto L696966;
case 6908278u:goto L696976;
case 6908290u:goto L696982;
case 6908295u:goto L696987;
case 6908301u:goto L69698d;
case 6908307u:goto L696993;
case 6908313u:goto L696999;
case 6908319u:goto L69699f;
case 6908325u:goto L6969a5;
case 6908331u:goto L6969ab;
case 6908347u:goto L6969bb;
case 6908359u:goto L6969c7;
case 6908364u:goto L6969cc;
case 6908370u:goto L6969d2;
case 6908375u:goto L6969d7;
case 6908391u:goto L6969e7;
case 6908398u:goto L6969ee;
case 6908403u:goto L6969f3;
case 6908416u:goto L696a00;
case 6908422u:goto L696a06;
case 6908434u:goto L696a12;
case 6908437u:goto L696a15;
case 6908442u:goto L696a1a;
case 6908443u:goto L696a1b;
case 6908446u:goto L696a1e;
case 6908452u:goto L696a24;
default:goto out_flags;}
L6968e9:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6908137u);r4=p;}
{u32 x=7553688u,p=r4-4;ST(u32,4,p,x,6908139u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6908149u,6908144u);r4=p;pc=t;goto out;}
L6968f5:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,6908151u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(12u+r5),6908156u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696928;
L696908:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6908173u,6908168u);r4=p;pc=t;goto out;}
L69690d:steps+=7;
ST(u32,4,(0u+r0),22u,6908173u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908179u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908180u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908181u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908182u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908183u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6908189u,6908184u);r4=p;pc=t;goto out;}
L69691d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L696a15;
L696928:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),6908202u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6908168u;goto out_flags;}goto L696908;}
L696934:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908212u);r4=p;}
{u32 t=6919204u,p=r4-4;ST(u32,4,p,6908218u,6908213u);r4=p;pc=t;goto out;}
L69693a:steps+=4;
{u32 x=LD(u32,4,r4,6908218u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6908219u);
{u32 x=LD(u8,1,(12u+r7),6908222u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6969ee;
L696948:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908232u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6908238u,6908233u);r4=p;pc=t;goto out;}
L69694e:steps+=3;
{u32 x=LD(u32,4,r4,6908238u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L696982;
L696954:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908244u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6908250u,6908245u);r4=p;pc=t;goto out;}
L69695a:steps+=3;
{u32 x=LD(u32,4,r4,6908250u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L696982;
L696960:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908256u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6908262u,6908257u);r4=p;pc=t;goto out;}
L696966:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(8198272u+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908272u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6908278u,6908273u);r4=p;pc=t;goto out;}
L696976:steps+=6;
{u32 x=LD(u32,4,r4,6908278u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6908279u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r6),6908286u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L696987;
L696982:steps+=1;
r0=7723408u;
L696987:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6908295u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6969d2;
L69698d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908301u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6908307u,6908302u);r4=p;pc=t;goto out;}
L696993:steps+=3;
{u32 x=LD(u32,4,r4,6908307u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6969c7;
L696999:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908313u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6908319u,6908314u);r4=p;pc=t;goto out;}
L69699f:steps+=3;
{u32 x=LD(u32,4,r4,6908319u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6969c7;
L6969a5:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908325u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6908331u,6908326u);r4=p;pc=t;goto out;}
L6969ab:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(8198272u+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908341u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6908347u,6908342u);r4=p;pc=t;goto out;}
L6969bb:steps+=6;
{u32 x=LD(u32,4,r4,6908347u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6908348u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r6),6908355u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6969cc;
L6969c7:steps+=1;
r0=7723408u;
L6969cc:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6908364u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6969ee;
L6969d2:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6908375u,6908370u);r4=p;pc=t;goto out;}
L6969d7:steps+=7;
ST(u32,4,(0u+r0),22u,6908375u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908381u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908382u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908383u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908385u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6908391u,6908386u);r4=p;pc=t;goto out;}
L6969e7:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6908394u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6908394u);}
L6969ee:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6908398u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696a06;
L6969f3:steps+=5;
{u32 x=LD(u32,4,(24u+r5),6908403u),p=r4-4;ST(u32,4,p,x,6908403u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6908406u),p=r4-4;ST(u32,4,p,x,6908406u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6908409u),p=r4-4;ST(u32,4,p,x,6908409u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908412u);r4=p;}
{u32 t=LD(u32,4,(8u+r5),6908413u),p=r4-4;ST(u32,4,p,6908416u,6908413u);r4=p;pc=t;goto out;}
L696a00:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,6908419u);
L696a06:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6908422u);
{u32 t=6908446u,p=r4-4;ST(u32,4,p,6908434u,6908429u);r4=p;pc=t;goto out;}
L696a12:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6908434u);
L696a15:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6908442u,6908437u);r4=p;pc=t;goto out;}
L696a1a:steps+=1;
{pc=LD(u32,4,r4,6908442u);r4+=4;goto out;}
L696a1b:steps+=1;
r7=LD(u32,4,(12u+r5),6908443u);
L696a1e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908446u);r4=p;}
{u32 t=6919310u,p=r4-4;ST(u32,4,p,6908452u,6908447u);r4=p;pc=t;goto out;}
L696a24:steps+=2;
{u32 x=LD(u32,4,r4,6908452u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6908453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f696a26(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6908454u:goto L696a26;
case 6908479u:goto L696a3f;
case 6908496u:goto L696a50;
case 6908503u:goto L696a57;
case 6908507u:goto L696a5b;
case 6908512u:goto L696a60;
case 6908533u:goto L696a75;
case 6908534u:goto L696a76;
case 6908544u:goto L696a80;
case 6908557u:goto L696a8d;
case 6908576u:goto L696aa0;
case 6908586u:goto L696aaa;
case 6908592u:goto L696ab0;
case 6908598u:goto L696ab6;
case 6908605u:goto L696abd;
case 6908607u:goto L696abf;
case 6908613u:goto L696ac5;
case 6908617u:goto L696ac9;
case 6908625u:goto L696ad1;
case 6908629u:goto L696ad5;
case 6908640u:goto L696ae0;
case 6908660u:goto L696af4;
case 6908668u:goto L696afc;
case 6908674u:goto L696b02;
case 6908677u:goto L696b05;
case 6908688u:goto L696b10;
case 6908714u:goto L696b2a;
case 6908718u:goto L696b2e;
case 6908723u:goto L696b33;
case 6908744u:goto L696b48;
case 6908756u:goto L696b54;
case 6908768u:goto L696b60;
case 6908778u:goto L696b6a;
case 6908783u:goto L696b6f;
case 6908804u:goto L696b84;
case 6908817u:goto L696b91;
case 6908826u:goto L696b9a;
case 6908851u:goto L696bb3;
case 6908867u:goto L696bc3;
case 6908883u:goto L696bd3;
case 6908886u:goto L696bd6;
case 6908903u:goto L696be7;
case 6908928u:goto L696c00;
case 6908946u:goto L696c12;
case 6908953u:goto L696c19;
case 6908964u:goto L696c24;
case 6908973u:goto L696c2d;
case 6908980u:goto L696c34;
case 6908991u:goto L696c3f;
case 6909000u:goto L696c48;
case 6909007u:goto L696c4f;
case 6909018u:goto L696c5a;
case 6909024u:goto L696c60;
case 6909028u:goto L696c64;
case 6909034u:goto L696c6a;
case 6909043u:goto L696c73;
case 6909050u:goto L696c7a;
case 6909054u:goto L696c7e;
case 6909056u:goto L696c80;
case 6909064u:goto L696c88;
case 6909073u:goto L696c91;
case 6909080u:goto L696c98;
case 6909086u:goto L696c9e;
case 6909095u:goto L696ca7;
case 6909102u:goto L696cae;
case 6909106u:goto L696cb2;
case 6909112u:goto L696cb8;
case 6909120u:goto L696cc0;
case 6909151u:goto L696cdf;
case 6909158u:goto L696ce6;
case 6909166u:goto L696cee;
case 6909173u:goto L696cf5;
case 6909179u:goto L696cfb;
case 6909184u:goto L696d00;
case 6909190u:goto L696d06;
case 6909199u:goto L696d0f;
case 6909206u:goto L696d16;
case 6909210u:goto L696d1a;
case 6909216u:goto L696d20;
case 6909226u:goto L696d2a;
case 6909235u:goto L696d33;
case 6909242u:goto L696d3a;
case 6909246u:goto L696d3e;
case 6909262u:goto L696d4e;
case 6909266u:goto L696d52;
case 6909288u:goto L696d68;
case 6909296u:goto L696d70;
case 6909309u:goto L696d7d;
case 6909313u:goto L696d81;
case 6909335u:goto L696d97;
case 6909343u:goto L696d9f;
case 6909356u:goto L696dac;
case 6909357u:goto L696dad;
case 6909376u:goto L696dc0;
case 6909400u:goto L696dd8;
case 6909408u:goto L696de0;
case 6909416u:goto L696de8;
case 6909425u:goto L696df1;
case 6909439u:goto L696dff;
case 6909447u:goto L696e07;
case 6909455u:goto L696e0f;
case 6909466u:goto L696e1a;
case 6909476u:goto L696e24;
case 6909488u:goto L696e30;
case 6909500u:goto L696e3c;
case 6909508u:goto L696e44;
case 6909512u:goto L696e48;
case 6909513u:goto L696e49;
case 6909528u:goto L696e58;
case 6909560u:goto L696e78;
case 6909572u:goto L696e84;
case 6909598u:goto L696e9e;
case 6909608u:goto L696ea8;
case 6909628u:goto L696ebc;
case 6909672u:goto L696ee8;
case 6909680u:goto L696ef0;
case 6909688u:goto L696ef8;
case 6909696u:goto L696f00;
case 6909704u:goto L696f08;
case 6909712u:goto L696f10;
case 6909720u:goto L696f18;
case 6909739u:goto L696f2b;
case 6909764u:goto L696f44;
case 6909772u:goto L696f4c;
case 6909784u:goto L696f58;
case 6909804u:goto L696f6c;
case 6909828u:goto L696f84;
case 6909844u:goto L696f94;
case 6909855u:goto L696f9f;
case 6909868u:goto L696fac;
case 6909880u:goto L696fb8;
case 6909892u:goto L696fc4;
case 6909904u:goto L696fd0;
case 6909908u:goto L696fd4;
case 6909910u:goto L696fd6;
case 6909923u:goto L696fe3;
case 6909924u:goto L696fe4;
case 6909946u:goto L696ffa;
case 6909960u:goto L697008;
case 6909988u:goto L697024;
case 6910000u:goto L697030;
case 6910015u:goto L69703f;
case 6910028u:goto L69704c;
case 6910038u:goto L697056;
case 6910084u:goto L697084;
case 6910092u:goto L69708c;
case 6910100u:goto L697094;
case 6910108u:goto L69709c;
case 6910116u:goto L6970a4;
case 6910124u:goto L6970ac;
case 6910132u:goto L6970b4;
case 6910151u:goto L6970c7;
case 6910176u:goto L6970e0;
case 6910184u:goto L6970e8;
case 6910200u:goto L6970f8;
case 6910220u:goto L69710c;
case 6910245u:goto L697125;
case 6910261u:goto L697135;
case 6910268u:goto L69713c;
case 6910274u:goto L697142;
case 6910281u:goto L697149;
case 6910287u:goto L69714f;
case 6910299u:goto L69715b;
case 6910304u:goto L697160;
case 6910311u:goto L697167;
case 6910316u:goto L69716c;
case 6910323u:goto L697173;
case 6910328u:goto L697178;
case 6910335u:goto L69717f;
case 6910340u:goto L697184;
case 6910349u:goto L69718d;
case 6910351u:goto L69718f;
case 6910361u:goto L697199;
case 6910371u:goto L6971a3;
case 6910381u:goto L6971ad;
case 6910391u:goto L6971b7;
case 6910399u:goto L6971bf;
case 6910405u:goto L6971c5;
case 6910409u:goto L6971c9;
case 6910414u:goto L6971ce;
case 6910419u:goto L6971d3;
case 6910421u:goto L6971d5;
case 6910422u:goto L6971d6;
case 6910425u:goto L6971d9;
case 6910431u:goto L6971df;
case 6910448u:goto L6971f0;
case 6910461u:goto L6971fd;
case 6910469u:goto L697205;
case 6910485u:goto L697215;
case 6910500u:goto L697224;
case 6910510u:goto L69722e;
case 6910512u:goto L697230;
case 6910518u:goto L697236;
case 6910526u:goto L69723e;
case 6910530u:goto L697242;
case 6910534u:goto L697246;
case 6910539u:goto L69724b;
case 6910543u:goto L69724f;
case 6910551u:goto L697257;
case 6910555u:goto L69725b;
case 6910559u:goto L69725f;
case 6910566u:goto L697266;
case 6910573u:goto L69726d;
case 6910577u:goto L697271;
case 6910584u:goto L697278;
case 6910590u:goto L69727e;
case 6910595u:goto L697283;
case 6910599u:goto L697287;
case 6910601u:goto L697289;
case 6910634u:goto L6972aa;
case 6910637u:goto L6972ad;
case 6910642u:goto L6972b2;
case 6910648u:goto L6972b8;
case 6910652u:goto L6972bc;
case 6910656u:goto L6972c0;
case 6910661u:goto L6972c5;
case 6910668u:goto L6972cc;
case 6910675u:goto L6972d3;
case 6910683u:goto L6972db;
case 6910687u:goto L6972df;
case 6910693u:goto L6972e5;
case 6910698u:goto L6972ea;
case 6910705u:goto L6972f1;
case 6910714u:goto L6972fa;
case 6910722u:goto L697302;
case 6910728u:goto L697308;
case 6910733u:goto L69730d;
case 6910753u:goto L697321;
case 6910764u:goto L69732c;
case 6910769u:goto L697331;
case 6910774u:goto L697336;
case 6910790u:goto L697346;
case 6910798u:goto L69734e;
case 6910805u:goto L697355;
case 6910815u:goto L69735f;
case 6910822u:goto L697366;
case 6910832u:goto L697370;
case 6910837u:goto L697375;
case 6910853u:goto L697385;
case 6910861u:goto L69738d;
case 6910868u:goto L697394;
case 6910872u:goto L697398;
case 6910880u:goto L6973a0;
case 6910892u:goto L6973ac;
case 6910895u:goto L6973af;
case 6910900u:goto L6973b4;
case 6910909u:goto L6973bd;
case 6910925u:goto L6973cd;
case 6910943u:goto L6973df;
case 6910952u:goto L6973e8;
case 6910956u:goto L6973ec;
case 6910960u:goto L6973f0;
case 6910966u:goto L6973f6;
case 6910968u:goto L6973f8;
case 6910973u:goto L6973fd;
case 6910987u:goto L69740b;
case 6910992u:goto L697410;
case 6910997u:goto L697415;
case 6911013u:goto L697425;
case 6911023u:goto L69742f;
case 6911028u:goto L697434;
case 6911037u:goto L69743d;
case 6911044u:goto L697444;
case 6911059u:goto L697453;
case 6911062u:goto L697456;
default:goto out_flags;}
L696a26:steps+=7;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908458u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6908459u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6908461u),p=r4-4;ST(u32,4,p,x,6908461u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),6908465u),p=r4-4;ST(u32,4,p,x,6908465u);r4=p;}
{u32 x=6979737u,p=r4-4;ST(u32,4,p,x,6908469u);r4=p;}
{u32 t=6908137u,p=r4-4;ST(u32,4,p,6908479u,6908474u);r4=p;pc=t;goto out;}
L696a3f:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6908482u);r4+=4;goto out;}
L696a50:steps+=4;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6908498u);r4=p;}
r6=r2;
if(zf)goto L696a76;
L696a57:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L696a76;
L696a5b:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908507u);r4=p;}
r4=(0u+r4);
L696a60:steps+=9;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6908512u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6908514u)))<<0)&255u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6908516u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6908521u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6908512u;goto out_flags;}goto L696a60;}
L696a75:steps+=1;
{u32 x=LD(u32,4,r4,6908533u);r4+=4;r3=x;}
L696a76:steps+=2;
{u32 x=LD(u32,4,r4,6908534u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6908535u);r4+=4;goto out;}
L696a80:steps+=5;
r1=LD(u32,4,(4u+r4),6908544u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6908548u);r4=p;}
r5=LD(u32,4,(12u+r4),6908549u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L696b05;
L696a8d:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908557u);r4=p;}
r3=LD(u32,4,(20u+r4),6908558u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6908562u);r4=p;}
r0=(0u+r1+(r3<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908566u);r4=p;}
ST(u32,4,(24u+r4),r0,6908567u);
goto L696aa0;
L696aa0:steps+=4;
r6=LD(u32,4,(24u+r4),6908576u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if(!(cf|zf))goto L696ac9;
L696aaa:steps+=1;
r3=(0u+r3);
L696ab0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908592u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6908593u);r4=p;}
{u32 t=LD(u32,4,(40u+r4),6908594u),p=r4-4;ST(u32,4,p,6908598u,6908594u);r4=p;pc=t;goto out;}
L696ab6:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L696abf;
L696abd:steps+=1;
r7=r6;
L696abf:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6908592u;goto out_flags;}goto L696ab0;}
L696ac5:steps+=1;
r1=LD(u32,4,(20u+r4),6908613u);
L696ac9:steps+=4;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
r0=r5;
if(zf)goto L696afc;
L696ad1:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L696afc;
L696ad5:steps+=3;
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L696ae0:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6908640u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),6908642u)))<<0)&255u);
ST(u8,1,(0u+r1+(r0<<0)),((r3>>0)&255u),6908645u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6908651u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6908640u;goto out_flags;}goto L696ae0;}
L696af4:steps+=2;
r3=LD(u32,4,(28u+r4),6908660u);
r1=LD(u32,4,(20u+r4),6908664u);
L696afc:steps+=3;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6908576u;goto out_flags;}goto L696aa0;}
L696b02:steps+=3;
{u32 x=LD(u32,4,r4,6908674u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6908675u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6908676u);r4+=4;r3=x;}
L696b05:steps+=2;
{u32 x=LD(u32,4,r4,6908677u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6908678u);r4+=4;goto out;}
L696b10:steps+=7;
{u32 x=r4,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908694u);r4=p;}
r3=LD(u32,4,(264u+r4),6908695u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6908704u);r4=p;}
r6=LD(u32,4,(272u+r4),6908705u);
if(!zf)goto L696b54;
L696b2a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L696b54;
L696b2e:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6908723u,6908718u);r4=p;pc=t;goto out;}
L696b33:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6908723u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6908725u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6908727u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6908729u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6908731u);r4=p;}
ST(u32,4,(0u+r0),22u,6908733u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6908744u,6908739u);r4=p;pc=t;goto out;}
L696b48:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6908747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6908748u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6908755u);r4+=4;goto out;}
L696b54:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6908756u);r4=p;}
r5=LD(u32,4,(280u+r4),6908757u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L696b6a;
L696b60:steps+=2;
{u32 x=LD(u32,4,(284u+r4),6908768u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696b91;
L696b6a:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6908783u,6908778u);r4=p;pc=t;goto out;}
L696b6f:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6908783u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6908785u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6908787u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6908789u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6908791u);r4=p;}
ST(u32,4,(0u+r0),22u,6908793u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6908804u,6908799u);r4=p;pc=t;goto out;}
L696b84:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6908807u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6908808u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6908809u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6908816u);r4+=4;goto out;}
L696b91:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696dad;
L696b9a:steps+=7;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),0u,6908834u);
ST(u32,4,(12u+r4),r3,6908842u);
ST(u32,4,(16u+r4),r6,6908846u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908850u);r4=p;}
L696bb3:steps+=7;
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6908857u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6908857u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L696c00;
L696bc3:steps+=6;
r0=LD(u32,4,(288u+r4),6908867u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6908874u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6908875u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6908876u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908877u);r4=p;}
{u32 t=6908544u,p=r4-4;ST(u32,4,p,6908883u,6908878u);r4=p;pc=t;goto out;}
L696bd3:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L696bd6:steps+=4;
r0=LD(u32,4,(28u+r4),6908886u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6908893u);
if(sf)goto L696dac;
L696be7:steps+=7;
r2=LD(u32,4,(32u+r4+(r0<<2)),6908903u);
r0=LD(u32,4,(152u+r4+(r0<<2)),6908907u);
ST(u32,4,(16u+r4),r2,6908914u);
ST(u32,4,(20u+r4),r0,6908918u);
r6=r0;
r3=r2;
{if(steps>=X->end){pc=6908851u;goto out_flags;}goto L696bb3;}
L696c00:steps+=7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908937u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908938u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),6908939u),p=r4-4;ST(u32,4,p,6908946u,6908939u);r4=p;pc=t;goto out;}
L696c12:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L696c24;
L696c19:steps+=4;
r2=r5;
r1=r7;
r0=r3;
{u32 t=6908496u,p=r4-4;ST(u32,4,p,6908964u,6908959u);r4=p;pc=t;goto out;}
L696c24:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6908964u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6908965u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),6908966u),p=r4-4;ST(u32,4,p,6908973u,6908966u);r4=p;pc=t;goto out;}
L696c2d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L696c3f;
L696c34:steps+=4;
r2=r5;
r1=r6;
r0=r3;
{u32 t=6908496u,p=r4-4;ST(u32,4,p,6908991u,6908986u);r4=p;pc=t;goto out;}
L696c3f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6908991u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6908992u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),6908993u),p=r4-4;ST(u32,4,p,6909000u,6908993u);r4=p;pc=t;goto out;}
L696c48:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L696c60;
L696c4f:steps+=4;
r2=r5;
r1=r6;
r0=r7;
{u32 t=6908496u,p=r4-4;ST(u32,4,p,6909018u,6909013u);r4=p;pc=t;goto out;}
L696c5a:steps+=1;
r3=(0u+r3);
L696c60:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L696c80;
L696c64:steps+=3;
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L696c80;
L696c6a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6909034u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6909035u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),6909036u),p=r4-4;ST(u32,4,p,6909043u,6909036u);r4=p;pc=t;goto out;}
L696c73:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6909028u;goto out_flags;}goto L696c64;}
L696c7a:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L696c98;
L696c7e:steps+=1;
r7=r7;
L696c80:steps+=3;
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6909058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L696c98;
L696c88:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6909064u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6909065u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),6909066u),p=r4-4;ST(u32,4,p,6909073u,6909066u);r4=p;pc=t;goto out;}
L696c91:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6909056u;goto out_flags;}goto L696c80;}
L696c98:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L696cae;
L696c9e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6909086u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6909087u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),6909088u),p=r4-4;ST(u32,4,p,6909095u,6909088u);r4=p;pc=t;goto out;}
L696ca7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6909080u;goto out_flags;}goto L696c98;}
L696cae:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L696cf5;
L696cb2:steps+=3;
r1=r5;
r0=r6;
if(zf)goto L696ce6;
L696cb8:steps+=3;
r5=r3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L696cc0:steps+=10;
r2=LD(u8,1,(0u+r0+(r5<<0)),6909120u);
ST(u8,1,(27u+r4),((r2>>0)&255u),6909124u);
r2=LD(u8,1,(0u+r0),6909128u);
ST(u8,1,(0u+r0+(r5<<0)),((r2>>0)&255u),6909131u);
r2=LD(u8,1,(27u+r4),6909134u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6909142u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6909120u;goto out_flags;}goto L696cc0;}
L696cdf:steps+=1;
r5=LD(u32,4,(284u+r4),6909151u);
L696ce6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6909024u;goto out_flags;}goto L696c60;}
L696cee:steps+=2;
r7=r3;
{if(steps>=X->end){pc=6909024u;goto out_flags;}goto L696c60;}
L696cf5:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L696d20;
L696cfb:steps+=1;
goto L696d00;
L696d00:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L696d20;
L696d06:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6909190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6909191u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),6909192u),p=r4-4;ST(u32,4,p,6909199u,6909192u);r4=p;pc=t;goto out;}
L696d0f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6909184u;goto out_flags;}goto L696d00;}
L696d16:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696d3a;
L696d1a:steps+=1;
r3=(0u+r3);
L696d20:steps+=4;
r0=LD(u32,4,(16u+r4),6909216u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L696d3e;
L696d2a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6909226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6909227u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),6909228u),p=r4-4;ST(u32,4,p,6909235u,6909228u);r4=p;pc=t;goto out;}
L696d33:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6909216u;goto out_flags;}goto L696d20;}
L696d3a:steps+=1;
r0=LD(u32,4,(16u+r4),6909242u);
L696d3e:steps+=7;
r2=LD(u32,4,(20u+r4),6909246u);
r1=r2;
r7=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L696d7d;
L696d4e:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L696d68;
L696d52:steps+=5;
r1=LD(u32,4,(28u+r4),6909266u);
ST(u32,4,(32u+r4+(r1<<2)),r0,6909270u);
ST(u32,4,(152u+r4+(r1<<2)),r6,6909274u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,6909284u);
L696d68:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6908886u;goto out_flags;}goto L696bd6;}
L696d70:steps+=3;
r6=LD(u32,4,(20u+r4),6909296u);
ST(u32,4,(16u+r4),r3,6909300u);
{if(steps>=X->end){pc=6908851u;goto out_flags;}goto L696bb3;}
L696d7d:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L696d97;
L696d81:steps+=5;
r1=LD(u32,4,(28u+r4),6909313u);
ST(u32,4,(32u+r4+(r1<<2)),r3,6909317u);
ST(u32,4,(152u+r4+(r1<<2)),r2,6909321u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,6909331u);
L696d97:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6908886u;goto out_flags;}goto L696bd6;}
L696d9f:steps+=3;
r3=LD(u32,4,(16u+r4),6909343u);
ST(u32,4,(20u+r4),r6,6909347u);
{if(steps>=X->end){pc=6908851u;goto out_flags;}goto L696bb3;}
L696dac:steps+=1;
{u32 x=LD(u32,4,r4,6909356u);r4+=4;r7=x;}
L696dad:steps+=5;
{u32 x=LD(u32,4,r4,6909357u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6909358u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6909359u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6909366u);r4+=4;goto out;}
L696dc0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6909376u);r4=p;}
r5=r4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6909379u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6909380u);r4=p;}
r6=LD(u32,4,(12u+r5),6909381u);
r1=LD(u32,4,(16u+r5),6909384u);
r7=LD(u32,4,(8u+r5),6909387u);
r0=r1;
r2=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L696de0;
L696dd8:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696f84;
L696de0:steps+=2;
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696e07;
L696de8:steps+=2;
{u32 x=LD(u32,4,(8198212u),6909416u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L696e07;
L696df1:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6909425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6909426u);r4=p;}
{u32 x=r7,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6909435u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6909436u);r4+=4;r7=x;}
if(!zf)goto L696e07;
L696dff:steps+=4;
{u32 x=LD(u32,4,r4,6909439u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6909440u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6909441u);r4+=4;r5=x;}
{pc=6983021u;goto out_flags;}
L696e07:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696e24;
L696e0f:steps+=4;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696e44;
L696e1a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6909466u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6909466u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6909748u+(r2<<2)),6909468u);if(steps>=X->end)goto out_flags;goto dispatch;}
L696e24:steps+=4;
r0=r7;
r2=3u;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(cf)goto L696e3c;
L696e30:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=LD(u32,4,(6909512u+(r0<<2)),6909493u);if(steps>=X->end)goto out_flags;goto dispatch;}
L696e3c:steps+=1;
{pc=LD(u32,4,(6909764u+(r1<<2)),6909500u);if(steps>=X->end)goto out_flags;goto dispatch;}
L696e44:steps+=1;
{pc=LD(u32,4,(6909640u+(r1<<2)),6909508u);if(steps>=X->end)goto out_flags;goto dispatch;}
L696e48:steps+=1;
X->fpc=6909512u;X->fault=2;goto fault;
L696e49:steps+=13;
{i64 p=(i64)(i32)(LD(u32,4,(0u+r0),6909513u))*(i64)(i32)(1768839312u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u8,1,(1856503913u+r6+(r5<<1)),6909519u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1856503913u+r6+(r5<<1)),z,6909519u);}
{i64 p=(i64)(i32)(LD(u32,4,(0u+r0),6909526u))*(i64)(i32)(109760803u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u8,1,(0u+r7),((r0>>0)&255u),6909532u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6909534u)))<<0)&255u);
ST(u8,1,(1u+r7),((r0>>0)&255u),6909537u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6909540u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(2u+r7),((r0>>0)&255u),6909546u);
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6909508u;goto out_flags;}goto L696e44;}
goto L696e78;
L696e58:steps+=12;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6909530u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6909532u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6909534u)))<<0)&255u);
ST(u8,1,(1u+r7),((r0>>0)&255u),6909537u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6909540u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(2u+r7),((r0>>0)&255u),6909546u);
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6909508u;goto out_flags;}goto L696e44;}
L696e78:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6909560u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6909560u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6909748u+(r2<<2)),6909562u);if(steps>=X->end)goto out_flags;goto dispatch;}
L696e84:steps+=10;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6909574u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6909576u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6909578u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(1u+r7),((r0>>0)&255u),6909584u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6909508u;goto out_flags;}goto L696e44;}
L696e9e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6909598u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6909598u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6909748u+(r2<<2)),6909600u);if(steps>=X->end)goto out_flags;goto dispatch;}
L696ea8:steps+=8;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6909610u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6909612u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6909508u;goto out_flags;}goto L696e44;}
L696ebc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6909628u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6909628u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6909748u+(r2<<2)),6909630u);if(steps>=X->end)goto out_flags;goto dispatch;}
L696ee8:steps+=2;
r0=LD(u32,4,(4294967268u+r6+(r1<<2)),6909672u);
ST(u32,4,(4294967268u+r7+(r1<<2)),r0,6909676u);
L696ef0:steps+=2;
r0=LD(u32,4,(4294967272u+r6+(r1<<2)),6909680u);
ST(u32,4,(4294967272u+r7+(r1<<2)),r0,6909684u);
L696ef8:steps+=2;
r0=LD(u32,4,(4294967276u+r6+(r1<<2)),6909688u);
ST(u32,4,(4294967276u+r7+(r1<<2)),r0,6909692u);
L696f00:steps+=2;
r0=LD(u32,4,(4294967280u+r6+(r1<<2)),6909696u);
ST(u32,4,(4294967280u+r7+(r1<<2)),r0,6909700u);
L696f08:steps+=2;
r0=LD(u32,4,(4294967284u+r6+(r1<<2)),6909704u);
ST(u32,4,(4294967284u+r7+(r1<<2)),r0,6909708u);
L696f10:steps+=2;
r0=LD(u32,4,(4294967288u+r6+(r1<<2)),6909712u);
ST(u32,4,(4294967288u+r7+(r1<<2)),r0,6909716u);
L696f18:steps+=5;
r0=LD(u32,4,(4294967292u+r6+(r1<<2)),6909720u);
ST(u32,4,(4294967292u+r7+(r1<<2)),r0,6909724u);
r0=(0u+(r1<<2));
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L696f2b:steps+=1;
{pc=LD(u32,4,(6909748u+(r2<<2)),6909739u);if(steps>=X->end)goto out_flags;goto dispatch;}
L696f44:steps+=5;
r0=LD(u32,4,(8u+r5),6909764u);
{u32 x=LD(u32,4,r4,6909767u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6909768u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6909769u);r4+=4;
{pc=LD(u32,4,r4,6909770u);r4+=4;goto out;}
L696f4c:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6909772u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6909774u);
r0=LD(u32,4,(8u+r5),6909776u);
{u32 x=LD(u32,4,r4,6909779u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6909780u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6909781u);r4+=4;
{pc=LD(u32,4,r4,6909782u);r4+=4;goto out;}
L696f58:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6909784u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6909786u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6909788u)))<<0)&255u);
ST(u8,1,(1u+r7),((r0>>0)&255u),6909791u);
r0=LD(u32,4,(8u+r5),6909794u);
{u32 x=LD(u32,4,r4,6909797u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6909798u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6909799u);r4+=4;
{pc=LD(u32,4,r4,6909800u);r4+=4;goto out;}
L696f6c:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6909804u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6909806u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6909808u)))<<0)&255u);
ST(u8,1,(1u+r7),((r0>>0)&255u),6909811u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6909814u)))<<0)&255u);
ST(u8,1,(2u+r7),((r0>>0)&255u),6909817u);
r0=LD(u32,4,(8u+r5),6909820u);
{u32 x=LD(u32,4,r4,6909823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6909824u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6909825u);r4+=4;
{pc=LD(u32,4,r4,6909826u);r4+=4;goto out;}
L696f84:steps+=4;
r6=(4294967292u+r1+(r6<<0));
r7=(4294967292u+r1+(r7<<0));
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L696fb8;
L696f94:steps+=4;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696fac;
L696f9f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6909855u;if(X->exec(X->cpu,84,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6909855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6909856u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6909856u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6909858u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6909858u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6910160u+(r2<<2)),6909859u);if(steps>=X->end)goto out_flags;goto dispatch;}
L696fac:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=LD(u32,4,(6910080u+(r1<<2)),6909870u);if(steps>=X->end)goto out_flags;goto dispatch;}
L696fb8:steps+=4;
r0=r7;
r2=3u;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L696fd0;
L696fc4:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=LD(u32,4,(6909908u+(r0<<2)),6909897u);if(steps>=X->end)goto out_flags;goto dispatch;}
L696fd0:steps+=1;
{pc=LD(u32,4,(6910160u+(r1<<2)),6909904u);if(steps>=X->end)goto out_flags;goto dispatch;}
L696fd4:steps+=1;
if(of)goto L69703f;
L696fd6:steps+=4;
{u32 x=LD(u8,1,(6909924u+r0),6909910u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6909924u+r0),z,6909910u);}
{u32 x=LD(u8,1,(105u+r0),6909916u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(105u+r0),z,6909916u);}
{u32 x=LD(u8,1,(0u+r0),6909919u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6909919u);}
if(of)goto L69704c;
L696fe3:steps+=7;
{u32 x=LD(u8,1,(3508732742u+r2),6909923u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3508732742u+r2),z,6909923u);}
ST(u8,1,(3u+r7),((r0>>0)&255u),6909929u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6909868u;goto out_flags;}goto L696fac;}
goto L696ffa;
L696fe4:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6909924u)))<<0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(3u+r7),((r0>>0)&255u),6909929u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6909868u;goto out_flags;}goto L696fac;}
L696ffa:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6909946u;if(X->exec(X->cpu,84,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6909946u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6909947u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6909947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6909949u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6909949u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6910160u+(r2<<2)),6909950u);if(steps>=X->end)goto out_flags;goto dispatch;}
L697008:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6909960u)))<<0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(3u+r7),((r0>>0)&255u),6909965u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6909968u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(2u+r7),((r0>>0)&255u),6909974u);
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6909868u;goto out_flags;}goto L696fac;}
L697024:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6909988u;if(X->exec(X->cpu,84,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6909988u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6909989u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6909989u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6909991u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6909991u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6910160u+(r2<<2)),6909992u);if(steps>=X->end)goto out_flags;goto dispatch;}
L697030:steps+=12;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6910000u)))<<0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(3u+r7),((r0>>0)&255u),6910005u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6910008u)))<<0)&255u);
ST(u8,1,(2u+r7),((r0>>0)&255u),6910011u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6910014u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(1u+r7),((r0>>0)&255u),6910020u);
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6909868u;goto out_flags;}goto L696fac;}
goto L697056;
L69703f:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=28375113u;goto out_flags;}
L69704c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(2182023417u+r3),6910028u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6910034u);r4=p;}
{pc=6910035u;goto out_flags;}
L697056:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6910038u;if(X->exec(X->cpu,84,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6910038u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6910039u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6910039u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6910041u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6910041u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(6910160u+(r2<<2)),6910042u);if(steps>=X->end)goto out_flags;goto dispatch;}
L697084:steps+=2;
r0=LD(u32,4,(28u+r6+(r1<<2)),6910084u);
ST(u32,4,(28u+r7+(r1<<2)),r0,6910088u);
L69708c:steps+=2;
r0=LD(u32,4,(24u+r6+(r1<<2)),6910092u);
ST(u32,4,(24u+r7+(r1<<2)),r0,6910096u);
L697094:steps+=2;
r0=LD(u32,4,(20u+r6+(r1<<2)),6910100u);
ST(u32,4,(20u+r7+(r1<<2)),r0,6910104u);
L69709c:steps+=2;
r0=LD(u32,4,(16u+r6+(r1<<2)),6910108u);
ST(u32,4,(16u+r7+(r1<<2)),r0,6910112u);
L6970a4:steps+=2;
r0=LD(u32,4,(12u+r6+(r1<<2)),6910116u);
ST(u32,4,(12u+r7+(r1<<2)),r0,6910120u);
L6970ac:steps+=2;
r0=LD(u32,4,(8u+r6+(r1<<2)),6910124u);
ST(u32,4,(8u+r7+(r1<<2)),r0,6910128u);
L6970b4:steps+=5;
r0=LD(u32,4,(4u+r6+(r1<<2)),6910132u);
ST(u32,4,(4u+r7+(r1<<2)),r0,6910136u);
r0=(0u+(r1<<2));
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6970c7:steps+=1;
{pc=LD(u32,4,(6910160u+(r2<<2)),6910151u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6970e0:steps+=5;
r0=LD(u32,4,(8u+r5),6910176u);
{u32 x=LD(u32,4,r4,6910179u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6910180u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6910181u);r4+=4;
{pc=LD(u32,4,r4,6910182u);r4+=4;goto out;}
L6970e8:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6910184u)))<<0)&255u);
ST(u8,1,(3u+r7),((r0>>0)&255u),6910187u);
r0=LD(u32,4,(8u+r5),6910190u);
{u32 x=LD(u32,4,r4,6910193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6910194u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6910195u);r4+=4;
{pc=LD(u32,4,r4,6910196u);r4+=4;goto out;}
L6970f8:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6910200u)))<<0)&255u);
ST(u8,1,(3u+r7),((r0>>0)&255u),6910203u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6910206u)))<<0)&255u);
ST(u8,1,(2u+r7),((r0>>0)&255u),6910209u);
r0=LD(u32,4,(8u+r5),6910212u);
{u32 x=LD(u32,4,r4,6910215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6910216u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6910217u);r4+=4;
{pc=LD(u32,4,r4,6910218u);r4+=4;goto out;}
L69710c:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),6910220u)))<<0)&255u);
ST(u8,1,(3u+r7),((r0>>0)&255u),6910223u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),6910226u)))<<0)&255u);
ST(u8,1,(2u+r7),((r0>>0)&255u),6910229u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6910232u)))<<0)&255u);
ST(u8,1,(1u+r7),((r0>>0)&255u),6910235u);
r0=LD(u32,4,(8u+r5),6910238u);
{u32 x=LD(u32,4,r4,6910241u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6910242u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,6910243u);r4+=4;
{pc=LD(u32,4,r4,6910244u);r4+=4;goto out;}
L697125:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6910245u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910248u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),6910249u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6910249u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910253u);r4=p;}
r3=LD(u32,4,(16u+r5),6910254u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69713c;
L697135:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6971d6;
L69713c:steps+=3;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6910271u);r4=p;}
if(cf)goto L6971b7;
L697142:steps+=3;
r7=(4294967292u+r3);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6971b7;
L697149:steps+=2;
r1=LD(u32,4,(12u+r5),6910281u);
r0=LD(u32,4,(8u+r5),6910284u);
L69714f:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6910287u)))<<0)&255u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6971ad;
L69715b:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967292u+r1),6910299u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6971ad;
L697160:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967293u+r0),6910304u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6971a3;
L697167:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967293u+r1),6910311u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6971a3;
L69716c:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967294u+r0),6910316u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697199;
L697173:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967294u+r1),6910323u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697199;
L697178:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6910328u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L69718f;
L69717f:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967295u+r1),6910335u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69718f;
L697184:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6910340u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6910340u);}
{u32 x=LD(u32,4,(4294967292u+r5),6910344u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6910287u;goto out_flags;}goto L69714f;}
L69718d:steps+=1;
goto L6971ce;
L69718f:steps+=3;
r0=LD(u8,1,(4294967295u+r0),6910351u);
r1=LD(u8,1,(4294967295u+r1),6910355u);
goto L6971df;
L697199:steps+=3;
r0=LD(u8,1,(4294967294u+r0),6910361u);
r1=LD(u8,1,(4294967294u+r1),6910365u);
goto L6971df;
L6971a3:steps+=3;
r0=LD(u8,1,(4294967293u+r0),6910371u);
r1=LD(u8,1,(4294967293u+r1),6910375u);
goto L6971df;
L6971ad:steps+=3;
r0=LD(u8,1,(4294967292u+r0),6910381u);
r1=LD(u8,1,(4294967292u+r1),6910385u);
goto L6971df;
L6971b7:steps+=3;
r1=LD(u32,4,(12u+r5),6910391u);
r0=LD(u32,4,(8u+r5),6910394u);
goto L6971ce;
L6971bf:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6910399u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6971d9;
L6971c5:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6910405u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6971d9;
L6971c9:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6910411u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6910411u);}
L6971ce:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6910414u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6910399u;goto out_flags;}goto L6971bf;}
L6971d3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6971d5:steps+=1;
{u32 x=LD(u32,4,r4,6910421u);r4+=4;r7=x;}
L6971d6:steps+=3;
{u32 x=LD(u32,4,r4,6910422u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6910423u);r4+=4;
{pc=LD(u32,4,r4,6910424u);r4+=4;goto out;}
L6971d9:steps+=2;
r0=LD(u8,1,(0u+r0),6910425u);
r1=LD(u8,1,(0u+r1),6910428u);
L6971df:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6910421u;goto out_flags;}goto L6971d5;}
L6971f0:steps+=2;
{u32 x=LD(u32,4,(8198208u),6910448u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){pc=6983956u;goto out_flags;}
L6971fd:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
X->fpc=6910464u;X->fault=2;goto fault;
L697205:steps+=4;
r0=LD(u32,4,(4u+r4),6910469u);
{u32 x=r0,y=(8064u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8064u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697224;
L697215:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6910485u;if(X->exec(X->cpu,30,67113158967296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6910485u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r4),6910488u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(127u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r0>>0)&65535u),y=(127u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
L697224:steps+=2;
r4=(8u+r4);
if(!zf){pc=6983956u;goto out_flags;}
L69722e:steps+=1;
goto L697230;
L697230:steps+=1;
X->fpc=6910512u;X->fault=2;goto fault;
L697236:steps+=1;
X->fpc=6910518u;X->fault=2;goto fault;
L69723e:steps+=1;
X->fpc=6910526u;X->fault=2;goto fault;
L697242:steps+=1;
X->fpc=6910530u;X->fault=2;goto fault;
L697246:steps+=1;
X->fpc=6910534u;X->fault=2;goto fault;
L69724b:steps+=1;
X->fpc=6910539u;X->fault=2;goto fault;
L69724f:steps+=1;
X->fpc=6910543u;X->fault=2;goto fault;
L697257:steps+=1;
X->fpc=6910551u;X->fault=2;goto fault;
L69725b:steps+=1;
X->fpc=6910555u;X->fault=2;goto fault;
L69725f:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6972b2;
L697266:steps+=2;
{u32 x=r0,y=(3071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6972ea;
L69726d:steps+=1;
X->fpc=6910573u;X->fault=2;goto fault;
L697271:steps+=2;
{u32 x=r0,y=(3122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L697283;
L697278:steps+=1;
X->fpc=6910584u;X->fault=2;goto fault;
L69727e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6910590u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6910590u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6910594u);r4+=4;goto out;}
L697283:steps+=1;
X->fpc=6910595u;X->fault=2;goto fault;
L697287:steps+=1;
if(!pf)goto L6972ad;
L697289:steps+=9;
r2=1004u;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r2,6910609u);
r2=r4;
{u32 x=r2,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r4),r2,6910618u);
ST(u32,4,(4u+r4),r2,6910622u);
ST(u32,4,(0u+r4),r2,6910626u);
{u32 t=6983268u,p=r4-4;ST(u32,4,p,6910634u,6910629u);r4=p;pc=t;goto out;}
L6972aa:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6972ad:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6910637u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6910637u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6910641u);r4+=4;goto out;}
L6972b2:steps+=1;
X->fpc=6910642u;X->fault=2;goto fault;
L6972b8:steps+=1;
X->fpc=6910648u;X->fault=2;goto fault;
L6972bc:steps+=1;
X->fpc=6910652u;X->fault=2;goto fault;
L6972c0:steps+=1;
X->fpc=6910656u;X->fault=2;goto fault;
L6972c5:steps+=2;
{u32 x=r0,y=(1023u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6972f1;
L6972cc:steps+=2;
{u32 x=r0,y=(1074u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6910595u;goto out_flags;}goto L697283;}
L6972d3:steps+=1;
X->fpc=6910675u;X->fault=2;goto fault;
L6972db:steps+=1;
X->fpc=6910683u;X->fault=2;goto fault;
L6972df:steps+=1;
X->fpc=6910687u;X->fault=2;goto fault;
L6972e5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6910693u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6910693u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6910697u);r4+=4;goto out;}
L6972ea:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6910698u;if(X->exec(X->cpu,3,70239902392640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6910698u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6910704u);r4+=4;goto out;}
L6972f1:steps+=1;
X->fpc=6910705u;X->fault=2;goto fault;
L6972fa:steps+=1;
X->fpc=6910714u;X->fault=2;goto fault;
L697302:steps+=1;
X->fpc=6910722u;X->fault=2;goto fault;
L697308:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6910728u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6910728u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,6910732u);r4+=4;goto out;}
L69730d:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6910733u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910739u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r5),6910742u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6910745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6910746u);r4=p;}
if(zf)goto L6973f6;
L697321:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6910753u),p=r4-4;ST(u32,4,p,x,6910753u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6910764u,6910759u);r4=p;pc=t;goto out;}
L69732c:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6910764u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69735f;
L697331:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6910774u,6910769u);r4=p;pc=t;goto out;}
L697336:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910774u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910775u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910776u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910777u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910778u);r4=p;}
ST(u32,4,(0u+r0),22u,6910779u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6910790u,6910785u);r4=p;pc=t;goto out;}
L697346:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),6910793u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697355;
L69734e:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6910798u);
{u32 x=LD(u32,4,(112u+r0),6910801u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6910801u);}
L697355:steps+=2;
r0=2147483647u;
goto L6973f8;
L69735f:steps+=3;
r7=LD(u32,4,(12u+r5),6910815u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6910769u;goto out_flags;}goto L697331;}
L697366:steps+=3;
r6=2147483647u;
{u32 x=LD(u32,4,(16u+r5),6910827u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L697398;
L697370:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6910837u,6910832u);r4=p;pc=t;goto out;}
L697375:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910837u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910838u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910839u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6910841u);r4=p;}
ST(u32,4,(0u+r0),22u,6910842u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6910853u,6910848u);r4=p;pc=t;goto out;}
L697385:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),6910856u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L697394;
L69738d:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6910861u);
{u32 x=LD(u32,4,(112u+r0),6910864u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6910864u);}
L697394:steps+=2;
r0=r6;
goto L6973f8;
L697398:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6910872u);
{u32 x=LD(u32,4,(20u+r0),6910875u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6973bd;
L6973a0:steps+=4;
{u32 x=LD(u32,4,(16u+r5),6910880u),p=r4-4;ST(u32,4,p,x,6910880u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6910883u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6910884u),p=r4-4;ST(u32,4,p,x,6910884u);r4=p;}
{u32 t=6984176u,p=r4-4;ST(u32,4,p,6910892u,6910887u);r4=p;pc=t;goto out;}
L6973ac:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6973af:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6910895u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6973f8;
L6973b4:steps+=3;
r1=LD(u32,4,(4294967288u+r5),6910900u);
{u32 x=LD(u32,4,(112u+r1),6910903u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6910903u);}
goto L6973f8;
L6973bd:steps+=6;
r0=LD(u32,4,(8u+r5),6910909u);
r0=LD(u8,1,(0u+r0),6910912u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910918u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910919u);r4=p;}
{u32 t=6902234u,p=r4-4;ST(u32,4,p,6910925u,6910920u);r4=p;pc=t;goto out;}
L6973cd:steps+=7;
{u32 x=LD(u32,4,(8u+r5),6910925u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6910925u);}
r6=r0;
r0=LD(u8,1,(0u+r7),6910930u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6910936u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6910937u);r4=p;}
{u32 t=6902234u,p=r4-4;ST(u32,4,p,6910943u,6910938u);r4=p;pc=t;goto out;}
L6973df:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r5),6910947u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6910947u);}
if(zf)goto L6973f0;
L6973e8:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6973f0;
L6973ec:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6910909u;goto out_flags;}goto L6973bd;}
L6973f0:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{if(steps>=X->end){pc=6910895u;goto out_flags;}goto L6973af;}
L6973f6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6973f8:steps+=5;
{u32 x=LD(u32,4,r4,6910968u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6910969u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6910970u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6910971u);r4+=4;
{pc=LD(u32,4,r4,6910972u);r4+=4;goto out;}
L6973fd:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6910973u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6910976u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(7782728u),6910979u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L697444;
L69740b:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6910987u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69742f;
L697410:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6910997u,6910992u);r4=p;pc=t;goto out;}
L697415:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6910997u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6910998u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6910999u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911001u);r4=p;}
ST(u32,4,(0u+r0),22u,6911002u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6911013u,6911008u);r4=p;pc=t;goto out;}
L697425:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=2147483647u;
goto L697456;
L69742f:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6911023u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6910992u;goto out_flags;}goto L697410;}
L697434:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6911028u),y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6910992u;goto out_flags;}goto L697410;}
L69743d:steps+=3;
{u32 x=LD(u32,4,r4,6911037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6911038u);r4+=4;r5=x;}
{pc=6984176u;goto out_flags;}
L697444:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6911044u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6911045u),p=r4-4;ST(u32,4,p,x,6911045u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6911048u),p=r4-4;ST(u32,4,p,x,6911048u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6911051u),p=r4-4;ST(u32,4,p,x,6911051u);r4=p;}
{u32 t=6910733u,p=r4-4;ST(u32,4,p,6911059u,6911054u);r4=p;pc=t;goto out;}
L697453:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L697456:steps+=3;
{u32 x=LD(u32,4,r4,6911062u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6911063u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6911064u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
