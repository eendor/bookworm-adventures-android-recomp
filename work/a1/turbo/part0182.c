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
u32 a1_f7346a5(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7554725u:goto L7346a5;
case 7554742u:goto L7346b6;
case 7554763u:goto L7346cb;
case 7554769u:goto L7346d1;
case 7554778u:goto L7346da;
case 7554787u:goto L7346e3;
case 7554796u:goto L7346ec;
case 7554801u:goto L7346f1;
case 7554805u:goto L7346f5;
case 7554820u:goto L734704;
case 7554844u:goto L73471c;
case 7554872u:goto L734738;
case 7554876u:goto L73473c;
case 7554882u:goto L734742;
case 7554891u:goto L73474b;
case 7554900u:goto L734754;
case 7554910u:goto L73475e;
case 7554915u:goto L734763;
case 7554921u:goto L734769;
case 7554924u:goto L73476c;
default:goto out_flags;}
L7346a5:steps+=5;
r0=r1;
{u32 x=LD(u32,4,(4u+r0),7554727u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7554727u);}
{u32 x=LD(u32,4,(8u+r0),7554731u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7554731u);}
ST(u32,4,(0u+r0),7966992u,7554735u);
{pc=LD(u32,4,r4,7554741u);r4+=4;goto out;}
L7346b6:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7554742u);r4=p;}
r3=LD(u32,4,(8u+r4),7554743u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7554747u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7554748u);r4=p;}
r7=r1;
ST(u32,4,(0u+r7),7966992u,7554751u);
r0=LD(u32,4,(0u+r3),7554757u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7346f1;
L7346cb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7554763u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7554769u,7554764u);r4=p;pc=t;goto out;}
L7346d1:steps+=4;
r6=r0;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7554772u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7554778u,7554773u);r4=p;pc=t;goto out;}
L7346da:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7554780u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7554781u);r4+=4;r1=x;}
ST(u32,4,(4u+r7),r0,7554782u);
if(zf)goto L7346f5;
L7346e3:steps+=4;
{u32 x=LD(u32,4,(0u+r3),7554787u),p=r4-4;ST(u32,4,p,x,7554787u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7554789u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7554790u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7554796u,7554791u);r4=p;pc=t;goto out;}
L7346ec:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7346f5;
L7346f1:steps+=1;
{u32 x=LD(u32,4,(4u+r7),7554801u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7554801u);}
L7346f5:steps+=6;
ST(u32,4,(8u+r7),1u,7554805u);
r0=r7;
{u32 x=LD(u32,4,r4,7554814u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7554815u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7554816u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7554817u);r4+=8;goto out;}
L734704:steps+=7;
r0=r1;
r1=LD(u32,4,(4u+r4),7554822u);
ST(u32,4,(0u+r0),7966992u,7554826u);
r1=LD(u32,4,(0u+r1),7554832u);
{u32 x=LD(u32,4,(8u+r0),7554834u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7554834u);}
ST(u32,4,(4u+r0),r1,7554838u);
{pc=LD(u32,4,r4,7554841u);r4+=12;goto out;}
L73471c:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7554844u);r4=p;}
r3=LD(u32,4,(8u+r4),7554845u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7554849u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7966992u,7554852u);
r0=LD(u32,4,(8u+r3),7554858u);
ST(u32,4,(8u+r6),r0,7554861u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),7554866u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7554869u);r4=p;}
if(zf)goto L734769;
L734738:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L734763;
L73473c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7554876u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7554882u,7554877u);r4=p;pc=t;goto out;}
L734742:steps+=4;
r7=r0;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7554885u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7554891u,7554886u);r4=p;pc=t;goto out;}
L73474b:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7554893u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7554894u);r4+=4;r1=x;}
ST(u32,4,(4u+r6),r0,7554895u);
if(zf)goto L73476c;
L734754:steps+=4;
{u32 x=LD(u32,4,(4u+r3),7554900u),p=r4-4;ST(u32,4,p,x,7554900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7554903u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7554904u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7554910u,7554905u);r4=p;pc=t;goto out;}
L73475e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L73476c;
L734763:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7554915u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7554915u);}
goto L73476c;
L734769:steps+=1;
ST(u32,4,(4u+r6),r0,7554921u);
L73476c:steps+=5;
{u32 x=LD(u32,4,r4,7554924u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7554927u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7554928u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7554929u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7347ca(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555018u:goto L7347ca;
case 7555030u:goto L7347d6;
case 7555038u:goto L7347de;
case 7555039u:goto L7347df;
case 7555040u:goto L7347e0;
case 7555047u:goto L7347e7;
case 7555052u:goto L7347ec;
default:goto out_flags;}
L7347ca:steps+=3;
{u32 x=LD(u32,4,(8u+r1),7555018u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),7966992u,7555022u);
if(zf)goto L7347df;
L7347d6:steps+=2;
{u32 x=LD(u32,4,(4u+r1),7555030u),p=r4-4;ST(u32,4,p,x,7555030u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7555038u,7555033u);r4=p;pc=t;goto out;}
L7347de:steps+=1;
{u32 x=LD(u32,4,r4,7555038u);r4+=4;r1=x;}
L7347df:steps+=1;
{pc=LD(u32,4,r4,7555039u);r4+=4;goto out;}
L7347e0:steps+=3;
r0=LD(u32,4,(4u+r1),7555040u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7347ec;
L7347e7:steps+=1;
r0=7967000u;
L7347ec:steps+=1;
{pc=LD(u32,4,r4,7555052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7347ed(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555053u:goto L7347ed;
case 7555066u:goto L7347fa;
default:goto out_flags;}
L7347ed:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555053u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7555058u);r4=p;}
r6=r1;
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7555066u,7555061u);r4=p;pc=t;goto out;}
L7347fa:steps+=4;
ST(u32,4,(0u+r6),7967024u,7555066u);
r0=r6;
{u32 x=LD(u32,4,r4,7555074u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7555075u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f734806(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555078u:goto L734806;
case 7555090u:goto L734812;
default:goto out_flags;}
L734806:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555078u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7555079u),p=r4-4;ST(u32,4,p,x,7555079u);r4=p;}
r6=r1;
{u32 t=7554844u,p=r4-4;ST(u32,4,p,7555090u,7555085u);r4=p;pc=t;goto out;}
L734812:steps+=4;
ST(u32,4,(0u+r6),7967024u,7555090u);
r0=r6;
{u32 x=LD(u32,4,r4,7555098u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7555099u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73481e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555102u:goto L73481e;
default:goto out_flags;}
L73481e:steps+=2;
ST(u32,4,(0u+r1),7967024u,7555102u);
{pc=7555018u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f734829(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555113u:goto L734829;
case 7555126u:goto L734836;
default:goto out_flags;}
L734829:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555113u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7555118u);r4=p;}
r6=r1;
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7555126u,7555121u);r4=p;pc=t;goto out;}
L734836:steps+=4;
ST(u32,4,(0u+r6),7967036u,7555126u);
r0=r6;
{u32 x=LD(u32,4,r4,7555134u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7555135u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f734842(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555138u:goto L734842;
case 7555150u:goto L73484e;
default:goto out_flags;}
L734842:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555138u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7555139u),p=r4-4;ST(u32,4,p,x,7555139u);r4=p;}
r6=r1;
{u32 t=7554844u,p=r4-4;ST(u32,4,p,7555150u,7555145u);r4=p;pc=t;goto out;}
L73484e:steps+=4;
ST(u32,4,(0u+r6),7967036u,7555150u);
r0=r6;
{u32 x=LD(u32,4,r4,7555158u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7555159u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73485a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555162u:goto L73485a;
default:goto out_flags;}
L73485a:steps+=2;
ST(u32,4,(0u+r1),7967036u,7555162u);
{pc=7555018u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f734865(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555173u:goto L734865;
case 7555185u:goto L734871;
default:goto out_flags;}
L734865:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555173u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7555174u),p=r4-4;ST(u32,4,p,x,7555174u);r4=p;}
r6=r1;
{u32 t=7555113u,p=r4-4;ST(u32,4,p,7555185u,7555180u);r4=p;pc=t;goto out;}
L734871:steps+=4;
ST(u32,4,(0u+r6),7967048u,7555185u);
r0=r6;
{u32 x=LD(u32,4,r4,7555193u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7555194u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73487d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555197u:goto L73487d;
case 7555209u:goto L734889;
default:goto out_flags;}
L73487d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555197u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7555198u),p=r4-4;ST(u32,4,p,x,7555198u);r4=p;}
r6=r1;
{u32 t=7555138u,p=r4-4;ST(u32,4,p,7555209u,7555204u);r4=p;pc=t;goto out;}
L734889:steps+=4;
ST(u32,4,(0u+r6),7967048u,7555209u);
r0=r6;
{u32 x=LD(u32,4,r4,7555217u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7555218u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f734895(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555221u:goto L734895;
default:goto out_flags;}
L734895:steps+=2;
ST(u32,4,(0u+r1),7967036u,7555221u);
{pc=7555018u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7348a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555232u:goto L7348a0;
case 7555240u:goto L7348a8;
case 7555247u:goto L7348af;
case 7555253u:goto L7348b5;
case 7555254u:goto L7348b6;
default:goto out_flags;}
L7348a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555232u);r4=p;}
r6=r1;
{u32 t=7555018u,p=r4-4;ST(u32,4,p,7555240u,7555235u);r4=p;pc=t;goto out;}
L7348a8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7555240u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7348b6;
L7348af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555247u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7555253u,7555248u);r4=p;pc=t;goto out;}
L7348b5:steps+=1;
{u32 x=LD(u32,4,r4,7555253u);r4+=4;r1=x;}
L7348b6:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7555256u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7555257u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7348bc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555260u:goto L7348bc;
case 7555274u:goto L7348ca;
case 7555281u:goto L7348d1;
case 7555287u:goto L7348d7;
case 7555288u:goto L7348d8;
default:goto out_flags;}
L7348bc:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555260u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7967024u,7555263u);
{u32 t=7555018u,p=r4-4;ST(u32,4,p,7555274u,7555269u);r4=p;pc=t;goto out;}
L7348ca:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7555274u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7348d8;
L7348d1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555281u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7555287u,7555282u);r4=p;pc=t;goto out;}
L7348d7:steps+=1;
{u32 x=LD(u32,4,r4,7555287u);r4+=4;r1=x;}
L7348d8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7555290u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7555291u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7348de(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555294u:goto L7348de;
case 7555308u:goto L7348ec;
case 7555315u:goto L7348f3;
case 7555321u:goto L7348f9;
case 7555322u:goto L7348fa;
default:goto out_flags;}
L7348de:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555294u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7967036u,7555297u);
{u32 t=7555018u,p=r4-4;ST(u32,4,p,7555308u,7555303u);r4=p;pc=t;goto out;}
L7348ec:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7555308u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7348fa;
L7348f3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555315u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7555321u,7555316u);r4=p;pc=t;goto out;}
L7348f9:steps+=1;
{u32 x=LD(u32,4,r4,7555321u);r4+=4;r1=x;}
L7348fa:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7555324u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7555325u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f734900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555328u:goto L734900;
case 7555342u:goto L73490e;
case 7555349u:goto L734915;
case 7555355u:goto L73491b;
case 7555356u:goto L73491c;
case 7555362u:goto L734922;
case 7555367u:goto L734927;
case 7555381u:goto L734935;
case 7555385u:goto L734939;
case 7555390u:goto L73493e;
case 7555395u:goto L734943;
case 7555400u:goto L734948;
case 7555410u:goto L734952;
case 7555417u:goto L734959;
case 7555422u:goto L73495e;
case 7555427u:goto L734963;
case 7555439u:goto L73496f;
case 7555444u:goto L734974;
case 7555456u:goto L734980;
case 7555464u:goto L734988;
case 7555469u:goto L73498d;
case 7555474u:goto L734992;
case 7555483u:goto L73499b;
case 7555486u:goto L73499e;
case 7555490u:goto L7349a2;
case 7555500u:goto L7349ac;
default:goto out_flags;}
L734900:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555328u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7967036u,7555331u);
{u32 t=7555018u,p=r4-4;ST(u32,4,p,7555342u,7555337u);r4=p;pc=t;goto out;}
L73490e:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7555342u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73491c;
L734915:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555349u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7555355u,7555350u);r4=p;pc=t;goto out;}
L73491b:steps+=1;
{u32 x=LD(u32,4,r4,7555355u);r4+=4;r1=x;}
L73491c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7555358u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7555359u);r4+=8;goto out;}
L734922:steps+=1;
{pc=7562106u;goto out_flags;}
L734927:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7555367u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555370u);r4=p;}
r6=LD(u32,4,(20u+r5),7555371u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7555374u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L734939;
L734935:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73499e;
L734939:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7555385u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L734959;
L73493e:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7555395u,7555390u);r4=p;pc=t;goto out;}
L734943:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7555395u);r4=p;}
{u32 x=LD(u32,4,r4,7555397u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7555398u);
L734948:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7555400u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7555401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7555402u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7555403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7555404u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7555410u,7555405u);r4=p;pc=t;goto out;}
L734952:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L73499e;
L734959:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7555417u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L734974;
L73495e:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7555422u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L734974;
L734963:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555427u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7555428u),p=r4-4;ST(u32,4,p,x,7555428u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7555431u),p=r4-4;ST(u32,4,p,x,7555431u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7555439u,7555434u);r4=p;pc=t;goto out;}
L73496f:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7555381u;goto out_flags;}goto L734935;}
L734974:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7555444u),p=r4-4;ST(u32,4,p,x,7555444u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7555447u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7555448u),p=r4-4;ST(u32,4,p,x,7555448u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7555456u,7555451u);r4=p;pc=t;goto out;}
L734980:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r5),7555459u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7555390u;goto out_flags;}goto L73493e;}
L734988:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7555464u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L73499b;
L73498d:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7555474u,7555469u);r4=p;pc=t;goto out;}
L734992:steps+=5;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7555474u);r4=p;}
{u32 x=LD(u32,4,r4,7555476u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r1,7555477u);
r6=r1;
{if(steps>=X->end){pc=7555400u;goto out_flags;}goto L734948;}
L73499b:steps+=2;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7555483u);r4=p;}
{u32 x=LD(u32,4,r4,7555485u);r4+=4;r0=x;}
L73499e:steps+=4;
{u32 x=LD(u32,4,r4,7555486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7555487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7555488u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7555489u);r4+=4;goto out;}
L7349a2:steps+=3;
{u32 x=LD(u32,4,(4u+r4),7555490u),p=r4-4;ST(u32,4,p,x,7555490u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7555494u);r4=p;}
{u32 t=7628871u,p=r4-4;ST(u32,4,p,7555500u,7555495u);r4=p;pc=t;goto out;}
L7349ac:steps+=3;
{u32 x=LD(u32,4,r4,7555500u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7555501u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7555502u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7349b1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555505u:goto L7349b1;
case 7555517u:goto L7349bd;
default:goto out_flags;}
L7349b1:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7555505u);r4=p;}
ST(u32,4,(0u+r1),7967060u,7555506u);
{u32 t=7628759u,p=r4-4;ST(u32,4,p,7555517u,7555512u);r4=p;pc=t;goto out;}
L7349bd:steps+=2;
{u32 x=LD(u32,4,r4,7555517u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7555518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7349bf(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555519u:goto L7349bf;
case 7555527u:goto L7349c7;
case 7555534u:goto L7349ce;
case 7555540u:goto L7349d4;
case 7555541u:goto L7349d5;
case 7555570u:goto L7349f2;
case 7555587u:goto L734a03;
default:goto out_flags;}
L7349bf:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555519u);r4=p;}
r6=r1;
{u32 t=7555505u,p=r4-4;ST(u32,4,p,7555527u,7555522u);r4=p;pc=t;goto out;}
L7349c7:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7555527u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7349d5;
L7349ce:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555534u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7555540u,7555535u);r4=p;pc=t;goto out;}
L7349d4:steps+=1;
{u32 x=LD(u32,4,r4,7555540u);r4+=4;r1=x;}
L7349d5:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7555543u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7555544u);r4+=8;goto out;}
L7349f2:steps+=6;
r0=LD(u32,4,(4u+r4),7555570u);
{u32 x=r1,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7555577u);r4=p;}
{u32 x=r0,y=(9u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7555581u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7555587u,7555582u);r4=p;pc=t;goto out;}
L734a03:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7555589u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7555592u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7555594u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f734a48(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555656u:goto L734a48;
default:goto out_flags;}
L734a48:steps+=2;
r0=(8u+r1);
{pc=LD(u32,4,r4,7555659u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f734a4c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555660u:goto L734a4c;
default:goto out_flags;}
L734a4c:steps+=3;
r0=r1;
ST(u32,4,(0u+r0),7967060u,7555662u);
{pc=LD(u32,4,r4,7555668u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f734a57(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7555671u:goto L734a57;
case 7555676u:goto L734a5c;
case 7555684u:goto L734a64;
case 7555692u:goto L734a6c;
case 7555697u:goto L734a71;
case 7555705u:goto L734a79;
case 7555710u:goto L734a7e;
case 7555712u:goto L734a80;
case 7555726u:goto L734a8e;
case 7555740u:goto L734a9c;
case 7555750u:goto L734aa6;
case 7555751u:goto L734aa7;
case 7555760u:goto L734ab0;
case 7555781u:goto L734ac5;
case 7555782u:goto L734ac6;
case 7555798u:goto L734ad6;
case 7555815u:goto L734ae7;
case 7555823u:goto L734aef;
case 7555835u:goto L734afb;
case 7555841u:goto L734b01;
case 7555848u:goto L734b08;
case 7555857u:goto L734b11;
case 7555859u:goto L734b13;
case 7555865u:goto L734b19;
case 7555875u:goto L734b23;
case 7555881u:goto L734b29;
case 7555888u:goto L734b30;
case 7555898u:goto L734b3a;
case 7555904u:goto L734b40;
case 7555916u:goto L734b4c;
case 7555922u:goto L734b52;
case 7555937u:goto L734b61;
case 7555947u:goto L734b6b;
case 7555949u:goto L734b6d;
case 7555955u:goto L734b73;
case 7555965u:goto L734b7d;
case 7555973u:goto L734b85;
case 7555990u:goto L734b96;
case 7555995u:goto L734b9b;
case 7556002u:goto L734ba2;
case 7556014u:goto L734bae;
case 7556019u:goto L734bb3;
case 7556031u:goto L734bbf;
case 7556047u:goto L734bcf;
case 7556055u:goto L734bd7;
case 7556056u:goto L734bd8;
case 7556061u:goto L734bdd;
case 7556062u:goto L734bde;
case 7556071u:goto L734be7;
default:goto out_flags;}
L734a57:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7555673u);r4+=8;goto out;}
L734a5c:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7555676u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L734a71;
L734a64:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7555684u),p=r4-4;ST(u32,4,p,x,7555684u);r4=p;}
{u32 t=7629817u,p=r4-4;ST(u32,4,p,7555692u,7555687u);r4=p;pc=t;goto out;}
L734a6c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7555694u);r4+=4;r1=x;}
if(zf)goto L734a80;
L734a71:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7555697u),p=r4-4;ST(u32,4,p,x,7555697u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7555705u,7555700u);r4=p;pc=t;goto out;}
L734a79:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7555707u);r4+=4;r1=x;}
if(zf){if(steps>=X->end){pc=7555684u;goto out_flags;}goto L734a64;}
L734a7e:steps+=2;
r4=r5;r5=LD(u32,4,r4,7555710u);r4+=4;
{pc=LD(u32,4,r4,7555711u);r4+=4;goto out;}
L734a80:steps+=3;
{u32 x=LD(u8,1,(8535924u),7555712u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=8535912u;
if(!zf)goto L734aa7;
L734a8e:steps+=3;
{u32 x=LD(u32,4,(8535924u),7555726u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8535924u),z,7555726u);}
r1=r6;
{u32 t=7473439u,p=r4-4;ST(u32,4,p,7555740u,7555735u);r4=p;pc=t;goto out;}
L734a9c:steps+=2;
{u32 x=7960482u,p=r4-4;ST(u32,4,p,x,7555740u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7555750u,7555745u);r4=p;pc=t;goto out;}
L734aa6:steps+=1;
{u32 x=LD(u32,4,r4,7555750u);r4+=4;r1=x;}
L734aa7:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555751u);r4=p;}
r1=(4294967284u+r5);
{u32 t=7554844u,p=r4-4;ST(u32,4,p,7555760u,7555755u);r4=p;pc=t;goto out;}
L734ab0:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7555760u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7555768u);r4=p;}
ST(u32,4,(4294967284u+r5),7964336u,7555769u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7555781u,7555776u);r4=p;pc=t;goto out;}
L734ac5:steps+=1;
X->fpc=7555781u;X->fault=2;goto fault;
L734ac6:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7555782u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7555783u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7555784u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7555786u);r4=p;}
{u32 x=LD(u32,4,(8840148u),7555787u),p=r4-4;ST(u32,4,p,x,7555787u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7555798u,7555793u);r4=p;pc=t;goto out;}
L734ad6:steps+=4;
{u32 x=LD(u32,4,(8840144u),7555798u),p=r4-4;ST(u32,4,p,x,7555798u);r4=p;}
r6=r0;
ST(u32,4,(24u+r4),r6,7555806u);
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7555815u,7555810u);r4=p;pc=t;goto out;}
L734ae7:steps+=5;
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7555819u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7555820u);r4+=4;r1=x;}
if(cf)goto L734b6b;
L734aef:steps+=5;
r3=r7;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=(4u+r3);
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L734b6b;
L734afb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555835u);r4=p;}
{u32 t=7631351u,p=r4-4;ST(u32,4,p,7555841u,7555836u);r4=p;pc=t;goto out;}
L734b01:steps+=4;
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7555845u);r4+=4;r1=x;}
if(!cf)goto L734b52;
L734b08:steps+=3;
r0=2048u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L734b13;
L734b11:steps+=1;
r0=r6;
L734b13:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L734b29;
L734b19:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7555865u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7555866u),p=r4-4;ST(u32,4,p,x,7555866u);r4=p;}
{u32 t=7612094u,p=r4-4;ST(u32,4,p,7555875u,7555870u);r4=p;pc=t;goto out;}
L734b23:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7555877u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7555878u);r4+=4;r1=x;}
if(!zf)goto L734b40;
L734b29:steps+=3;
r0=(16u+r6);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L734b6b;
L734b30:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7555888u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7555889u),p=r4-4;ST(u32,4,p,x,7555889u);r4=p;}
{u32 t=7612094u,p=r4-4;ST(u32,4,p,7555898u,7555893u);r4=p;pc=t;goto out;}
L734b3a:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7555900u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7555901u);r4+=4;r1=x;}
if(zf)goto L734b6b;
L734b40:steps+=4;
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7555907u);r4=p;}
r7=(0u+r0+(r3<<2));
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7555916u,7555911u);r4=p;pc=t;goto out;}
L734b4c:steps+=2;
{u32 x=LD(u32,4,r4,7555916u);r4+=4;r1=x;}
ST(u32,4,(8840148u),r0,7555917u);
L734b52:steps+=5;
r6=LD(u32,4,(24u+r4),7555922u);
ST(u32,4,(0u+r7),r6,7555926u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7555931u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7555937u,7555932u);r4=p;pc=t;goto out;}
L734b61:steps+=4;
ST(u32,4,(8840144u),r0,7555937u);
{u32 x=LD(u32,4,r4,7555942u);r4+=4;r1=x;}
r0=r6;
goto L734b6d;
L734b6b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L734b6d:steps+=6;
{u32 x=LD(u32,4,r4,7555949u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7555950u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7555951u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7555952u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7555953u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7555954u);r4+=4;goto out;}
L734b73:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555955u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7555956u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7555958u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7555965u,7555960u);r4=p;pc=t;goto out;}
L734b7d:steps+=3;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7555967u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7555973u,7555968u);r4=p;pc=t;goto out;}
L734b85:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8840148u),r0,7555978u);
ST(u32,4,(8840144u),r0,7555983u);
if(!zf)goto L734b9b;
L734b96:steps+=4;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7555990u);r4=p;}
{u32 x=LD(u32,4,r4,7555992u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7555993u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7555994u);r4+=4;goto out;}
L734b9b:steps+=4;
{u32 x=LD(u32,4,(0u+r6),7555995u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7555995u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7556000u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7556001u);r4+=4;goto out;}
L734ba2:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7556002u);r4=p;}
{u32 x=8294880u,p=r4-4;ST(u32,4,p,x,7556004u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7556014u,7556009u);r4=p;pc=t;goto out;}
L734bae:steps+=1;
{u32 t=7561075u,p=r4-4;ST(u32,4,p,7556019u,7556014u);r4=p;pc=t;goto out;}
L734bb3:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7556019u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7556019u);}
{u32 x=LD(u32,4,(8u+r5),7556023u),p=r4-4;ST(u32,4,p,x,7556023u);r4=p;}
{u32 t=7555782u,p=r4-4;ST(u32,4,p,7556031u,7556026u);r4=p;pc=t;goto out;}
L734bbf:steps+=4;
{u32 x=LD(u32,4,r4,7556031u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,7556032u);
ST(u32,4,(4294967292u+r5),4294967294u,7556035u);
{u32 t=7556056u,p=r4-4;ST(u32,4,p,7556047u,7556042u);r4=p;pc=t;goto out;}
L734bcf:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7556047u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7556055u,7556050u);r4=p;pc=t;goto out;}
L734bd7:steps+=1;
{pc=LD(u32,4,r4,7556055u);r4+=4;goto out;}
L734bd8:steps+=1;
{u32 t=7561084u,p=r4-4;ST(u32,4,p,7556061u,7556056u);r4=p;pc=t;goto out;}
L734bdd:steps+=1;
{pc=LD(u32,4,r4,7556061u);r4+=4;goto out;}
L734bde:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7556062u),p=r4-4;ST(u32,4,p,x,7556062u);r4=p;}
{u32 t=7556002u,p=r4-4;ST(u32,4,p,7556071u,7556066u);r4=p;pc=t;goto out;}
L734be7:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7556077u);r4+=4;r1=x;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7556079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f734bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7556080u:goto L734bf0;
case 7556090u:goto L734bfa;
case 7556235u:goto L734c8b;
case 7556266u:goto L734caa;
case 7556276u:goto L734cb4;
case 7556286u:goto L734cbe;
case 7556290u:goto L734cc2;
case 7556294u:goto L734cc6;
case 7556301u:goto L734ccd;
case 7556302u:goto L734cce;
case 7556313u:goto L734cd9;
case 7556320u:goto L734ce0;
case 7556334u:goto L734cee;
case 7556398u:goto L734d2e;
case 7556412u:goto L734d3c;
case 7556417u:goto L734d41;
case 7556420u:goto L734d44;
case 7556427u:goto L734d4b;
case 7556434u:goto L734d52;
case 7556446u:goto L734d5e;
case 7556459u:goto L734d6b;
case 7556470u:goto L734d76;
case 7556475u:goto L734d7b;
case 7556477u:goto L734d7d;
case 7556484u:goto L734d84;
case 7556493u:goto L734d8d;
case 7556560u:goto L734dd0;
case 7556569u:goto L734dd9;
case 7556587u:goto L734deb;
case 7556596u:goto L734df4;
case 7556601u:goto L734df9;
case 7556609u:goto L734e01;
case 7556614u:goto L734e06;
case 7556631u:goto L734e17;
case 7556632u:goto L734e18;
case 7556637u:goto L734e1d;
case 7556646u:goto L734e26;
case 7556651u:goto L734e2b;
case 7556653u:goto L734e2d;
case 7556658u:goto L734e32;
case 7556685u:goto L734e4d;
case 7556692u:goto L734e54;
case 7556696u:goto L734e58;
case 7556703u:goto L734e5f;
case 7556707u:goto L734e63;
case 7556709u:goto L734e65;
case 7556710u:goto L734e66;
case 7556715u:goto L734e6b;
case 7556721u:goto L734e71;
case 7556727u:goto L734e77;
case 7556751u:goto L734e8f;
case 7556763u:goto L734e9b;
case 7556767u:goto L734e9f;
case 7556772u:goto L734ea4;
case 7556784u:goto L734eb0;
case 7556786u:goto L734eb2;
case 7556811u:goto L734ecb;
case 7556822u:goto L734ed6;
case 7556827u:goto L734edb;
case 7556830u:goto L734ede;
case 7556842u:goto L734eea;
case 7556845u:goto L734eed;
case 7556857u:goto L734ef9;
case 7556877u:goto L734f0d;
case 7556882u:goto L734f12;
case 7556891u:goto L734f1b;
case 7556893u:goto L734f1d;
case 7556912u:goto L734f30;
case 7556917u:goto L734f35;
case 7556920u:goto L734f38;
case 7556926u:goto L734f3e;
case 7556943u:goto L734f4f;
case 7556944u:goto L734f50;
case 7556949u:goto L734f55;
case 7556957u:goto L734f5d;
case 7556962u:goto L734f62;
case 7556991u:goto L734f7f;
case 7557004u:goto L734f8c;
case 7557008u:goto L734f90;
case 7557025u:goto L734fa1;
case 7557029u:goto L734fa5;
case 7557077u:goto L734fd5;
case 7557092u:goto L734fe4;
case 7557097u:goto L734fe9;
case 7557121u:goto L735001;
case 7557132u:goto L73500c;
case 7557137u:goto L735011;
case 7557139u:goto L735013;
case 7557150u:goto L73501e;
case 7557164u:goto L73502c;
case 7557169u:goto L735031;
case 7557172u:goto L735034;
case 7557181u:goto L73503d;
case 7557191u:goto L735047;
case 7557201u:goto L735051;
default:goto out_flags;}
L734bf0:steps+=3;
r0=LD(u32,4,(4u+r4),7556080u);
ST(u32,4,(8535928u),r0,7556084u);
{pc=LD(u32,4,r4,7556089u);r4+=4;goto out;}
L734bfa:steps+=33;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7556090u);r4=p;}
r5=(4294966616u+r4);
{u32 x=r4,y=(808u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7556104u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(676u+r5),r0,7556111u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7556117u);r4=p;}
ST(u32,4,(136u+r5),r0,7556118u);
ST(u32,4,(132u+r5),r1,7556124u);
ST(u32,4,(128u+r5),r2,7556130u);
ST(u32,4,(124u+r5),r3,7556136u);
ST(u32,4,(120u+r5),r6,7556139u);
ST(u32,4,(116u+r5),r7,7556142u);
ST(u16,2,(160u+r5),43u,7556145u);
ST(u16,2,(148u+r5),35u,7556152u);
ST(u16,2,(112u+r5),43u,7556159u);
ST(u16,2,(108u+r5),43u,7556163u);
ST(u16,2,(104u+r5),83u,7556167u);
ST(u16,2,(100u+r5),0u,7556171u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7556175u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7556175u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7556176u);r4+=4;ST(u32,4,(152u+r5),x,7556176u);}
r6=LD(u32,4,(684u+r5),7556182u);
r0=(684u+r5);
ST(u32,4,(156u+r5),r0,7556194u);
ST(u32,4,(4294967256u+r5),65537u,7556200u);
ST(u32,4,(144u+r5),r6,7556207u);
r0=LD(u32,4,(4294967292u+r0),7556213u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,7556216u);r4=p;}
ST(u32,4,(140u+r5),r0,7556218u);
r0=(4294967168u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7556227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7556229u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7556235u,7556230u);r4=p;pc=t;goto out;}
L734c8b:steps+=8;
r0=(4294967168u+r5);
ST(u32,4,(4294967248u+r5),r0,7556238u);
r0=(4294967256u+r5);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967168u+r5),3221225485u,7556247u);
ST(u32,4,(4294967180u+r5),r6,7556254u);
ST(u32,4,(4294967252u+r5),r0,7556257u);
{u32 t=LD(u32,4,(7963156u),7556260u),p=r4-4;ST(u32,4,p,7556266u,7556260u);r4=p;pc=t;goto out;}
L734caa:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7556266u);r4=p;}
r6=r0;
{u32 t=LD(u32,4,(7963028u),7556270u),p=r4-4;ST(u32,4,p,7556276u,7556270u);r4=p;pc=t;goto out;}
L734cb4:steps+=3;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7556279u);r4=p;}
{u32 t=LD(u32,4,(7963152u),7556280u),p=r4-4;ST(u32,4,p,7556286u,7556280u);r4=p;pc=t;goto out;}
L734cbe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L734cce;
L734cc2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L734cce;
L734cc6:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7556294u);r4=p;}
{u32 t=7632070u,p=r4-4;ST(u32,4,p,7556301u,7556296u);r4=p;pc=t;goto out;}
L734ccd:steps+=1;
{u32 x=LD(u32,4,r4,7556301u);r4+=4;r1=x;}
L734cce:steps+=2;
{u32 x=3221225485u,p=r4-4;ST(u32,4,p,x,7556302u);r4=p;}
{u32 t=LD(u32,4,(7963032u),7556307u),p=r4-4;ST(u32,4,p,7556313u,7556307u);r4=p;pc=t;goto out;}
L734cd9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7556313u);r4=p;}
{u32 t=LD(u32,4,(7963148u),7556314u),p=r4-4;ST(u32,4,p,7556320u,7556314u);r4=p;pc=t;goto out;}
L734ce0:steps+=4;
r1=LD(u32,4,(676u+r5),7556320u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7556328u);r4+=4;r6=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7556334u,7556329u);r4=p;pc=t;goto out;}
L734cee:steps+=3;
{u32 x=r5,y=(680u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7556340u);r4+=4;
{pc=LD(u32,4,r4,7556341u);r4+=4;goto out;}
L734d2e:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7556398u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(8535928u),7556401u),p=r4-4;ST(u32,4,p,x,7556401u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7556412u,7556407u);r4=p;pc=t;goto out;}
L734d3c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7556414u);r4+=4;r1=x;}
if(zf)goto L734d44;
L734d41:steps+=2;
{u32 x=LD(u32,4,r4,7556417u);r4+=4;r5=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L734d44:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7556420u);r4=p;}
{u32 t=7632070u,p=r4-4;ST(u32,4,p,7556427u,7556422u);r4=p;pc=t;goto out;}
L734d4b:steps+=3;
{u32 x=LD(u32,4,r4,7556427u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7556428u);r4+=4;r5=x;}
{if(steps>=X->end){pc=7556090u;goto out_flags;}goto L734bfa;}
L734d52:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7556436u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7556437u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7556438u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7556439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7556440u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7556446u,7556441u);r4=p;pc=t;goto out;}
L734d5e:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7556449u);r4+=4;goto out;}
L734d6b:steps+=2;
{u32 x=LD(u32,4,(8537804u),7556459u),p=r4-4;ST(u32,4,p,x,7556459u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7556470u,7556465u);r4=p;pc=t;goto out;}
L734d76:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7556472u);r4+=4;r1=x;}
if(zf)goto L734d7d;
L734d7b:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7556477u,7556475u);r4=p;pc=t;goto out;}
L734d7d:steps+=2;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,7556477u);r4=p;}
{u32 t=7632078u,p=r4-4;ST(u32,4,p,7556484u,7556479u);r4=p;pc=t;goto out;}
L734d84:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7556484u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7556486u);r4=p;}
{u32 t=7624710u,p=r4-4;ST(u32,4,p,7556493u,7556488u);r4=p;pc=t;goto out;}
L734d8d:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=7624467u;goto out_flags;}
L734dd0:steps+=4;
r0=LD(u32,4,(12u+r4),7556560u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7556564u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L734e2b;
L734dd9:steps+=5;
r2=LD(u32,4,(8u+r4),7556569u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(12u+r4),7556575u)))<<0)&255u);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L734e01;
L734deb:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7556587u)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L734e66;
L734df4:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L734e2b;
L734df9:steps+=2;
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7556587u;goto out_flags;}goto L734deb;}
L734e01:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(cf)goto L734e18;
L734e06:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7556614u);r4=p;}
r7=r3;
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r3;
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L734e32;
L734e17:steps+=1;
{u32 x=LD(u32,4,r4,7556631u);r4+=4;r7=x;}
L734e18:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L734e2b;
L734e1d:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7556637u)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L734e66;
L734e26:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7556637u;goto out_flags;}goto L734e1d;}
L734e2b:steps+=2;
{u32 x=LD(u32,4,r4,7556651u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7556652u);r4+=4;goto out;}
L734e2d:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(cf){if(steps>=X->end){pc=7556631u;goto out_flags;}goto L734e17;}
L734e32:steps+=9;
r1=LD(u32,4,(0u+r2),7556658u);
{u32 x=r1,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=2130640639u;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(2164326656u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=7556653u;goto out_flags;}goto L734e2d;}
L734e4d:steps+=3;
r1=LD(u32,4,(4294967292u+r2),7556685u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L734e77;
L734e54:steps+=2;
{u32 x=((r1>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294902015u)|((((u32)(z))<<8)&65280u);}
if(zf)goto L734e71;
L734e58:steps+=3;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L734e6b;
L734e5f:steps+=2;
{u32 x=((r1>>8)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294902015u)|((((u32)(z))<<8)&65280u);}
if(zf)goto L734e65;
L734e63:steps+=1;
{if(steps>=X->end){pc=7556653u;goto out_flags;}goto L734e2d;}
L734e65:steps+=1;
{u32 x=LD(u32,4,r4,7556709u);r4+=4;r7=x;}
L734e66:steps+=3;
r0=(4294967295u+r2);
{u32 x=LD(u32,4,r4,7556713u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7556714u);r4+=4;goto out;}
L734e6b:steps+=4;
r0=(4294967294u+r2);
{u32 x=LD(u32,4,r4,7556718u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7556719u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7556720u);r4+=4;goto out;}
L734e71:steps+=4;
r0=(4294967293u+r2);
{u32 x=LD(u32,4,r4,7556724u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7556725u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7556726u);r4+=4;goto out;}
L734e77:steps+=4;
r0=(4294967292u+r2);
{u32 x=LD(u32,4,r4,7556730u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7556731u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7556732u);r4+=4;goto out;}
L734e8f:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7556751u);r4=p;}
{u32 x=8294912u,p=r4-4;ST(u32,4,p,x,7556753u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7556763u,7556758u);r4=p;pc=t;goto out;}
L734e9b:steps+=1;
{u32 x=LD(u32,4,(4294967292u+r5),7556763u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7556763u);}
L734e9f:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7556767u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7556767u);}
if(sf)goto L734ede;
L734ea4:steps+=4;
r1=LD(u32,4,(8u+r5),7556772u);
{u32 x=r1,y=(LD(u32,4,(12u+r5),7556775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r5),r1,7556778u);
{u32 t=LD(u32,4,(20u+r5),7556781u),p=r4-4;ST(u32,4,p,7556784u,7556781u);r4=p;pc=t;goto out;}
L734eb0:steps+=1;
{if(steps>=X->end){pc=7556767u;goto out_flags;}goto L734e9f;}
L734eb2:steps+=8;
r0=LD(u32,4,(4294967276u+r5),7556786u);
ST(u32,4,(4294967268u+r5),r0,7556789u);
r0=LD(u32,4,(4294967268u+r5),7556792u);
r0=LD(u32,4,(0u+r0),7556795u);
ST(u32,4,(4294967264u+r5),r0,7556797u);
r0=LD(u32,4,(4294967264u+r5),7556800u);
{u32 x=LD(u32,4,(0u+r0),7556803u),y=(3765269347u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L734ed6;
L734ecb:steps+=3;
ST(u32,4,(4294967260u+r5),0u,7556811u);
r0=LD(u32,4,(4294967260u+r5),7556818u);
{pc=LD(u32,4,r4,7556821u);r4+=4;goto out;}
L734ed6:steps+=1;
{u32 t=7632939u,p=r4-4;ST(u32,4,p,7556827u,7556822u);r4=p;pc=t;goto out;}
L734edb:steps+=1;
r4=LD(u32,4,(4294967272u+r5),7556827u);
L734ede:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7556830u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7556842u,7556837u);r4=p;pc=t;goto out;}
L734eea:steps+=1;
{pc=LD(u32,4,r4,7556842u);r4+=20;goto out;}
L734eed:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7556845u);r4=p;}
{u32 x=8294944u,p=r4-4;ST(u32,4,p,x,7556847u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7556857u,7556852u);r4=p;pc=t;goto out;}
L734ef9:steps+=6;
{u32 x=LD(u32,4,(4294967268u+r5),7556857u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7556857u);}
r6=LD(u32,4,(12u+r5),7556861u);
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r5),7556866u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(8u+r5),7556870u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7556870u);}
{u32 x=LD(u32,4,(4294967292u+r5),7556873u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7556873u);}
L734f0d:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7556877u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7556877u);}
if(sf)goto L734f1d;
L734f12:steps+=3;
{u32 x=LD(u32,4,(8u+r5),7556882u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7556882u);}
r1=LD(u32,4,(8u+r5),7556885u);
{u32 t=LD(u32,4,(20u+r5),7556888u),p=r4-4;ST(u32,4,p,7556891u,7556888u);r4=p;pc=t;goto out;}
L734f1b:steps+=1;
{if(steps>=X->end){pc=7556877u;goto out_flags;}goto L734f0d;}
L734f1d:steps+=3;
ST(u32,4,(4294967268u+r5),1u,7556893u);
ST(u32,4,(4294967292u+r5),4294967294u,7556900u);
{u32 t=7556920u,p=r4-4;ST(u32,4,p,7556912u,7556907u);r4=p;pc=t;goto out;}
L734f30:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7556917u,7556912u);r4=p;pc=t;goto out;}
L734f35:steps+=1;
{pc=LD(u32,4,r4,7556917u);r4+=20;goto out;}
L734f38:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7556920u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L734f4f;
L734f3e:steps+=5;
{u32 x=LD(u32,4,(20u+r5),7556926u),p=r4-4;ST(u32,4,p,x,7556926u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7556929u),p=r4-4;ST(u32,4,p,x,7556929u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7556932u),p=r4-4;ST(u32,4,p,x,7556932u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7556935u),p=r4-4;ST(u32,4,p,x,7556935u);r4=p;}
{u32 t=7556751u,p=r4-4;ST(u32,4,p,7556943u,7556938u);r4=p;pc=t;goto out;}
L734f4f:steps+=1;
{pc=LD(u32,4,r4,7556943u);r4+=4;goto out;}
L734f50:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7556949u,7556944u);r4=p;pc=t;goto out;}
L734f55:steps+=3;
r1=LD(u32,4,(4u+r4),7556949u);
ST(u32,4,(20u+r0),r1,7556953u);
{pc=LD(u32,4,r4,7556956u);r4+=4;goto out;}
L734f5d:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7556962u,7556957u);r4=p;pc=t;goto out;}
L734f62:steps+=8;
r1=LD(u32,4,(20u+r0),7556962u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(214013u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(2531011u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r0),r1,7556977u);
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7556990u);r4+=4;goto out;}
L734f7f:steps+=4;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7556991u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7556993u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7556995u),p=r4-4;ST(u32,4,p,x,7556995u);r4=p;}
{u32 t=7587472u,p=r4-4;ST(u32,4,p,7557004u,7556999u);r4=p;pc=t;goto out;}
L734f8c:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7557007u);r4+=4;goto out;}
L734f90:steps+=5;
{u32 x=LD(u32,4,(8u+r4),7557008u),p=r4-4;ST(u32,4,p,x,7557008u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7557012u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7557014u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7557016u),p=r4-4;ST(u32,4,p,x,7557016u);r4=p;}
{u32 t=7587513u,p=r4-4;ST(u32,4,p,7557025u,7557020u);r4=p;pc=t;goto out;}
L734fa1:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7557028u);r4+=4;goto out;}
L734fa5:steps+=1;
{if(steps>=X->end){pc=7556991u;goto out_flags;}goto L734f7f;}
L734fd5:steps+=6;
r0=LD(u32,4,(4u+r4),7557077u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557083u);r4=p;}
r6=r1;
ST(u8,1,(12u+r6),0u,7557086u);
if(!zf)goto L735047;
L734fe4:steps+=1;
{u32 t=7630533u,p=r4-4;ST(u32,4,p,7557097u,7557092u);r4=p;pc=t;goto out;}
L734fe9:steps+=8;
ST(u32,4,(8u+r6),r0,7557097u);
r1=LD(u32,4,(108u+r0),7557100u);
ST(u32,4,(0u+r6),r1,7557103u);
r1=LD(u32,4,(104u+r0),7557105u);
ST(u32,4,(4u+r6),r1,7557108u);
r1=LD(u32,4,(0u+r6),7557111u);
{u32 x=r1,y=(LD(u32,4,(8476632u),7557113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735013;
L735001:steps+=3;
r1=LD(u32,4,(8476400u),7557121u);
{u32 x=LD(u32,4,(112u+r0),7557127u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735013;
L73500c:steps+=1;
{u32 t=7598120u,p=r4-4;ST(u32,4,p,7557137u,7557132u);r4=p;pc=t;goto out;}
L735011:steps+=1;
ST(u32,4,(0u+r6),r0,7557137u);
L735013:steps+=3;
r0=LD(u32,4,(4u+r6),7557139u);
{u32 x=r0,y=(LD(u32,4,(8476152u),7557142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735034;
L73501e:steps+=4;
r0=LD(u32,4,(8u+r6),7557150u);
r1=LD(u32,4,(8476400u),7557153u);
{u32 x=LD(u32,4,(112u+r0),7557159u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735034;
L73502c:steps+=1;
{u32 t=7633613u,p=r4-4;ST(u32,4,p,7557169u,7557164u);r4=p;pc=t;goto out;}
L735031:steps+=1;
ST(u32,4,(4u+r6),r0,7557169u);
L735034:steps+=3;
r0=LD(u32,4,(8u+r6),7557172u);
{u32 x=LD(u8,1,(112u+r0),7557175u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735051;
L73503d:steps+=3;
{u32 x=LD(u32,4,(112u+r0),7557181u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7557181u);}
ST(u8,1,(12u+r6),1u,7557185u);
goto L735051;
L735047:steps+=4;
r1=LD(u32,4,(0u+r0),7557191u);
ST(u32,4,(0u+r6),r1,7557193u);
r0=LD(u32,4,(4u+r0),7557195u);
ST(u32,4,(4u+r6),r0,7557198u);
L735051:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7557203u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7557204u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f735065(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7557221u:goto L735065;
case 7557224u:goto L735068;
case 7557234u:goto L735072;
case 7557246u:goto L73507e;
case 7557249u:goto L735081;
case 7557261u:goto L73508d;
case 7557264u:goto L735090;
case 7557268u:goto L735094;
case 7557272u:goto L735098;
case 7557277u:goto L73509d;
case 7557295u:goto L7350af;
case 7557302u:goto L7350b6;
case 7557307u:goto L7350bb;
case 7557323u:goto L7350cb;
case 7557331u:goto L7350d3;
case 7557338u:goto L7350da;
case 7557348u:goto L7350e4;
case 7557356u:goto L7350ec;
case 7557361u:goto L7350f1;
case 7557377u:goto L735101;
case 7557385u:goto L735109;
case 7557392u:goto L735110;
case 7557399u:goto L735117;
case 7557407u:goto L73511f;
case 7557416u:goto L735128;
case 7557420u:goto L73512c;
case 7557421u:goto L73512d;
case 7557437u:goto L73513d;
case 7557455u:goto L73514f;
case 7557463u:goto L735157;
case 7557467u:goto L73515b;
case 7557472u:goto L735160;
case 7557477u:goto L735165;
case 7557484u:goto L73516c;
case 7557485u:goto L73516d;
case 7557488u:goto L735170;
case 7557502u:goto L73517e;
case 7557507u:goto L735183;
case 7557512u:goto L735188;
case 7557528u:goto L735198;
case 7557538u:goto L7351a2;
case 7557543u:goto L7351a7;
case 7557550u:goto L7351ae;
case 7557562u:goto L7351ba;
case 7557565u:goto L7351bd;
case 7557568u:goto L7351c0;
case 7557582u:goto L7351ce;
case 7557587u:goto L7351d3;
case 7557603u:goto L7351e3;
case 7557611u:goto L7351eb;
case 7557618u:goto L7351f2;
case 7557656u:goto L735218;
case 7557666u:goto L735222;
case 7557673u:goto L735229;
case 7557683u:goto L735233;
case 7557685u:goto L735235;
case 7557688u:goto L735238;
case 7557717u:goto L735255;
case 7557741u:goto L73526d;
case 7557972u:goto L735354;
case 7557983u:goto L73535f;
case 7557988u:goto L735364;
case 7558004u:goto L735374;
case 7558011u:goto L73537b;
case 7558019u:goto L735383;
case 7558030u:goto L73538e;
case 7558035u:goto L735393;
case 7558051u:goto L7353a3;
case 7558058u:goto L7353aa;
case 7558066u:goto L7353b2;
case 7558078u:goto L7353be;
case 7558085u:goto L7353c5;
case 7558098u:goto L7353d2;
case 7558103u:goto L7353d7;
case 7558112u:goto L7353e0;
case 7558128u:goto L7353f0;
case 7558140u:goto L7353fc;
case 7558141u:goto L7353fd;
case 7558146u:goto L735402;
case 7558154u:goto L73540a;
case 7558161u:goto L735411;
case 7558181u:goto L735425;
case 7558191u:goto L73542f;
case 7558208u:goto L735440;
case 7558212u:goto L735444;
case 7558213u:goto L735445;
case 7558235u:goto L73545b;
case 7558250u:goto L73546a;
case 7558263u:goto L735477;
case 7558269u:goto L73547d;
case 7558274u:goto L735482;
case 7558276u:goto L735484;
case 7558281u:goto L735489;
case 7558290u:goto L735492;
case 7558299u:goto L73549b;
case 7558312u:goto L7354a8;
case 7558318u:goto L7354ae;
case 7558323u:goto L7354b3;
case 7558325u:goto L7354b5;
case 7558330u:goto L7354ba;
case 7558339u:goto L7354c3;
case 7558356u:goto L7354d4;
case 7558406u:goto L735506;
case 7558426u:goto L73551a;
case 7558442u:goto L73552a;
case 7558456u:goto L735538;
case 7558457u:goto L735539;
case 7558501u:goto L735565;
case 7558515u:goto L735573;
case 7558524u:goto L73557c;
case 7558537u:goto L735589;
case 7558543u:goto L73558f;
case 7558550u:goto L735596;
case 7558565u:goto L7355a5;
case 7558574u:goto L7355ae;
case 7558587u:goto L7355bb;
case 7558593u:goto L7355c1;
case 7558604u:goto L7355cc;
case 7558610u:goto L7355d2;
case 7558617u:goto L7355d9;
case 7558620u:goto L7355dc;
case 7558628u:goto L7355e4;
case 7558630u:goto L7355e6;
case 7558636u:goto L7355ec;
case 7558642u:goto L7355f2;
case 7558646u:goto L7355f6;
case 7558657u:goto L735601;
case 7558663u:goto L735607;
case 7558669u:goto L73560d;
case 7558675u:goto L735613;
case 7558677u:goto L735615;
case 7558702u:goto L73562e;
case 7558708u:goto L735634;
case 7558710u:goto L735636;
case 7558715u:goto L73563b;
case 7558773u:goto L735675;
case 7558790u:goto L735686;
case 7558799u:goto L73568f;
case 7558812u:goto L73569c;
case 7558818u:goto L7356a2;
case 7558824u:goto L7356a8;
case 7558827u:goto L7356ab;
case 7558841u:goto L7356b9;
case 7558850u:goto L7356c2;
case 7558863u:goto L7356cf;
case 7558873u:goto L7356d9;
case 7558884u:goto L7356e4;
case 7558890u:goto L7356ea;
case 7558901u:goto L7356f5;
case 7558907u:goto L7356fb;
case 7558913u:goto L735701;
case 7558919u:goto L735707;
case 7558925u:goto L73570d;
case 7558929u:goto L735711;
case 7558933u:goto L735715;
case 7558949u:goto L735725;
case 7558953u:goto L735729;
case 7558960u:goto L735730;
case 7558966u:goto L735736;
case 7558970u:goto L73573a;
case 7558981u:goto L735745;
case 7558988u:goto L73574c;
case 7558993u:goto L735751;
case 7559001u:goto L735759;
case 7559007u:goto L73575f;
case 7559010u:goto L735762;
case 7559022u:goto L73576e;
case 7559028u:goto L735774;
case 7559035u:goto L73577b;
case 7559041u:goto L735781;
case 7559048u:goto L735788;
case 7559050u:goto L73578a;
case 7559055u:goto L73578f;
case 7559067u:goto L73579b;
case 7559074u:goto L7357a2;
case 7559076u:goto L7357a4;
case 7559081u:goto L7357a9;
case 7559082u:goto L7357aa;
case 7559093u:goto L7357b5;
case 7559119u:goto L7357cf;
case 7559127u:goto L7357d7;
case 7559131u:goto L7357db;
case 7559141u:goto L7357e5;
case 7559146u:goto L7357ea;
case 7559148u:goto L7357ec;
case 7559153u:goto L7357f1;
case 7559156u:goto L7357f4;
case 7559160u:goto L7357f8;
case 7559169u:goto L735801;
case 7559175u:goto L735807;
case 7559184u:goto L735810;
case 7559194u:goto L73581a;
case 7559207u:goto L735827;
case 7559212u:goto L73582c;
case 7559221u:goto L735835;
case 7559241u:goto L735849;
case 7559261u:goto L73585d;
case 7559276u:goto L73586c;
case 7559295u:goto L73587f;
case 7559307u:goto L73588b;
case 7559319u:goto L735897;
case 7559331u:goto L7358a3;
case 7559339u:goto L7358ab;
case 7559352u:goto L7358b8;
case 7559356u:goto L7358bc;
case 7559371u:goto L7358cb;
case 7559377u:goto L7358d1;
case 7559384u:goto L7358d8;
case 7559391u:goto L7358df;
case 7559403u:goto L7358eb;
case 7559428u:goto L735904;
case 7559434u:goto L73590a;
case 7559452u:goto L73591c;
case 7559457u:goto L735921;
case 7559473u:goto L735931;
case 7559505u:goto L735951;
case 7559516u:goto L73595c;
case 7559521u:goto L735961;
case 7559527u:goto L735967;
case 7559538u:goto L735972;
case 7559544u:goto L735978;
case 7559551u:goto L73597f;
case 7559555u:goto L735983;
case 7559564u:goto L73598c;
case 7559576u:goto L735998;
case 7559580u:goto L73599c;
case 7559591u:goto L7359a7;
case 7559593u:goto L7359a9;
case 7559594u:goto L7359aa;
case 7559606u:goto L7359b6;
case 7559621u:goto L7359c5;
case 7559626u:goto L7359ca;
case 7559631u:goto L7359cf;
case 7559647u:goto L7359df;
case 7559650u:goto L7359e2;
case 7559657u:goto L7359e9;
case 7559669u:goto L7359f5;
case 7559683u:goto L735a03;
case 7559688u:goto L735a08;
case 7559699u:goto L735a13;
case 7559713u:goto L735a21;
case 7559719u:goto L735a27;
case 7559725u:goto L735a2d;
case 7559731u:goto L735a33;
case 7559737u:goto L735a39;
case 7559743u:goto L735a3f;
case 7559759u:goto L735a4f;
case 7559773u:goto L735a5d;
case 7559778u:goto L735a62;
case 7559784u:goto L735a68;
case 7559790u:goto L735a6e;
case 7559796u:goto L735a74;
case 7559802u:goto L735a7a;
case 7559808u:goto L735a80;
case 7559814u:goto L735a86;
case 7559830u:goto L735a96;
case 7559845u:goto L735aa5;
case 7559850u:goto L735aaa;
case 7559856u:goto L735ab0;
case 7559861u:goto L735ab5;
case 7559877u:goto L735ac5;
case 7559883u:goto L735acb;
case 7559888u:goto L735ad0;
case 7559893u:goto L735ad5;
case 7559898u:goto L735ada;
case 7559908u:goto L735ae4;
case 7559914u:goto L735aea;
case 7559915u:goto L735aeb;
case 7559923u:goto L735af3;
case 7559931u:goto L735afb;
case 7559936u:goto L735b00;
case 7559948u:goto L735b0c;
case 7559951u:goto L735b0f;
case 7559953u:goto L735b11;
case 7559965u:goto L735b1d;
case 7559968u:goto L735b20;
case 7559973u:goto L735b25;
case 7559974u:goto L735b26;
case 7559977u:goto L735b29;
case 7559983u:goto L735b2f;
case 7559985u:goto L735b31;
case 7559997u:goto L735b3d;
case 7560016u:goto L735b50;
case 7560021u:goto L735b55;
case 7560037u:goto L735b65;
case 7560040u:goto L735b68;
case 7560044u:goto L735b6c;
case 7560058u:goto L735b7a;
case 7560069u:goto L735b85;
case 7560074u:goto L735b8a;
case 7560081u:goto L735b91;
case 7560086u:goto L735b96;
case 7560094u:goto L735b9e;
case 7560101u:goto L735ba5;
case 7560106u:goto L735baa;
case 7560128u:goto L735bc0;
case 7560133u:goto L735bc5;
case 7560144u:goto L735bd0;
case 7560162u:goto L735be2;
case 7560165u:goto L735be5;
case 7560170u:goto L735bea;
case 7560171u:goto L735beb;
case 7560179u:goto L735bf3;
case 7560181u:goto L735bf5;
case 7560196u:goto L735c04;
default:goto out_flags;}
L735065:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7557223u);r4+=4;goto out;}
L735068:steps+=4;
r2=LD(u32,4,(8u+r4),7557224u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557228u);r4=p;}
r6=LD(u32,4,(8u+r4),7557229u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7557233u);r4=p;}
L735072:steps+=5;
r0=LD(u8,1,(0u+r6),7557234u);
r1=(4294967231u+r0);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L735081;
L73507e:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L735081:steps+=5;
r1=LD(u8,1,(0u+r2),7557249u);
r7=(4294967231u+r1);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L735090;
L73508d:steps+=1;
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L735090:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735098;
L735094:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7557234u;goto out_flags;}goto L735072;}
L735098:steps+=4;
{u32 x=LD(u32,4,r4,7557272u);r4+=4;r7=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7557275u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7557276u);r4+=4;goto out;}
L73509d:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7557277u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557283u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7557284u),p=r4-4;ST(u32,4,p,x,7557284u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7557295u,7557290u);r4=p;pc=t;goto out;}
L7350af:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8u+r5),7557297u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7350e4;
L7350b6:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7557307u,7557302u);r4=p;pc=t;goto out;}
L7350bb:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557307u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557308u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557309u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557310u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557311u);r4=p;}
ST(u32,4,(0u+r0),22u,7557312u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7557323u,7557318u);r4=p;pc=t;goto out;}
L7350cb:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7557326u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7350da;
L7350d3:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7557331u);
{u32 x=LD(u32,4,(112u+r0),7557334u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7557334u);}
L7350da:steps+=2;
r0=2147483647u;
goto L73516d;
L7350e4:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7557348u);r4=p;}
r7=LD(u32,4,(12u+r5),7557349u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735117;
L7350ec:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7557361u,7557356u);r4=p;pc=t;goto out;}
L7350f1:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557361u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557362u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557363u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557364u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557365u);r4=p;}
ST(u32,4,(0u+r0),22u,7557366u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7557377u,7557372u);r4=p;pc=t;goto out;}
L735101:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7557380u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735110;
L735109:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7557385u);
{u32 x=LD(u32,4,(112u+r0),7557388u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7557388u);}
L735110:steps+=2;
r0=2147483647u;
goto L73516c;
L735117:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7557399u);
{u32 x=LD(u32,4,(20u+r0),7557402u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73512c;
L73511f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7557407u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7557408u),p=r4-4;ST(u32,4,p,x,7557408u);r4=p;}
{u32 t=7557224u,p=r4-4;ST(u32,4,p,7557416u,7557411u);r4=p;pc=t;goto out;}
L735128:steps+=3;
{u32 x=LD(u32,4,r4,7557416u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7557417u);r4+=4;r1=x;}
goto L735160;
L73512c:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557420u);r4=p;}
L73512d:steps+=6;
r0=LD(u32,4,(8u+r5),7557421u);
r0=LD(u8,1,(0u+r0),7557424u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7557430u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7557431u);r4=p;}
{u32 t=7559276u,p=r4-4;ST(u32,4,p,7557437u,7557432u);r4=p;pc=t;goto out;}
L73513d:steps+=7;
{u32 x=LD(u32,4,(8u+r5),7557437u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7557437u);}
r6=r0;
r0=LD(u8,1,(0u+r7),7557442u);
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7557448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7557449u);r4=p;}
{u32 t=7559276u,p=r4-4;ST(u32,4,p,7557455u,7557450u);r4=p;pc=t;goto out;}
L73514f:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73515b;
L735157:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7557421u;goto out_flags;}goto L73512d;}
L73515b:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=LD(u32,4,r4,7557471u);r4+=4;r6=x;}
L735160:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7557472u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73516c;
L735165:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7557477u);
{u32 x=LD(u32,4,(112u+r1),7557480u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7557480u);}
L73516c:steps+=1;
{u32 x=LD(u32,4,r4,7557484u);r4+=4;r7=x;}
L73516d:steps+=3;
{u32 x=LD(u32,4,r4,7557485u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7557486u);r4+=4;
{pc=LD(u32,4,r4,7557487u);r4+=4;goto out;}
L735170:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7557488u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557491u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8536136u),7557494u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7351ae;
L73517e:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7557502u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7351a2;
L735183:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7557512u,7557507u);r4=p;pc=t;goto out;}
L735188:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557512u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557515u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557516u);r4=p;}
ST(u32,4,(0u+r0),22u,7557517u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7557528u,7557523u);r4=p;pc=t;goto out;}
L735198:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=2147483647u;
goto L7351bd;
L7351a2:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7557538u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7557507u;goto out_flags;}goto L735183;}
L7351a7:steps+=3;
{u32 x=LD(u32,4,r4,7557543u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7557544u);r4+=4;r5=x;}
{if(steps>=X->end){pc=7557224u;goto out_flags;}goto L735068;}
L7351ae:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557550u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7557551u),p=r4-4;ST(u32,4,p,x,7557551u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7557554u),p=r4-4;ST(u32,4,p,x,7557554u);r4=p;}
{u32 t=7557277u,p=r4-4;ST(u32,4,p,7557562u,7557557u);r4=p;pc=t;goto out;}
L7351ba:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7351bd:steps+=3;
{u32 x=LD(u32,4,r4,7557565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7557566u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7557567u);r4+=4;goto out;}
L7351c0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7557568u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557574u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(12u+r5),7557577u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7351eb;
L7351ce:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7557587u,7557582u);r4=p;pc=t;goto out;}
L7351d3:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557587u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557588u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557589u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557590u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557591u);r4=p;}
ST(u32,4,(0u+r0),22u,7557592u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7557603u,7557598u);r4=p;pc=t;goto out;}
L7351e3:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L735238;
L7351eb:steps+=3;
r0=LD(u32,4,(8u+r5),7557611u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7557582u;goto out_flags;}goto L7351ce;}
L7351f2:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557618u);r4=p;}
ST(u32,4,(4294967272u+r5),r0,7557619u);
ST(u32,4,(4294967264u+r5),r0,7557622u);
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7557628u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557629u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7557630u),p=r4-4;ST(u32,4,p,x,7557630u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7557636u);r4=p;}
ST(u32,4,(4294967268u+r5),2147483647u,7557637u);
ST(u32,4,(4294967276u+r5),66u,7557644u);
{u32 t=7635382u,p=r4-4;ST(u32,4,p,7557656u,7557651u);r4=p;pc=t;goto out;}
L735218:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),7557659u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7557659u);}
r6=r0;
if(sf)goto L735229;
L735222:steps+=3;
r0=LD(u32,4,(4294967264u+r5),7557666u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7557669u);
goto L735235;
L735229:steps+=4;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7557676u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7557677u);r4=p;}
{u32 t=7634826u,p=r4-4;ST(u32,4,p,7557683u,7557678u);r4=p;pc=t;goto out;}
L735233:steps+=2;
{u32 x=LD(u32,4,r4,7557683u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7557684u);r4+=4;r1=x;}
L735235:steps+=2;
r0=r6;
{u32 x=LD(u32,4,r4,7557687u);r4+=4;r6=x;}
L735238:steps+=3;
{u32 x=LD(u32,4,r4,7557688u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7557689u);r4+=4;
{pc=LD(u32,4,r4,7557690u);r4+=4;goto out;}
L735255:steps+=7;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7557721u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7557722u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7557724u),p=r4-4;ST(u32,4,p,x,7557724u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7557728u),p=r4-4;ST(u32,4,p,x,7557728u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),7557732u),p=r4-4;ST(u32,4,p,x,7557732u);r4=p;}
{u32 t=7638451u,p=r4-4;ST(u32,4,p,7557741u,7557736u);r4=p;pc=t;goto out;}
L73526d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7557744u);r4+=4;goto out;}
L735354:steps+=5;
r0=LD(u32,4,(4u+r4),7557972u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557976u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73537b;
L73535f:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7557988u,7557983u);r4=p;pc=t;goto out;}
L735364:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557988u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557989u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557990u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557991u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7557992u);r4=p;}
ST(u32,4,(0u+r0),22u,7557993u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7558004u,7557999u);r4=p;pc=t;goto out;}
L735374:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7558009u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7558010u);r4+=4;goto out;}
L73537b:steps+=4;
r0=LD(u32,4,(12u+r0),7558011u);
{u32 x=r0,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7558017u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7558018u);r4+=4;goto out;}
L735383:steps+=5;
r0=LD(u32,4,(4u+r4),7558019u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7558023u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7353aa;
L73538e:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7558035u,7558030u);r4=p;pc=t;goto out;}
L735393:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7558035u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7558036u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7558037u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7558038u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7558039u);r4=p;}
ST(u32,4,(0u+r0),22u,7558040u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7558051u,7558046u);r4=p;pc=t;goto out;}
L7353a3:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7558056u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7558057u);r4+=4;goto out;}
L7353aa:steps+=4;
r0=LD(u32,4,(12u+r0),7558058u);
{u32 x=r0,y=(32u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7558064u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7558065u);r4+=4;goto out;}
L7353b2:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7558066u);r4=p;}
{u32 x=8295008u,p=r4-4;ST(u32,4,p,x,7558068u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7558078u,7558073u);r4=p;pc=t;goto out;}
L7353be:steps+=3;
r0=LD(u32,4,(8u+r5),7558078u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7353e0;
L7353c5:steps+=3;
{u32 x=7967136u,p=r4-4;ST(u32,4,p,x,7558085u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7555113u,p=r4-4;ST(u32,4,p,7558098u,7558093u);r4=p;pc=t;goto out;}
L7353d2:steps+=1;
{u32 x=8294988u,p=r4-4;ST(u32,4,p,x,7558098u);r4=p;}
L7353d7:steps+=3;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7558106u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7558112u,7558107u);r4=p;pc=t;goto out;}
L7353e0:steps+=6;
{u32 x=LD(u32,4,(4294967292u+r5),7558112u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7558112u);}
r0=LD(u32,4,(0u+r0),7558116u);
r0=LD(u32,4,(4294967292u+r0),7558118u);
r0=LD(u32,4,(12u+r0),7558121u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7353fd;
L7353f0:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7558128u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7558140u,7558135u);r4=p;pc=t;goto out;}
L7353fc:steps+=1;
{pc=LD(u32,4,r4,7558140u);r4+=4;goto out;}
L7353fd:steps+=1;
{u32 x=7967100u,p=r4-4;ST(u32,4,p,x,7558141u);r4=p;}
L735402:steps+=2;
r1=(4294967260u+r5);
{u32 t=7555173u,p=r4-4;ST(u32,4,p,7558154u,7558149u);r4=p;pc=t;goto out;}
L73540a:steps+=2;
{u32 x=8294972u,p=r4-4;ST(u32,4,p,x,7558154u);r4=p;}
{if(steps>=X->end){pc=7558103u;goto out_flags;}goto L7353d7;}
L735411:steps+=8;
r0=LD(u32,4,(4294967276u+r5),7558161u);
r0=LD(u32,4,(0u+r0),7558164u);
r0=LD(u32,4,(0u+r0),7558166u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3221225477u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,7558180u);r4+=4;goto out;}
L735425:steps+=3;
r4=LD(u32,4,(4294967272u+r5),7558181u);
{u32 x=7967064u,p=r4-4;ST(u32,4,p,x,7558184u);r4=p;}
{if(steps>=X->end){pc=7558146u;goto out_flags;}goto L735402;}
L73542f:steps+=7;
r0=LD(u32,4,(0u+r1),7558191u);
r2=LD(u32,4,(4294967292u+r0),7558193u);
r0=r1;
{u32 x=r0,y=(LD(u32,4,(4u+r2),7558198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(8u+r2),7558201u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735444;
L735440:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),7558210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L735444:steps+=1;
{pc=LD(u32,4,r4,7558212u);r4+=4;goto out;}
L735445:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7558213u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7558216u);r4=p;}
r0=LD(u32,4,(16u+r0),7558217u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7558220u);r4=p;}
r3=LD(u32,4,(8u+r0),7558221u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7558224u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7558229u);r4=p;}
r7=LD(u32,4,(12u+r0),7558230u);
if((cf|zf))goto L735482;
L73545b:steps+=6;
r0=LD(u32,4,(0u+r7+(r6<<2)),7558235u);
r1=LD(u32,4,(12u+r5),7558238u);
ST(u32,4,(4294967292u+r5),r0,7558241u);
r0=LD(u32,4,(0u+r0),7558244u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7354ae;
L73546a:steps+=5;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7558253u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7558257u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7558263u,7558258u);r4=p;pc=t;goto out;}
L735477:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7558265u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7558266u);r4+=4;r1=x;}
if(zf)goto L7354ae;
L73547d:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7558235u;goto out_flags;}goto L73545b;}
L735482:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L735484:steps+=5;
{u32 x=LD(u32,4,r4,7558276u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7558277u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7558278u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7558279u);r4+=4;
{pc=LD(u32,4,r4,7558280u);r4+=4;goto out;}
L735489:steps+=3;
r0=LD(u32,4,(0u+r7+(r6<<2)),7558281u);
{u32 x=LD(u8,1,(20u+r0),7558284u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7558274u;goto out_flags;}goto L735482;}
L735492:steps+=4;
r0=LD(u32,4,(0u+r0),7558290u);
r1=LD(u32,4,(8u+r5),7558292u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7354b5;
L73549b:steps+=5;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7558302u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7558306u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7558312u,7558307u);r4=p;pc=t;goto out;}
L7354a8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7558314u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7558315u);r4+=4;r1=x;}
if(zf)goto L7354b5;
L7354ae:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7558281u;goto out_flags;}goto L735489;}
L7354b3:steps+=1;
{if(steps>=X->end){pc=7558274u;goto out_flags;}goto L735482;}
L7354b5:steps+=2;
r0=LD(u32,4,(4294967292u+r5),7558325u);
{if(steps>=X->end){pc=7558276u;goto out_flags;}goto L735484;}
L7354ba:steps+=4;
r2=LD(u32,4,(4u+r0),7558330u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7354d4;
L7354c3:steps+=7;
r1=r2;
r2=LD(u32,4,(4u+r4),7558341u);
r2=LD(u32,4,(0u+r1+(r2<<0)),7558345u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7558348u);r4=p;}
r6=LD(u32,4,(8u+r0),7558349u);
{u32 x=r1,y=(LD(u32,4,(0u+r2+(r6<<0)),7558352u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7558355u);r4+=4;r6=x;}
L7354d4:steps+=3;
r0=LD(u32,4,(0u+r0),7558356u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7558360u);r4+=4;goto out;}
L735506:steps+=8;
r0=LD(u32,4,(4294967276u+r5),7558406u);
r0=LD(u32,4,(0u+r0),7558409u);
r0=LD(u32,4,(0u+r0),7558411u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3221225477u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,7558425u);r4+=4;goto out;}
L73551a:steps+=4;
r4=LD(u32,4,(4294967272u+r5),7558426u);
{u32 x=7967064u,p=r4-4;ST(u32,4,p,x,7558429u);r4=p;}
r1=(4294967260u+r5);
{u32 t=7555173u,p=r4-4;ST(u32,4,p,7558442u,7558437u);r4=p;pc=t;goto out;}
L73552a:steps+=4;
{u32 x=8294972u,p=r4-4;ST(u32,4,p,x,7558442u);r4=p;}
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7558450u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7558456u,7558451u);r4=p;pc=t;goto out;}
L735538:steps+=1;
X->fpc=7558456u;X->fault=2;goto fault;
L735539:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7558457u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r0),7558463u);
{u32 x=LD(u32,4,(4294967288u+r5),7558466u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7558466u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7558470u);r4=p;}
r3=LD(u32,4,(8u+r0),7558471u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7558478u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7558479u);r4=p;}
r7=LD(u32,4,(12u+r0),7558480u);
ST(u32,4,(4294967280u+r5),r1,7558483u);
ST(u32,4,(4294967276u+r5),r1,7558486u);
ST(u32,4,(4294967284u+r5),r1,7558489u);
ST(u32,4,(4294967292u+r5),r1,7558492u);
if((cf|zf))goto L735634;
L735565:steps+=5;
r0=LD(u32,4,(4294967292u+r5),7558501u);
r6=LD(u32,4,(0u+r7+(r0<<2)),7558504u);
{u32 x=r0,y=(LD(u32,4,(4294967288u+r5),7558507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),7558510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7355a5;
L735573:steps+=4;
r0=LD(u32,4,(0u+r6),7558515u);
r1=LD(u32,4,(20u+r5),7558517u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73558f;
L73557c:steps+=5;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7558527u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7558531u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7558537u,7558532u);r4=p;pc=t;goto out;}
L735589:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7558539u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7558540u);r4+=4;r1=x;}
if(!zf)goto L7355a5;
L73558f:steps+=3;
r0=LD(u32,4,(4294967276u+r5),7558543u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7355e6;
L735596:steps+=5;
r0=LD(u32,4,(4294967292u+r5),7558550u);
ST(u32,4,(4294967288u+r5),r0,7558553u);
r0=LD(u32,4,(4u+r6),7558556u);
ST(u32,4,(4294967280u+r5),r6,7558559u);
ST(u32,4,(4294967284u+r5),r0,7558562u);
L7355a5:steps+=4;
r0=LD(u32,4,(0u+r6),7558565u);
r1=LD(u32,4,(12u+r5),7558567u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7355c1;
L7355ae:steps+=5;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7558577u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7558581u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7558587u,7558582u);r4=p;pc=t;goto out;}
L7355bb:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7558589u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7558590u);r4+=4;r1=x;}
if(!zf)goto L7355dc;
L7355c1:steps+=3;
{u32 x=LD(u32,4,(8u+r5),7558593u),p=r4-4;ST(u32,4,p,x,7558593u);r4=p;}
r0=(8u+r6);
{u32 t=7558330u,p=r4-4;ST(u32,4,p,7558604u,7558599u);r4=p;pc=t;goto out;}
L7355cc:steps+=3;
{u32 x=r0,y=(LD(u32,4,(16u+r5),7558604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7558607u);r4+=4;r1=x;}
if(!zf)goto L7355dc;
L7355d2:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7558610u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7355f6;
L7355d9:steps+=1;
ST(u32,4,(4294967276u+r5),r6,7558617u);
L7355dc:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7558620u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7558620u);}
{u32 x=LD(u32,4,(4294967292u+r5),7558623u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7558501u;goto out_flags;}goto L735565;}
L7355e4:steps+=1;
goto L735634;
L7355e6:steps+=2;
{u32 x=LD(u8,1,(20u+r6),7558630u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735634;
L7355ec:steps+=2;
{u32 x=LD(u8,1,(20u+r0),7558636u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735634;
L7355f2:steps+=2;
r0=r6;
goto L735636;
L7355f6:steps+=4;
r1=LD(u32,4,(4294967292u+r5),7558646u);
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),7558649u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(4294967284u+r5),7558652u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L73562e;
L735601:steps+=2;
{u32 x=LD(u8,1,(20u+r0),7558657u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735615;
L735607:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7558663u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735636;
L73560d:steps+=2;
{u32 x=LD(u8,1,(20u+r6),7558669u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735634;
L735613:steps+=1;
goto L735636;
L735615:steps+=10;
r2=LD(u32,4,(24u+r0),7558677u);
r2=LD(u32,4,(12u+r2),7558680u);
r1=LD(u32,4,(0u+r2+(r1<<2)),7558683u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(20u+r1),7558686u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=~(r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L735636;
L73562e:steps+=2;
{u32 x=LD(u8,1,(20u+r0),7558702u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7558669u;goto out_flags;}goto L73560d;}
L735634:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L735636:steps+=5;
{u32 x=LD(u32,4,r4,7558710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7558711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7558712u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7558713u);r4+=4;
{pc=LD(u32,4,r4,7558714u);r4+=4;goto out;}
L73563b:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7558715u);r4=p;}
r5=r4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r0),7558721u);
r1=LD(u32,4,(12u+r0),7558724u);
{u32 x=LD(u32,4,(4294967284u+r5),7558727u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7558727u);}
{u32 x=LD(u32,4,(4294967272u+r5),7558731u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7558731u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7558735u);r4=p;}
r3=LD(u32,4,(8u+r0),7558736u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7558739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7558740u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r7,7558745u);
ST(u32,4,(4294967268u+r5),r7,7558748u);
ST(u32,4,(4294967264u+r5),r7,7558751u);
ST(u32,4,(4294967260u+r5),r1,7558754u);
ST(u32,4,(4294967280u+r5),r7,7558757u);
ST(u8,1,(4294967295u+r5),1u,7558760u);
ST(u32,4,(4294967288u+r5),r7,7558764u);
if((cf|zf))goto L735788;
L735675:steps+=6;
r0=LD(u32,4,(4294967288u+r5),7558773u);
r1=LD(u32,4,(4294967260u+r5),7558776u);
r6=LD(u32,4,(0u+r1+(r0<<2)),7558779u);
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),7558782u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),7558785u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7356b9;
L735686:steps+=4;
r0=LD(u32,4,(0u+r6),7558790u);
r1=LD(u32,4,(20u+r5),7558792u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7356a2;
L73568f:steps+=5;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7558802u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7558806u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7558812u,7558807u);r4=p;pc=t;goto out;}
L73569c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7558814u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7558815u);r4+=4;r1=x;}
if(!zf)goto L7356b9;
L7356a2:steps+=2;
{u32 x=LD(u8,1,(20u+r6),7558818u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7356ab;
L7356a8:steps+=1;
ST(u32,4,(4294967264u+r5),r6,7558824u);
L7356ab:steps+=5;
r0=LD(u32,4,(4294967288u+r5),7558827u);
ST(u32,4,(4294967284u+r5),r0,7558830u);
r0=LD(u32,4,(4u+r6),7558833u);
r7=r6;
ST(u32,4,(4294967280u+r5),r0,7558838u);
L7356b9:steps+=4;
r0=LD(u32,4,(0u+r6),7558841u);
r1=LD(u32,4,(12u+r5),7558843u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7356d9;
L7356c2:steps+=5;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7558853u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7558857u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7558863u,7558858u);r4=p;pc=t;goto out;}
L7356cf:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7558865u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7558866u);r4+=4;r1=x;}
if(!zf)goto L735762;
L7356d9:steps+=3;
{u32 x=LD(u32,4,(8u+r5),7558873u),p=r4-4;ST(u32,4,p,x,7558873u);r4=p;}
r0=(8u+r6);
{u32 t=7558330u,p=r4-4;ST(u32,4,p,7558884u,7558879u);r4=p;pc=t;goto out;}
L7356e4:steps+=3;
{u32 x=r0,y=(LD(u32,4,(16u+r5),7558884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7558887u);r4+=4;r1=x;}
if(!zf)goto L735762;
L7356ea:steps+=4;
r0=LD(u32,4,(4294967288u+r5),7558890u);
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),7558893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967280u+r5),7558896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L735759;
L7356f5:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7558901u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735762;
L7356fb:steps+=2;
{u32 x=LD(u8,1,(20u+r7),7558907u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735715;
L735701:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7558913u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735711;
L735707:steps+=2;
{u32 x=LD(u8,1,(20u+r6),7558919u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735711;
L73570d:steps+=1;
ST(u8,1,(4294967295u+r5),0u,7558925u);
L735711:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L735730;
L735715:steps+=6;
r1=LD(u32,4,(24u+r7),7558933u);
r1=LD(u32,4,(12u+r1),7558936u);
r0=LD(u32,4,(0u+r1+(r0<<2)),7558939u);
r0=LD(u32,4,(20u+r0),7558942u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735729;
L735725:steps+=1;
ST(u8,1,(4294967295u+r5),0u,7558949u);
L735729:steps+=3;
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(r0&4294967040u)|((((u32)(~(((r0>>0)&255u))))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L735730:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7558960u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735762;
L735736:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735762;
L73573a:steps+=3;
{u32 x=LD(u32,4,(8u+r5),7558970u),p=r4-4;ST(u32,4,p,x,7558970u);r4=p;}
r0=(8u+r7);
{u32 t=7558330u,p=r4-4;ST(u32,4,p,7558981u,7558976u);r4=p;pc=t;goto out;}
L735745:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7558981u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7558985u);r4+=4;r1=x;}
if(zf)goto L735751;
L73574c:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7558988u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735788;
L735751:steps+=3;
ST(u32,4,(4294967276u+r5),r7,7558993u);
ST(u32,4,(4294967272u+r5),r0,7558996u);
goto L735762;
L735759:steps+=2;
{u32 x=LD(u8,1,(20u+r6),7559001u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735762;
L73575f:steps+=1;
ST(u32,4,(4294967268u+r5),r6,7559007u);
L735762:steps+=3;
{u32 x=LD(u32,4,(4294967288u+r5),7559010u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7559010u);}
{u32 x=LD(u32,4,(4294967288u+r5),7559013u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7558773u;goto out_flags;}goto L735675;}
L73576e:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7559022u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73577b;
L735774:steps+=3;
r0=LD(u32,4,(4294967276u+r5),7559028u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73578a;
L73577b:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7559035u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735788;
L735781:steps+=3;
r0=LD(u32,4,(4294967264u+r5),7559041u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73578a;
L735788:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73578a:steps+=5;
{u32 x=LD(u32,4,r4,7559050u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7559051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7559052u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7559053u);r4+=4;
{pc=LD(u32,4,r4,7559054u);r4+=4;goto out;}
L73578f:steps+=3;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7559055u);r4=p;}
{u32 x=8295152u,p=r4-4;ST(u32,4,p,x,7559057u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7559067u,7559062u);r4=p;pc=t;goto out;}
L73579b:steps+=3;
r6=LD(u32,4,(8u+r5),7559067u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7357aa;
L7357a2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7357a4:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7559081u,7559076u);r4=p;pc=t;goto out;}
L7357a9:steps+=1;
{pc=LD(u32,4,r4,7559081u);r4+=4;goto out;}
L7357aa:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7559082u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7559082u);}
r1=r6;
{u32 t=7558191u,p=r4-4;ST(u32,4,p,7559093u,7559088u);r4=p;pc=t;goto out;}
L7357b5:steps+=10;
r7=r0;
r0=LD(u32,4,(0u+r6),7559095u);
r0=LD(u32,4,(4294967292u+r0),7559097u);
{u32 x=r6,y=(LD(u32,4,(12u+r5),7559100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(16u+r0),7559105u);
r1=LD(u32,4,(4u+r1),7559108u);
{u32 x=LD(u32,4,(20u+r5),7559111u),p=r4-4;ST(u32,4,p,x,7559111u);r4=p;}
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7357db;
L7357cf:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7559119u),p=r4-4;ST(u32,4,p,x,7559119u);r4=p;}
{u32 t=7558213u,p=r4-4;ST(u32,4,p,7559127u,7559122u);r4=p;pc=t;goto out;}
L7357d7:steps+=3;
{u32 x=LD(u32,4,r4,7559127u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7559128u);r4+=4;r1=x;}
goto L7357f4;
L7357db:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7559131u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7559132u),p=r4-4;ST(u32,4,p,x,7559132u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7559135u);r4=p;}
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7357ec;
L7357e5:steps+=1;
{u32 t=7558457u,p=r4-4;ST(u32,4,p,7559146u,7559141u);r4=p;pc=t;goto out;}
L7357ea:steps+=1;
goto L7357f1;
L7357ec:steps+=1;
{u32 t=7558715u,p=r4-4;ST(u32,4,p,7559153u,7559148u);r4=p;pc=t;goto out;}
L7357f1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7357f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735810;
L7357f8:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7559163u);r4=p;}
{u32 t=7558330u,p=r4-4;ST(u32,4,p,7559169u,7559164u);r4=p;pc=t;goto out;}
L735801:steps+=3;
{u32 x=LD(u32,4,r4,7559169u);r4+=4;r1=x;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r0,7559172u);
L735807:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7559175u);
{if(steps>=X->end){pc=7559076u;goto out_flags;}goto L7357a4;}
L735810:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r0,7559186u);
{u32 x=LD(u32,4,(24u+r5),7559189u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7559175u;goto out_flags;}goto L735807;}
L73581a:steps+=3;
{u32 x=7967172u,p=r4-4;ST(u32,4,p,x,7559194u);r4=p;}
r1=(4294967256u+r5);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,7559207u,7559202u);r4=p;pc=t;goto out;}
L735827:steps+=1;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,7559207u);r4=p;}
L73582c:steps+=3;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7559215u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7559221u,7559216u);r4=p;pc=t;goto out;}
L735835:steps+=8;
r0=LD(u32,4,(4294967276u+r5),7559221u);
r0=LD(u32,4,(0u+r0),7559224u);
r0=LD(u32,4,(0u+r0),7559226u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3221225477u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,7559240u);r4+=4;goto out;}
L735849:steps+=5;
r4=LD(u32,4,(4294967272u+r5),7559241u);
{u32 x=LD(u32,4,(4294967268u+r5),7559244u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7559244u);}
{u32 x=7967064u,p=r4-4;ST(u32,4,p,x,7559248u);r4=p;}
r1=(4294967256u+r5);
{u32 t=7555173u,p=r4-4;ST(u32,4,p,7559261u,7559256u);r4=p;pc=t;goto out;}
L73585d:steps+=2;
{u32 x=8294972u,p=r4-4;ST(u32,4,p,x,7559261u);r4=p;}
{if(steps>=X->end){pc=7559212u;goto out_flags;}goto L73582c;}
L73586c:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7559276u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7559282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7559283u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7559284u),p=r4-4;ST(u32,4,p,x,7559284u);r4=p;}
r1=(4294967272u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7559295u,7559290u);r4=p;pc=t;goto out;}
L73587f:steps+=4;
r3=LD(u32,4,(8u+r5),7559295u);
r6=256u;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7358df;
L73588b:steps+=3;
r1=LD(u32,4,(4294967272u+r5),7559307u);
{u32 x=LD(u32,4,(172u+r1),7559310u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7358ab;
L735897:steps+=5;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7559322u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7559323u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7559325u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7559331u,7559326u);r4=p;pc=t;goto out;}
L7358a3:steps+=3;
r1=LD(u32,4,(4294967272u+r5),7559331u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7358b8;
L7358ab:steps+=3;
r0=LD(u32,4,(200u+r1),7559339u);
r0=LD(u8,1,(0u+r0+(r3<<1)),7559345u);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7358b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7358cb;
L7358bc:steps+=3;
r0=LD(u32,4,(204u+r1),7559356u);
r0=LD(u8,1,(0u+r0+(r3<<0)),7559362u);
goto L735972;
L7358cb:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),7559371u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7358d8;
L7358d1:steps+=2;
r0=LD(u32,4,(4294967280u+r5),7559377u);
{u32 x=LD(u32,4,(112u+r0),7559380u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7559380u);}
L7358d8:steps+=2;
r0=r3;
goto L73597f;
L7358df:steps+=3;
r0=LD(u32,4,(4294967272u+r5),7559391u);
{u32 x=LD(u32,4,(172u+r0),7559394u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73591c;
L7358eb:steps+=8;
ST(u32,4,(8u+r5),r3,7559403u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(8u+r5),7559406u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7559406u);}}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7559413u);r4=p;}
r0=LD(u32,4,(8u+r5),7559414u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7559422u);r4=p;}
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7559428u,7559423u);r4=p;pc=t;goto out;}
L735904:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7559430u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7559431u);r4+=4;r1=x;}
if(zf)goto L73591c;
L73590a:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7559434u)))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7559437u);r4=p;}
ST(u8,1,(4294967292u+r5),((r0>>0)&255u),7559439u);
ST(u8,1,(4294967293u+r5),((r3>>0)&255u),7559442u);
ST(u8,1,(4294967294u+r5),0u,7559445u);
{u32 x=LD(u32,4,r4,7559449u);r4+=4;r1=x;}
goto L735931;
L73591c:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7559457u,7559452u);r4=p;pc=t;goto out;}
L735921:steps+=5;
ST(u32,4,(0u+r0),42u,7559457u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),7559465u);
ST(u8,1,(4294967293u+r5),0u,7559468u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L735931:steps+=14;
r0=LD(u32,4,(4294967272u+r5),7559473u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7559476u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7559478u),p=r4-4;ST(u32,4,p,x,7559478u);r4=p;}
r2=(4294967288u+r5);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7559484u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7559486u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7559487u);r4=p;}
r1=(4294967292u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7559491u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7559492u);r4=p;}
{u32 x=LD(u32,4,(20u+r0),7559493u),p=r4-4;ST(u32,4,p,x,7559493u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7559499u);r4=p;}
{u32 t=7609825u,p=r4-4;ST(u32,4,p,7559505u,7559500u);r4=p;pc=t;goto out;}
L735951:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7559371u;goto out_flags;}goto L7358cb;}
L73595c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735967;
L735961:steps+=2;
r0=LD(u8,1,(4294967288u+r5),7559521u);
goto L735972;
L735967:steps+=4;
r1=LD(u8,1,(4294967289u+r5),7559527u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(4294967288u+r5),7559533u)))<<8)&65280u);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L735972:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),7559538u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73597f;
L735978:steps+=2;
r1=LD(u32,4,(4294967280u+r5),7559544u);
{u32 x=LD(u32,4,(112u+r1),7559547u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7559547u);}
L73597f:steps+=4;
{u32 x=LD(u32,4,r4,7559551u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7559552u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7559553u);r4+=4;
{pc=LD(u32,4,r4,7559554u);r4+=4;goto out;}
L735983:steps+=2;
{u32 x=LD(u32,4,(8536136u),7559555u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73599c;
L73598c:steps+=4;
r0=LD(u32,4,(4u+r4),7559564u);
r1=(4294967231u+r0);
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7359a9;
L735998:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7559579u);r4+=4;goto out;}
L73599c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7559580u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7559582u),p=r4-4;ST(u32,4,p,x,7559582u);r4=p;}
{u32 t=7559276u,p=r4-4;ST(u32,4,p,7559591u,7559586u);r4=p;pc=t;goto out;}
L7359a7:steps+=2;
{u32 x=LD(u32,4,r4,7559591u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7559592u);r4+=4;r1=x;}
L7359a9:steps+=1;
{pc=LD(u32,4,r4,7559593u);r4+=4;goto out;}
L7359aa:steps+=3;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7559594u);r4=p;}
{u32 x=8295184u,p=r4-4;ST(u32,4,p,x,7559596u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7559606u,7559601u);r4=p;pc=t;goto out;}
L7359b6:steps+=6;
r0=LD(u32,4,(8u+r5),7559606u);
ST(u32,4,(4294967268u+r5),r0,7559609u);
ST(u32,4,(4294967264u+r5),r0,7559612u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7359e9;
L7359c5:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7559621u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7359e9;
L7359ca:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7559631u,7559626u);r4=p;pc=t;goto out;}
L7359cf:steps+=7;
ST(u32,4,(0u+r0),22u,7559631u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7559637u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7559638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7559639u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7559640u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7559641u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7559647u,7559642u);r4=p;pc=t;goto out;}
L7359df:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7359e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L735b20;
L7359e9:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r5),7559659u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7559626u;goto out_flags;}goto L7359ca;}
L7359f5:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(16u+r5),7559671u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7559626u;goto out_flags;}goto L7359ca;}
L735a03:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7559683u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7559650u;goto out_flags;}goto L7359e2;}
L735a08:steps+=4;
r7=r6;
ST(u32,4,(4294967260u+r5),r7,7559690u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7559693u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7559699u,7559694u);r4=p;pc=t;goto out;}
L735a13:steps+=4;
{u32 x=LD(u32,4,r4,7559699u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7559700u);
{u32 x=LD(u8,1,(12u+r6),7559703u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735acb;
L735a21:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7559713u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7559719u,7559714u);r4=p;pc=t;goto out;}
L735a27:steps+=3;
{u32 x=LD(u32,4,r4,7559719u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735a5d;
L735a2d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7559725u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7559731u,7559726u);r4=p;pc=t;goto out;}
L735a33:steps+=3;
{u32 x=LD(u32,4,r4,7559731u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735a5d;
L735a39:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7559737u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7559743u,7559738u);r4=p;pc=t;goto out;}
L735a3f:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8835744u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7559753u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7559759u,7559754u);r4=p;pc=t;goto out;}
L735a4f:steps+=7;
{u32 x=LD(u32,4,r4,7559759u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7559760u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7559767u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
goto L735a62;
L735a5d:steps+=1;
r0=8476656u;
L735a62:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7559778u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735ab0;
L735a68:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7559784u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7559790u,7559785u);r4=p;pc=t;goto out;}
L735a6e:steps+=3;
{u32 x=LD(u32,4,r4,7559790u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735aa5;
L735a74:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7559796u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7559802u,7559797u);r4=p;pc=t;goto out;}
L735a7a:steps+=3;
{u32 x=LD(u32,4,r4,7559802u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735aa5;
L735a80:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7559808u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7559814u,7559809u);r4=p;pc=t;goto out;}
L735a86:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8835744u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7559824u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7559830u,7559825u);r4=p;pc=t;goto out;}
L735a96:steps+=7;
{u32 x=LD(u32,4,r4,7559830u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7559831u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7559838u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(4294967260u+r5),7559840u);
goto L735aaa;
L735aa5:steps+=1;
r0=8476656u;
L735aaa:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7559850u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735acb;
L735ab0:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7559861u,7559856u);r4=p;pc=t;goto out;}
L735ab5:steps+=7;
ST(u32,4,(0u+r0),22u,7559861u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7559867u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7559868u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7559869u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7559870u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7559871u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7559877u,7559872u);r4=p;pc=t;goto out;}
L735ac5:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967264u+r5),r3,7559880u);
L735acb:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7559883u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735b11;
L735ad0:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7559888u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7559888u);}
if(zf)goto L735b0c;
L735ad5:steps+=2;
{u32 x=LD(u32,4,(4u+r7),7559893u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7559893u);}
if(sf)goto L735ae4;
L735ada:steps+=5;
r1=LD(u32,4,(0u+r7),7559898u);
r0=LD(u8,1,(0u+r1),7559900u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,7559904u);
goto L735aeb;
L735ae4:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7559908u);r4=p;}
{u32 t=7639211u,p=r4-4;ST(u32,4,p,7559914u,7559909u);r4=p;pc=t;goto out;}
L735aea:steps+=1;
{u32 x=LD(u32,4,r4,7559914u);r4+=4;r1=x;}
L735aeb:steps+=3;
ST(u32,4,(4294967256u+r5),r0,7559915u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735b00;
L735af3:steps+=3;
r0=LD(u32,4,(4294967268u+r5),7559923u);
{u32 x=r0,y=(LD(u32,4,(8u+r5),7559926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735b0f;
L735afb:steps+=2;
ST(u32,4,(4294967264u+r5),r3,7559931u);
goto L735b11;
L735b00:steps+=5;
r1=LD(u32,4,(4294967268u+r5),7559936u);
ST(u8,1,(0u+r1),((r0>>0)&255u),7559939u);
{u32 x=LD(u32,4,(4294967268u+r5),7559941u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7559941u);}
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7559888u;goto out_flags;}goto L735ad0;}
L735b0c:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7559948u);
L735b0f:steps+=1;
ST(u8,1,(0u+r0),((r3>>0)&255u),7559951u);
L735b11:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7559953u);
{u32 t=7559977u,p=r4-4;ST(u32,4,p,7559965u,7559960u);r4=p;pc=t;goto out;}
L735b1d:steps+=1;
r0=LD(u32,4,(4294967264u+r5),7559965u);
L735b20:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7559973u,7559968u);r4=p;pc=t;goto out;}
L735b25:steps+=1;
{pc=LD(u32,4,r4,7559973u);r4+=4;goto out;}
L735b26:steps+=1;
r7=LD(u32,4,(4294967260u+r5),7559974u);
L735b29:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7559977u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7559983u,7559978u);r4=p;pc=t;goto out;}
L735b2f:steps+=2;
{u32 x=LD(u32,4,r4,7559983u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7559984u);r4+=4;goto out;}
L735b31:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7559985u);r4=p;}
{u32 x=8295216u,p=r4-4;ST(u32,4,p,x,7559987u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7559997u,7559992u);r4=p;pc=t;goto out;}
L735b3d:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,7559999u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(8u+r5),7560004u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735b6c;
L735b50:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7560021u,7560016u);r4=p;pc=t;goto out;}
L735b55:steps+=7;
ST(u32,4,(0u+r0),22u,7560021u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560027u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560028u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560029u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560031u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7560037u,7560032u);r4=p;pc=t;goto out;}
L735b65:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L735b68:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L735be5;
L735b6c:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(12u+r5),7560046u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7560016u;goto out_flags;}goto L735b50;}
L735b7a:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r6),7560060u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7560016u;goto out_flags;}goto L735b50;}
L735b85:steps+=1;
{u32 t=7640870u,p=r4-4;ST(u32,4,p,7560074u,7560069u);r4=p;pc=t;goto out;}
L735b8a:steps+=3;
ST(u32,4,(8u+r5),r0,7560074u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735b9e;
L735b91:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7560086u,7560081u);r4=p;pc=t;goto out;}
L735b96:steps+=2;
ST(u32,4,(0u+r0),24u,7560086u);
{if(steps>=X->end){pc=7560040u;goto out_flags;}goto L735b68;}
L735b9e:steps+=3;
ST(u32,4,(4294967292u+r5),r3,7560094u);
{u32 x=LD(u8,1,(0u+r7),7560097u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735bc5;
L735ba5:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7560106u,7560101u);r4=p;pc=t;goto out;}
L735baa:steps+=6;
ST(u32,4,(0u+r0),22u,7560106u);
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7560112u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7560117u);r4=p;}
{u32 x=8474856u,p=r4-4;ST(u32,4,p,x,7560118u);r4=p;}
{u32 t=7641164u,p=r4-4;ST(u32,4,p,7560128u,7560123u);r4=p;pc=t;goto out;}
L735bc0:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7560040u;goto out_flags;}goto L735b68;}
L735bc5:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7560133u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7560134u),p=r4-4;ST(u32,4,p,x,7560134u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560137u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560138u);r4=p;}
{u32 t=7640196u,p=r4-4;ST(u32,4,p,7560144u,7560139u);r4=p;pc=t;goto out;}
L735bd0:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,7560147u);
ST(u32,4,(4294967292u+r5),4294967294u,7560150u);
{u32 t=7560171u,p=r4-4;ST(u32,4,p,7560162u,7560157u);r4=p;pc=t;goto out;}
L735be2:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7560162u);
L735be5:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7560170u,7560165u);r4=p;pc=t;goto out;}
L735bea:steps+=1;
{pc=LD(u32,4,r4,7560170u);r4+=4;goto out;}
L735beb:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7560171u),p=r4-4;ST(u32,4,p,x,7560171u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7560179u,7560174u);r4=p;pc=t;goto out;}
L735bf3:steps+=2;
{u32 x=LD(u32,4,r4,7560179u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7560180u);r4+=4;goto out;}
L735bf5:steps+=4;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7560181u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7560183u),p=r4-4;ST(u32,4,p,x,7560183u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7560187u),p=r4-4;ST(u32,4,p,x,7560187u);r4=p;}
{u32 t=7559985u,p=r4-4;ST(u32,4,p,7560196u,7560191u);r4=p;pc=t;goto out;}
L735c04:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7560199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f735c08(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7560200u:goto L735c08;
case 7560212u:goto L735c14;
case 7560217u:goto L735c19;
case 7560232u:goto L735c28;
case 7560239u:goto L735c2f;
case 7560257u:goto L735c41;
case 7560266u:goto L735c4a;
case 7560270u:goto L735c4e;
case 7560275u:goto L735c53;
case 7560277u:goto L735c55;
case 7560280u:goto L735c58;
case 7560292u:goto L735c64;
case 7560311u:goto L735c77;
case 7560316u:goto L735c7c;
case 7560332u:goto L735c8c;
case 7560343u:goto L735c97;
case 7560355u:goto L735ca3;
case 7560364u:goto L735cac;
case 7560378u:goto L735cba;
case 7560384u:goto L735cc0;
case 7560390u:goto L735cc6;
case 7560396u:goto L735ccc;
case 7560402u:goto L735cd2;
case 7560408u:goto L735cd8;
case 7560424u:goto L735ce8;
case 7560436u:goto L735cf4;
case 7560441u:goto L735cf9;
case 7560447u:goto L735cff;
case 7560453u:goto L735d05;
case 7560459u:goto L735d0b;
case 7560465u:goto L735d11;
case 7560471u:goto L735d17;
case 7560477u:goto L735d1d;
case 7560493u:goto L735d2d;
case 7560505u:goto L735d39;
case 7560510u:goto L735d3e;
case 7560516u:goto L735d44;
case 7560521u:goto L735d49;
case 7560537u:goto L735d59;
case 7560544u:goto L735d60;
case 7560549u:goto L735d65;
case 7560555u:goto L735d6b;
case 7560571u:goto L735d7b;
case 7560581u:goto L735d85;
case 7560584u:goto L735d88;
case 7560596u:goto L735d94;
case 7560599u:goto L735d97;
case 7560604u:goto L735d9c;
case 7560605u:goto L735d9d;
case 7560613u:goto L735da5;
case 7560741u:goto L735e25;
case 7560757u:goto L735e35;
case 7560762u:goto L735e3a;
case 7560778u:goto L735e4a;
case 7560786u:goto L735e52;
case 7560792u:goto L735e58;
case 7560798u:goto L735e5e;
case 7560806u:goto L735e66;
case 7560812u:goto L735e6c;
case 7560818u:goto L735e72;
case 7560825u:goto L735e79;
case 7560830u:goto L735e7e;
case 7560837u:goto L735e85;
case 7560843u:goto L735e8b;
case 7560847u:goto L735e8f;
case 7560852u:goto L735e94;
case 7560856u:goto L735e98;
case 7560868u:goto L735ea4;
case 7560888u:goto L735eb8;
case 7560893u:goto L735ebd;
case 7560909u:goto L735ecd;
case 7560917u:goto L735ed5;
case 7560923u:goto L735edb;
case 7560926u:goto L735ede;
case 7560929u:goto L735ee1;
case 7560934u:goto L735ee6;
case 7560935u:goto L735ee7;
case 7560941u:goto L735eed;
case 7560951u:goto L735ef7;
case 7560967u:goto L735f07;
case 7560969u:goto L735f09;
case 7560972u:goto L735f0c;
case 7560978u:goto L735f12;
case 7560980u:goto L735f14;
case 7560985u:goto L735f19;
case 7560994u:goto L735f22;
case 7561005u:goto L735f2d;
case 7561012u:goto L735f34;
case 7561016u:goto L735f38;
case 7561027u:goto L735f43;
case 7561031u:goto L735f47;
case 7561043u:goto L735f53;
case 7561047u:goto L735f57;
case 7561053u:goto L735f5d;
case 7561054u:goto L735f5e;
case 7561063u:goto L735f67;
case 7561074u:goto L735f72;
case 7561075u:goto L735f73;
case 7561082u:goto L735f7a;
case 7561084u:goto L735f7c;
case 7561091u:goto L735f83;
case 7561093u:goto L735f85;
case 7561098u:goto L735f8a;
case 7561104u:goto L735f90;
case 7561106u:goto L735f92;
case 7561109u:goto L735f95;
case 7561115u:goto L735f9b;
case 7561117u:goto L735f9d;
case 7561126u:goto L735fa6;
case 7561130u:goto L735faa;
case 7561136u:goto L735fb0;
case 7561138u:goto L735fb2;
case 7561141u:goto L735fb5;
case 7561147u:goto L735fbb;
default:goto out_flags;}
L735c08:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560200u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560201u);r4=p;}
r7=LD(u32,4,(12u+r4),7560202u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735c2f;
L735c14:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7560217u,7560212u);r4=p;pc=t;goto out;}
L735c19:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7560217u);r4=p;}
{u32 x=LD(u32,4,r4,7560219u);r4+=4;r7=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560220u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560221u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560222u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560224u);r4=p;}
ST(u32,4,(0u+r0),r7,7560225u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7560232u,7560227u);r4=p;pc=t;goto out;}
L735c28:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
goto L735c55;
L735c2f:steps+=4;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,7560239u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),7560244u),p=r4-4;ST(u32,4,p,x,7560244u);r4=p;}
{u32 x=LD(u32,4,(24u+r4),7560248u),p=r4-4;ST(u32,4,p,x,7560248u);r4=p;}
{u32 t=7559985u,p=r4-4;ST(u32,4,p,7560257u,7560252u);r4=p;pc=t;goto out;}
L735c41:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),r0,7560262u);
if(zf)goto L735c4e;
L735c4a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L735c55;
L735c4e:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7560275u,7560270u);r4=p;pc=t;goto out;}
L735c53:steps+=1;
r0=LD(u32,4,(0u+r0),7560275u);
L735c55:steps+=3;
{u32 x=LD(u32,4,r4,7560277u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7560278u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7560279u);r4+=4;goto out;}
L735c58:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7560280u);r4=p;}
{u32 x=8295248u,p=r4-4;ST(u32,4,p,x,7560282u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7560292u,7560287u);r4=p;pc=t;goto out;}
L735c64:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,7560294u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(8u+r5),7560299u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735c97;
L735c77:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7560316u,7560311u);r4=p;pc=t;goto out;}
L735c7c:steps+=7;
ST(u32,4,(0u+r0),22u,7560316u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560322u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560323u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560324u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560325u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560326u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7560332u,7560327u);r4=p;pc=t;goto out;}
L735c8c:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L735d97;
L735c97:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r5),7560345u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7560311u;goto out_flags;}goto L735c77;}
L735ca3:steps+=3;
ST(u32,4,(8u+r5),r6,7560355u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560358u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7560364u,7560359u);r4=p;pc=t;goto out;}
L735cac:steps+=4;
{u32 x=LD(u32,4,r4,7560364u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7560365u);
{u32 x=LD(u8,1,(12u+r6),7560368u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735d60;
L735cba:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560378u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7560384u,7560379u);r4=p;pc=t;goto out;}
L735cc0:steps+=3;
{u32 x=LD(u32,4,r4,7560384u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735cf4;
L735cc6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560390u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7560396u,7560391u);r4=p;pc=t;goto out;}
L735ccc:steps+=3;
{u32 x=LD(u32,4,r4,7560396u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735cf4;
L735cd2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560402u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7560408u,7560403u);r4=p;pc=t;goto out;}
L735cd8:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8835744u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560418u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7560424u,7560419u);r4=p;pc=t;goto out;}
L735ce8:steps+=6;
{u32 x=LD(u32,4,r4,7560424u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7560425u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7560432u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L735cf9;
L735cf4:steps+=1;
r0=8476656u;
L735cf9:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7560441u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735d44;
L735cff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560447u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7560453u,7560448u);r4=p;pc=t;goto out;}
L735d05:steps+=3;
{u32 x=LD(u32,4,r4,7560453u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735d39;
L735d0b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560459u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7560465u,7560460u);r4=p;pc=t;goto out;}
L735d11:steps+=3;
{u32 x=LD(u32,4,r4,7560465u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735d39;
L735d17:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560471u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7560477u,7560472u);r4=p;pc=t;goto out;}
L735d1d:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8835744u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560487u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7560493u,7560488u);r4=p;pc=t;goto out;}
L735d2d:steps+=6;
{u32 x=LD(u32,4,r4,7560493u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7560494u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7560501u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L735d3e;
L735d39:steps+=1;
r0=8476656u;
L735d3e:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7560510u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735d60;
L735d44:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7560521u,7560516u);r4=p;pc=t;goto out;}
L735d49:steps+=7;
ST(u32,4,(0u+r0),22u,7560521u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560527u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560528u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560529u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560530u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560531u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7560537u,7560532u);r4=p;pc=t;goto out;}
L735d59:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),7560540u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7560540u);}
L735d60:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7560544u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735d88;
L735d65:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560549u);r4=p;}
{u32 t=7641503u,p=r4-4;ST(u32,4,p,7560555u,7560550u);r4=p;pc=t;goto out;}
L735d6b:steps+=7;
r7=r0;
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7560560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560561u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7560562u),p=r4-4;ST(u32,4,p,x,7560562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560565u);r4=p;}
{u32 t=7635382u,p=r4-4;ST(u32,4,p,7560571u,7560566u);r4=p;pc=t;goto out;}
L735d7b:steps+=4;
ST(u32,4,(4294967268u+r5),r0,7560571u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560575u);r4=p;}
{u32 t=7641653u,p=r4-4;ST(u32,4,p,7560581u,7560576u);r4=p;pc=t;goto out;}
L735d85:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L735d88:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7560584u);
{u32 t=7560605u,p=r4-4;ST(u32,4,p,7560596u,7560591u);r4=p;pc=t;goto out;}
L735d94:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7560596u);
L735d97:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7560604u,7560599u);r4=p;pc=t;goto out;}
L735d9c:steps+=1;
{pc=LD(u32,4,r4,7560604u);r4+=4;goto out;}
L735d9d:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7560605u),p=r4-4;ST(u32,4,p,x,7560605u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7560613u,7560608u);r4=p;pc=t;goto out;}
L735da5:steps+=2;
{u32 x=LD(u32,4,r4,7560613u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7560614u);r4+=4;goto out;}
L735e25:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7560741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560742u);r4=p;}
r6=LD(u32,4,(12u+r4),7560743u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560747u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735e52;
L735e35:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7560762u,7560757u);r4=p;pc=t;goto out;}
L735e3a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560762u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560763u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560764u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560765u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560766u);r4=p;}
ST(u32,4,(0u+r0),22u,7560767u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7560778u,7560773u);r4=p;pc=t;goto out;}
L735e4a:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L735e94;
L735e52:steps+=2;
{u32 x=LD(u8,1,(12u+r6),7560786u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735e8f;
L735e58:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560792u);r4=p;}
{u32 t=7570617u,p=r4-4;ST(u32,4,p,7560798u,7560793u);r4=p;pc=t;goto out;}
L735e5e:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560798u);r4=p;}
r3=r0;
{u32 t=7642561u,p=r4-4;ST(u32,4,p,7560806u,7560801u);r4=p;pc=t;goto out;}
L735e66:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560806u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7560812u,7560807u);r4=p;pc=t;goto out;}
L735e6c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7560812u);r4=p;}
{u32 t=7642356u,p=r4-4;ST(u32,4,p,7560818u,7560813u);r4=p;pc=t;goto out;}
L735e72:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L735e7e;
L735e79:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L735e8f;
L735e7e:steps+=3;
r0=LD(u32,4,(28u+r6),7560830u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735e8f;
L735e85:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7560837u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7560843u,7560838u);r4=p;pc=t;goto out;}
L735e8b:steps+=2;
{u32 x=LD(u32,4,r4,7560843u);r4+=4;r1=x;}
ST(u32,4,(28u+r6),r7,7560844u);
L735e8f:steps+=2;
ST(u32,4,(12u+r6),r7,7560847u);
r0=r3;
L735e94:steps+=4;
{u32 x=LD(u32,4,r4,7560852u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7560853u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7560854u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7560855u);r4+=4;goto out;}
L735e98:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7560856u);r4=p;}
{u32 x=8295280u,p=r4-4;ST(u32,4,p,x,7560858u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7560868u,7560863u);r4=p;pc=t;goto out;}
L735ea4:steps+=8;
{u32 x=LD(u32,4,(4294967268u+r5),7560868u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7560868u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(8u+r5),7560874u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735ed5;
L735eb8:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7560893u,7560888u);r4=p;pc=t;goto out;}
L735ebd:steps+=7;
ST(u32,4,(0u+r0),22u,7560893u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560901u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560902u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7560903u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7560909u,7560904u);r4=p;pc=t;goto out;}
L735ecd:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L735ee1;
L735ed5:steps+=2;
{u32 x=LD(u8,1,(12u+r6),7560917u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735ee7;
L735edb:steps+=1;
ST(u32,4,(12u+r6),r7,7560923u);
L735ede:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7560926u);
L735ee1:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7560934u,7560929u);r4=p;pc=t;goto out;}
L735ee6:steps+=1;
{pc=LD(u32,4,r4,7560934u);r4+=4;goto out;}
L735ee7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560935u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7560941u,7560936u);r4=p;pc=t;goto out;}
L735eed:steps+=4;
{u32 x=LD(u32,4,r4,7560941u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7560942u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560945u);r4=p;}
{u32 t=7560741u,p=r4-4;ST(u32,4,p,7560951u,7560946u);r4=p;pc=t;goto out;}
L735ef7:steps+=4;
{u32 x=LD(u32,4,r4,7560951u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,7560952u);
ST(u32,4,(4294967292u+r5),4294967294u,7560955u);
{u32 t=7560972u,p=r4-4;ST(u32,4,p,7560967u,7560962u);r4=p;pc=t;goto out;}
L735f07:steps+=1;
{if(steps>=X->end){pc=7560926u;goto out_flags;}goto L735ede;}
L735f09:steps+=1;
r6=LD(u32,4,(8u+r5),7560969u);
L735f0c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7560972u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7560978u,7560973u);r4=p;pc=t;goto out;}
L735f12:steps+=2;
{u32 x=LD(u32,4,r4,7560978u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7560979u);r4+=4;goto out;}
L735f14:steps+=1;
{u32 t=7632526u,p=r4-4;ST(u32,4,p,7560985u,7560980u);r4=p;pc=t;goto out;}
L735f19:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7560985u),p=r4-4;ST(u32,4,p,x,7560985u);r4=p;}
{u32 t=7632078u,p=r4-4;ST(u32,4,p,7560994u,7560989u);r4=p;pc=t;goto out;}
L735f22:steps+=2;
{u32 x=LD(u32,4,(8473508u),7560994u),p=r4-4;ST(u32,4,p,x,7560994u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7561005u,7561000u);r4=p;pc=t;goto out;}
L735f2d:steps+=2;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7561005u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7561012u,7561010u);r4=p;pc=t;goto out;}
L735f34:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7561015u);r4+=4;goto out;}
L735f38:steps+=2;
{u32 x=7967208u,p=r4-4;ST(u32,4,p,x,7561016u);r4=p;}
{u32 t=LD(u32,4,(7962784u),7561021u),p=r4-4;ST(u32,4,p,7561027u,7561021u);r4=p;pc=t;goto out;}
L735f43:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735f5d;
L735f47:steps+=3;
{u32 x=7967192u,p=r4-4;ST(u32,4,p,x,7561031u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7561036u);r4=p;}
{u32 t=LD(u32,4,(7962944u),7561037u),p=r4-4;ST(u32,4,p,7561043u,7561037u);r4=p;pc=t;goto out;}
L735f53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735f5d;
L735f57:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7561047u),p=r4-4;ST(u32,4,p,x,7561047u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7561053u,7561051u);r4=p;pc=t;goto out;}
L735f5d:steps+=1;
{pc=LD(u32,4,r4,7561053u);r4+=4;goto out;}
L735f5e:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7561054u),p=r4-4;ST(u32,4,p,x,7561054u);r4=p;}
{u32 t=7561016u,p=r4-4;ST(u32,4,p,7561063u,7561058u);r4=p;pc=t;goto out;}
L735f67:steps+=3;
{u32 x=LD(u32,4,r4,7561063u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4u+r4),7561064u),p=r4-4;ST(u32,4,p,x,7561064u);r4=p;}
{u32 t=LD(u32,4,(7963160u),7561068u),p=r4-4;ST(u32,4,p,7561074u,7561068u);r4=p;pc=t;goto out;}
L735f72:steps+=1;
X->fpc=7561074u;X->fault=2;goto fault;
L735f73:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7561075u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7561082u,7561077u);r4=p;pc=t;goto out;}
L735f7a:steps+=2;
{u32 x=LD(u32,4,r4,7561082u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7561083u);r4+=4;goto out;}
L735f7c:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7561084u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7561091u,7561086u);r4=p;pc=t;goto out;}
L735f83:steps+=2;
{u32 x=LD(u32,4,r4,7561091u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7561092u);r4+=4;goto out;}
L735f85:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561093u);r4=p;}
r6=r0;
goto L735f95;
L735f8a:steps+=3;
r0=LD(u32,4,(0u+r6),7561098u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735f92;
L735f90:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7561106u,7561104u);r4=p;pc=t;goto out;}
L735f92:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L735f95:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r4),7561109u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7561098u;goto out_flags;}goto L735f8a;}
L735f9b:steps+=2;
{u32 x=LD(u32,4,r4,7561115u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561116u);r4+=4;goto out;}
L735f9d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561117u);r4=p;}
r6=LD(u32,4,(8u+r4),7561118u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L735fb5;
L735fa6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735fbb;
L735faa:steps+=3;
r1=LD(u32,4,(0u+r6),7561130u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L735fb2;
L735fb0:steps+=1;
{u32 t=r1,p=r4-4;ST(u32,4,p,7561138u,7561136u);r4=p;pc=t;goto out;}
L735fb2:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L735fb5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(12u+r4),7561141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7561126u;goto out_flags;}goto L735fa6;}
L735fbb:steps+=2;
{u32 x=LD(u32,4,r4,7561147u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561148u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f735fbd(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7561149u:goto L735fbd;
case 7561160u:goto L735fc8;
case 7561165u:goto L735fcd;
case 7561181u:goto L735fdd;
case 7561189u:goto L735fe5;
case 7561198u:goto L735fee;
default:goto out_flags;}
L735fbd:steps+=5;
r1=LD(u32,4,(4u+r4),7561149u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561153u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L735fe5;
L735fc8:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7561165u,7561160u);r4=p;pc=t;goto out;}
L735fcd:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561165u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561166u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561168u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561169u);r4=p;}
ST(u32,4,(0u+r0),22u,7561170u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7561181u,7561176u);r4=p;pc=t;goto out;}
L735fdd:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7561184u);r4=p;}
{u32 x=LD(u32,4,r4,7561186u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7561187u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561188u);r4+=4;goto out;}
L735fe5:steps+=3;
r0=LD(u32,4,(8535936u),7561189u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7561160u;goto out_flags;}goto L735fc8;}
L735fee:steps+=4;
ST(u32,4,(0u+r1),r0,7561198u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7561202u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f735ff4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7561204u:goto L735ff4;
case 7561215u:goto L735fff;
case 7561220u:goto L736004;
case 7561236u:goto L736014;
case 7561244u:goto L73601c;
case 7561252u:goto L736024;
case 7561275u:goto L73603b;
case 7561280u:goto L736040;
case 7561296u:goto L736050;
case 7561304u:goto L736058;
case 7561312u:goto L736060;
default:goto out_flags;}
L735ff4:steps+=5;
r0=LD(u32,4,(4u+r4),7561204u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561208u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73601c;
L735fff:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7561220u,7561215u);r4=p;pc=t;goto out;}
L736004:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561220u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561221u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561222u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561224u);r4=p;}
ST(u32,4,(0u+r0),22u,7561225u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7561236u,7561231u);r4=p;pc=t;goto out;}
L736014:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7561239u);r4=p;}
{u32 x=LD(u32,4,r4,7561241u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7561242u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561243u);r4+=4;goto out;}
L73601c:steps+=2;
{u32 x=LD(u32,4,(8535936u),7561244u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7561215u;goto out_flags;}goto L735fff;}
L736024:steps+=5;
r1=LD(u32,4,(8535940u),7561252u);
ST(u32,4,(0u+r0),r1,7561258u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7561262u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561263u);r4+=4;goto out;}
L73603b:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7561280u,7561275u);r4=p;pc=t;goto out;}
L736040:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561280u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561283u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561284u);r4=p;}
ST(u32,4,(0u+r0),22u,7561285u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7561296u,7561291u);r4=p;pc=t;goto out;}
L736050:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7561299u);r4=p;}
{u32 x=LD(u32,4,r4,7561301u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7561302u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561303u);r4+=4;goto out;}
L736058:steps+=2;
{u32 x=LD(u32,4,(8535936u),7561304u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7561275u;goto out_flags;}goto L73603b;}
L736060:steps+=5;
r1=LD(u32,4,(8535944u),7561312u);
ST(u32,4,(0u+r0),r1,7561318u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7561322u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561323u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f73606c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7561324u:goto L73606c;
case 7561335u:goto L736077;
case 7561340u:goto L73607c;
case 7561356u:goto L73608c;
case 7561364u:goto L736094;
case 7561372u:goto L73609c;
case 7561395u:goto L7360b3;
case 7561400u:goto L7360b8;
case 7561416u:goto L7360c8;
case 7561424u:goto L7360d0;
case 7561432u:goto L7360d8;
case 7561455u:goto L7360ef;
case 7561460u:goto L7360f4;
case 7561476u:goto L736104;
case 7561484u:goto L73610c;
case 7561493u:goto L736115;
case 7561510u:goto L736126;
case 7561515u:goto L73612b;
case 7561531u:goto L73613b;
case 7561539u:goto L736143;
case 7561548u:goto L73614c;
case 7561554u:goto L736152;
case 7561563u:goto L73615b;
case 7561573u:goto L736165;
case 7561578u:goto L73616a;
case 7561588u:goto L736174;
case 7561589u:goto L736175;
case 7561594u:goto L73617a;
case 7561609u:goto L736189;
case 7561615u:goto L73618f;
case 7561627u:goto L73619b;
case 7561644u:goto L7361ac;
case 7561650u:goto L7361b2;
case 7561652u:goto L7361b4;
case 7561659u:goto L7361bb;
case 7561670u:goto L7361c6;
case 7561680u:goto L7361d0;
case 7561685u:goto L7361d5;
case 7561697u:goto L7361e1;
case 7561699u:goto L7361e3;
case 7561700u:goto L7361e4;
case 7561712u:goto L7361f0;
case 7561719u:goto L7361f7;
case 7561735u:goto L736207;
case 7561755u:goto L73621b;
case 7561766u:goto L736226;
case 7561779u:goto L736233;
case 7561788u:goto L73623c;
case 7561797u:goto L736245;
case 7561806u:goto L73624e;
case 7561808u:goto L736250;
case 7561810u:goto L736252;
case 7561825u:goto L736261;
case 7561826u:goto L736262;
case 7561841u:goto L736271;
case 7561842u:goto L736272;
case 7561854u:goto L73627e;
case 7561860u:goto L736284;
case 7561873u:goto L736291;
case 7561882u:goto L73629a;
case 7561885u:goto L73629d;
case 7561891u:goto L7362a3;
case 7561898u:goto L7362aa;
case 7561899u:goto L7362ab;
case 7561900u:goto L7362ac;
case 7561905u:goto L7362b1;
case 7561906u:goto L7362b2;
case 7561919u:goto L7362bf;
case 7561923u:goto L7362c3;
case 7561936u:goto L7362d0;
case 7561940u:goto L7362d4;
case 7561951u:goto L7362df;
case 7561955u:goto L7362e3;
case 7561966u:goto L7362ee;
case 7561970u:goto L7362f2;
case 7561976u:goto L7362f8;
case 7561984u:goto L736300;
case 7561990u:goto L736306;
case 7561996u:goto L73630c;
case 7562002u:goto L736312;
case 7562008u:goto L736318;
case 7562014u:goto L73631e;
case 7562020u:goto L736324;
case 7562026u:goto L73632a;
case 7562036u:goto L736334;
case 7562046u:goto L73633e;
case 7562061u:goto L73634d;
case 7562089u:goto L736369;
case 7562092u:goto L73636c;
case 7562099u:goto L736373;
case 7562104u:goto L736378;
case 7562106u:goto L73637a;
case 7562118u:goto L736386;
case 7562125u:goto L73638d;
case 7562134u:goto L736396;
case 7562141u:goto L73639d;
case 7562152u:goto L7363a8;
case 7562160u:goto L7363b0;
case 7562167u:goto L7363b7;
case 7562169u:goto L7363b9;
case 7562181u:goto L7363c5;
case 7562187u:goto L7363cb;
case 7562192u:goto L7363d0;
case 7562199u:goto L7363d7;
case 7562201u:goto L7363d9;
case 7562202u:goto L7363da;
case 7562216u:goto L7363e8;
case 7562220u:goto L7363ec;
case 7562225u:goto L7363f1;
case 7562233u:goto L7363f9;
case 7562239u:goto L7363ff;
case 7562242u:goto L736402;
case 7562247u:goto L736407;
case 7562248u:goto L736408;
case 7562260u:goto L736414;
case 7562275u:goto L736423;
case 7562282u:goto L73642a;
case 7562293u:goto L736435;
case 7562309u:goto L736445;
case 7562317u:goto L73644d;
case 7562318u:goto L73644e;
case 7562325u:goto L736455;
case 7562354u:goto L736472;
case 7562359u:goto L736477;
case 7562360u:goto L736478;
case 7562370u:goto L736482;
case 7562378u:goto L73648a;
case 7562379u:goto L73648b;
case 7562394u:goto L73649a;
case 7562395u:goto L73649b;
case 7562405u:goto L7364a5;
case 7562411u:goto L7364ab;
case 7562416u:goto L7364b0;
case 7562420u:goto L7364b4;
case 7562421u:goto L7364b5;
case 7562442u:goto L7364ca;
case 7562444u:goto L7364cc;
case 7562458u:goto L7364da;
case 7562467u:goto L7364e3;
case 7562479u:goto L7364ef;
case 7562484u:goto L7364f4;
case 7562491u:goto L7364fb;
case 7562501u:goto L736505;
case 7562503u:goto L736507;
case 7562513u:goto L736511;
case 7562517u:goto L736515;
case 7562521u:goto L736519;
case 7562524u:goto L73651c;
case 7562527u:goto L73651f;
case 7562532u:goto L736524;
case 7562538u:goto L73652a;
case 7562543u:goto L73652f;
case 7562547u:goto L736533;
case 7562550u:goto L736536;
case 7562557u:goto L73653d;
case 7562566u:goto L736546;
case 7562572u:goto L73654c;
case 7562583u:goto L736557;
case 7562585u:goto L736559;
case 7562589u:goto L73655d;
case 7562594u:goto L736562;
case 7562596u:goto L736564;
case 7562601u:goto L736569;
case 7562603u:goto L73656b;
case 7562604u:goto L73656c;
case 7562608u:goto L736570;
case 7562610u:goto L736572;
case 7562611u:goto L736573;
case 7562617u:goto L736579;
case 7562623u:goto L73657f;
case 7562629u:goto L736585;
case 7562639u:goto L73658f;
case 7562651u:goto L73659b;
case 7562662u:goto L7365a6;
case 7562670u:goto L7365ae;
case 7562678u:goto L7365b6;
case 7562689u:goto L7365c1;
case 7562708u:goto L7365d4;
case 7562713u:goto L7365d9;
case 7562716u:goto L7365dc;
case 7562722u:goto L7365e2;
case 7562739u:goto L7365f3;
case 7562740u:goto L7365f4;
case 7562752u:goto L736600;
case 7562759u:goto L736607;
case 7562767u:goto L73660f;
case 7562773u:goto L736615;
case 7562780u:goto L73661c;
case 7562786u:goto L736622;
case 7562792u:goto L736628;
case 7562805u:goto L736635;
case 7562819u:goto L736643;
case 7562826u:goto L73664a;
case 7562836u:goto L736654;
case 7562848u:goto L736660;
case 7562856u:goto L736668;
case 7562864u:goto L736670;
case 7562871u:goto L736677;
case 7562876u:goto L73667c;
case 7562882u:goto L736682;
case 7562890u:goto L73668a;
case 7562898u:goto L736692;
case 7562900u:goto L736694;
case 7562910u:goto L73669e;
case 7562916u:goto L7366a4;
case 7562926u:goto L7366ae;
case 7562929u:goto L7366b1;
case 7562934u:goto L7366b6;
case 7562938u:goto L7366ba;
case 7562944u:goto L7366c0;
case 7562967u:goto L7366d7;
case 7562974u:goto L7366de;
case 7562982u:goto L7366e6;
case 7562984u:goto L7366e8;
case 7562994u:goto L7366f2;
case 7563003u:goto L7366fb;
case 7563006u:goto L7366fe;
case 7563018u:goto L73670a;
case 7563024u:goto L736710;
case 7563028u:goto L736714;
case 7563029u:goto L736715;
case 7563054u:goto L73672e;
case 7563058u:goto L736732;
case 7563064u:goto L736738;
case 7563071u:goto L73673f;
case 7563073u:goto L736741;
case 7563076u:goto L736744;
case 7563084u:goto L73674c;
case 7563092u:goto L736754;
case 7563098u:goto L73675a;
case 7563107u:goto L736763;
case 7563112u:goto L736768;
case 7563117u:goto L73676d;
case 7563119u:goto L73676f;
case 7563125u:goto L736775;
case 7563131u:goto L73677b;
case 7563136u:goto L736780;
case 7563144u:goto L736788;
case 7563149u:goto L73678d;
case 7563154u:goto L736792;
case 7563162u:goto L73679a;
case 7563166u:goto L73679e;
case 7563167u:goto L73679f;
case 7563183u:goto L7367af;
case 7563189u:goto L7367b5;
case 7563197u:goto L7367bd;
case 7563203u:goto L7367c3;
case 7563208u:goto L7367c8;
case 7563213u:goto L7367cd;
case 7563219u:goto L7367d3;
case 7563225u:goto L7367d9;
case 7563231u:goto L7367df;
case 7563233u:goto L7367e1;
case 7563238u:goto L7367e6;
case 7563239u:goto L7367e7;
case 7563244u:goto L7367ec;
case 7563249u:goto L7367f1;
case 7563253u:goto L7367f5;
case 7563258u:goto L7367fa;
case 7563266u:goto L736802;
case 7563272u:goto L736808;
case 7563275u:goto L73680b;
case 7563279u:goto L73680f;
case 7563290u:goto L73681a;
case 7563303u:goto L736827;
case 7563308u:goto L73682c;
case 7563324u:goto L73683c;
case 7563331u:goto L736843;
case 7563346u:goto L736852;
case 7563350u:goto L736856;
case 7563369u:goto L736869;
case 7563378u:goto L736872;
case 7563380u:goto L736874;
case 7563383u:goto L736877;
case 7563399u:goto L736887;
case 7563407u:goto L73688f;
case 7563414u:goto L736896;
case 7563418u:goto L73689a;
case 7563430u:goto L7368a6;
case 7563445u:goto L7368b5;
case 7563450u:goto L7368ba;
case 7563466u:goto L7368ca;
case 7563470u:goto L7368ce;
case 7563473u:goto L7368d1;
case 7563485u:goto L7368dd;
case 7563497u:goto L7368e9;
case 7563508u:goto L7368f4;
case 7563515u:goto L7368fb;
case 7563519u:goto L7368ff;
case 7563530u:goto L73690a;
case 7563652u:goto L736984;
case 7563664u:goto L736990;
case 7563683u:goto L7369a3;
case 7563688u:goto L7369a8;
case 7563704u:goto L7369b8;
case 7563715u:goto L7369c3;
case 7563721u:goto L7369c9;
case 7563735u:goto L7369d7;
case 7563741u:goto L7369dd;
case 7563747u:goto L7369e3;
case 7563753u:goto L7369e9;
case 7563759u:goto L7369ef;
case 7563765u:goto L7369f5;
case 7563781u:goto L736a05;
case 7563793u:goto L736a11;
case 7563798u:goto L736a16;
case 7563804u:goto L736a1c;
case 7563810u:goto L736a22;
case 7563816u:goto L736a28;
case 7563822u:goto L736a2e;
case 7563828u:goto L736a34;
case 7563834u:goto L736a3a;
case 7563850u:goto L736a4a;
case 7563862u:goto L736a56;
case 7563867u:goto L736a5b;
case 7563873u:goto L736a61;
case 7563878u:goto L736a66;
case 7563894u:goto L736a76;
case 7563901u:goto L736a7d;
case 7563906u:goto L736a82;
case 7563911u:goto L736a87;
case 7563921u:goto L736a91;
case 7563927u:goto L736a97;
case 7563928u:goto L736a98;
case 7563931u:goto L736a9b;
case 7563943u:goto L736aa7;
case 7563946u:goto L736aaa;
case 7563951u:goto L736aaf;
case 7563952u:goto L736ab0;
case 7563955u:goto L736ab3;
case 7563961u:goto L736ab9;
case 7564263u:goto L736be7;
case 7564272u:goto L736bf0;
case 7564308u:goto L736c14;
case 7564326u:goto L736c26;
case 7564337u:goto L736c31;
case 7564349u:goto L736c3d;
case 7564361u:goto L736c49;
case 7564369u:goto L736c51;
case 7564382u:goto L736c5e;
case 7564385u:goto L736c61;
case 7564386u:goto L736c62;
case 7564387u:goto L736c63;
case 7564391u:goto L736c67;
case 7564401u:goto L736c71;
case 7564407u:goto L736c77;
case 7564414u:goto L736c7e;
case 7564421u:goto L736c85;
case 7564433u:goto L736c91;
case 7564458u:goto L736caa;
case 7564464u:goto L736cb0;
case 7564482u:goto L736cc2;
case 7564487u:goto L736cc7;
case 7564503u:goto L736cd7;
case 7564539u:goto L736cfb;
case 7564550u:goto L736d06;
case 7564555u:goto L736d0b;
case 7564561u:goto L736d11;
case 7564572u:goto L736d1c;
case 7564578u:goto L736d22;
case 7564585u:goto L736d29;
case 7564588u:goto L736d2c;
case 7564597u:goto L736d35;
case 7564609u:goto L736d41;
case 7564613u:goto L736d45;
case 7564624u:goto L736d50;
case 7564626u:goto L736d52;
case 7564627u:goto L736d53;
case 7564643u:goto L736d63;
case 7564647u:goto L736d67;
case 7564652u:goto L736d6c;
default:goto out_flags;}
L73606c:steps+=5;
r0=LD(u32,4,(4u+r4),7561324u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561328u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736094;
L736077:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7561340u,7561335u);r4=p;pc=t;goto out;}
L73607c:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561340u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561341u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561342u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561343u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561344u);r4=p;}
ST(u32,4,(0u+r0),22u,7561345u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7561356u,7561351u);r4=p;pc=t;goto out;}
L73608c:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7561359u);r4=p;}
{u32 x=LD(u32,4,r4,7561361u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7561362u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561363u);r4+=4;goto out;}
L736094:steps+=2;
{u32 x=LD(u32,4,(8535936u),7561364u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7561335u;goto out_flags;}goto L736077;}
L73609c:steps+=5;
r1=LD(u32,4,(8535948u),7561372u);
ST(u32,4,(0u+r0),r1,7561378u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7561382u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561383u);r4+=4;goto out;}
L7360b3:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7561400u,7561395u);r4=p;pc=t;goto out;}
L7360b8:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561401u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561403u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561404u);r4=p;}
ST(u32,4,(0u+r0),22u,7561405u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7561416u,7561411u);r4=p;pc=t;goto out;}
L7360c8:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7561419u);r4=p;}
{u32 x=LD(u32,4,r4,7561421u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7561422u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561423u);r4+=4;goto out;}
L7360d0:steps+=2;
{u32 x=LD(u32,4,(8535936u),7561424u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7561395u;goto out_flags;}goto L7360b3;}
L7360d8:steps+=5;
r1=LD(u32,4,(8535952u),7561432u);
ST(u32,4,(0u+r0),r1,7561438u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7561442u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561443u);r4+=4;goto out;}
L7360ef:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7561460u,7561455u);r4=p;pc=t;goto out;}
L7360f4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561460u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561461u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561462u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561463u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561464u);r4=p;}
ST(u32,4,(0u+r0),22u,7561465u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7561476u,7561471u);r4=p;pc=t;goto out;}
L736104:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7561479u);r4=p;}
{u32 x=LD(u32,4,r4,7561481u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7561482u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561483u);r4+=4;goto out;}
L73610c:steps+=3;
r0=LD(u32,4,(8535988u),7561484u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7561455u;goto out_flags;}goto L7360ef;}
L736115:steps+=4;
ST(u32,4,(0u+r1),r0,7561493u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7561497u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561498u);r4+=4;goto out;}
L736126:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7561515u,7561510u);r4=p;pc=t;goto out;}
L73612b:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561515u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561516u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561517u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561518u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561519u);r4=p;}
ST(u32,4,(0u+r0),22u,7561520u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7561531u,7561526u);r4=p;pc=t;goto out;}
L73613b:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7561534u);r4=p;}
{u32 x=LD(u32,4,r4,7561536u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7561537u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561538u);r4+=4;goto out;}
L736143:steps+=3;
r0=LD(u32,4,(8535984u),7561539u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7561510u;goto out_flags;}goto L736126;}
L73614c:steps+=4;
ST(u32,4,(0u+r1),r0,7561548u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7561552u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7561553u);r4+=4;goto out;}
L736152:steps+=2;
{u32 x=LD(u32,4,(7970144u),7561554u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736175;
L73615b:steps+=2;
{u32 x=7970144u,p=r4-4;ST(u32,4,p,x,7561563u);r4=p;}
{u32 t=7643282u,p=r4-4;ST(u32,4,p,7561573u,7561568u);r4=p;pc=t;goto out;}
L736165:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7561575u);r4+=4;r1=x;}
if(zf)goto L736175;
L73616a:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7561578u),p=r4-4;ST(u32,4,p,x,7561578u);r4=p;}
{u32 t=LD(u32,4,(7970144u),7561582u),p=r4-4;ST(u32,4,p,7561588u,7561582u);r4=p;pc=t;goto out;}
L736174:steps+=1;
{u32 x=LD(u32,4,r4,7561588u);r4+=4;r1=x;}
L736175:steps+=1;
{u32 t=7643124u,p=r4-4;ST(u32,4,p,7561594u,7561589u);r4=p;pc=t;goto out;}
L73617a:steps+=3;
{u32 x=7964256u,p=r4-4;ST(u32,4,p,x,7561594u);r4=p;}
{u32 x=7964220u,p=r4-4;ST(u32,4,p,x,7561599u);r4=p;}
{u32 t=7561117u,p=r4-4;ST(u32,4,p,7561609u,7561604u);r4=p;pc=t;goto out;}
L736189:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7561611u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7561612u);r4+=4;r1=x;}
if(!zf)goto L7361e3;
L73618f:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561615u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7561616u);r4=p;}
{u32 x=7643088u,p=r4-4;ST(u32,4,p,x,7561617u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7561627u,7561622u);r4=p;pc=t;goto out;}
L73619b:steps+=6;
r6=7963968u;
r0=r6;
r7=7964216u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7561641u);r4+=4;r1=x;}
if(!cf)goto L7361bb;
L7361ac:steps+=3;
r0=LD(u32,4,(0u+r6),7561644u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7361b4;
L7361b2:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7561652u,7561650u);r4=p;pc=t;goto out;}
L7361b4:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7561644u;goto out_flags;}goto L7361ac;}
L7361bb:steps+=4;
{u32 x=LD(u32,4,(8840156u),7561659u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7561666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7561667u);r4+=4;r6=x;}
if(zf)goto L7361e1;
L7361c6:steps+=2;
{u32 x=8840156u,p=r4-4;ST(u32,4,p,x,7561670u);r4=p;}
{u32 t=7643282u,p=r4-4;ST(u32,4,p,7561680u,7561675u);r4=p;pc=t;goto out;}
L7361d0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7561682u);r4+=4;r1=x;}
if(zf)goto L7361e1;
L7361d5:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7561685u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7561687u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7561689u);r4=p;}
{u32 t=LD(u32,4,(8840156u),7561691u),p=r4-4;ST(u32,4,p,7561697u,7561691u);r4=p;pc=t;goto out;}
L7361e1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7361e3:steps+=1;
{pc=LD(u32,4,r4,7561699u);r4+=4;goto out;}
L7361e4:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7561700u);r4=p;}
{u32 x=8295312u,p=r4-4;ST(u32,4,p,x,7561702u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7561712u,7561707u);r4=p;pc=t;goto out;}
L7361f0:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7561712u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7561719u,7561714u);r4=p;pc=t;goto out;}
L7361f7:steps+=6;
{u32 x=LD(u32,4,r4,7561719u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7561720u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7561720u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8536000u),7561727u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736272;
L736207:steps+=5;
ST(u32,4,(8535996u),r6,7561735u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r5),7561741u)))<<0)&255u);
ST(u8,1,(8535992u),((r0>>0)&255u),7561744u);
{u32 x=LD(u32,4,(12u+r5),7561749u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736262;
L73621b:steps+=2;
{u32 x=LD(u32,4,(8840148u),7561755u),p=r4-4;ST(u32,4,p,x,7561755u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7561766u,7561761u);r4=p;pc=t;goto out;}
L736226:steps+=3;
r7=r0;
{u32 x=LD(u32,4,(8840144u),7561768u),p=r4-4;ST(u32,4,p,x,7561768u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7561779u,7561774u);r4=p;pc=t;goto out;}
L736233:steps+=5;
{u32 x=LD(u32,4,r4,7561779u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7561780u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,7561781u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736252;
L73623c:steps+=3;
{u32 x=LD(u32,4,(4294967268u+r5),7561788u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7561788u);}
{u32 x=LD(u32,4,(4294967268u+r5),7561792u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L736252;
L736245:steps+=4;
r0=LD(u32,4,(4294967268u+r5),7561797u);
r0=LD(u32,4,(0u+r0),7561800u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7561788u;goto out_flags;}goto L73623c;}
L73624e:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7561808u,7561806u);r4=p;pc=t;goto out;}
L736250:steps+=1;
{if(steps>=X->end){pc=7561788u;goto out_flags;}goto L73623c;}
L736252:steps+=3;
{u32 x=7964276u,p=r4-4;ST(u32,4,p,x,7561810u);r4=p;}
r0=7964260u;
{u32 t=7561093u,p=r4-4;ST(u32,4,p,7561825u,7561820u);r4=p;pc=t;goto out;}
L736261:steps+=1;
{u32 x=LD(u32,4,r4,7561825u);r4+=4;r1=x;}
L736262:steps+=3;
{u32 x=7964288u,p=r4-4;ST(u32,4,p,x,7561826u);r4=p;}
r0=7964280u;
{u32 t=7561093u,p=r4-4;ST(u32,4,p,7561841u,7561836u);r4=p;pc=t;goto out;}
L736271:steps+=1;
{u32 x=LD(u32,4,r4,7561841u);r4+=4;r1=x;}
L736272:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7561842u);
{u32 t=7561885u,p=r4-4;ST(u32,4,p,7561854u,7561849u);r4=p;pc=t;goto out;}
L73627e:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7561854u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7362ac;
L736284:steps+=3;
ST(u32,4,(8536000u),r6,7561860u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7561866u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7561873u,7561868u);r4=p;pc=t;goto out;}
L736291:steps+=3;
{u32 x=LD(u32,4,r4,7561873u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(8u+r5),7561874u),p=r4-4;ST(u32,4,p,x,7561874u);r4=p;}
{u32 t=7561054u,p=r4-4;ST(u32,4,p,7561882u,7561877u);r4=p;pc=t;goto out;}
L73629a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L73629d:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7561885u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7362ab;
L7362a3:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7561891u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7561898u,7561893u);r4=p;pc=t;goto out;}
L7362aa:steps+=1;
{u32 x=LD(u32,4,r4,7561898u);r4+=4;r1=x;}
L7362ab:steps+=1;
{pc=LD(u32,4,r4,7561899u);r4+=4;goto out;}
L7362ac:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7561905u,7561900u);r4=p;pc=t;goto out;}
L7362b1:steps+=1;
{pc=LD(u32,4,r4,7561905u);r4+=4;goto out;}
L7362b2:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7561906u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7561908u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7561910u),p=r4-4;ST(u32,4,p,x,7561910u);r4=p;}
{u32 t=7561700u,p=r4-4;ST(u32,4,p,7561919u,7561914u);r4=p;pc=t;goto out;}
L7362bf:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7561922u);r4+=4;goto out;}
L7362c3:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7561923u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7561925u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7561927u),p=r4-4;ST(u32,4,p,x,7561927u);r4=p;}
{u32 t=7561700u,p=r4-4;ST(u32,4,p,7561936u,7561931u);r4=p;pc=t;goto out;}
L7362d0:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7561939u);r4+=4;goto out;}
L7362d4:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7561940u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7561942u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7561944u);r4=p;}
{u32 t=7561700u,p=r4-4;ST(u32,4,p,7561951u,7561946u);r4=p;pc=t;goto out;}
L7362df:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7561954u);r4+=4;goto out;}
L7362e3:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7561955u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7561957u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7561959u);r4=p;}
{u32 t=7561700u,p=r4-4;ST(u32,4,p,7561966u,7561961u);r4=p;pc=t;goto out;}
L7362ee:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7561969u);r4+=4;goto out;}
L7362f2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561970u);r4=p;}
{u32 t=7629950u,p=r4-4;ST(u32,4,p,7561976u,7561971u);r4=p;pc=t;goto out;}
L7362f8:steps+=3;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561978u);r4=p;}
{u32 t=7629736u,p=r4-4;ST(u32,4,p,7561984u,7561979u);r4=p;pc=t;goto out;}
L736300:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561984u);r4=p;}
{u32 t=7645373u,p=r4-4;ST(u32,4,p,7561990u,7561985u);r4=p;pc=t;goto out;}
L736306:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561990u);r4=p;}
{u32 t=7556080u,p=r4-4;ST(u32,4,p,7561996u,7561991u);r4=p;pc=t;goto out;}
L73630c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7561996u);r4=p;}
{u32 t=7632929u,p=r4-4;ST(u32,4,p,7562002u,7561997u);r4=p;pc=t;goto out;}
L736312:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562002u);r4=p;}
{u32 t=7645103u,p=r4-4;ST(u32,4,p,7562008u,7562003u);r4=p;pc=t;goto out;}
L736318:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562008u);r4=p;}
{u32 t=7643835u,p=r4-4;ST(u32,4,p,7562014u,7562009u);r4=p;pc=t;goto out;}
L73631e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562014u);r4=p;}
{u32 t=7643390u,p=r4-4;ST(u32,4,p,7562020u,7562015u);r4=p;pc=t;goto out;}
L736324:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562020u);r4=p;}
{u32 t=7633070u,p=r4-4;ST(u32,4,p,7562026u,7562021u);r4=p;pc=t;goto out;}
L73632a:steps+=2;
{u32 x=7561923u,p=r4-4;ST(u32,4,p,x,7562026u);r4=p;}
{u32 t=7629851u,p=r4-4;ST(u32,4,p,7562036u,7562031u);r4=p;pc=t;goto out;}
L736334:steps+=4;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8473508u),r0,7562039u);
{u32 x=LD(u32,4,r4,7562044u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7562045u);r4+=4;goto out;}
L73633e:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7562046u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7562049u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7562050u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7562054u);r4=p;}
{u32 t=LD(u32,4,(7963164u),7562055u),p=r4-4;ST(u32,4,p,7562061u,7562055u);r4=p;pc=t;goto out;}
L73634d:steps+=9;
r0=LD(u32,4,(4294967288u+r5),7562061u);
r1=LD(u32,4,(4294967292u+r5),7562064u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7562067u);r4=p;}
{u32 x=r0,y=(717324288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10000000u,p=r4-4;ST(u32,4,p,x,7562074u);r4=p;}
{u32 x=r1,y=(4267855393u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7562085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7562086u);r4=p;}
{u32 t=7645600u,p=r4-4;ST(u32,4,p,7562092u,7562087u);r4=p;pc=t;goto out;}
L736369:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r0),7562090u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7562090u);}
L73636c:steps+=3;
r1=LD(u32,4,(8u+r5),7562092u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736378;
L736373:steps+=2;
ST(u32,4,(0u+r1),r0,7562099u);
ST(u32,4,(4u+r1),r2,7562101u);
L736378:steps+=2;
r4=r5;r5=LD(u32,4,r4,7562104u);r4+=4;
{pc=LD(u32,4,r4,7562105u);r4+=4;goto out;}
L73637a:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7562106u);r4=p;}
{u32 x=8295344u,p=r4-4;ST(u32,4,p,x,7562108u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7562118u,7562113u);r4=p;pc=t;goto out;}
L736386:steps+=3;
r6=LD(u32,4,(8u+r5),7562118u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736402;
L73638d:steps+=2;
{u32 x=LD(u32,4,(8835728u),7562125u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7363d9;
L736396:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7562134u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7562141u,7562136u);r4=p;pc=t;goto out;}
L73639d:steps+=4;
{u32 x=LD(u32,4,r4,7562141u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7562142u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7562142u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562146u);r4=p;}
{u32 t=7646242u,p=r4-4;ST(u32,4,p,7562152u,7562147u);r4=p;pc=t;goto out;}
L7363a8:steps+=4;
{u32 x=LD(u32,4,r4,7562152u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,7562153u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7363b9;
L7363b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562160u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7562161u);r4=p;}
{u32 t=7646285u,p=r4-4;ST(u32,4,p,7562167u,7562162u);r4=p;pc=t;goto out;}
L7363b7:steps+=2;
{u32 x=LD(u32,4,r4,7562167u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7562168u);r4+=4;r1=x;}
L7363b9:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7562169u);
{u32 t=7562192u,p=r4-4;ST(u32,4,p,7562181u,7562176u);r4=p;pc=t;goto out;}
L7363c5:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7562181u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736402;
L7363cb:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7562187u),p=r4-4;ST(u32,4,p,x,7562187u);r4=p;}
goto L7363da;
L7363d0:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7562192u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7562199u,7562194u);r4=p;pc=t;goto out;}
L7363d7:steps+=2;
{u32 x=LD(u32,4,r4,7562199u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7562200u);r4+=4;goto out;}
L7363d9:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562201u);r4=p;}
L7363da:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7562202u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7562204u),p=r4-4;ST(u32,4,p,x,7562204u);r4=p;}
{u32 t=LD(u32,4,(7963168u),7562210u),p=r4-4;ST(u32,4,p,7562216u,7562210u);r4=p;pc=t;goto out;}
L7363e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736402;
L7363ec:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7562225u,7562220u);r4=p;pc=t;goto out;}
L7363f1:steps+=2;
r6=r0;
{u32 t=LD(u32,4,(7962840u),7562227u),p=r4-4;ST(u32,4,p,7562233u,7562227u);r4=p;pc=t;goto out;}
L7363f9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7562233u);r4=p;}
{u32 t=7580734u,p=r4-4;ST(u32,4,p,7562239u,7562234u);r4=p;pc=t;goto out;}
L7363ff:steps+=2;
ST(u32,4,(0u+r6),r0,7562239u);
{u32 x=LD(u32,4,r4,7562241u);r4+=4;r1=x;}
L736402:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7562247u,7562242u);r4=p;pc=t;goto out;}
L736407:steps+=1;
{pc=LD(u32,4,r4,7562247u);r4+=4;goto out;}
L736408:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7562248u);r4=p;}
{u32 x=8295376u,p=r4-4;ST(u32,4,p,x,7562250u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7562260u,7562255u);r4=p;pc=t;goto out;}
L736414:steps+=4;
{u32 x=LD(u32,4,(4294967268u+r5),7562260u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7562260u);}
r6=LD(u32,4,(8u+r5),7562264u);
{u32 x=r6,y=(LD(u32,4,(8835712u),7562267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L736445;
L736423:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7562275u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7562282u,7562277u);r4=p;pc=t;goto out;}
L73642a:steps+=4;
{u32 x=LD(u32,4,r4,7562282u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7562283u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7562283u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562287u);r4=p;}
{u32 t=7649357u,p=r4-4;ST(u32,4,p,7562293u,7562288u);r4=p;pc=t;goto out;}
L736435:steps+=4;
{u32 x=LD(u32,4,r4,7562293u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,7562294u);
ST(u32,4,(4294967292u+r5),4294967294u,7562297u);
{u32 t=7562318u,p=r4-4;ST(u32,4,p,7562309u,7562304u);r4=p;pc=t;goto out;}
L736445:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7562309u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7562317u,7562312u);r4=p;pc=t;goto out;}
L73644d:steps+=1;
{pc=LD(u32,4,r4,7562317u);r4+=4;goto out;}
L73644e:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7562318u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7562325u,7562320u);r4=p;pc=t;goto out;}
L736455:steps+=2;
{u32 x=LD(u32,4,r4,7562325u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7562326u);r4+=4;goto out;}
L736472:steps+=1;
{u32 t=1517511793u,p=r4-4;ST(u32,4,p,7562359u,7562354u);r4=p;pc=t;goto out;}
L736477:steps+=1;
{u32 x=LD(u32,4,r4,7562359u);r4+=4;r1=x;}
L736478:steps+=3;
r0=LD(u32,4,(8835728u),7562360u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73649b;
L736482:steps+=3;
r0=LD(u32,4,(4u+r4),7562370u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73648b;
L73648a:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73648b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7562379u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7562380u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7562382u),p=r4-4;ST(u32,4,p,x,7562382u);r4=p;}
{u32 t=LD(u32,4,(7963172u),7562388u),p=r4-4;ST(u32,4,p,7562394u,7562388u);r4=p;pc=t;goto out;}
L73649a:steps+=1;
{pc=LD(u32,4,r4,7562394u);r4+=4;goto out;}
L73649b:steps+=4;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562398u);r4=p;}
r6=LD(u32,4,(8u+r4),7562399u);
if(!zf)goto L7364b0;
L7364a5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562405u);r4=p;}
{u32 t=7562248u,p=r4-4;ST(u32,4,p,7562411u,7562406u);r4=p;pc=t;goto out;}
L7364ab:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7562413u);r4+=4;r1=x;}
if(!zf)goto L7364ca;
L7364b0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7364b5;
L7364b4:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7364b5:steps+=6;
{u32 x=r6,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562427u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7562428u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7562430u),p=r4-4;ST(u32,4,p,x,7562430u);r4=p;}
{u32 t=LD(u32,4,(7963172u),7562436u),p=r4-4;ST(u32,4,p,7562442u,7562436u);r4=p;pc=t;goto out;}
L7364ca:steps+=2;
{u32 x=LD(u32,4,r4,7562442u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7562443u);r4+=4;goto out;}
L7364cc:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7562444u);r4=p;}
r5=LD(u32,4,(8u+r4),7562445u);
{u32 x=r5,y=(4294967264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L736579;
L7364da:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7562458u);r4=p;}
r3=LD(u32,4,(7963172u),7562459u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7562466u);r4=p;}
L7364e3:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8538244u),7562469u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r5;
if(!zf)goto L736507;
L7364ef:steps+=1;
{u32 t=7632526u,p=r4-4;ST(u32,4,p,7562484u,7562479u);r4=p;pc=t;goto out;}
L7364f4:steps+=2;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,7562484u);r4=p;}
{u32 t=7632078u,p=r4-4;ST(u32,4,p,7562491u,7562486u);r4=p;pc=t;goto out;}
L7364fb:steps+=2;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7562491u);r4=p;}
{u32 t=7561054u,p=r4-4;ST(u32,4,p,7562501u,7562496u);r4=p;pc=t;goto out;}
L736505:steps+=2;
{u32 x=LD(u32,4,r4,7562501u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7562502u);r4+=4;r1=x;}
L736507:steps+=3;
r0=LD(u32,4,(8835728u),7562503u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73651f;
L736511:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736519;
L736515:steps+=2;
r0=r5;
goto L73651c;
L736519:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L73651c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7562524u);r4=p;}
goto L73653d;
L73651f:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73652f;
L736524:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7562532u);r4=p;}
{u32 t=7562248u,p=r4-4;ST(u32,4,p,7562538u,7562533u);r4=p;pc=t;goto out;}
L73652a:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7562540u);r4+=4;r1=x;}
if(!zf)goto L736546;
L73652f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736536;
L736533:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L736536:steps+=3;
{u32 x=r7,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7562556u);r4=p;}
L73653d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562557u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7562558u),p=r4-4;ST(u32,4,p,x,7562558u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7562566u,7562564u);r4=p;pc=t;goto out;}
L736546:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736572;
L73654c:steps+=4;
{u32 x=LD(u32,4,(8538252u),7562572u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7562578u);r4=p;}
{u32 x=LD(u32,4,r4,7562580u);r4+=4;r7=x;}
if(zf)goto L736564;
L736557:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7562583u);r4=p;}
{u32 t=7629817u,p=r4-4;ST(u32,4,p,7562589u,7562584u);r4=p;pc=t;goto out;}
L736559:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7562585u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7562585u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,7562586u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),7562587u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7562587u);}
L73655d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7562591u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=7562467u;goto out_flags;}goto L7364e3;}
L736562:steps+=1;
goto L73656b;
L736564:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7562601u,7562596u);r4=p;pc=t;goto out;}
L736569:steps+=1;
ST(u32,4,(0u+r0),r7,7562601u);
L73656b:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7562608u,7562603u);r4=p;pc=t;goto out;}
L73656c:steps+=6;
{u32 x=LD(u32,4,(0u+r7),7562604u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7562604u);}
{u32 x=LD(u8,1,(3331022648u+r1),7562607u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3331022648u+r1),z,7562607u);}
{u32 x=LD(u32,4,r4,7562613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7562614u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7562615u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7562616u);r4+=4;goto out;}
L736570:steps+=1;
ST(u32,4,(0u+r0),r7,7562608u);
L736572:steps+=1;
{u32 x=LD(u32,4,r4,7562610u);r4+=4;r7=x;}
L736573:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,7562613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7562614u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7562615u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7562616u);r4+=4;goto out;}
L736579:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7562617u);r4=p;}
{u32 t=7629817u,p=r4-4;ST(u32,4,p,7562623u,7562618u);r4=p;pc=t;goto out;}
L73657f:steps+=2;
{u32 x=LD(u32,4,r4,7562623u);r4+=4;r1=x;}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7562629u,7562624u);r4=p;pc=t;goto out;}
L736585:steps+=4;
ST(u32,4,(0u+r0),12u,7562629u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7562637u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7562638u);r4+=4;goto out;}
L73658f:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7562639u);r4=p;}
{u32 x=8295408u,p=r4-4;ST(u32,4,p,x,7562641u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7562651u,7562646u);r4=p;pc=t;goto out;}
L73659b:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967264u+r5),r0,7562653u);
ST(u32,4,(4294967292u+r5),r0,7562656u);
ST(u32,4,(4294967268u+r5),r0,7562659u);
L7365a6:steps+=3;
r0=LD(u32,4,(4294967268u+r5),7562662u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),7562665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7365c1;
L7365ae:steps+=3;
r6=LD(u32,4,(8u+r5),7562670u);
r1=r6;
{u32 t=LD(u32,4,(20u+r5),7562675u),p=r4-4;ST(u32,4,p,7562678u,7562675u);r4=p;pc=t;goto out;}
L7365b6:steps+=4;
{u32 x=r6,y=(LD(u32,4,(12u+r5),7562678u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,7562681u);
{u32 x=LD(u32,4,(4294967268u+r5),7562684u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7562684u);}
{if(steps>=X->end){pc=7562662u;goto out_flags;}goto L7365a6;}
L7365c1:steps+=3;
ST(u32,4,(4294967264u+r5),1u,7562689u);
ST(u32,4,(4294967292u+r5),4294967294u,7562696u);
{u32 t=7562716u,p=r4-4;ST(u32,4,p,7562708u,7562703u);r4=p;pc=t;goto out;}
L7365d4:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7562713u,7562708u);r4=p;pc=t;goto out;}
L7365d9:steps+=1;
{pc=LD(u32,4,r4,7562713u);r4+=24;goto out;}
L7365dc:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7562716u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7365f3;
L7365e2:steps+=5;
{u32 x=LD(u32,4,(24u+r5),7562722u),p=r4-4;ST(u32,4,p,x,7562722u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7562725u),p=r4-4;ST(u32,4,p,x,7562725u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7562728u),p=r4-4;ST(u32,4,p,x,7562728u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7562731u),p=r4-4;ST(u32,4,p,x,7562731u);r4=p;}
{u32 t=7556751u,p=r4-4;ST(u32,4,p,7562739u,7562734u);r4=p;pc=t;goto out;}
L7365f3:steps+=1;
{pc=LD(u32,4,r4,7562739u);r4+=4;goto out;}
L7365f4:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7562740u);r4=p;}
{u32 x=8295440u,p=r4-4;ST(u32,4,p,x,7562742u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7562752u,7562747u);r4=p;pc=t;goto out;}
L736600:steps+=3;
r3=LD(u32,4,(8u+r5),7562752u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736615;
L736607:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7562759u),p=r4-4;ST(u32,4,p,x,7562759u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7562767u,7562762u);r4=p;pc=t;goto out;}
L73660f:steps+=2;
{u32 x=LD(u32,4,r4,7562767u);r4+=4;r1=x;}
goto L7367e1;
L736615:steps+=3;
r6=LD(u32,4,(12u+r5),7562773u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736628;
L73661c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7562780u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7562786u,7562781u);r4=p;pc=t;goto out;}
L736622:steps+=2;
{u32 x=LD(u32,4,r4,7562786u);r4+=4;r1=x;}
goto L7367df;
L736628:steps+=2;
{u32 x=LD(u32,4,(8835728u),7562792u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7367c8;
L736635:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,7562807u);
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7367cd;
L736643:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7562819u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7562826u,7562821u);r4=p;pc=t;goto out;}
L73664a:steps+=4;
{u32 x=LD(u32,4,r4,7562826u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7562827u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7562830u);r4=p;}
{u32 t=7646242u,p=r4-4;ST(u32,4,p,7562836u,7562831u);r4=p;pc=t;goto out;}
L736654:steps+=4;
{u32 x=LD(u32,4,r4,7562836u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,7562837u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7366fe;
L736660:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8835712u),7562848u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7366b1;
L736668:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7562857u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7562858u);r4=p;}
{u32 t=7647511u,p=r4-4;ST(u32,4,p,7562864u,7562859u);r4=p;pc=t;goto out;}
L736670:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73667c;
L736677:steps+=2;
ST(u32,4,(4294967268u+r5),r3,7562871u);
goto L7366b1;
L73667c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562876u);r4=p;}
{u32 t=7649357u,p=r4-4;ST(u32,4,p,7562882u,7562877u);r4=p;pc=t;goto out;}
L736682:steps+=4;
{u32 x=LD(u32,4,r4,7562882u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,7562883u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7366b1;
L73668a:steps+=4;
r0=LD(u32,4,(4294967292u+r3),7562890u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L736694;
L736692:steps+=1;
r0=r6;
L736694:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7562900u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7562901u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7562902u),p=r4-4;ST(u32,4,p,x,7562902u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7562910u,7562905u);r4=p;pc=t;goto out;}
L73669e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7562910u);r4=p;}
{u32 t=7646242u,p=r4-4;ST(u32,4,p,7562916u,7562911u);r4=p;pc=t;goto out;}
L7366a4:steps+=4;
ST(u32,4,(4294967264u+r5),r0,7562916u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7562919u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7562920u);r4=p;}
{u32 t=7646285u,p=r4-4;ST(u32,4,p,7562926u,7562921u);r4=p;pc=t;goto out;}
L7366ae:steps+=1;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7366b1:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7562929u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7366fe;
L7366b6:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7366c0;
L7366ba:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r5),r6,7562941u);
L7366c0:steps+=7;
{u32 x=r6,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r5),r6,7562950u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7562953u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7562954u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7562955u),p=r4-4;ST(u32,4,p,x,7562955u);r4=p;}
{u32 t=LD(u32,4,(7963172u),7562961u),p=r4-4;ST(u32,4,p,7562967u,7562961u);r4=p;pc=t;goto out;}
L7366d7:steps+=3;
ST(u32,4,(4294967268u+r5),r0,7562967u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7366fe;
L7366de:steps+=4;
r0=LD(u32,4,(4294967292u+r3),7562974u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7366e8;
L7366e6:steps+=1;
r0=r6;
L7366e8:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7562984u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7562985u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),7562986u),p=r4-4;ST(u32,4,p,x,7562986u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,7562994u,7562989u);r4=p;pc=t;goto out;}
L7366f2:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7562994u);r4=p;}
{u32 x=LD(u32,4,(4294967264u+r5),7562995u),p=r4-4;ST(u32,4,p,x,7562995u);r4=p;}
{u32 t=7646285u,p=r4-4;ST(u32,4,p,7563003u,7562998u);r4=p;pc=t;goto out;}
L7366fb:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7366fe:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7563006u);
{u32 t=7563064u,p=r4-4;ST(u32,4,p,7563018u,7563013u);r4=p;pc=t;goto out;}
L73670a:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7563018u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736741;
L736710:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736715;
L736714:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L736715:steps+=8;
{u32 x=r6,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r5),r6,7563035u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563038u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563039u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7563040u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7563042u),p=r4-4;ST(u32,4,p,x,7563042u);r4=p;}
{u32 t=LD(u32,4,(7963176u),7563048u),p=r4-4;ST(u32,4,p,7563054u,7563048u);r4=p;pc=t;goto out;}
L73672e:steps+=2;
r7=r0;
goto L736744;
L736732:steps+=2;
r6=LD(u32,4,(12u+r5),7563058u);
r3=LD(u32,4,(8u+r5),7563061u);
L736738:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7563064u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7563071u,7563066u);r4=p;pc=t;goto out;}
L73673f:steps+=2;
{u32 x=LD(u32,4,r4,7563071u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7563072u);r4+=4;goto out;}
L736741:steps+=1;
r7=LD(u32,4,(4294967268u+r5),7563073u);
L736744:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73680b;
L73674c:steps+=2;
{u32 x=LD(u32,4,(8538252u),7563084u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736780;
L736754:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563092u);r4=p;}
{u32 t=7629817u,p=r4-4;ST(u32,4,p,7563098u,7563093u);r4=p;pc=t;goto out;}
L73675a:steps+=3;
{u32 x=LD(u32,4,r4,7563098u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7562805u;goto out_flags;}goto L736635;}
L736763:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7563112u,7563107u);r4=p;pc=t;goto out;}
L736768:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7563112u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7367d9;
L73676d:steps+=1;
r6=r0;
L73676f:steps+=1;
{u32 t=LD(u32,4,(7962840u),7563119u),p=r4-4;ST(u32,4,p,7563125u,7563119u);r4=p;pc=t;goto out;}
L736775:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7563125u);r4=p;}
{u32 t=7580734u,p=r4-4;ST(u32,4,p,7563131u,7563126u);r4=p;pc=t;goto out;}
L73677b:steps+=3;
{u32 x=LD(u32,4,r4,7563131u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),r0,7563132u);
goto L7367df;
L736780:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73680b;
L736788:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7563149u,7563144u);r4=p;pc=t;goto out;}
L73678d:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7563149u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7367fa;
L736792:steps+=2;
ST(u32,4,(0u+r0),12u,7563154u);
goto L73680b;
L73679a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73679f;
L73679e:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L73679f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563167u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563168u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7563169u);r4=p;}
{u32 x=LD(u32,4,(8538244u),7563171u),p=r4-4;ST(u32,4,p,x,7563171u);r4=p;}
{u32 t=LD(u32,4,(7963176u),7563177u),p=r4-4;ST(u32,4,p,7563183u,7563177u);r4=p;pc=t;goto out;}
L7367af:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73680b;
L7367b5:steps+=2;
{u32 x=LD(u32,4,(8538252u),7563189u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7367f1;
L7367bd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563197u);r4=p;}
{u32 t=7629817u,p=r4-4;ST(u32,4,p,7563203u,7563198u);r4=p;pc=t;goto out;}
L7367c3:steps+=3;
{u32 x=LD(u32,4,r4,7563203u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7367e7;
L7367c8:steps+=2;
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7563162u;goto out_flags;}goto L73679a;}
L7367cd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563213u);r4=p;}
{u32 t=7629817u,p=r4-4;ST(u32,4,p,7563219u,7563214u);r4=p;pc=t;goto out;}
L7367d3:steps+=2;
{u32 x=LD(u32,4,r4,7563219u);r4+=4;r1=x;}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7563225u,7563220u);r4=p;pc=t;goto out;}
L7367d9:steps+=1;
ST(u32,4,(0u+r0),12u,7563225u);
L7367df:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7367e1:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7563238u,7563233u);r4=p;pc=t;goto out;}
L7367e6:steps+=1;
{pc=LD(u32,4,r4,7563238u);r4+=4;goto out;}
L7367e7:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7563244u,7563239u);r4=p;pc=t;goto out;}
L7367ec:steps+=1;
{if(steps>=X->end){pc=7563117u;goto out_flags;}goto L73676d;}
L7367f1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73680b;
L7367f5:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7563258u,7563253u);r4=p;pc=t;goto out;}
L7367fa:steps+=2;
r6=r0;
{u32 t=LD(u32,4,(7962840u),7563260u),p=r4-4;ST(u32,4,p,7563266u,7563260u);r4=p;pc=t;goto out;}
L736802:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7563266u);r4=p;}
{u32 t=7580734u,p=r4-4;ST(u32,4,p,7563272u,7563267u);r4=p;pc=t;goto out;}
L736808:steps+=2;
ST(u32,4,(0u+r6),r0,7563272u);
{u32 x=LD(u32,4,r4,7563274u);r4+=4;r1=x;}
L73680b:steps+=2;
r0=r7;
{if(steps>=X->end){pc=7563233u;goto out_flags;}goto L7367e1;}
L73680f:steps+=5;
r1=LD(u32,4,(8u+r4),7563279u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563283u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L736843;
L73681a:steps+=6;
{u32 x=4294967264u,p=r4-4;ST(u32,4,p,x,7563290u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7563294u);r4+=4;r0=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7563295u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7563295u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(16u+r4),7563297u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L736843;
L736827:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7563308u,7563303u);r4=p;pc=t;goto out;}
L73682c:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563309u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563310u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563311u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563312u);r4=p;}
ST(u32,4,(0u+r0),12u,7563313u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7563324u,7563319u);r4=p;pc=t;goto out;}
L73683c:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7563329u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7563330u);r4+=4;goto out;}
L736843:steps+=4;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),7563331u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7563336u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7563337u),p=r4-4;ST(u32,4,p,x,7563337u);r4=p;}
{u32 t=7562740u,p=r4-4;ST(u32,4,p,7563346u,7563341u);r4=p;pc=t;goto out;}
L736852:steps+=4;
{u32 x=LD(u32,4,r4,7563346u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7563347u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7563348u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7563349u);r4+=4;goto out;}
L736856:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7563350u);r4=p;}
r5=r4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563357u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7563358u),p=r4-4;ST(u32,4,p,x,7563358u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7563369u,7563364u);r4=p;pc=t;goto out;}
L736869:steps+=4;
r6=LD(u32,4,(8u+r5),7563369u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73689a;
L736872:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7563383u,7563378u);r4=p;pc=t;goto out;}
L736874:steps+=2;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r0),7563381u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7563381u);}
L736877:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563383u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563385u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563386u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563387u);r4=p;}
ST(u32,4,(0u+r0),22u,7563388u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7563399u,7563394u);r4=p;pc=t;goto out;}
L736887:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7563402u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736896;
L73688f:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7563407u);
{u32 x=LD(u32,4,(112u+r0),7563410u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7563410u);}
L736896:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7563414u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7563414u;}LOAD_REGS;LOAD_FLAGS;
goto L7368fb;
L73689a:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7563418u);
{u32 x=LD(u32,4,(172u+r0),7563421u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7368ba;
L7368a6:steps+=6;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7563433u);r4=p;}
r0=LD(u8,1,(0u+r6),7563434u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7563437u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7563439u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7563445u,7563440u);r4=p;pc=t;goto out;}
L7368b5:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7368ca;
L7368ba:steps+=4;
r1=LD(u8,1,(0u+r6),7563450u);
r0=LD(u32,4,(200u+r0),7563453u);
r0=LD(u8,1,(0u+r0+(r1<<1)),7563459u);
{u32 x=r0,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7368ca:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7368d1;
L7368ce:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7563418u;goto out_flags;}goto L73689a;}
L7368d1:steps+=6;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7563476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563477u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563478u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563479u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7563485u,7563480u);r4=p;pc=t;goto out;}
L7368dd:steps+=6;
{u32 x=LD(u32,4,r4,7563485u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7563486u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7563491u);r4=p;}
{u32 t=7650096u,p=r4-4;ST(u32,4,p,7563497u,7563492u);r4=p;pc=t;goto out;}
L7368e9:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7563497u;if(X->exec(X->cpu,4,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7563497u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7563503u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7368fb;
L7368f4:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7563508u);
{u32 x=LD(u32,4,(112u+r0),7563511u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7563511u);}
L7368fb:steps+=4;
{u32 x=LD(u32,4,r4,7563515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7563516u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7563517u);r4+=4;
{pc=LD(u32,4,r4,7563518u);r4+=4;goto out;}
L7368ff:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7563519u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7563521u),p=r4-4;ST(u32,4,p,x,7563521u);r4=p;}
{u32 t=7563350u,p=r4-4;ST(u32,4,p,7563530u,7563525u);r4=p;pc=t;goto out;}
L73690a:steps+=3;
{u32 x=LD(u32,4,r4,7563530u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7563531u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7563532u);r4+=4;goto out;}
L736984:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7563652u);r4=p;}
{u32 x=8295472u,p=r4-4;ST(u32,4,p,x,7563654u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7563664u,7563659u);r4=p;pc=t;goto out;}
L736990:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,7563666u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(8u+r5),7563671u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7369c3;
L7369a3:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7563688u,7563683u);r4=p;pc=t;goto out;}
L7369a8:steps+=7;
ST(u32,4,(0u+r0),22u,7563688u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563694u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563695u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563696u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563697u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563698u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7563704u,7563699u);r4=p;pc=t;goto out;}
L7369b8:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L736aaa;
L7369c3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563715u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7563721u,7563716u);r4=p;pc=t;goto out;}
L7369c9:steps+=4;
{u32 x=LD(u32,4,r4,7563721u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7563722u);
{u32 x=LD(u8,1,(12u+r6),7563725u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736a7d;
L7369d7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563735u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7563741u,7563736u);r4=p;pc=t;goto out;}
L7369dd:steps+=3;
{u32 x=LD(u32,4,r4,7563741u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736a11;
L7369e3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563747u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7563753u,7563748u);r4=p;pc=t;goto out;}
L7369e9:steps+=3;
{u32 x=LD(u32,4,r4,7563753u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736a11;
L7369ef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563759u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7563765u,7563760u);r4=p;pc=t;goto out;}
L7369f5:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8835744u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563775u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7563781u,7563776u);r4=p;pc=t;goto out;}
L736a05:steps+=6;
{u32 x=LD(u32,4,r4,7563781u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7563782u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7563789u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L736a16;
L736a11:steps+=1;
r0=8476656u;
L736a16:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7563798u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736a61;
L736a1c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563804u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7563810u,7563805u);r4=p;pc=t;goto out;}
L736a22:steps+=3;
{u32 x=LD(u32,4,r4,7563810u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736a56;
L736a28:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563816u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7563822u,7563817u);r4=p;pc=t;goto out;}
L736a2e:steps+=3;
{u32 x=LD(u32,4,r4,7563822u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736a56;
L736a34:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563828u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7563834u,7563829u);r4=p;pc=t;goto out;}
L736a3a:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8835744u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563844u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7563850u,7563845u);r4=p;pc=t;goto out;}
L736a4a:steps+=6;
{u32 x=LD(u32,4,r4,7563850u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7563851u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7563858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L736a5b;
L736a56:steps+=1;
r0=8476656u;
L736a5b:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7563867u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736a7d;
L736a61:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7563878u,7563873u);r4=p;pc=t;goto out;}
L736a66:steps+=7;
ST(u32,4,(0u+r0),22u,7563878u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563884u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563885u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563886u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563887u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7563888u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7563894u,7563889u);r4=p;pc=t;goto out;}
L736a76:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),7563897u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7563897u);}
L736a7d:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7563901u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736a9b;
L736a82:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7563906u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7563906u);}
if(sf)goto L736a91;
L736a87:steps+=5;
r1=LD(u32,4,(0u+r6),7563911u);
r0=LD(u8,1,(0u+r1),7563913u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,7563917u);
goto L736a98;
L736a91:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563921u);r4=p;}
{u32 t=7639211u,p=r4-4;ST(u32,4,p,7563927u,7563922u);r4=p;pc=t;goto out;}
L736a97:steps+=1;
{u32 x=LD(u32,4,r4,7563927u);r4+=4;r1=x;}
L736a98:steps+=1;
ST(u32,4,(4294967268u+r5),r0,7563928u);
L736a9b:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7563931u);
{u32 t=7563955u,p=r4-4;ST(u32,4,p,7563943u,7563938u);r4=p;pc=t;goto out;}
L736aa7:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7563943u);
L736aaa:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7563951u,7563946u);r4=p;pc=t;goto out;}
L736aaf:steps+=1;
{pc=LD(u32,4,r4,7563951u);r4+=4;goto out;}
L736ab0:steps+=1;
r6=LD(u32,4,(8u+r5),7563952u);
L736ab3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7563955u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7563961u,7563956u);r4=p;pc=t;goto out;}
L736ab9:steps+=2;
{u32 x=LD(u32,4,r4,7563961u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7563962u);r4+=4;goto out;}
L736be7:steps+=3;
r6=LD(u32,4,(8u+r5),7564263u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7564266u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7564272u,7564267u);r4=p;pc=t;goto out;}
L736bf0:steps+=2;
{u32 x=LD(u32,4,r4,7564272u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7564273u);r4+=4;goto out;}
L736c14:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7564308u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7564314u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7564315u),p=r4-4;ST(u32,4,p,x,7564315u);r4=p;}
r1=(4294967272u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7564326u,7564321u);r4=p;pc=t;goto out;}
L736c26:steps+=3;
r3=LD(u32,4,(8u+r5),7564326u);
{u32 x=r3,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L736c85;
L736c31:steps+=3;
r1=LD(u32,4,(4294967272u+r5),7564337u);
{u32 x=LD(u32,4,(172u+r1),7564340u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L736c51;
L736c3d:steps+=5;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7564352u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7564353u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7564355u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7564361u,7564356u);r4=p;pc=t;goto out;}
L736c49:steps+=3;
r1=LD(u32,4,(4294967272u+r5),7564361u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L736c5e;
L736c51:steps+=3;
r0=LD(u32,4,(200u+r1),7564369u);
r0=LD(u8,1,(0u+r0+(r3<<1)),7564375u);
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L736c5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736c71;
goto L736c62;
L736c61:steps+=1;
if(!pf){pc=7617768u;goto out_flags;}
goto L736c67;
L736c62:steps+=3;
r0=LD(u32,4,(208u+r1),7564386u);
r0=LD(u8,1,(0u+r0+(r3<<0)),7564392u);
goto L736d1c;
L736c63:steps+=7;
{u32 x=r0,y=(251658240u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(r2&4294902015u)|((((u32)(4u))<<8)&65280u);
{u32 x=((r1>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7564397u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7564397u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(0u+r0),7564398u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7564398u);}
{u32 x=LD(u8,1,(1946219645u+r0),7564400u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1946219645u+r0),z,7564400u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7564406u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7564406u;}LOAD_REGS;LOAD_FLAGS;
goto L736c77;
L736c67:steps+=7;
{u32 x=LD(u8,1,(0u+r7),7564391u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,7564391u);}
r2=(r2&4294902015u)|((((u32)(4u))<<8)&65280u);
{u32 x=((r1>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7564397u;if(X->exec(X->cpu,100,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 7564397u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(0u+r0),7564398u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7564398u);}
{u32 x=LD(u8,1,(1946219645u+r0),7564400u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1946219645u+r0),z,7564400u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7564406u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7564406u;}LOAD_REGS;LOAD_FLAGS;
goto L736c77;
L736c71:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),7564401u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736c7e;
L736c77:steps+=2;
r0=LD(u32,4,(4294967280u+r5),7564407u);
{u32 x=LD(u32,4,(112u+r0),7564410u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7564410u);}
L736c7e:steps+=2;
r0=r3;
goto L736d29;
L736c85:steps+=3;
r0=LD(u32,4,(4294967272u+r5),7564421u);
{u32 x=LD(u32,4,(172u+r0),7564424u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L736cc2;
L736c91:steps+=8;
ST(u32,4,(8u+r5),r3,7564433u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(8u+r5),7564436u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7564436u);}}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7564443u);r4=p;}
r0=LD(u32,4,(8u+r5),7564444u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7564452u);r4=p;}
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7564458u,7564453u);r4=p;pc=t;goto out;}
L736caa:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7564460u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7564461u);r4+=4;r1=x;}
if(zf)goto L736cc2;
L736cb0:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7564464u)))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7564467u);r4=p;}
ST(u8,1,(4294967292u+r5),((r0>>0)&255u),7564469u);
ST(u8,1,(4294967293u+r5),((r3>>0)&255u),7564472u);
ST(u8,1,(4294967294u+r5),0u,7564475u);
{u32 x=LD(u32,4,r4,7564479u);r4+=4;r1=x;}
goto L736cd7;
L736cc2:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7564487u,7564482u);r4=p;pc=t;goto out;}
L736cc7:steps+=5;
ST(u32,4,(0u+r0),42u,7564487u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),7564495u);
ST(u8,1,(4294967293u+r5),0u,7564498u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L736cd7:steps+=14;
r0=LD(u32,4,(4294967272u+r5),7564503u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7564506u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7564508u),p=r4-4;ST(u32,4,p,x,7564508u);r4=p;}
r2=(4294967288u+r5);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7564514u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7564516u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7564517u);r4=p;}
r1=(4294967292u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7564521u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7564522u);r4=p;}
{u32 x=LD(u32,4,(20u+r0),7564527u),p=r4-4;ST(u32,4,p,x,7564527u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7564533u);r4=p;}
{u32 t=7609825u,p=r4-4;ST(u32,4,p,7564539u,7564534u);r4=p;pc=t;goto out;}
L736cfb:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7564401u;goto out_flags;}goto L736c71;}
L736d06:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736d11;
L736d0b:steps+=2;
r0=LD(u8,1,(4294967288u+r5),7564555u);
goto L736d1c;
L736d11:steps+=4;
r1=LD(u8,1,(4294967289u+r5),7564561u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(4294967288u+r5),7564567u)))<<8)&65280u);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L736d1c:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),7564572u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736d29;
L736d22:steps+=2;
r1=LD(u32,4,(4294967280u+r5),7564578u);
{u32 x=LD(u32,4,(112u+r1),7564581u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7564581u);}
L736d29:steps+=3;
{u32 x=LD(u32,4,r4,7564585u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7564586u);r4+=4;
{pc=LD(u32,4,r4,7564587u);r4+=4;goto out;}
L736d2c:steps+=2;
{u32 x=LD(u32,4,(8536136u),7564588u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736d45;
L736d35:steps+=4;
r0=LD(u32,4,(4u+r4),7564597u);
r1=(4294967199u+r0);
{u32 x=r1,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L736d52;
L736d41:steps+=2;
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7564612u);r4+=4;goto out;}
L736d45:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7564613u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7564615u),p=r4-4;ST(u32,4,p,x,7564615u);r4=p;}
{u32 t=7564308u,p=r4-4;ST(u32,4,p,7564624u,7564619u);r4=p;pc=t;goto out;}
L736d50:steps+=2;
{u32 x=LD(u32,4,r4,7564624u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7564625u);r4+=4;r1=x;}
L736d52:steps+=1;
{pc=LD(u32,4,r4,7564626u);r4+=4;goto out;}
L736d53:steps+=5;
r0=LD(u32,4,(4u+r4),7564627u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7564632u;if(X->exec(X->cpu,31,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7564632u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4u+r4),7564636u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L736d6c;
L736d63:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L736d6c;
L736d67:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r4),7564648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L736d6c:steps+=1;
{pc=LD(u32,4,r4,7564652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f736d6d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7564653u:goto L736d6d;
default:goto out_flags;}
L736d6d:steps+=3;
r0=LD(u32,4,(4u+r4),7564653u);
ST(u32,4,(8535936u),r0,7564657u);
{pc=LD(u32,4,r4,7564662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f736d77(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7564663u:goto L736d77;
default:goto out_flags;}
L736d77:steps+=3;
r0=LD(u32,4,(4u+r4),7564663u);
ST(u32,4,(8535940u),r0,7564667u);
{pc=LD(u32,4,r4,7564672u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f736d81(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7564673u:goto L736d81;
default:goto out_flags;}
L736d81:steps+=3;
r0=LD(u32,4,(4u+r4),7564673u);
ST(u32,4,(8535944u),r0,7564677u);
{pc=LD(u32,4,r4,7564682u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f736d8b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7564683u:goto L736d8b;
default:goto out_flags;}
L736d8b:steps+=3;
r0=LD(u32,4,(4u+r4),7564683u);
ST(u32,4,(8535948u),r0,7564687u);
{pc=LD(u32,4,r4,7564692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f736d95(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7564693u:goto L736d95;
case 7564703u:goto L736d9f;
case 7564712u:goto L736da8;
case 7564717u:goto L736dad;
case 7564726u:goto L736db6;
case 7564736u:goto L736dc0;
case 7564739u:goto L736dc3;
case 7564750u:goto L736dce;
case 7564767u:goto L736ddf;
case 7564778u:goto L736dea;
case 7564787u:goto L736df3;
case 7564799u:goto L736dff;
case 7564801u:goto L736e01;
case 7564804u:goto L736e04;
case 7564806u:goto L736e06;
case 7564816u:goto L736e10;
case 7564830u:goto L736e1e;
case 7564853u:goto L736e35;
case 7564860u:goto L736e3c;
case 7564866u:goto L736e42;
case 7564873u:goto L736e49;
case 7564879u:goto L736e4f;
case 7564888u:goto L736e58;
case 7564895u:goto L736e5f;
case 7564897u:goto L736e61;
case 7564904u:goto L736e68;
case 7564905u:goto L736e69;
case 7564906u:goto L736e6a;
case 7564909u:goto L736e6d;
case 7564911u:goto L736e6f;
case 7564916u:goto L736e74;
case 7564938u:goto L736e8a;
case 7564945u:goto L736e91;
case 7564953u:goto L736e99;
case 7564959u:goto L736e9f;
case 7565006u:goto L736ece;
case 7565018u:goto L736eda;
case 7565023u:goto L736edf;
case 7565030u:goto L736ee6;
case 7565031u:goto L736ee7;
case 7565036u:goto L736eec;
case 7565040u:goto L736ef0;
case 7565047u:goto L736ef7;
case 7565048u:goto L736ef8;
case 7565053u:goto L736efd;
case 7565061u:goto L736f05;
case 7565065u:goto L736f09;
case 7565072u:goto L736f10;
case 7565073u:goto L736f11;
case 7565079u:goto L736f17;
case 7565089u:goto L736f21;
case 7565099u:goto L736f2b;
case 7565103u:goto L736f2f;
case 7565110u:goto L736f36;
case 7565111u:goto L736f37;
case 7565116u:goto L736f3c;
case 7565120u:goto L736f40;
case 7565127u:goto L736f47;
case 7565128u:goto L736f48;
case 7565134u:goto L736f4e;
case 7565136u:goto L736f50;
case 7565139u:goto L736f53;
case 7565141u:goto L736f55;
case 7565145u:goto L736f59;
case 7565146u:goto L736f5a;
case 7565151u:goto L736f5f;
case 7565155u:goto L736f63;
case 7565156u:goto L736f64;
case 7565159u:goto L736f67;
case 7565162u:goto L736f6a;
case 7565165u:goto L736f6d;
case 7565179u:goto L736f7b;
case 7565188u:goto L736f84;
case 7565194u:goto L736f8a;
case 7565199u:goto L736f8f;
case 7565201u:goto L736f91;
case 7565218u:goto L736fa2;
case 7565221u:goto L736fa5;
case 7565236u:goto L736fb4;
case 7565242u:goto L736fba;
case 7565247u:goto L736fbf;
case 7565259u:goto L736fcb;
case 7565263u:goto L736fcf;
case 7565273u:goto L736fd9;
case 7565278u:goto L736fde;
case 7565283u:goto L736fe3;
default:goto out_flags;}
L736d95:steps+=3;
r0=LD(u32,4,(4u+r4),7564693u);
ST(u32,4,(8535952u),r0,7564697u);
{pc=LD(u32,4,r4,7564702u);r4+=4;goto out;}
L736d9f:steps+=2;
{u32 x=LD(u32,4,(8536012u),7564703u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736dad;
L736da8:steps+=1;
{u32 t=7632526u,p=r4-4;ST(u32,4,p,7564717u,7564712u);r4=p;pc=t;goto out;}
L736dad:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7564717u),p=r4-4;ST(u32,4,p,x,7564717u);r4=p;}
{u32 t=7632078u,p=r4-4;ST(u32,4,p,7564726u,7564721u);r4=p;pc=t;goto out;}
L736db6:steps+=2;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7564726u);r4=p;}
{u32 t=7561054u,p=r4-4;ST(u32,4,p,7564736u,7564731u);r4=p;pc=t;goto out;}
L736dc0:steps+=3;
{u32 x=LD(u32,4,r4,7564736u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7564737u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7564738u);r4+=4;goto out;}
L736dc3:steps+=2;
{u32 x=LD(u16,2,(4194304u),7564739u),y=(23117u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736e01;
L736dce:steps+=3;
r0=LD(u32,4,(4194364u),7564750u);
{u32 x=LD(u32,4,(4194304u+r0),7564755u),y=(17744u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736e01;
L736ddf:steps+=2;
{u32 x=LD(u16,2,(4194328u+r0),7564767u),y=(267u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736e01;
L736dea:steps+=2;
{u32 x=LD(u32,4,(4194420u+r0),7564778u),y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L736e01;
L736df3:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4194536u+r0),7564789u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,7564800u);r4+=4;goto out;}
L736dff:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7564799u;if(X->exec(X->cpu,3,897648164864ull,17179869235ull,0ull)){X->fault=3;*X->steps=steps;return 7564799u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7564802u;if(X->exec(X->cpu,3,846108557312ull,17179869290ull,0ull)){X->fault=3;*X->steps=steps;return 7564802u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=7564805u;X->fault=2;goto fault;
L736e01:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7564803u);r4+=4;goto out;}
L736e04:steps+=1;
{u32 x=96u,p=r4-4;ST(u32,4,p,x,7564804u);r4=p;}
L736e06:steps+=2;
{u32 x=8295536u,p=r4-4;ST(u32,4,p,x,7564806u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7564816u,7564811u);r4=p;pc=t;goto out;}
L736e10:steps+=4;
{u32 x=LD(u32,4,(4294967292u+r5),7564816u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7564816u);}
r0=(4294967184u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7564823u);r4=p;}
{u32 t=LD(u32,4,(7963184u),7564824u),p=r4-4;ST(u32,4,p,7564830u,7564824u);r4=p;pc=t;goto out;}
L736e1e:steps+=6;
ST(u32,4,(4294967292u+r5),4294967294u,7564830u);
r7=148u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7564842u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7564843u);r4=p;}
r3=LD(u32,4,(7963180u),7564845u);
{u32 t=r3,p=r4-4;ST(u32,4,p,7564853u,7564851u);r4=p;pc=t;goto out;}
L736e35:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7564853u);r4=p;}
{u32 t=LD(u32,4,(7963172u),7564854u),p=r4-4;ST(u32,4,p,7564860u,7564854u);r4=p;pc=t;goto out;}
L736e3c:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736e4f;
L736e42:steps+=2;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7564866u);r4=p;}
{u32 t=7564703u,p=r4-4;ST(u32,4,p,7564873u,7564868u);r4=p;pc=t;goto out;}
L736e49:steps+=2;
{u32 x=LD(u32,4,r4,7564873u);r4+=4;r1=x;}
goto L736fd9;
L736e4f:steps+=3;
ST(u32,4,(0u+r6),r7,7564879u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7564881u);r4=p;}
{u32 t=LD(u32,4,(7963012u),7564882u),p=r4-4;ST(u32,4,p,7564888u,7564882u);r4=p;pc=t;goto out;}
L736e58:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7564888u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7564889u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736e6d;
L736e5f:steps+=1;
{u32 t=r3,p=r4-4;ST(u32,4,p,7564897u,7564895u);r4=p;pc=t;goto out;}
L736e61:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7564897u);r4=p;}
{u32 t=LD(u32,4,(7963168u),7564898u),p=r4-4;ST(u32,4,p,7564904u,7564898u);r4=p;pc=t;goto out;}
L736e68:steps+=1;
goto L736fd9;
L736e69:steps+=1;
X->fpc=7564905u;X->fault=2;goto fault;
L736e6a:steps+=3;
{u32 x=LD(u32,4,(0u+r0),7564906u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7564906u);}
{u32 x=LD(u8,1,(1166610502u+r3),7564908u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1166610502u+r3),z,7564908u);}
X->fpc=7564914u;X->fault=2;goto fault;
L736e6d:steps+=9;
r0=LD(u32,4,(16u+r6),7564909u);
ST(u32,4,(4294967264u+r5),r0,7564912u);
r0=LD(u32,4,(4u+r6),7564915u);
ST(u32,4,(4294967260u+r5),r0,7564918u);
r0=LD(u32,4,(8u+r6),7564921u);
ST(u32,4,(4294967256u+r5),r0,7564924u);
r7=LD(u32,4,(12u+r6),7564927u);
{u32 x=r7,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7564938u,7564936u);r4=p;pc=t;goto out;}
L736e6f:steps+=5;
{u32 x=LD(u8,1,(1183572037u+r1),7564911u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1183572037u+r1),z,7564911u);}
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7564920u;if(X->exec(X->cpu,27,66942526883910ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7564920u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7564926u;if(X->exec(X->cpu,27,66876524792958ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7564926u;}LOAD_REGS;LOAD_FLAGS;
{pc=7564932u;goto out_flags;}
L736e74:steps+=5;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7564920u;if(X->exec(X->cpu,27,66942526883910ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7564920u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7564926u;if(X->exec(X->cpu,27,66876524792958ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7564926u;}LOAD_REGS;LOAD_FLAGS;
{pc=7564932u;goto out_flags;}
L736e8a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7564938u);r4=p;}
{u32 t=LD(u32,4,(7963168u),7564939u),p=r4-4;ST(u32,4,p,7564945u,7564939u);r4=p;pc=t;goto out;}
L736e91:steps+=3;
r6=LD(u32,4,(4294967264u+r5),7564945u);
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736e9f;
L736e99:steps+=1;
{u32 x=r7,y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L736e9f:steps+=11;
r1=LD(u32,4,(4294967260u+r5),7564959u);
r0=r1;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(4294967256u+r5),7564967u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8535936u),r6,7564972u);
ST(u32,4,(8535944u),r0,7564978u);
ST(u32,4,(8535948u),r1,7564983u);
ST(u32,4,(8535952u),r2,7564989u);
ST(u32,4,(8535940u),r7,7564995u);
{u32 t=7564739u,p=r4-4;ST(u32,4,p,7565006u,7565001u);r4=p;pc=t;goto out;}
L736ece:steps+=5;
ST(u32,4,(4294967264u+r5),r0,7565006u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7565012u);r4=p;}
{u32 t=7645795u,p=r4-4;ST(u32,4,p,7565018u,7565013u);r4=p;pc=t;goto out;}
L736eda:steps+=3;
{u32 x=LD(u32,4,r4,7565018u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736ee7;
L736edf:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,7565023u);r4=p;}
{u32 t=7564703u,p=r4-4;ST(u32,4,p,7565030u,7565025u);r4=p;pc=t;goto out;}
L736ee6:steps+=1;
{u32 x=LD(u32,4,r4,7565030u);r4+=4;r1=x;}
L736ee7:steps+=1;
{u32 t=7630963u,p=r4-4;ST(u32,4,p,7565036u,7565031u);r4=p;pc=t;goto out;}
L736eec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736ef8;
L736ef0:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7565040u);r4=p;}
{u32 t=7564703u,p=r4-4;ST(u32,4,p,7565047u,7565042u);r4=p;pc=t;goto out;}
L736ef7:steps+=1;
{u32 x=LD(u32,4,r4,7565047u);r4+=4;r1=x;}
L736ef8:steps+=1;
{u32 t=7643052u,p=r4-4;ST(u32,4,p,7565053u,7565048u);r4=p;pc=t;goto out;}
L736efd:steps+=2;
ST(u32,4,(4294967292u+r5),r3,7565053u);
{u32 t=7639499u,p=r4-4;ST(u32,4,p,7565061u,7565056u);r4=p;pc=t;goto out;}
L736f05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L736f11;
L736f09:steps+=2;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7565065u);r4=p;}
{u32 t=7560980u,p=r4-4;ST(u32,4,p,7565072u,7565067u);r4=p;pc=t;goto out;}
L736f10:steps+=1;
{u32 x=LD(u32,4,r4,7565072u);r4+=4;r1=x;}
L736f11:steps+=1;
{u32 t=LD(u32,4,(7962976u),7565073u),p=r4-4;ST(u32,4,p,7565079u,7565073u);r4=p;pc=t;goto out;}
L736f17:steps+=2;
ST(u32,4,(8840136u),r0,7565079u);
{u32 t=7654527u,p=r4-4;ST(u32,4,p,7565089u,7565084u);r4=p;pc=t;goto out;}
L736f21:steps+=2;
ST(u32,4,(8536004u),r0,7565089u);
{u32 t=7654342u,p=r4-4;ST(u32,4,p,7565099u,7565094u);r4=p;pc=t;goto out;}
L736f2b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L736f37;
L736f2f:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7565103u);r4=p;}
{u32 t=7560980u,p=r4-4;ST(u32,4,p,7565110u,7565105u);r4=p;pc=t;goto out;}
L736f36:steps+=1;
{u32 x=LD(u32,4,r4,7565110u);r4+=4;r1=x;}
L736f37:steps+=1;
{u32 t=7653705u,p=r4-4;ST(u32,4,p,7565116u,7565111u);r4=p;pc=t;goto out;}
L736f3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L736f48;
L736f40:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7565120u);r4=p;}
{u32 t=7560980u,p=r4-4;ST(u32,4,p,7565127u,7565122u);r4=p;pc=t;goto out;}
L736f47:steps+=1;
{u32 x=LD(u32,4,r4,7565127u);r4+=4;r1=x;}
L736f48:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7565128u);r4=p;}
{u32 t=7561554u,p=r4-4;ST(u32,4,p,7565134u,7565129u);r4=p;pc=t;goto out;}
L736f4e:steps+=3;
{u32 x=LD(u32,4,r4,7565134u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736f5a;
goto L736f53;
L736f50:steps+=1;
X->fpc=7565136u;X->fault=2;goto fault;
L736f53:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7565139u);r4=p;}
{u32 t=7560980u,p=r4-4;ST(u32,4,p,7565145u,7565140u);r4=p;pc=t;goto out;}
L736f55:steps+=1;
r3=1509949423u;
goto L736f5a;
L736f59:steps+=1;
{u32 x=LD(u32,4,r4,7565145u);r4+=4;r1=x;}
L736f5a:steps+=1;
{u32 t=7653612u,p=r4-4;ST(u32,4,p,7565151u,7565146u);r4=p;pc=t;goto out;}
L736f5f:steps+=2;
{u32 x=LD(u8,1,(4294967228u+r5),7565151u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L736f6a;
goto L736f64;
L736f63:steps+=1;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,7565155u);r4=p;}
L736f64:steps+=2;
r1=LD(u16,2,(4294967232u+r5),7565156u);
goto L736f6d;
L736f67:steps+=1;
{u32 k=(3u)&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
L736f6a:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7565162u);r4=p;}
{u32 x=LD(u32,4,r4,7565164u);r4+=4;r1=x;}
L736f6d:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7565165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7565166u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7565167u);r4=p;}
{u32 x=4194304u,p=r4-4;ST(u32,4,p,x,7565169u);r4=p;}
{u32 t=4685104u,p=r4-4;ST(u32,4,p,7565179u,7565174u);r4=p;pc=t;goto out;}
L736f7b:steps+=3;
ST(u32,4,(4294967268u+r5),r0,7565179u);
{u32 x=LD(u32,4,(4294967264u+r5),7565182u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736f8a;
L736f84:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7565188u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,7565194u,7565189u);r4=p;pc=t;goto out;}
L736f8a:steps+=1;
{u32 t=7561940u,p=r4-4;ST(u32,4,p,7565199u,7565194u);r4=p;pc=t;goto out;}
L736f8f:steps+=1;
goto L736fbf;
L736f91:steps+=7;
r0=LD(u32,4,(4294967276u+r5),7565201u);
r1=LD(u32,4,(0u+r0),7565204u);
r1=LD(u32,4,(0u+r1),7565206u);
ST(u32,4,(4294967252u+r5),r1,7565208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7565211u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7565212u);r4=p;}
{u32 t=7643441u,p=r4-4;ST(u32,4,p,7565218u,7565213u);r4=p;pc=t;goto out;}
L736fa2:steps+=3;
{u32 x=LD(u32,4,r4,7565218u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7565219u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7565220u);r4+=4;goto out;}
L736fa5:steps+=5;
r4=LD(u32,4,(4294967272u+r5),7565221u);
r0=LD(u32,4,(4294967252u+r5),7565224u);
ST(u32,4,(4294967268u+r5),r0,7565227u);
{u32 x=LD(u32,4,(4294967264u+r5),7565230u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L736fba;
L736fb4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7565236u);r4=p;}
{u32 t=7561923u,p=r4-4;ST(u32,4,p,7565242u,7565237u);r4=p;pc=t;goto out;}
L736fba:steps+=1;
{u32 t=7561955u,p=r4-4;ST(u32,4,p,7565247u,7565242u);r4=p;pc=t;goto out;}
L736fbf:steps+=3;
ST(u32,4,(4294967292u+r5),4294967294u,7565247u);
r0=LD(u32,4,(4294967268u+r5),7565254u);
goto L736fde;
L736fcb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7565262u);r4+=4;goto out;}
L736fcf:steps+=2;
r4=LD(u32,4,(4294967272u+r5),7565263u);
ST(u32,4,(4294967292u+r5),4294967294u,7565266u);
L736fd9:steps+=1;
r0=255u;
L736fde:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7565283u,7565278u);r4=p;pc=t;goto out;}
L736fe3:steps+=1;
{pc=LD(u32,4,r4,7565283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f736fe4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7565284u:goto L736fe4;
case 7565289u:goto L736fe9;
case 7565294u:goto L736fee;
case 7565306u:goto L736ffa;
case 7565325u:goto L73700d;
case 7565330u:goto L737012;
case 7565346u:goto L737022;
case 7565357u:goto L73702d;
case 7565369u:goto L737039;
case 7565375u:goto L73703f;
case 7565389u:goto L73704d;
case 7565395u:goto L737053;
case 7565401u:goto L737059;
case 7565407u:goto L73705f;
case 7565413u:goto L737065;
case 7565417u:goto L737069;
case 7565419u:goto L73706b;
case 7565435u:goto L73707b;
case 7565447u:goto L737087;
case 7565452u:goto L73708c;
case 7565458u:goto L737092;
case 7565464u:goto L737098;
case 7565470u:goto L73709e;
case 7565476u:goto L7370a4;
case 7565482u:goto L7370aa;
case 7565488u:goto L7370b0;
case 7565504u:goto L7370c0;
case 7565516u:goto L7370cc;
case 7565521u:goto L7370d1;
case 7565527u:goto L7370d7;
case 7565532u:goto L7370dc;
case 7565548u:goto L7370ec;
case 7565555u:goto L7370f3;
case 7565560u:goto L7370f8;
case 7565573u:goto L737105;
case 7565579u:goto L73710b;
case 7565591u:goto L737117;
case 7565594u:goto L73711a;
case 7565599u:goto L73711f;
case 7565600u:goto L737120;
case 7565603u:goto L737123;
case 7565609u:goto L737129;
case 7565611u:goto L73712b;
case 7565636u:goto L737144;
case 7565744u:goto L7371b0;
case 7565768u:goto L7371c8;
case 7565776u:goto L7371d0;
case 7565784u:goto L7371d8;
case 7565793u:goto L7371e1;
case 7565807u:goto L7371ef;
case 7565815u:goto L7371f7;
case 7565823u:goto L7371ff;
case 7565834u:goto L73720a;
case 7565844u:goto L737214;
case 7565856u:goto L737220;
case 7565868u:goto L73722c;
case 7565876u:goto L737234;
case 7565880u:goto L737238;
case 7565882u:goto L73723a;
case 7565890u:goto L737242;
case 7565892u:goto L737244;
case 7565895u:goto L737247;
case 7565896u:goto L737248;
case 7565921u:goto L737261;
case 7565925u:goto L737265;
case 7565928u:goto L737268;
case 7565935u:goto L73726f;
case 7565937u:goto L737271;
case 7565940u:goto L737274;
case 7565966u:goto L73728e;
case 7565976u:goto L737298;
case 7565996u:goto L7372ac;
case 7565997u:goto L7372ad;
case 7566004u:goto L7372b4;
case 7566010u:goto L7372ba;
case 7566012u:goto L7372bc;
case 7566019u:goto L7372c3;
case 7566023u:goto L7372c7;
case 7566027u:goto L7372cb;
case 7566031u:goto L7372cf;
case 7566035u:goto L7372d3;
case 7566039u:goto L7372d7;
case 7566040u:goto L7372d8;
case 7566048u:goto L7372e0;
case 7566056u:goto L7372e8;
case 7566064u:goto L7372f0;
case 7566072u:goto L7372f8;
case 7566080u:goto L737300;
case 7566088u:goto L737308;
case 7566107u:goto L73731b;
case 7566132u:goto L737334;
case 7566134u:goto L737336;
case 7566138u:goto L73733a;
case 7566140u:goto L73733c;
case 7566142u:goto L73733e;
case 7566146u:goto L737342;
case 7566150u:goto L737346;
case 7566152u:goto L737348;
case 7566154u:goto L73734a;
case 7566172u:goto L73735c;
case 7566177u:goto L737361;
case 7566181u:goto L737365;
case 7566196u:goto L737374;
case 7566212u:goto L737384;
case 7566223u:goto L73738f;
case 7566236u:goto L73739c;
case 7566248u:goto L7373a8;
case 7566260u:goto L7373b4;
case 7566272u:goto L7373c0;
case 7566276u:goto L7373c4;
case 7566278u:goto L7373c6;
case 7566287u:goto L7373cf;
case 7566291u:goto L7373d3;
case 7566292u:goto L7373d4;
case 7566314u:goto L7373ea;
case 7566328u:goto L7373f8;
case 7566356u:goto L737414;
case 7566368u:goto L737420;
case 7566393u:goto L737439;
case 7566402u:goto L737442;
case 7566406u:goto L737446;
case 7566433u:goto L737461;
case 7566435u:goto L737463;
case 7566437u:goto L737465;
case 7566439u:goto L737467;
case 7566441u:goto L737469;
case 7566443u:goto L73746b;
case 7566444u:goto L73746c;
case 7566446u:goto L73746e;
case 7566447u:goto L73746f;
case 7566448u:goto L737470;
case 7566452u:goto L737474;
case 7566460u:goto L73747c;
case 7566468u:goto L737484;
case 7566476u:goto L73748c;
case 7566484u:goto L737494;
case 7566492u:goto L73749c;
case 7566500u:goto L7374a4;
case 7566519u:goto L7374b7;
case 7566544u:goto L7374d0;
case 7566550u:goto L7374d6;
case 7566552u:goto L7374d8;
case 7566554u:goto L7374da;
case 7566558u:goto L7374de;
case 7566562u:goto L7374e2;
case 7566568u:goto L7374e8;
case 7566588u:goto L7374fc;
case 7566613u:goto L737515;
case 7566629u:goto L737525;
case 7566636u:goto L73752c;
case 7566642u:goto L737532;
case 7566649u:goto L737539;
case 7566655u:goto L73753f;
case 7566667u:goto L73754b;
case 7566672u:goto L737550;
case 7566679u:goto L737557;
case 7566684u:goto L73755c;
case 7566689u:goto L737561;
case 7566691u:goto L737563;
case 7566696u:goto L737568;
case 7566702u:goto L73756e;
case 7566703u:goto L73756f;
case 7566708u:goto L737574;
case 7566717u:goto L73757d;
case 7566719u:goto L73757f;
case 7566729u:goto L737589;
case 7566739u:goto L737593;
case 7566749u:goto L73759d;
case 7566759u:goto L7375a7;
case 7566767u:goto L7375af;
case 7566773u:goto L7375b5;
case 7566777u:goto L7375b9;
case 7566782u:goto L7375be;
case 7566787u:goto L7375c3;
case 7566789u:goto L7375c5;
case 7566790u:goto L7375c6;
case 7566793u:goto L7375c9;
case 7566799u:goto L7375cf;
case 7566816u:goto L7375e0;
case 7566829u:goto L7375ed;
case 7566837u:goto L7375f5;
case 7566853u:goto L737605;
case 7566868u:goto L737614;
case 7566878u:goto L73761e;
case 7566880u:goto L737620;
case 7566886u:goto L737626;
case 7566894u:goto L73762e;
case 7566898u:goto L737632;
case 7566902u:goto L737636;
case 7566907u:goto L73763b;
case 7566911u:goto L73763f;
case 7566919u:goto L737647;
case 7566923u:goto L73764b;
case 7566927u:goto L73764f;
case 7566934u:goto L737656;
case 7566941u:goto L73765d;
case 7566945u:goto L737661;
case 7566952u:goto L737668;
case 7566958u:goto L73766e;
case 7566963u:goto L737673;
case 7566967u:goto L737677;
case 7566969u:goto L737679;
case 7567002u:goto L73769a;
case 7567005u:goto L73769d;
case 7567010u:goto L7376a2;
case 7567016u:goto L7376a8;
case 7567020u:goto L7376ac;
case 7567024u:goto L7376b0;
case 7567029u:goto L7376b5;
case 7567036u:goto L7376bc;
case 7567043u:goto L7376c3;
case 7567051u:goto L7376cb;
case 7567055u:goto L7376cf;
case 7567061u:goto L7376d5;
case 7567066u:goto L7376da;
case 7567073u:goto L7376e1;
case 7567082u:goto L7376ea;
case 7567090u:goto L7376f2;
case 7567096u:goto L7376f8;
case 7567104u:goto L737700;
case 7567111u:goto L737707;
case 7567115u:goto L73770b;
case 7567120u:goto L737710;
case 7567141u:goto L737725;
case 7567142u:goto L737726;
case 7567152u:goto L737730;
case 7567165u:goto L73773d;
case 7567184u:goto L737750;
case 7567194u:goto L73775a;
case 7567200u:goto L737760;
case 7567206u:goto L737766;
case 7567213u:goto L73776d;
case 7567215u:goto L73776f;
case 7567221u:goto L737775;
case 7567225u:goto L737779;
case 7567233u:goto L737781;
case 7567237u:goto L737785;
case 7567248u:goto L737790;
case 7567268u:goto L7377a4;
case 7567276u:goto L7377ac;
case 7567282u:goto L7377b2;
case 7567285u:goto L7377b5;
case 7567296u:goto L7377c0;
case 7567322u:goto L7377da;
case 7567326u:goto L7377de;
case 7567331u:goto L7377e3;
case 7567352u:goto L7377f8;
case 7567364u:goto L737804;
case 7567376u:goto L737810;
case 7567386u:goto L73781a;
case 7567391u:goto L73781f;
case 7567412u:goto L737834;
case 7567425u:goto L737841;
case 7567434u:goto L73784a;
case 7567459u:goto L737863;
case 7567475u:goto L737873;
case 7567491u:goto L737883;
case 7567494u:goto L737886;
case 7567511u:goto L737897;
case 7567536u:goto L7378b0;
case 7567554u:goto L7378c2;
case 7567561u:goto L7378c9;
case 7567572u:goto L7378d4;
case 7567581u:goto L7378dd;
case 7567588u:goto L7378e4;
case 7567599u:goto L7378ef;
case 7567608u:goto L7378f8;
case 7567615u:goto L7378ff;
case 7567626u:goto L73790a;
case 7567632u:goto L737910;
case 7567636u:goto L737914;
case 7567642u:goto L73791a;
case 7567651u:goto L737923;
case 7567658u:goto L73792a;
case 7567662u:goto L73792e;
case 7567664u:goto L737930;
case 7567672u:goto L737938;
case 7567681u:goto L737941;
case 7567688u:goto L737948;
case 7567694u:goto L73794e;
case 7567703u:goto L737957;
case 7567710u:goto L73795e;
case 7567713u:goto L737961;
case 7567714u:goto L737962;
case 7567720u:goto L737968;
case 7567728u:goto L737970;
case 7567759u:goto L73798f;
case 7567766u:goto L737996;
case 7567774u:goto L73799e;
case 7567781u:goto L7379a5;
case 7567787u:goto L7379ab;
case 7567792u:goto L7379b0;
case 7567798u:goto L7379b6;
case 7567807u:goto L7379bf;
case 7567814u:goto L7379c6;
case 7567818u:goto L7379ca;
case 7567824u:goto L7379d0;
case 7567834u:goto L7379da;
case 7567843u:goto L7379e3;
case 7567850u:goto L7379ea;
case 7567854u:goto L7379ee;
case 7567870u:goto L7379fe;
case 7567874u:goto L737a02;
case 7567896u:goto L737a18;
case 7567904u:goto L737a20;
case 7567917u:goto L737a2d;
case 7567921u:goto L737a31;
case 7567943u:goto L737a47;
case 7567951u:goto L737a4f;
case 7567964u:goto L737a5c;
case 7567965u:goto L737a5d;
case 7567975u:goto L737a67;
case 7567980u:goto L737a6c;
case 7567992u:goto L737a78;
case 7568011u:goto L737a8b;
case 7568016u:goto L737a90;
case 7568032u:goto L737aa0;
case 7568043u:goto L737aab;
case 7568049u:goto L737ab1;
case 7568063u:goto L737abf;
case 7568069u:goto L737ac5;
case 7568075u:goto L737acb;
case 7568081u:goto L737ad1;
case 7568087u:goto L737ad7;
case 7568093u:goto L737add;
case 7568109u:goto L737aed;
case 7568121u:goto L737af9;
case 7568126u:goto L737afe;
case 7568132u:goto L737b04;
case 7568138u:goto L737b0a;
case 7568144u:goto L737b10;
case 7568150u:goto L737b16;
case 7568156u:goto L737b1c;
case 7568162u:goto L737b22;
case 7568178u:goto L737b32;
case 7568190u:goto L737b3e;
case 7568195u:goto L737b43;
case 7568201u:goto L737b49;
case 7568206u:goto L737b4e;
case 7568222u:goto L737b5e;
case 7568229u:goto L737b65;
case 7568234u:goto L737b6a;
case 7568239u:goto L737b6f;
case 7568253u:goto L737b7d;
case 7568262u:goto L737b86;
case 7568264u:goto L737b88;
case 7568267u:goto L737b8b;
case 7568279u:goto L737b97;
case 7568282u:goto L737b9a;
case 7568287u:goto L737b9f;
case 7568288u:goto L737ba0;
case 7568291u:goto L737ba3;
case 7568297u:goto L737ba9;
case 7568607u:goto L737cdf;
case 7568616u:goto L737ce8;
case 7568618u:goto L737cea;
case 7568635u:goto L737cfb;
case 7568647u:goto L737d07;
case 7568664u:goto L737d18;
case 7568669u:goto L737d1d;
case 7568687u:goto L737d2f;
case 7568693u:goto L737d35;
case 7568700u:goto L737d3c;
case 7568702u:goto L737d3e;
case 7568711u:goto L737d47;
case 7568731u:goto L737d5b;
case 7568742u:goto L737d66;
case 7568745u:goto L737d69;
case 7568762u:goto L737d7a;
case 7568774u:goto L737d86;
case 7568788u:goto L737d94;
case 7568793u:goto L737d99;
case 7568809u:goto L737da9;
case 7568815u:goto L737daf;
case 7568822u:goto L737db6;
case 7568824u:goto L737db8;
case 7568833u:goto L737dc1;
case 7568851u:goto L737dd3;
case 7568862u:goto L737dde;
case 7568865u:goto L737de1;
case 7568882u:goto L737df2;
case 7568894u:goto L737dfe;
case 7568908u:goto L737e0c;
case 7568913u:goto L737e11;
case 7568929u:goto L737e21;
case 7568935u:goto L737e27;
case 7568942u:goto L737e2e;
case 7568944u:goto L737e30;
case 7568953u:goto L737e39;
case 7568971u:goto L737e4b;
case 7568982u:goto L737e56;
case 7568985u:goto L737e59;
case 7569002u:goto L737e6a;
case 7569014u:goto L737e76;
case 7569028u:goto L737e84;
case 7569033u:goto L737e89;
case 7569049u:goto L737e99;
case 7569055u:goto L737e9f;
case 7569062u:goto L737ea6;
case 7569064u:goto L737ea8;
case 7569073u:goto L737eb1;
case 7569091u:goto L737ec3;
case 7569102u:goto L737ece;
case 7569105u:goto L737ed1;
case 7569122u:goto L737ee2;
case 7569134u:goto L737eee;
case 7569151u:goto L737eff;
case 7569156u:goto L737f04;
case 7569174u:goto L737f16;
case 7569180u:goto L737f1c;
case 7569187u:goto L737f23;
case 7569189u:goto L737f25;
case 7569198u:goto L737f2e;
case 7569218u:goto L737f42;
case 7569229u:goto L737f4d;
case 7569232u:goto L737f50;
case 7569249u:goto L737f61;
case 7569261u:goto L737f6d;
case 7569275u:goto L737f7b;
case 7569280u:goto L737f80;
case 7569296u:goto L737f90;
case 7569302u:goto L737f96;
case 7569309u:goto L737f9d;
case 7569311u:goto L737f9f;
case 7569320u:goto L737fa8;
case 7569338u:goto L737fba;
case 7569349u:goto L737fc5;
case 7569352u:goto L737fc8;
case 7569369u:goto L737fd9;
case 7569381u:goto L737fe5;
case 7569395u:goto L737ff3;
case 7569400u:goto L737ff8;
case 7569416u:goto L738008;
case 7569422u:goto L73800e;
case 7569429u:goto L738015;
case 7569431u:goto L738017;
case 7569440u:goto L738020;
case 7569458u:goto L738032;
case 7569469u:goto L73803d;
case 7569472u:goto L738040;
case 7569489u:goto L738051;
case 7569501u:goto L73805d;
case 7569518u:goto L73806e;
case 7569523u:goto L738073;
case 7569541u:goto L738085;
case 7569547u:goto L73808b;
case 7569554u:goto L738092;
case 7569556u:goto L738094;
case 7569565u:goto L73809d;
case 7569585u:goto L7380b1;
case 7569596u:goto L7380bc;
case 7569599u:goto L7380bf;
case 7569616u:goto L7380d0;
case 7569628u:goto L7380dc;
case 7569645u:goto L7380ed;
case 7569650u:goto L7380f2;
case 7569668u:goto L738104;
case 7569674u:goto L73810a;
case 7569681u:goto L738111;
case 7569683u:goto L738113;
case 7569692u:goto L73811c;
case 7569712u:goto L738130;
case 7569723u:goto L73813b;
case 7569853u:goto L7381bd;
case 7569870u:goto L7381ce;
case 7569882u:goto L7381da;
case 7569896u:goto L7381e8;
case 7569901u:goto L7381ed;
case 7569917u:goto L7381fd;
case 7569923u:goto L738203;
case 7569930u:goto L73820a;
case 7569932u:goto L73820c;
case 7569941u:goto L738215;
case 7569959u:goto L738227;
case 7569970u:goto L738232;
case 7570021u:goto L738265;
case 7570047u:goto L73827f;
case 7570078u:goto L73829e;
case 7570110u:goto L7382be;
case 7570131u:goto L7382d3;
case 7570137u:goto L7382d9;
case 7570147u:goto L7382e3;
case 7570153u:goto L7382e9;
case 7570159u:goto L7382ef;
case 7570165u:goto L7382f5;
case 7570181u:goto L738305;
case 7570193u:goto L738311;
case 7570195u:goto L738313;
case 7570201u:goto L738319;
case 7570207u:goto L73831f;
case 7570212u:goto L738324;
case 7570218u:goto L73832a;
case 7570224u:goto L738330;
case 7570230u:goto L738336;
case 7570246u:goto L738346;
case 7570258u:goto L738352;
case 7570260u:goto L738354;
case 7570266u:goto L73835a;
case 7570271u:goto L73835f;
case 7570289u:goto L738371;
case 7570292u:goto L738374;
case 7570294u:goto L738376;
case 7570299u:goto L73837b;
case 7570307u:goto L738383;
case 7570314u:goto L73838a;
case 7570318u:goto L73838e;
case 7570322u:goto L738392;
case 7570329u:goto L738399;
case 7570335u:goto L73839f;
case 7570336u:goto L7383a0;
case 7570343u:goto L7383a7;
case 7570348u:goto L7383ac;
case 7570351u:goto L7383af;
case 7570361u:goto L7383b9;
case 7570365u:goto L7383bd;
case 7570370u:goto L7383c2;
case 7570372u:goto L7383c4;
case 7570396u:goto L7383dc;
case 7570408u:goto L7383e8;
case 7570422u:goto L7383f6;
case 7570427u:goto L7383fb;
case 7570443u:goto L73840b;
case 7570451u:goto L738413;
case 7570459u:goto L73841b;
case 7570474u:goto L73842a;
case 7570491u:goto L73843b;
case 7570494u:goto L73843e;
case 7570499u:goto L738443;
case 7570500u:goto L738444;
case 7570508u:goto L73844c;
case 7570510u:goto L73844e;
case 7570519u:goto L738457;
case 7570524u:goto L73845c;
case 7570540u:goto L73846c;
case 7570548u:goto L738474;
case 7570557u:goto L73847d;
case 7570562u:goto L738482;
case 7570578u:goto L738492;
case 7570586u:goto L73849a;
case 7570595u:goto L7384a3;
case 7570612u:goto L7384b4;
case 7570614u:goto L7384b6;
case 7570617u:goto L7384b9;
case 7570638u:goto L7384ce;
case 7570644u:goto L7384d4;
case 7570656u:goto L7384e0;
case 7570664u:goto L7384e8;
case 7570671u:goto L7384ef;
case 7570678u:goto L7384f6;
case 7570685u:goto L7384fd;
case 7570693u:goto L738505;
case 7570700u:goto L73850c;
case 7570701u:goto L73850d;
case 7570715u:goto L73851b;
case 7570724u:goto L738524;
case 7570730u:goto L73852a;
case 7570733u:goto L73852d;
case 7570739u:goto L738533;
case 7570744u:goto L738538;
case 7570749u:goto L73853d;
case 7570757u:goto L738545;
case 7570763u:goto L73854b;
case 7570769u:goto L738551;
case 7570777u:goto L738559;
case 7570781u:goto L73855d;
case 7570793u:goto L738569;
case 7570808u:goto L738578;
case 7570814u:goto L73857e;
case 7570829u:goto L73858d;
case 7570841u:goto L738599;
case 7570849u:goto L7385a1;
case 7570856u:goto L7385a8;
case 7570880u:goto L7385c0;
case 7570885u:goto L7385c5;
case 7570891u:goto L7385cb;
case 7570897u:goto L7385d1;
case 7570902u:goto L7385d6;
case 7570907u:goto L7385db;
case 7570912u:goto L7385e0;
case 7570918u:goto L7385e6;
case 7570924u:goto L7385ec;
case 7570927u:goto L7385ef;
case 7570935u:goto L7385f7;
case 7570938u:goto L7385fa;
case 7570943u:goto L7385ff;
case 7570957u:goto L73860d;
case 7570960u:goto L738610;
case 7570972u:goto L73861c;
case 7570981u:goto L738625;
case 7570984u:goto L738628;
case 7570989u:goto L73862d;
case 7570990u:goto L73862e;
case 7570997u:goto L738635;
case 7570999u:goto L738637;
case 7571011u:goto L738643;
case 7571018u:goto L73864a;
case 7571024u:goto L738650;
case 7571027u:goto L738653;
case 7571035u:goto L73865b;
case 7571047u:goto L738667;
case 7571063u:goto L738677;
case 7571066u:goto L73867a;
case 7571071u:goto L73867f;
case 7571072u:goto L738680;
case 7571080u:goto L738688;
default:goto out_flags;}
L736fe4:steps+=1;
{u32 t=7654836u,p=r4-4;ST(u32,4,p,7565289u,7565284u);r4=p;pc=t;goto out;}
L736fe9:steps+=1;
{pc=7564804u;goto out_flags;}
L736fee:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7565294u);r4=p;}
{u32 x=8295576u,p=r4-4;ST(u32,4,p,x,7565296u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7565306u,7565301u);r4=p;pc=t;goto out;}
L736ffa:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,7565308u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(12u+r5),7565313u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73702d;
L73700d:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7565330u,7565325u);r4=p;pc=t;goto out;}
L737012:steps+=7;
ST(u32,4,(0u+r0),22u,7565330u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7565336u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7565337u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7565338u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7565339u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7565340u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7565346u,7565341u);r4=p;pc=t;goto out;}
L737022:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73711a;
L73702d:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),7565359u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7565325u;goto out_flags;}goto L73700d;}
L737039:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7565369u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7565375u,7565370u);r4=p;pc=t;goto out;}
L73703f:steps+=4;
{u32 x=LD(u32,4,r4,7565375u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7565376u);
{u32 x=LD(u8,1,(12u+r7),7565379u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7370f3;
L73704d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7565389u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7565395u,7565390u);r4=p;pc=t;goto out;}
L737053:steps+=3;
{u32 x=LD(u32,4,r4,7565395u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737087;
L737059:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7565401u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7565407u,7565402u);r4=p;pc=t;goto out;}
L73705f:steps+=3;
{u32 x=LD(u32,4,r4,7565407u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737087;
L737065:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7565413u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7565419u,7565414u);r4=p;pc=t;goto out;}
L737069:steps+=1;
{u32 x=LD(u32,4,(0u+r0),7565417u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7565417u);}
L73706b:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(8835744u+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7565429u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7565435u,7565430u);r4=p;pc=t;goto out;}
L73707b:steps+=6;
{u32 x=LD(u32,4,r4,7565435u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7565436u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r6),7565443u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73708c;
L737087:steps+=1;
r0=8476656u;
L73708c:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7565452u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7370d7;
L737092:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7565458u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7565464u,7565459u);r4=p;pc=t;goto out;}
L737098:steps+=3;
{u32 x=LD(u32,4,r4,7565464u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7370cc;
L73709e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7565470u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7565476u,7565471u);r4=p;pc=t;goto out;}
L7370a4:steps+=3;
{u32 x=LD(u32,4,r4,7565476u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7370cc;
L7370aa:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7565482u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7565488u,7565483u);r4=p;pc=t;goto out;}
L7370b0:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(8835744u+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7565498u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7565504u,7565499u);r4=p;pc=t;goto out;}
L7370c0:steps+=6;
{u32 x=LD(u32,4,r4,7565504u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7565505u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r6),7565512u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7370d1;
L7370cc:steps+=1;
r0=8476656u;
L7370d1:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7565521u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7370f3;
L7370d7:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7565532u,7565527u);r4=p;pc=t;goto out;}
L7370dc:steps+=7;
ST(u32,4,(0u+r0),22u,7565532u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7565538u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7565539u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7565540u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7565541u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7565542u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7565548u,7565543u);r4=p;pc=t;goto out;}
L7370ec:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),7565551u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7565551u);}
L7370f3:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7565555u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73710b;
L7370f8:steps+=5;
{u32 x=LD(u32,4,(24u+r5),7565560u),p=r4-4;ST(u32,4,p,x,7565560u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7565563u),p=r4-4;ST(u32,4,p,x,7565563u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7565566u),p=r4-4;ST(u32,4,p,x,7565566u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7565569u);r4=p;}
{u32 t=LD(u32,4,(8u+r5),7565570u),p=r4-4;ST(u32,4,p,7565573u,7565570u);r4=p;pc=t;goto out;}
L737105:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,7565576u);
L73710b:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7565579u);
{u32 t=7565603u,p=r4-4;ST(u32,4,p,7565591u,7565586u);r4=p;pc=t;goto out;}
L737117:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7565591u);
L73711a:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7565599u,7565594u);r4=p;pc=t;goto out;}
L73711f:steps+=1;
{pc=LD(u32,4,r4,7565599u);r4+=4;goto out;}
L737120:steps+=1;
r7=LD(u32,4,(12u+r5),7565600u);
L737123:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7565603u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7565609u,7565604u);r4=p;pc=t;goto out;}
L737129:steps+=2;
{u32 x=LD(u32,4,r4,7565609u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7565610u);r4+=4;goto out;}
L73712b:steps+=7;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7565615u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7565616u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7565618u),p=r4-4;ST(u32,4,p,x,7565618u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7565622u),p=r4-4;ST(u32,4,p,x,7565622u);r4=p;}
{u32 x=7655177u,p=r4-4;ST(u32,4,p,x,7565626u);r4=p;}
{u32 t=7565294u,p=r4-4;ST(u32,4,p,7565636u,7565631u);r4=p;pc=t;goto out;}
L737144:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7565639u);r4+=4;goto out;}
L7371b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7565744u);r4=p;}
r5=r4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7565747u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7565748u);r4=p;}
r6=LD(u32,4,(12u+r5),7565749u);
r1=LD(u32,4,(16u+r5),7565752u);
r7=LD(u32,4,(8u+r5),7565755u);
r0=r1;
r2=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7371d0;
L7371c8:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L737374;
L7371d0:steps+=2;
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7371f7;
L7371d8:steps+=2;
{u32 x=LD(u32,4,(8835696u),7565784u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7371f7;
L7371e1:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7565793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7565794u);r4=p;}
{u32 x=r7,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7565803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7565804u);r4+=4;r7=x;}
if(!zf)goto L7371f7;
L7371ef:steps+=4;
{u32 x=LD(u32,4,r4,7565807u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7565808u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7565809u);r4+=4;r5=x;}
{pc=7662012u;goto out_flags;}
L7371f7:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737214;
L7371ff:steps+=4;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L737234;
L73720a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7565834u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7565834u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(7566116u+(r2<<2)),7565836u);if(steps>=X->end)goto out_flags;goto dispatch;}
L737214:steps+=4;
r0=r7;
r2=3u;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(cf)goto L73722c;
L737220:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=LD(u32,4,(7565880u+(r0<<2)),7565861u);if(steps>=X->end)goto out_flags;goto dispatch;}
L73722c:steps+=1;
{pc=LD(u32,4,(7566132u+(r1<<2)),7565868u);if(steps>=X->end)goto out_flags;goto dispatch;}
L737234:steps+=1;
{pc=LD(u32,4,(7566008u+(r1<<2)),7565876u);if(steps>=X->end)goto out_flags;goto dispatch;}
L737238:steps+=1;
if(cf)goto L7372ad;
L73723a:steps+=2;
{u32 x=LD(u8,1,(7565896u+r0),7565882u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(7565896u+r0),z,7565882u);}
if(zf)goto L7372b4;
L737242:steps+=1;
if(!cf)goto L737244;
L737244:steps+=2;
r0=(u32)(i32)(i16)r0;
if(cf)goto L7372ba;
L737247:steps+=6;
{u32 x=LD(u8,1,(0u+r3),7565895u),y=(((r0>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,7565895u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7565897u;if(X->exec(X->cpu,10,66600078641158ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7565897u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(1183449415u+r0),7565904u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1183449415u+r0),z,7565904u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=45808223u;goto out_flags;}
L737248:steps+=12;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7565898u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),7565900u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),7565902u)))<<0)&255u);
ST(u8,1,(1u+r7),((r0>>0)&255u),7565905u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),7565908u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(2u+r7),((r0>>0)&255u),7565914u);
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7565876u;goto out_flags;}goto L737234;}
goto L737268;
L737261:steps+=2;
ST(u32,4,(0u+r3),1913190787u,7565921u);
X->fpc=7565927u;X->fault=2;goto fault;
L737265:steps+=1;
{u32 x=LD(u8,1,(4294967244u+r2),7565925u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967244u+r2),z,7565925u);}
L737268:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7565928u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7565928u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(7566116u+(r2<<2)),7565930u);if(steps>=X->end)goto out_flags;goto dispatch;}
L73726f:steps+=1;
if(!cf)goto L737271;
L737271:steps+=1;
r1=(0u+r1);
L737274:steps+=10;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7565942u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),7565944u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),7565946u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(1u+r7),((r0>>0)&255u),7565952u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7565876u;goto out_flags;}goto L737234;}
L73728e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7565966u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7565966u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(7566116u+(r2<<2)),7565968u);if(steps>=X->end)goto out_flags;goto dispatch;}
L737298:steps+=8;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7565978u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),7565980u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7565876u;goto out_flags;}goto L737234;}
L7372ac:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7565996u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7565996u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(7566116u+(r2<<2)),7565998u);if(steps>=X->end)goto out_flags;goto dispatch;}
L7372ad:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7565997u;if(X->exec(X->cpu,98,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7565997u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(7566116u+(r2<<2)),7565998u);if(steps>=X->end)goto out_flags;goto dispatch;}
L7372b4:steps+=1;
{u32 x=LD(u8,1,(1931149385u+r5),7566004u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1931149385u+r5),z,7566004u);}
L7372ba:steps+=1;
if(!cf)goto L7372bc;
L7372bc:steps+=3;
{u32 x=LD(u8,1,(115u+r3),7566012u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(115u+r3),z,7566012u);}
{u32 x=LD(u8,1,(0u+r0),7566015u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7566015u);}
if(!cf)goto L737336;
L7372c3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(cf)goto L73733a;
L7372c7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(cf)goto L73733e;
L7372cb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(cf)goto L737342;
L7372cf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(cf)goto L737346;
L7372d3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(cf)goto L73734a;
L7372d7:steps+=2;
{u32 x=LD(u8,1,(2313457220u+r3),7566039u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2313457220u+r3),z,7566039u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=7566046u;goto out_flags;}
L7372d8:steps+=2;
r0=LD(u32,4,(4294967268u+r6+(r1<<2)),7566040u);
ST(u32,4,(4294967268u+r7+(r1<<2)),r0,7566044u);
L7372e0:steps+=2;
r0=LD(u32,4,(4294967272u+r6+(r1<<2)),7566048u);
ST(u32,4,(4294967272u+r7+(r1<<2)),r0,7566052u);
L7372e8:steps+=2;
r0=LD(u32,4,(4294967276u+r6+(r1<<2)),7566056u);
ST(u32,4,(4294967276u+r7+(r1<<2)),r0,7566060u);
L7372f0:steps+=2;
r0=LD(u32,4,(4294967280u+r6+(r1<<2)),7566064u);
ST(u32,4,(4294967280u+r7+(r1<<2)),r0,7566068u);
L7372f8:steps+=2;
r0=LD(u32,4,(4294967284u+r6+(r1<<2)),7566072u);
ST(u32,4,(4294967284u+r7+(r1<<2)),r0,7566076u);
L737300:steps+=2;
r0=LD(u32,4,(4294967288u+r6+(r1<<2)),7566080u);
ST(u32,4,(4294967288u+r7+(r1<<2)),r0,7566084u);
L737308:steps+=5;
r0=LD(u32,4,(4294967292u+r6+(r1<<2)),7566088u);
ST(u32,4,(4294967292u+r7+(r1<<2)),r0,7566092u);
r0=(0u+(r1<<2));
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L73731b:steps+=1;
{pc=LD(u32,4,(7566116u+(r2<<2)),7566107u);if(steps>=X->end)goto out_flags;goto dispatch;}
L737334:steps+=4;
r0=LD(u32,4,(8u+r5),7566132u);
{u32 x=LD(u32,4,r4,7566135u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7566136u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7566137u);r4+=4;
goto L73733a;
L737336:steps+=2;
{u32 x=LD(u8,1,(95u+r6),7566134u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(95u+r6),z,7566134u);}
r4=r5;r5=LD(u32,4,r4,7566137u);r4+=4;
L73733a:steps+=1;
{pc=LD(u32,4,r4,7566138u);r4+=4;goto out;}
L73733c:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7566140u)))<<0)&255u);
L73733e:steps+=5;
ST(u8,1,(0u+r7),((r0>>0)&255u),7566142u);
r0=LD(u32,4,(8u+r5),7566144u);
{u32 x=LD(u32,4,r4,7566147u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7566148u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7566149u);r4+=4;
goto L737346;
L737342:steps+=2;
{u32 x=LD(u8,1,(95u+r6),7566146u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(95u+r6),z,7566146u);}
r4=r5;r5=LD(u32,4,r4,7566149u);r4+=4;
L737346:steps+=1;
{pc=LD(u32,4,r4,7566150u);r4+=4;goto out;}
L737348:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7566152u)))<<0)&255u);
L73734a:steps+=8;
ST(u8,1,(0u+r7),((r0>>0)&255u),7566154u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),7566156u)))<<0)&255u);
ST(u8,1,(1u+r7),((r0>>0)&255u),7566159u);
r0=LD(u32,4,(8u+r5),7566162u);
{u32 x=LD(u32,4,r4,7566165u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7566166u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7566167u);r4+=4;
{pc=LD(u32,4,r4,7566168u);r4+=4;goto out;}
L73735c:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7566172u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),7566174u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),7566176u)))<<0)&255u);
ST(u8,1,(1u+r7),((r0>>0)&255u),7566179u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),7566182u)))<<0)&255u);
ST(u8,1,(2u+r7),((r0>>0)&255u),7566185u);
r0=LD(u32,4,(8u+r5),7566188u);
{u32 x=LD(u32,4,r4,7566191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7566192u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7566193u);r4+=4;
{pc=LD(u32,4,r4,7566194u);r4+=4;goto out;}
L737361:steps+=6;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(1183449415u+r0),7566178u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1183449415u+r0),z,7566178u);}
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(1166737991u+r0),7566184u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(95u+r6),7566190u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(95u+r6),z,7566190u);}
r4=r5;r5=LD(u32,4,r4,7566193u);r4+=4;
{pc=LD(u32,4,r4,7566194u);r4+=4;goto out;}
L737365:steps+=4;
{u32 x=LD(u32,4,(1200095814u+r2),7566181u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1200095814u+r2),z,7566181u);}
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(1599998021u+r3),7566187u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r4=r5;r5=LD(u32,4,r4,7566193u);r4+=4;
{pc=LD(u32,4,r4,7566194u);r4+=4;goto out;}
L737374:steps+=4;
r6=(4294967292u+r1+(r6<<0));
r7=(4294967292u+r1+(r7<<0));
{u32 x=r7,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7373a8;
L737384:steps+=4;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L73739c;
L73738f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566223u;if(X->exec(X->cpu,47,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7566223u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566224u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7566224u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566226u;if(X->exec(X->cpu,92,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7566226u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(7566528u+(r2<<2)),7566227u);if(steps>=X->end)goto out_flags;goto dispatch;}
L73739c:steps+=2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=LD(u32,4,(7566448u+(r1<<2)),7566238u);if(steps>=X->end)goto out_flags;goto dispatch;}
L7373a8:steps+=4;
r0=r7;
r2=3u;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7373c0;
L7373b4:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=LD(u32,4,(7566276u+(r0<<2)),7566265u);if(steps>=X->end)goto out_flags;goto dispatch;}
L7373c0:steps+=1;
{pc=LD(u32,4,(7566528u+(r1<<2)),7566272u);if(steps>=X->end)goto out_flags;goto dispatch;}
L7373c4:steps+=1;
if(zf)goto L737439;
L7373c6:steps+=3;
{u32 x=LD(u8,1,(7566292u+r0),7566278u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(7566292u+r0),z,7566278u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7566284u;if(X->exec(X->cpu,9,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7566284u;}LOAD_REGS;LOAD_FLAGS;
if(!cf)goto L737442;
L7373cf:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7566287u),y=(((r0>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7566287u);}
if(zf)goto L737446;
L7373d3:steps+=7;
{u32 x=LD(u8,1,(3508732742u+r2),7566291u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3508732742u+r2),z,7566291u);}
ST(u8,1,(3u+r7),((r0>>0)&255u),7566297u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7566236u;goto out_flags;}goto L73739c;}
goto L7373ea;
L7373d4:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),7566292u)))<<0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(3u+r7),((r0>>0)&255u),7566297u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7566236u;goto out_flags;}goto L73739c;}
L7373ea:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566314u;if(X->exec(X->cpu,47,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7566314u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566315u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7566315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566317u;if(X->exec(X->cpu,92,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7566317u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(7566528u+(r2<<2)),7566318u);if(steps>=X->end)goto out_flags;goto dispatch;}
L7373f8:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),7566328u)))<<0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(3u+r7),((r0>>0)&255u),7566333u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),7566336u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(2u+r7),((r0>>0)&255u),7566342u);
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7566236u;goto out_flags;}goto L73739c;}
L737414:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566356u;if(X->exec(X->cpu,47,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7566356u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566357u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7566357u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566359u;if(X->exec(X->cpu,92,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7566359u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(7566528u+(r2<<2)),7566360u);if(steps>=X->end)goto out_flags;goto dispatch;}
L737420:steps+=12;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),7566368u)))<<0)&255u);
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(3u+r7),((r0>>0)&255u),7566373u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),7566376u)))<<0)&255u);
ST(u8,1,(2u+r7),((r0>>0)&255u),7566379u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),7566382u)))<<0)&255u);
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(1u+r7),((r0>>0)&255u),7566388u);
{u32 x=r6,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7566236u;goto out_flags;}goto L73739c;}
goto L737446;
L737439:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4186113007u+r3),7566393u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r7),7566399u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,7566399u);}
{u32 x=LD(u8,1,(4294967295u+r6),7566401u),y=(255u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r6),z,7566401u);}
{pc=7566405u;goto out_flags;}
L737442:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7566402u);r4=p;}
{pc=7566403u;goto out_flags;}
L737446:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566406u;if(X->exec(X->cpu,47,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7566406u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566407u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7566407u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566409u;if(X->exec(X->cpu,92,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7566409u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,(7566528u+(r2<<2)),7566410u);if(steps>=X->end)goto out_flags;goto dispatch;}
L737461:steps+=1;
if(zf)goto L7374d6;
L737463:steps+=2;
{u32 x=LD(u8,1,(1956380787u+r4+(r6<<1)),7566435u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1956380787u+r4+(r6<<1)),z,7566435u);}
if(!cf)goto L73746c;
goto L73746c;
L737465:steps+=1;
if(zf)goto L7374da;
L737467:steps+=1;
{u32 x=LD(u8,1,(1956905075u+r4+(r6<<1)),7566439u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1956905075u+r4+(r6<<1)),z,7566439u);}
goto L73746e;
L737469:steps+=1;
if(zf)goto L7374de;
L73746b:steps+=2;
{u32 x=LD(u8,1,(1958150259u+r4+(r6<<1)),7566443u),y=(((r0>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1958150259u+r4+(r6<<1)),z,7566443u);}
if(!cf)goto L737474;
goto L737474;
L73746c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566444u;if(X->exec(X->cpu,60,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 7566444u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L7374e2;
goto L73746f;
L73746e:steps+=1;
if(!cf)goto L737470;
goto L737470;
L73746f:steps+=4;
{u32 x=LD(u8,1,(2332062580u+r7),7566447u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2332062580u+r7),z,7566447u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7566454u;if(X->exec(X->cpu,78,34359738411ull,145453362446336ull,0ull)){X->fault=3;*X->steps=steps;return 7566454u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=7566458u;goto out_flags;}
L737470:steps+=2;
r3=(r3&4294902015u)|((((u32)(116u))<<8)&65280u);
if(!cf)goto L737474;
L737474:steps+=2;
r0=LD(u32,4,(28u+r6+(r1<<2)),7566452u);
ST(u32,4,(28u+r7+(r1<<2)),r0,7566456u);
L73747c:steps+=2;
r0=LD(u32,4,(24u+r6+(r1<<2)),7566460u);
ST(u32,4,(24u+r7+(r1<<2)),r0,7566464u);
L737484:steps+=2;
r0=LD(u32,4,(20u+r6+(r1<<2)),7566468u);
ST(u32,4,(20u+r7+(r1<<2)),r0,7566472u);
L73748c:steps+=2;
r0=LD(u32,4,(16u+r6+(r1<<2)),7566476u);
ST(u32,4,(16u+r7+(r1<<2)),r0,7566480u);
L737494:steps+=2;
r0=LD(u32,4,(12u+r6+(r1<<2)),7566484u);
ST(u32,4,(12u+r7+(r1<<2)),r0,7566488u);
L73749c:steps+=2;
r0=LD(u32,4,(8u+r6+(r1<<2)),7566492u);
ST(u32,4,(8u+r7+(r1<<2)),r0,7566496u);
L7374a4:steps+=5;
r0=LD(u32,4,(4u+r6+(r1<<2)),7566500u);
ST(u32,4,(4u+r7+(r1<<2)),r0,7566504u);
r0=(0u+(r1<<2));
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L7374b7:steps+=1;
{pc=LD(u32,4,(7566528u+(r2<<2)),7566519u);if(steps>=X->end)goto out_flags;goto dispatch;}
L7374d0:steps+=4;
r0=LD(u32,4,(8u+r5),7566544u);
{u32 x=LD(u32,4,r4,7566547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7566548u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7566549u);r4+=4;
L7374d6:steps+=1;
{pc=LD(u32,4,r4,7566550u);r4+=4;goto out;}
L7374d8:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),7566552u)))<<0)&255u);
ST(u8,1,(3u+r7),((r0>>0)&255u),7566555u);
goto L7374de;
L7374da:steps+=4;
{u32 x=r1,y=(LD(u32,4,(1166738247u+r0),7566554u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(95u+r6),7566560u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(95u+r6),z,7566560u);}
r4=r5;r5=LD(u32,4,r4,7566563u);r4+=4;
{pc=LD(u32,4,r4,7566564u);r4+=4;goto out;}
L7374de:steps+=2;
r0=LD(u32,4,(8u+r5),7566558u);
{u32 x=LD(u32,4,r4,7566561u);r4+=4;r6=x;}
L7374e2:steps+=3;
{u32 x=LD(u32,4,r4,7566562u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7566563u);r4+=4;
{pc=LD(u32,4,r4,7566564u);r4+=4;goto out;}
L7374e8:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),7566568u)))<<0)&255u);
ST(u8,1,(3u+r7),((r0>>0)&255u),7566571u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),7566574u)))<<0)&255u);
ST(u8,1,(2u+r7),((r0>>0)&255u),7566577u);
r0=LD(u32,4,(8u+r5),7566580u);
{u32 x=LD(u32,4,r4,7566583u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7566584u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7566585u);r4+=4;
{pc=LD(u32,4,r4,7566586u);r4+=4;goto out;}
L7374fc:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r6),7566588u)))<<0)&255u);
ST(u8,1,(3u+r7),((r0>>0)&255u),7566591u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r6),7566594u)))<<0)&255u);
ST(u8,1,(2u+r7),((r0>>0)&255u),7566597u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),7566600u)))<<0)&255u);
ST(u8,1,(1u+r7),((r0>>0)&255u),7566603u);
r0=LD(u32,4,(8u+r5),7566606u);
{u32 x=LD(u32,4,r4,7566609u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7566610u);r4+=4;r7=x;}
r4=r5;r5=LD(u32,4,r4,7566611u);r4+=4;
{pc=LD(u32,4,r4,7566612u);r4+=4;goto out;}
L737515:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7566613u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7566616u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7566617u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7566617u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7566621u);r4=p;}
r3=LD(u32,4,(16u+r5),7566622u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73752c;
L737525:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7375c6;
L73752c:steps+=3;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7566639u);r4=p;}
if(cf)goto L7375a7;
L737532:steps+=3;
r7=(4294967292u+r3);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7375a7;
L737539:steps+=2;
r1=LD(u32,4,(12u+r5),7566649u);
r0=LD(u32,4,(8u+r5),7566652u);
L73753f:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7566655u)))<<0)&255u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73759d;
L73754b:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967292u+r1),7566667u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73759d;
L737550:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967293u+r0),7566672u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737593;
L737557:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967293u+r1),7566679u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737593;
L73755c:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967294u+r0),7566684u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L737561:steps+=1;
if(zf)goto L737589;
L737563:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967294u+r1),7566691u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737589;
L737568:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),7566696u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73757f;
goto L73756f;
L73756e:steps+=3;
{u32 x=LD(u8,1,(0u+r2),7566702u),y=(((r3>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,7566702u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7566704u);r4=p;}
{u32 x=LD(u32,4,(11u+r5),7566705u),p=r4-4;ST(u32,4,p,x,7566705u);r4=p;}
goto L737574;
L73756f:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967295u+r1),7566703u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73757f;
L737574:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7566708u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7566708u);}
{u32 x=LD(u32,4,(4294967292u+r5),7566712u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7566655u;goto out_flags;}goto L73753f;}
L73757d:steps+=1;
goto L7375be;
L73757f:steps+=3;
r0=LD(u8,1,(4294967295u+r0),7566719u);
r1=LD(u8,1,(4294967295u+r1),7566723u);
goto L7375cf;
L737589:steps+=3;
r0=LD(u8,1,(4294967294u+r0),7566729u);
r1=LD(u8,1,(4294967294u+r1),7566733u);
goto L7375cf;
L737593:steps+=3;
r0=LD(u8,1,(4294967293u+r0),7566739u);
r1=LD(u8,1,(4294967293u+r1),7566743u);
goto L7375cf;
L73759d:steps+=3;
r0=LD(u8,1,(4294967292u+r0),7566749u);
r1=LD(u8,1,(4294967292u+r1),7566753u);
goto L7375cf;
L7375a7:steps+=3;
r1=LD(u32,4,(12u+r5),7566759u);
r0=LD(u32,4,(8u+r5),7566762u);
goto L7375be;
L7375af:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7566767u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7375c9;
L7375b5:steps+=2;
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),7566773u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7375c9;
L7375b9:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7566779u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7566779u);}
L7375be:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7566782u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7566767u;goto out_flags;}goto L7375af;}
L7375c3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7375c5:steps+=1;
{u32 x=LD(u32,4,r4,7566789u);r4+=4;r7=x;}
L7375c6:steps+=3;
{u32 x=LD(u32,4,r4,7566790u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7566791u);r4+=4;
{pc=LD(u32,4,r4,7566792u);r4+=4;goto out;}
L7375c9:steps+=2;
r0=LD(u8,1,(0u+r0),7566793u);
r1=LD(u8,1,(0u+r1),7566796u);
L7375cf:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7566789u;goto out_flags;}goto L7375c5;}
L7375e0:steps+=2;
{u32 x=LD(u32,4,(8835692u),7566816u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){pc=7663008u;goto out_flags;}
L7375ed:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
X->fpc=7566832u;X->fault=2;goto fault;
L7375f5:steps+=4;
r0=LD(u32,4,(4u+r4),7566837u);
{u32 x=r0,y=(8064u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8064u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737614;
L737605:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566853u;if(X->exec(X->cpu,40,67113158967296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7566853u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r4),7566856u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(127u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r0>>0)&65535u),y=(127u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
L737614:steps+=2;
r4=(8u+r4);
if(!zf){pc=7663008u;goto out_flags;}
L73761e:steps+=1;
goto L737620;
L737620:steps+=1;
X->fpc=7566880u;X->fault=2;goto fault;
L737626:steps+=1;
X->fpc=7566886u;X->fault=2;goto fault;
L73762e:steps+=1;
X->fpc=7566894u;X->fault=2;goto fault;
L737632:steps+=1;
X->fpc=7566898u;X->fault=2;goto fault;
L737636:steps+=1;
X->fpc=7566902u;X->fault=2;goto fault;
L73763b:steps+=1;
X->fpc=7566907u;X->fault=2;goto fault;
L73763f:steps+=1;
X->fpc=7566911u;X->fault=2;goto fault;
L737647:steps+=1;
X->fpc=7566919u;X->fault=2;goto fault;
L73764b:steps+=1;
X->fpc=7566923u;X->fault=2;goto fault;
L73764f:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7376a2;
L737656:steps+=2;
{u32 x=r0,y=(3071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7376da;
L73765d:steps+=1;
X->fpc=7566941u;X->fault=2;goto fault;
L737661:steps+=2;
{u32 x=r0,y=(3122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L737673;
L737668:steps+=1;
X->fpc=7566952u;X->fault=2;goto fault;
L73766e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7566958u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7566958u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,7566962u);r4+=4;goto out;}
L737673:steps+=1;
X->fpc=7566963u;X->fault=2;goto fault;
L737677:steps+=1;
if(!pf)goto L73769d;
L737679:steps+=9;
r2=1004u;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r2,7566977u);
r2=r4;
{u32 x=r2,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r4),r2,7566986u);
ST(u32,4,(4u+r4),r2,7566990u);
ST(u32,4,(0u+r4),r2,7566994u);
{u32 t=7662320u,p=r4-4;ST(u32,4,p,7567002u,7566997u);r4=p;pc=t;goto out;}
L73769a:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L73769d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7567005u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7567005u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,7567009u);r4+=4;goto out;}
L7376a2:steps+=1;
X->fpc=7567010u;X->fault=2;goto fault;
L7376a8:steps+=1;
X->fpc=7567016u;X->fault=2;goto fault;
L7376ac:steps+=1;
X->fpc=7567020u;X->fault=2;goto fault;
L7376b0:steps+=1;
X->fpc=7567024u;X->fault=2;goto fault;
L7376b5:steps+=2;
{u32 x=r0,y=(1023u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7376e1;
L7376bc:steps+=2;
{u32 x=r0,y=(1074u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7566963u;goto out_flags;}goto L737673;}
L7376c3:steps+=1;
X->fpc=7567043u;X->fault=2;goto fault;
L7376cb:steps+=1;
X->fpc=7567051u;X->fault=2;goto fault;
L7376cf:steps+=1;
X->fpc=7567055u;X->fault=2;goto fault;
L7376d5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7567061u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7567061u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,7567065u);r4+=4;goto out;}
L7376da:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7567066u;if(X->exec(X->cpu,4,70239903126080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7567066u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,7567072u);r4+=4;goto out;}
L7376e1:steps+=1;
X->fpc=7567073u;X->fault=2;goto fault;
L7376ea:steps+=1;
X->fpc=7567082u;X->fault=2;goto fault;
L7376f2:steps+=1;
X->fpc=7567090u;X->fault=2;goto fault;
L7376f8:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7567096u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7567096u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,7567100u);r4+=4;goto out;}
L737700:steps+=4;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7567106u);r4=p;}
r6=r2;
if(zf)goto L737726;
L737707:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737726;
L73770b:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7567115u);r4=p;}
r4=(0u+r4);
L737710:steps+=9;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7567120u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7567122u)))<<0)&255u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7567124u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),7567129u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7567120u;goto out_flags;}goto L737710;}
L737725:steps+=1;
{u32 x=LD(u32,4,r4,7567141u);r4+=4;r3=x;}
L737726:steps+=2;
{u32 x=LD(u32,4,r4,7567142u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7567143u);r4+=4;goto out;}
L737730:steps+=5;
r1=LD(u32,4,(4u+r4),7567152u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7567156u);r4=p;}
r5=LD(u32,4,(12u+r4),7567157u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7377b5;
L73773d:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7567165u);r4=p;}
r3=LD(u32,4,(20u+r4),7567166u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7567170u);r4=p;}
r0=(0u+r1+(r3<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7567174u);r4=p;}
ST(u32,4,(24u+r4),r0,7567175u);
goto L737750;
L737750:steps+=4;
r6=LD(u32,4,(24u+r4),7567184u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if(!(cf|zf))goto L737779;
L73775a:steps+=1;
r3=(0u+r3);
L737760:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7567200u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7567201u);r4=p;}
{u32 t=LD(u32,4,(40u+r4),7567202u),p=r4-4;ST(u32,4,p,7567206u,7567202u);r4=p;pc=t;goto out;}
L737766:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73776f;
L73776d:steps+=1;
r7=r6;
L73776f:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7567200u;goto out_flags;}goto L737760;}
L737775:steps+=1;
r1=LD(u32,4,(20u+r4),7567221u);
L737779:steps+=4;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
r0=r5;
if(zf)goto L7377ac;
L737781:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7377ac;
L737785:steps+=3;
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L737790:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7567248u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),7567250u)))<<0)&255u);
ST(u8,1,(0u+r1+(r0<<0)),((r3>>0)&255u),7567253u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),7567259u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7567248u;goto out_flags;}goto L737790;}
L7377a4:steps+=2;
r3=LD(u32,4,(28u+r4),7567268u);
r1=LD(u32,4,(20u+r4),7567272u);
L7377ac:steps+=3;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7567184u;goto out_flags;}goto L737750;}
L7377b2:steps+=3;
{u32 x=LD(u32,4,r4,7567282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7567283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7567284u);r4+=4;r3=x;}
L7377b5:steps+=2;
{u32 x=LD(u32,4,r4,7567285u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7567286u);r4+=4;goto out;}
L7377c0:steps+=7;
{u32 x=r4,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7567302u);r4=p;}
r3=LD(u32,4,(264u+r4),7567303u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7567312u);r4=p;}
r6=LD(u32,4,(272u+r4),7567313u);
if(!zf)goto L737804;
L7377da:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737804;
L7377de:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7567331u,7567326u);r4=p;pc=t;goto out;}
L7377e3:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7567331u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7567333u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7567335u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7567337u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7567339u);r4=p;}
ST(u32,4,(0u+r0),22u,7567341u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7567352u,7567347u);r4=p;pc=t;goto out;}
L7377f8:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7567355u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7567356u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7567363u);r4+=4;goto out;}
L737804:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7567364u);r4=p;}
r5=LD(u32,4,(280u+r4),7567365u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73781a;
L737810:steps+=2;
{u32 x=LD(u32,4,(284u+r4),7567376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737841;
L73781a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7567391u,7567386u);r4=p;pc=t;goto out;}
L73781f:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7567391u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7567393u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7567395u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7567397u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7567399u);r4=p;}
ST(u32,4,(0u+r0),22u,7567401u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7567412u,7567407u);r4=p;pc=t;goto out;}
L737834:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7567415u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7567416u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7567417u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7567424u);r4+=4;goto out;}
L737841:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L737a5d;
L73784a:steps+=7;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),0u,7567442u);
ST(u32,4,(12u+r4),r3,7567450u);
ST(u32,4,(16u+r4),r6,7567454u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7567458u);r4=p;}
L737863:steps+=7;
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7567465u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7567465u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7378b0;
L737873:steps+=6;
r0=LD(u32,4,(288u+r4),7567475u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7567482u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7567483u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7567484u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7567485u);r4=p;}
{u32 t=7567152u,p=r4-4;ST(u32,4,p,7567491u,7567486u);r4=p;pc=t;goto out;}
L737883:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L737886:steps+=4;
r0=LD(u32,4,(28u+r4),7567494u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7567501u);
if(sf)goto L737a5c;
L737897:steps+=7;
r2=LD(u32,4,(32u+r4+(r0<<2)),7567511u);
r0=LD(u32,4,(152u+r4+(r0<<2)),7567515u);
ST(u32,4,(16u+r4),r2,7567522u);
ST(u32,4,(20u+r4),r0,7567526u);
r6=r0;
r3=r2;
{if(steps>=X->end){pc=7567459u;goto out_flags;}goto L737863;}
L7378b0:steps+=7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7567545u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7567546u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),7567547u),p=r4-4;ST(u32,4,p,7567554u,7567547u);r4=p;pc=t;goto out;}
L7378c2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7378d4;
L7378c9:steps+=4;
r2=r5;
r1=r7;
r0=r3;
{u32 t=7567104u,p=r4-4;ST(u32,4,p,7567572u,7567567u);r4=p;pc=t;goto out;}
L7378d4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7567572u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7567573u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),7567574u),p=r4-4;ST(u32,4,p,7567581u,7567574u);r4=p;pc=t;goto out;}
L7378dd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7378ef;
L7378e4:steps+=4;
r2=r5;
r1=r6;
r0=r3;
{u32 t=7567104u,p=r4-4;ST(u32,4,p,7567599u,7567594u);r4=p;pc=t;goto out;}
L7378ef:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7567599u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7567600u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),7567601u),p=r4-4;ST(u32,4,p,7567608u,7567601u);r4=p;pc=t;goto out;}
L7378f8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L737910;
L7378ff:steps+=4;
r2=r5;
r1=r6;
r0=r7;
{u32 t=7567104u,p=r4-4;ST(u32,4,p,7567626u,7567621u);r4=p;pc=t;goto out;}
L73790a:steps+=1;
r3=(0u+r3);
L737910:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L737930;
L737914:steps+=3;
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L737930;
L73791a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7567642u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7567643u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),7567644u),p=r4-4;ST(u32,4,p,7567651u,7567644u);r4=p;pc=t;goto out;}
L737923:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7567636u;goto out_flags;}goto L737914;}
L73792a:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L737948;
L73792e:steps+=1;
r7=r7;
L737930:steps+=3;
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),7567666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L737948;
L737938:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7567672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7567673u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),7567674u),p=r4-4;ST(u32,4,p,7567681u,7567674u);r4=p;pc=t;goto out;}
L737941:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7567664u;goto out_flags;}goto L737930;}
L737948:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L73795e;
L73794e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7567694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7567695u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),7567696u),p=r4-4;ST(u32,4,p,7567703u,7567696u);r4=p;pc=t;goto out;}
L737957:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7567688u;goto out_flags;}goto L737948;}
L73795e:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L7379a5;
goto L737962;
L737961:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L737962:steps+=3;
r1=r5;
r0=r6;
if(zf)goto L737996;
L737968:steps+=3;
r5=r3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L737970:steps+=10;
r2=LD(u8,1,(0u+r0+(r5<<0)),7567728u);
ST(u8,1,(27u+r4),((r2>>0)&255u),7567732u);
r2=LD(u8,1,(0u+r0),7567736u);
ST(u8,1,(0u+r0+(r5<<0)),((r2>>0)&255u),7567739u);
r2=LD(u8,1,(27u+r4),7567742u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),7567750u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7567728u;goto out_flags;}goto L737970;}
L73798f:steps+=1;
r5=LD(u32,4,(284u+r4),7567759u);
L737996:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7567632u;goto out_flags;}goto L737910;}
L73799e:steps+=2;
r7=r3;
{if(steps>=X->end){pc=7567632u;goto out_flags;}goto L737910;}
L7379a5:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7379d0;
L7379ab:steps+=1;
goto L7379b0;
L7379b0:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7379d0;
L7379b6:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7567798u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7567799u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),7567800u),p=r4-4;ST(u32,4,p,7567807u,7567800u);r4=p;pc=t;goto out;}
L7379bf:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7567792u;goto out_flags;}goto L7379b0;}
L7379c6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7379ea;
L7379ca:steps+=1;
r3=(0u+r3);
L7379d0:steps+=4;
r0=LD(u32,4,(16u+r4),7567824u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7379ee;
L7379da:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7567834u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7567835u);r4=p;}
{u32 t=LD(u32,4,(296u+r4),7567836u),p=r4-4;ST(u32,4,p,7567843u,7567836u);r4=p;pc=t;goto out;}
L7379e3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7567824u;goto out_flags;}goto L7379d0;}
L7379ea:steps+=1;
r0=LD(u32,4,(16u+r4),7567850u);
L7379ee:steps+=7;
r2=LD(u32,4,(20u+r4),7567854u);
r1=r2;
r7=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L737a2d;
L7379fe:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L737a18;
L737a02:steps+=5;
r1=LD(u32,4,(28u+r4),7567874u);
ST(u32,4,(32u+r4+(r1<<2)),r0,7567878u);
ST(u32,4,(152u+r4+(r1<<2)),r6,7567882u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,7567892u);
L737a18:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7567494u;goto out_flags;}goto L737886;}
L737a20:steps+=3;
r6=LD(u32,4,(20u+r4),7567904u);
ST(u32,4,(16u+r4),r3,7567908u);
{if(steps>=X->end){pc=7567459u;goto out_flags;}goto L737863;}
L737a2d:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L737a47;
L737a31:steps+=5;
r1=LD(u32,4,(28u+r4),7567921u);
ST(u32,4,(32u+r4+(r1<<2)),r3,7567925u);
ST(u32,4,(152u+r4+(r1<<2)),r2,7567929u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,7567939u);
L737a47:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7567494u;goto out_flags;}goto L737886;}
L737a4f:steps+=3;
r3=LD(u32,4,(16u+r4),7567951u);
ST(u32,4,(20u+r4),r6,7567955u);
{if(steps>=X->end){pc=7567459u;goto out_flags;}goto L737863;}
L737a5c:steps+=1;
{u32 x=LD(u32,4,r4,7567964u);r4+=4;r7=x;}
L737a5d:steps+=5;
{u32 x=LD(u32,4,r4,7567965u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7567966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7567967u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7567974u);r4+=4;goto out;}
L737a67:steps+=1;
{pc=7555362u;goto out_flags;}
L737a6c:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7567980u);r4=p;}
{u32 x=8295608u,p=r4-4;ST(u32,4,p,x,7567982u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7567992u,7567987u);r4=p;pc=t;goto out;}
L737a78:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,7567994u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(12u+r5),7567999u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737aab;
L737a8b:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7568016u,7568011u);r4=p;pc=t;goto out;}
L737a90:steps+=7;
ST(u32,4,(0u+r0),22u,7568016u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7568022u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7568023u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7568024u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7568025u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7568026u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7568032u,7568027u);r4=p;pc=t;goto out;}
L737aa0:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L737b9a;
L737aab:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7568043u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7568049u,7568044u);r4=p;pc=t;goto out;}
L737ab1:steps+=4;
{u32 x=LD(u32,4,r4,7568049u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7568050u);
{u32 x=LD(u8,1,(12u+r6),7568053u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737b65;
L737abf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7568063u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7568069u,7568064u);r4=p;pc=t;goto out;}
L737ac5:steps+=3;
{u32 x=LD(u32,4,r4,7568069u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737af9;
L737acb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7568075u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7568081u,7568076u);r4=p;pc=t;goto out;}
L737ad1:steps+=3;
{u32 x=LD(u32,4,r4,7568081u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737af9;
L737ad7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7568087u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7568093u,7568088u);r4=p;pc=t;goto out;}
L737add:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8835744u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7568103u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7568109u,7568104u);r4=p;pc=t;goto out;}
L737aed:steps+=6;
{u32 x=LD(u32,4,r4,7568109u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7568110u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7568117u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L737afe;
L737af9:steps+=1;
r0=8476656u;
L737afe:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7568126u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737b49;
L737b04:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7568132u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7568138u,7568133u);r4=p;pc=t;goto out;}
L737b0a:steps+=3;
{u32 x=LD(u32,4,r4,7568138u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737b3e;
L737b10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7568144u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7568150u,7568145u);r4=p;pc=t;goto out;}
L737b16:steps+=3;
{u32 x=LD(u32,4,r4,7568150u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737b3e;
L737b1c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7568156u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7568162u,7568157u);r4=p;pc=t;goto out;}
L737b22:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(8835744u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7568172u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7568178u,7568173u);r4=p;pc=t;goto out;}
L737b32:steps+=6;
{u32 x=LD(u32,4,r4,7568178u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7568179u);r4+=4;r1=x;}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7568186u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L737b43;
L737b3e:steps+=1;
r0=8476656u;
L737b43:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7568195u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737b65;
L737b49:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7568206u,7568201u);r4=p;pc=t;goto out;}
L737b4e:steps+=7;
ST(u32,4,(0u+r0),22u,7568206u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7568212u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7568213u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7568214u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7568215u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7568216u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7568222u,7568217u);r4=p;pc=t;goto out;}
L737b5e:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967268u+r5),7568225u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7568225u);}
L737b65:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7568229u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737b8b;
L737b6a:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7568234u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7568234u);}
if(sf)goto L737b7d;
L737b6f:steps+=6;
r1=LD(u32,4,(0u+r6),7568239u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7568241u)))<<0)&255u);
ST(u8,1,(0u+r1),((r0>>0)&255u),7568244u);
r0=((r0>>0)&255u);
{u32 x=LD(u32,4,(0u+r6),7568249u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7568249u);}
goto L737b88;
L737b7d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7568253u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7568254u),p=r4-4;ST(u32,4,p,x,7568254u);r4=p;}
{u32 t=7634826u,p=r4-4;ST(u32,4,p,7568262u,7568257u);r4=p;pc=t;goto out;}
L737b86:steps+=2;
{u32 x=LD(u32,4,r4,7568262u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7568263u);r4+=4;r1=x;}
L737b88:steps+=1;
ST(u32,4,(4294967268u+r5),r0,7568264u);
L737b8b:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7568267u);
{u32 t=7568291u,p=r4-4;ST(u32,4,p,7568279u,7568274u);r4=p;pc=t;goto out;}
L737b97:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7568279u);
L737b9a:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7568287u,7568282u);r4=p;pc=t;goto out;}
L737b9f:steps+=1;
{pc=LD(u32,4,r4,7568287u);r4+=4;goto out;}
L737ba0:steps+=1;
r6=LD(u32,4,(12u+r5),7568288u);
L737ba3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7568291u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7568297u,7568292u);r4=p;pc=t;goto out;}
L737ba9:steps+=2;
{u32 x=LD(u32,4,r4,7568297u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7568298u);r4+=4;goto out;}
L737cdf:steps+=3;
r6=LD(u32,4,(12u+r5),7568607u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7568610u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7568616u,7568611u);r4=p;pc=t;goto out;}
L737ce8:steps+=2;
{u32 x=LD(u32,4,r4,7568616u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7568617u);r4+=4;goto out;}
L737cea:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7568618u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7568624u),p=r4-4;ST(u32,4,p,x,7568624u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7568635u,7568630u);r4=p;pc=t;goto out;}
L737cfb:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7568635u);
{u32 x=LD(u32,4,(172u+r0),7568638u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L737d1d;
L737d07:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7568650u);r4=p;}
{u32 x=259u,p=r4-4;ST(u32,4,p,x,7568651u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7568656u),p=r4-4;ST(u32,4,p,x,7568656u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7568664u,7568659u);r4=p;pc=t;goto out;}
L737d18:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L737d2f;
L737d1d:steps+=4;
r0=LD(u32,4,(200u+r0),7568669u);
r1=LD(u32,4,(8u+r5),7568675u);
r0=LD(u16,2,(0u+r0+(r1<<1)),7568678u);
{u32 x=r0,y=(259u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L737d2f:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7568687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737d3c;
L737d35:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7568693u);
{u32 x=LD(u32,4,(112u+r1),7568696u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7568696u);}
L737d3c:steps+=2;
r4=r5;r5=LD(u32,4,r4,7568700u);r4+=4;
{pc=LD(u32,4,r4,7568701u);r4+=4;goto out;}
L737d3e:steps+=2;
{u32 x=LD(u32,4,(8536136u),7568702u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737d5b;
L737d47:steps+=5;
r0=LD(u32,4,(4u+r4),7568711u);
r1=LD(u32,4,(8476616u),7568715u);
r0=LD(u16,2,(0u+r1+(r0<<1)),7568721u);
{u32 x=r0,y=(259u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7568730u);r4+=4;goto out;}
L737d5b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7568731u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7568733u),p=r4-4;ST(u32,4,p,x,7568733u);r4=p;}
{u32 t=7568618u,p=r4-4;ST(u32,4,p,7568742u,7568737u);r4=p;pc=t;goto out;}
L737d66:steps+=3;
{u32 x=LD(u32,4,r4,7568742u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7568743u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7568744u);r4+=4;goto out;}
L737d69:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7568745u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7568751u),p=r4-4;ST(u32,4,p,x,7568751u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7568762u,7568757u);r4=p;pc=t;goto out;}
L737d7a:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7568762u);
{u32 x=LD(u32,4,(172u+r0),7568765u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L737d99;
L737d86:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7568777u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7568778u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7568780u),p=r4-4;ST(u32,4,p,x,7568780u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7568788u,7568783u);r4=p;pc=t;goto out;}
L737d94:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L737da9;
L737d99:steps+=4;
r0=LD(u32,4,(200u+r0),7568793u);
r1=LD(u32,4,(8u+r5),7568799u);
r0=LD(u8,1,(0u+r0+(r1<<1)),7568802u);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L737da9:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7568809u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737db6;
L737daf:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7568815u);
{u32 x=LD(u32,4,(112u+r1),7568818u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7568818u);}
L737db6:steps+=2;
r4=r5;r5=LD(u32,4,r4,7568822u);r4+=4;
{pc=LD(u32,4,r4,7568823u);r4+=4;goto out;}
L737db8:steps+=2;
{u32 x=LD(u32,4,(8536136u),7568824u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737dd3;
L737dc1:steps+=5;
r0=LD(u32,4,(4u+r4),7568833u);
r1=LD(u32,4,(8476616u),7568837u);
r0=LD(u8,1,(0u+r1+(r0<<1)),7568843u);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7568850u);r4+=4;goto out;}
L737dd3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7568851u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7568853u),p=r4-4;ST(u32,4,p,x,7568853u);r4=p;}
{u32 t=7568745u,p=r4-4;ST(u32,4,p,7568862u,7568857u);r4=p;pc=t;goto out;}
L737dde:steps+=3;
{u32 x=LD(u32,4,r4,7568862u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7568863u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7568864u);r4+=4;goto out;}
L737de1:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7568865u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7568871u),p=r4-4;ST(u32,4,p,x,7568871u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7568882u,7568877u);r4=p;pc=t;goto out;}
L737df2:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7568882u);
{u32 x=LD(u32,4,(172u+r0),7568885u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L737e11;
L737dfe:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7568897u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7568898u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7568900u),p=r4-4;ST(u32,4,p,x,7568900u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7568908u,7568903u);r4=p;pc=t;goto out;}
L737e0c:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L737e21;
L737e11:steps+=4;
r0=LD(u32,4,(200u+r0),7568913u);
r1=LD(u32,4,(8u+r5),7568919u);
r0=LD(u8,1,(0u+r0+(r1<<1)),7568922u);
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L737e21:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7568929u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737e2e;
L737e27:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7568935u);
{u32 x=LD(u32,4,(112u+r1),7568938u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7568938u);}
L737e2e:steps+=2;
r4=r5;r5=LD(u32,4,r4,7568942u);r4+=4;
{pc=LD(u32,4,r4,7568943u);r4+=4;goto out;}
L737e30:steps+=2;
{u32 x=LD(u32,4,(8536136u),7568944u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737e4b;
L737e39:steps+=5;
r0=LD(u32,4,(4u+r4),7568953u);
r1=LD(u32,4,(8476616u),7568957u);
r0=LD(u8,1,(0u+r1+(r0<<1)),7568963u);
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7568970u);r4+=4;goto out;}
L737e4b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7568971u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7568973u),p=r4-4;ST(u32,4,p,x,7568973u);r4=p;}
{u32 t=7568865u,p=r4-4;ST(u32,4,p,7568982u,7568977u);r4=p;pc=t;goto out;}
L737e56:steps+=3;
{u32 x=LD(u32,4,r4,7568982u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7568983u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7568984u);r4+=4;goto out;}
L737e59:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7568985u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7568991u),p=r4-4;ST(u32,4,p,x,7568991u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7569002u,7568997u);r4=p;pc=t;goto out;}
L737e6a:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7569002u);
{u32 x=LD(u32,4,(172u+r0),7569005u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L737e89;
L737e76:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7569017u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7569018u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7569020u),p=r4-4;ST(u32,4,p,x,7569020u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7569028u,7569023u);r4=p;pc=t;goto out;}
L737e84:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L737e99;
L737e89:steps+=4;
r0=LD(u32,4,(200u+r0),7569033u);
r1=LD(u32,4,(8u+r5),7569039u);
r0=LD(u8,1,(0u+r0+(r1<<1)),7569042u);
{u32 x=r0,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L737e99:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7569049u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737ea6;
L737e9f:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7569055u);
{u32 x=LD(u32,4,(112u+r1),7569058u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7569058u);}
L737ea6:steps+=2;
r4=r5;r5=LD(u32,4,r4,7569062u);r4+=4;
{pc=LD(u32,4,r4,7569063u);r4+=4;goto out;}
L737ea8:steps+=2;
{u32 x=LD(u32,4,(8536136u),7569064u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737ec3;
L737eb1:steps+=5;
r0=LD(u32,4,(4u+r4),7569073u);
r1=LD(u32,4,(8476616u),7569077u);
r0=LD(u8,1,(0u+r1+(r0<<1)),7569083u);
{u32 x=r0,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7569090u);r4+=4;goto out;}
L737ec3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7569091u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7569093u),p=r4-4;ST(u32,4,p,x,7569093u);r4=p;}
{u32 t=7568985u,p=r4-4;ST(u32,4,p,7569102u,7569097u);r4=p;pc=t;goto out;}
L737ece:steps+=3;
{u32 x=LD(u32,4,r4,7569102u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7569103u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7569104u);r4+=4;goto out;}
L737ed1:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7569105u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7569111u),p=r4-4;ST(u32,4,p,x,7569111u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7569122u,7569117u);r4=p;pc=t;goto out;}
L737ee2:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7569122u);
{u32 x=LD(u32,4,(172u+r0),7569125u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L737f04;
L737eee:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7569137u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,7569138u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7569143u),p=r4-4;ST(u32,4,p,x,7569143u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7569151u,7569146u);r4=p;pc=t;goto out;}
L737eff:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L737f16;
L737f04:steps+=4;
r0=LD(u32,4,(200u+r0),7569156u);
r1=LD(u32,4,(8u+r5),7569162u);
r0=LD(u8,1,(0u+r0+(r1<<1)),7569165u);
{u32 x=r0,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L737f16:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7569174u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737f23;
L737f1c:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7569180u);
{u32 x=LD(u32,4,(112u+r1),7569183u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7569183u);}
L737f23:steps+=2;
r4=r5;r5=LD(u32,4,r4,7569187u);r4+=4;
{pc=LD(u32,4,r4,7569188u);r4+=4;goto out;}
L737f25:steps+=2;
{u32 x=LD(u32,4,(8536136u),7569189u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737f42;
L737f2e:steps+=5;
r0=LD(u32,4,(4u+r4),7569198u);
r1=LD(u32,4,(8476616u),7569202u);
r0=LD(u8,1,(0u+r1+(r0<<1)),7569208u);
{u32 x=r0,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7569217u);r4+=4;goto out;}
L737f42:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7569218u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7569220u),p=r4-4;ST(u32,4,p,x,7569220u);r4=p;}
{u32 t=7569105u,p=r4-4;ST(u32,4,p,7569229u,7569224u);r4=p;pc=t;goto out;}
L737f4d:steps+=3;
{u32 x=LD(u32,4,r4,7569229u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7569230u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7569231u);r4+=4;goto out;}
L737f50:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7569232u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7569238u),p=r4-4;ST(u32,4,p,x,7569238u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7569249u,7569244u);r4=p;pc=t;goto out;}
L737f61:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7569249u);
{u32 x=LD(u32,4,(172u+r0),7569252u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L737f80;
L737f6d:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7569264u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7569265u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7569267u),p=r4-4;ST(u32,4,p,x,7569267u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7569275u,7569270u);r4=p;pc=t;goto out;}
L737f7b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L737f90;
L737f80:steps+=4;
r0=LD(u32,4,(200u+r0),7569280u);
r1=LD(u32,4,(8u+r5),7569286u);
r0=LD(u8,1,(0u+r0+(r1<<1)),7569289u);
{u32 x=r0,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L737f90:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7569296u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L737f9d;
L737f96:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7569302u);
{u32 x=LD(u32,4,(112u+r1),7569305u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7569305u);}
L737f9d:steps+=2;
r4=r5;r5=LD(u32,4,r4,7569309u);r4+=4;
{pc=LD(u32,4,r4,7569310u);r4+=4;goto out;}
L737f9f:steps+=2;
{u32 x=LD(u32,4,(8536136u),7569311u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L737fba;
L737fa8:steps+=5;
r0=LD(u32,4,(4u+r4),7569320u);
r1=LD(u32,4,(8476616u),7569324u);
r0=LD(u8,1,(0u+r1+(r0<<1)),7569330u);
{u32 x=r0,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7569337u);r4+=4;goto out;}
L737fba:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7569338u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7569340u),p=r4-4;ST(u32,4,p,x,7569340u);r4=p;}
{u32 t=7569232u,p=r4-4;ST(u32,4,p,7569349u,7569344u);r4=p;pc=t;goto out;}
L737fc5:steps+=3;
{u32 x=LD(u32,4,r4,7569349u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7569350u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7569351u);r4+=4;goto out;}
L737fc8:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7569352u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7569358u),p=r4-4;ST(u32,4,p,x,7569358u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7569369u,7569364u);r4=p;pc=t;goto out;}
L737fd9:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7569369u);
{u32 x=LD(u32,4,(172u+r0),7569372u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L737ff8;
L737fe5:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7569384u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7569385u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7569387u),p=r4-4;ST(u32,4,p,x,7569387u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7569395u,7569390u);r4=p;pc=t;goto out;}
L737ff3:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L738008;
L737ff8:steps+=4;
r0=LD(u32,4,(200u+r0),7569400u);
r1=LD(u32,4,(8u+r5),7569406u);
r0=LD(u8,1,(0u+r0+(r1<<1)),7569409u);
{u32 x=r0,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L738008:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7569416u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738015;
L73800e:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7569422u);
{u32 x=LD(u32,4,(112u+r1),7569425u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7569425u);}
L738015:steps+=2;
r4=r5;r5=LD(u32,4,r4,7569429u);r4+=4;
{pc=LD(u32,4,r4,7569430u);r4+=4;goto out;}
L738017:steps+=2;
{u32 x=LD(u32,4,(8536136u),7569431u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738032;
L738020:steps+=5;
r0=LD(u32,4,(4u+r4),7569440u);
r1=LD(u32,4,(8476616u),7569444u);
r0=LD(u8,1,(0u+r1+(r0<<1)),7569450u);
{u32 x=r0,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7569457u);r4+=4;goto out;}
L738032:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7569458u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7569460u),p=r4-4;ST(u32,4,p,x,7569460u);r4=p;}
{u32 t=7569352u,p=r4-4;ST(u32,4,p,7569469u,7569464u);r4=p;pc=t;goto out;}
L73803d:steps+=3;
{u32 x=LD(u32,4,r4,7569469u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7569470u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7569471u);r4+=4;goto out;}
L738040:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7569472u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7569478u),p=r4-4;ST(u32,4,p,x,7569478u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7569489u,7569484u);r4=p;pc=t;goto out;}
L738051:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7569489u);
{u32 x=LD(u32,4,(172u+r0),7569492u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L738073;
L73805d:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7569504u);r4=p;}
{u32 x=263u,p=r4-4;ST(u32,4,p,x,7569505u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7569510u),p=r4-4;ST(u32,4,p,x,7569510u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7569518u,7569513u);r4=p;pc=t;goto out;}
L73806e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L738085;
L738073:steps+=4;
r0=LD(u32,4,(200u+r0),7569523u);
r1=LD(u32,4,(8u+r5),7569529u);
r0=LD(u16,2,(0u+r0+(r1<<1)),7569532u);
{u32 x=r0,y=(263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L738085:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7569541u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738092;
L73808b:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7569547u);
{u32 x=LD(u32,4,(112u+r1),7569550u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7569550u);}
L738092:steps+=2;
r4=r5;r5=LD(u32,4,r4,7569554u);r4+=4;
{pc=LD(u32,4,r4,7569555u);r4+=4;goto out;}
L738094:steps+=2;
{u32 x=LD(u32,4,(8536136u),7569556u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7380b1;
L73809d:steps+=5;
r0=LD(u32,4,(4u+r4),7569565u);
r1=LD(u32,4,(8476616u),7569569u);
r0=LD(u16,2,(0u+r1+(r0<<1)),7569575u);
{u32 x=r0,y=(263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7569584u);r4+=4;goto out;}
L7380b1:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7569585u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7569587u),p=r4-4;ST(u32,4,p,x,7569587u);r4=p;}
{u32 t=7569472u,p=r4-4;ST(u32,4,p,7569596u,7569591u);r4=p;pc=t;goto out;}
L7380bc:steps+=3;
{u32 x=LD(u32,4,r4,7569596u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7569597u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7569598u);r4+=4;goto out;}
L7380bf:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7569599u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7569605u),p=r4-4;ST(u32,4,p,x,7569605u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7569616u,7569611u);r4=p;pc=t;goto out;}
L7380d0:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7569616u);
{u32 x=LD(u32,4,(172u+r0),7569619u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7380f2;
L7380dc:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7569631u);r4=p;}
{u32 x=343u,p=r4-4;ST(u32,4,p,x,7569632u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7569637u),p=r4-4;ST(u32,4,p,x,7569637u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7569645u,7569640u);r4=p;pc=t;goto out;}
L7380ed:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L738104;
L7380f2:steps+=4;
r0=LD(u32,4,(200u+r0),7569650u);
r1=LD(u32,4,(8u+r5),7569656u);
r0=LD(u16,2,(0u+r0+(r1<<1)),7569659u);
{u32 x=r0,y=(343u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L738104:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7569668u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738111;
L73810a:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7569674u);
{u32 x=LD(u32,4,(112u+r1),7569677u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7569677u);}
L738111:steps+=2;
r4=r5;r5=LD(u32,4,r4,7569681u);r4+=4;
{pc=LD(u32,4,r4,7569682u);r4+=4;goto out;}
L738113:steps+=2;
{u32 x=LD(u32,4,(8536136u),7569683u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738130;
L73811c:steps+=5;
r0=LD(u32,4,(4u+r4),7569692u);
r1=LD(u32,4,(8476616u),7569696u);
r0=LD(u16,2,(0u+r1+(r0<<1)),7569702u);
{u32 x=r0,y=(343u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7569711u);r4+=4;goto out;}
L738130:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7569712u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7569714u),p=r4-4;ST(u32,4,p,x,7569714u);r4=p;}
{u32 t=7569599u,p=r4-4;ST(u32,4,p,7569723u,7569718u);r4=p;pc=t;goto out;}
L73813b:steps+=3;
{u32 x=LD(u32,4,r4,7569723u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7569724u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7569725u);r4+=4;goto out;}
L7381bd:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7569853u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),7569859u),p=r4-4;ST(u32,4,p,x,7569859u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7569870u,7569865u);r4=p;pc=t;goto out;}
L7381ce:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7569870u);
{u32 x=LD(u32,4,(172u+r0),7569873u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7381ed;
L7381da:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7569885u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7569886u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7569888u),p=r4-4;ST(u32,4,p,x,7569888u);r4=p;}
{u32 t=7638982u,p=r4-4;ST(u32,4,p,7569896u,7569891u);r4=p;pc=t;goto out;}
L7381e8:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7381fd;
L7381ed:steps+=4;
r0=LD(u32,4,(200u+r0),7569901u);
r1=LD(u32,4,(8u+r5),7569907u);
r0=LD(u8,1,(0u+r0+(r1<<1)),7569910u);
{u32 x=r0,y=(32u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7381fd:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7569917u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73820a;
L738203:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7569923u);
{u32 x=LD(u32,4,(112u+r1),7569926u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7569926u);}
L73820a:steps+=2;
r4=r5;r5=LD(u32,4,r4,7569930u);r4+=4;
{pc=LD(u32,4,r4,7569931u);r4+=4;goto out;}
L73820c:steps+=2;
{u32 x=LD(u32,4,(8536136u),7569932u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738227;
L738215:steps+=5;
r0=LD(u32,4,(4u+r4),7569941u);
r1=LD(u32,4,(8476616u),7569945u);
r0=LD(u8,1,(0u+r1+(r0<<1)),7569951u);
{u32 x=r0,y=(32u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7569958u);r4+=4;goto out;}
L738227:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7569959u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7569961u),p=r4-4;ST(u32,4,p,x,7569961u);r4=p;}
{u32 t=7569853u,p=r4-4;ST(u32,4,p,7569970u,7569965u);r4=p;pc=t;goto out;}
L738232:steps+=3;
{u32 x=LD(u32,4,r4,7569970u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7569971u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7569972u);r4+=4;goto out;}
L738265:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7570024u);r4+=4;goto out;}
L73827f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7570050u);r4+=4;goto out;}
L73829e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7570081u);r4+=4;goto out;}
L7382be:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7570110u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7570111u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570112u);r4=p;}
r6=LD(u32,4,(20u+r4),7570113u);
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(12u+r6),7570120u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570124u);r4=p;}
if(!zf)goto L73837b;
L7382d3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570131u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7570137u,7570132u);r4=p;pc=t;goto out;}
L7382d9:steps+=4;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7570139u);r4+=4;r1=x;}
r3=8476656u;
if(zf)goto L738311;
L7382e3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570147u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7570153u,7570148u);r4=p;pc=t;goto out;}
L7382e9:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7570156u);r4+=4;r1=x;}
if(zf)goto L738311;
L7382ef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570159u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7570165u,7570160u);r4=p;pc=t;goto out;}
L7382f5:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570168u);r4=p;}
r7=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7570181u,7570176u);r4=p;pc=t;goto out;}
L738305:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7570187u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7570189u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7570190u);r4+=4;r1=x;}
goto L738313;
L738311:steps+=1;
r0=r3;
L738313:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7570195u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73835a;
L738319:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570201u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7570207u,7570202u);r4=p;pc=t;goto out;}
L73831f:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7570209u);r4+=4;r1=x;}
if(zf)goto L738352;
L738324:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570212u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7570218u,7570213u);r4=p;pc=t;goto out;}
L73832a:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7570221u);r4+=4;r1=x;}
if(zf)goto L738352;
L738330:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570224u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7570230u,7570225u);r4=p;pc=t;goto out;}
L738336:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570233u);r4=p;}
r7=(8835744u+(r0<<2));
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7570246u,7570241u);r4=p;pc=t;goto out;}
L738346:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7570252u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7570254u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7570255u);r4+=4;r1=x;}
goto L738354;
L738352:steps+=1;
r0=r3;
L738354:steps+=2;
{u32 x=LD(u8,1,(36u+r0),7570260u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73837b;
L73835a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7570271u,7570266u);r4=p;pc=t;goto out;}
L73835f:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570277u);r4=p;}
ST(u32,4,(0u+r0),22u,7570278u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7570289u,7570284u);r4=p;pc=t;goto out;}
L738371:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L738374:steps+=1;
r0=r5;
L738376:steps+=5;
{u32 x=LD(u32,4,r4,7570294u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7570295u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7570296u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7570297u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7570298u);r4+=4;goto out;}
L73837b:steps+=3;
r3=LD(u32,4,(20u+r4),7570299u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7570292u;goto out_flags;}goto L738374;}
L738383:steps+=3;
r0=LD(u32,4,(12u+r6),7570307u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738392;
L73838a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf){if(steps>=X->end){pc=7570292u;goto out_flags;}goto L738374;}
L73838e:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7570292u;goto out_flags;}goto L738374;}
L738392:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r6),7570324u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7383a0;
L738399:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570329u);r4=p;}
{u32 t=7663217u,p=r4-4;ST(u32,4,p,7570335u,7570330u);r4=p;pc=t;goto out;}
L73839f:steps+=1;
{u32 x=LD(u32,4,r4,7570335u);r4+=4;r1=x;}
L7383a0:steps+=3;
r0=LD(u32,4,(0u+r6),7570336u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7570338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7383af;
L7383a7:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7570343u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7570292u;goto out_flags;}goto L738374;}
L7383ac:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,7570349u);
L7383af:steps+=4;
{u32 x=LD(u32,4,(0u+r6),7570351u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7570351u);}
{u32 x=LD(u8,1,(12u+r6),7570353u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),7570357u);
if(zf)goto L7383c2;
L7383b9:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7570361u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7383c4;
L7383bd:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,7570366u);
{if(steps>=X->end){pc=7570292u;goto out_flags;}goto L738374;}
L7383c2:steps+=1;
ST(u8,1,(0u+r0),((r3>>0)&255u),7570370u);
L7383c4:steps+=8;
r0=LD(u32,4,(12u+r6),7570372u);
{u32 x=LD(u32,4,(4u+r6),7570375u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7570375u);}
{u32 x=r0,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,7570384u);
r0=r3;
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7570294u;goto out_flags;}goto L738376;}
L7383dc:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7570396u);r4=p;}
{u32 x=8295672u,p=r4-4;ST(u32,4,p,x,7570398u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7570408u,7570403u);r4=p;pc=t;goto out;}
L7383e8:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),7570412u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738413;
L7383f6:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7570427u,7570422u);r4=p;pc=t;goto out;}
L7383fb:steps+=7;
ST(u32,4,(0u+r0),22u,7570427u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570435u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570436u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570437u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7570443u,7570438u);r4=p;pc=t;goto out;}
L73840b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L73843e;
L738413:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7570451u),p=r4-4;ST(u32,4,p,x,7570451u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7570459u,7570454u);r4=p;pc=t;goto out;}
L73841b:steps+=5;
{u32 x=LD(u32,4,r4,7570459u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7570460u);
{u32 x=LD(u32,4,(12u+r5),7570463u),p=r4-4;ST(u32,4,p,x,7570463u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7570466u),p=r4-4;ST(u32,4,p,x,7570466u);r4=p;}
{u32 t=7570110u,p=r4-4;ST(u32,4,p,7570474u,7570469u);r4=p;pc=t;goto out;}
L73842a:steps+=5;
{u32 x=LD(u32,4,r4,7570474u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7570475u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,7570476u);
ST(u32,4,(4294967292u+r5),4294967294u,7570479u);
{u32 t=7570500u,p=r4-4;ST(u32,4,p,7570491u,7570486u);r4=p;pc=t;goto out;}
L73843b:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7570491u);
L73843e:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7570499u,7570494u);r4=p;pc=t;goto out;}
L738443:steps+=1;
{pc=LD(u32,4,r4,7570499u);r4+=4;goto out;}
L738444:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7570500u),p=r4-4;ST(u32,4,p,x,7570500u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7570508u,7570503u);r4=p;pc=t;goto out;}
L73844c:steps+=2;
{u32 x=LD(u32,4,r4,7570508u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7570509u);r4+=4;goto out;}
L73844e:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570510u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r4),7570513u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738474;
L738457:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7570524u,7570519u);r4=p;pc=t;goto out;}
L73845c:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570525u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570526u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570527u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570528u);r4=p;}
ST(u32,4,(0u+r0),22u,7570529u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7570540u,7570535u);r4=p;pc=t;goto out;}
L73846c:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7570546u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7570547u);r4+=4;goto out;}
L738474:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570548u);r4=p;}
r6=LD(u32,4,(16u+r4),7570549u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73849a;
L73847d:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7570562u,7570557u);r4=p;pc=t;goto out;}
L738482:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570563u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570564u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570565u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570566u);r4=p;}
ST(u32,4,(0u+r0),22u,7570567u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7570578u,7570573u);r4=p;pc=t;goto out;}
L738492:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7384b6;
L73849a:steps+=2;
{u32 x=LD(u32,4,(12u+r4),7570586u),p=r4-4;ST(u32,4,p,x,7570586u);r4=p;}
{u32 t=7663721u,p=r4-4;ST(u32,4,p,7570595u,7570590u);r4=p;pc=t;goto out;}
L7384a3:steps+=8;
{u32 x=LD(u32,4,r4,7570595u);r4+=4;r1=x;}
r1=r0;
ST(u32,4,(0u+r6),r0,7570598u);
{u32 x=r1,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r2,7570607u);
if(zf)goto L7384b6;
L7384b4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7384b6:steps+=3;
{u32 x=LD(u32,4,r4,7570614u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7570615u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7570616u);r4+=4;goto out;}
L7384b9:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7570617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570618u);r4=p;}
r6=LD(u32,4,(12u+r4),7570619u);
r0=LD(u32,4,(12u+r6),7570623u);
r1=r0;
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73850d;
L7384ce:steps+=2;
{u32 x=((r0>>0)&65535u),y=(264u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L73850d;
L7384d4:steps+=6;
r0=LD(u32,4,(8u+r6),7570644u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570647u);r4=p;}
r7=LD(u32,4,(0u+r6),7570648u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L73850c;
L7384e0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7570656u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7570657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570658u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7570664u,7570659u);r4=p;pc=t;goto out;}
L7384e8:steps+=3;
{u32 x=LD(u32,4,r4,7570664u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7570665u);r4=p;}
{u32 t=7665273u,p=r4-4;ST(u32,4,p,7570671u,7570666u);r4=p;pc=t;goto out;}
L7384ef:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738505;
L7384f6:steps+=3;
r0=LD(u32,4,(12u+r6),7570678u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L73850c;
L7384fd:steps+=3;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,7570688u);
goto L73850c;
L738505:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7570693u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,7570693u);}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L73850c:steps+=1;
{u32 x=LD(u32,4,r4,7570700u);r4+=4;r7=x;}
L73850d:steps+=7;
r0=LD(u32,4,(8u+r6),7570701u);
{u32 x=LD(u32,4,(4u+r6),7570704u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7570704u);}
ST(u32,4,(0u+r6),r0,7570708u);
{u32 x=LD(u32,4,r4,7570710u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7570713u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7570714u);r4+=4;goto out;}
L73851b:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570715u);r4=p;}
r6=LD(u32,4,(8u+r4),7570716u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L73852d;
L738524:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570724u);r4=p;}
{u32 t=7570781u,p=r4-4;ST(u32,4,p,7570730u,7570725u);r4=p;pc=t;goto out;}
L73852a:steps+=3;
{u32 x=LD(u32,4,r4,7570730u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7570731u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7570732u);r4+=4;goto out;}
L73852d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570733u);r4=p;}
{u32 t=7570617u,p=r4-4;ST(u32,4,p,7570739u,7570734u);r4=p;pc=t;goto out;}
L738533:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7570741u);r4+=4;r1=x;}
if(zf)goto L73853d;
L738538:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7570747u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7570748u);r4+=4;goto out;}
L73853d:steps+=2;
{u32 x=LD(u16,2,(12u+r6),7570749u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L738559;
L738545:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570757u);r4=p;}
{u32 t=7640151u,p=r4-4;ST(u32,4,p,7570763u,7570758u);r4=p;pc=t;goto out;}
L73854b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7570763u);r4=p;}
{u32 t=7665493u,p=r4-4;ST(u32,4,p,7570769u,7570764u);r4=p;pc=t;goto out;}
L738551:steps+=6;
{u32 x=LD(u32,4,r4,7570769u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7570770u);r4+=4;r1=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7570775u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7570776u);r4+=4;goto out;}
L738559:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7570779u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7570780u);r4+=4;goto out;}
L73855d:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7570781u);r4=p;}
{u32 x=8295704u,p=r4-4;ST(u32,4,p,x,7570783u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7570793u,7570788u);r4=p;pc=t;goto out;}
L738569:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,7570795u);
ST(u32,4,(4294967260u+r5),r7,7570798u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7570801u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7570808u,7570803u);r4=p;pc=t;goto out;}
L738578:steps+=3;
{u32 x=LD(u32,4,r4,7570808u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7570809u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L73857e:steps+=3;
ST(u32,4,(4294967264u+r5),r6,7570814u);
{u32 x=r6,y=(LD(u32,4,(8840128u),7570817u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L738610;
L73858d:steps+=4;
r0=LD(u32,4,(8836012u),7570829u);
r0=(0u+r0+(r6<<2));
{u32 x=LD(u32,4,(0u+r0),7570837u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7385f7;
L738599:steps+=3;
r0=LD(u32,4,(0u+r0),7570841u);
{u32 x=LD(u8,1,(12u+r0),7570843u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7385f7;
L7385a1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7570849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570850u);r4=p;}
{u32 t=7581869u,p=r4-4;ST(u32,4,p,7570856u,7570851u);r4=p;pc=t;goto out;}
L7385a8:steps+=10;
{u32 x=LD(u32,4,r4,7570856u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7570857u);r4+=4;r1=x;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967292u+r5),r2,7570861u);
r0=LD(u32,4,(8836012u),7570864u);
r0=LD(u32,4,(0u+r0+(r6<<2)),7570869u);
r1=LD(u32,4,(12u+r0),7570872u);
{u32 x=((r1>>0)&255u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7385ef;
L7385c0:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7570880u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7385d6;
L7385c5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7570885u);r4=p;}
{u32 t=7570715u,p=r4-4;ST(u32,4,p,7570891u,7570886u);r4=p;pc=t;goto out;}
L7385cb:steps+=3;
{u32 x=LD(u32,4,r4,7570891u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7385ef;
L7385d1:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7570897u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7570897u);}
goto L7385ef;
L7385d6:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7570902u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7385ef;
L7385db:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7385ef;
L7385e0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7570912u);r4=p;}
{u32 t=7570715u,p=r4-4;ST(u32,4,p,7570918u,7570913u);r4=p;pc=t;goto out;}
L7385e6:steps+=3;
{u32 x=LD(u32,4,r4,7570918u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7385ef;
L7385ec:steps+=1;
{u32 x=LD(u32,4,(4294967260u+r5),7570924u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,7570924u);}
L7385ef:steps+=2;
ST(u32,4,(4294967292u+r5),r7,7570927u);
{u32 t=7570943u,p=r4-4;ST(u32,4,p,7570935u,7570930u);r4=p;pc=t;goto out;}
L7385f7:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7570814u;goto out_flags;}goto L73857e;}
L7385fa:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(4294967264u+r5),7570940u);
L7385ff:steps+=4;
r0=LD(u32,4,(8836012u),7570943u);
{u32 x=LD(u32,4,(0u+r0+(r6<<2)),7570948u),p=r4-4;ST(u32,4,p,x,7570948u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7570951u);r4=p;}
{u32 t=7581951u,p=r4-4;ST(u32,4,p,7570957u,7570952u);r4=p;pc=t;goto out;}
L73860d:steps+=3;
{u32 x=LD(u32,4,r4,7570957u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7570958u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7570959u);r4+=4;goto out;}
L738610:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7570960u);
{u32 t=7570990u,p=r4-4;ST(u32,4,p,7570972u,7570967u);r4=p;pc=t;goto out;}
L73861c:steps+=3;
{u32 x=LD(u32,4,(8u+r5),7570972u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967268u+r5),7570976u);
if(zf)goto L738628;
L738625:steps+=1;
r0=LD(u32,4,(4294967260u+r5),7570981u);
L738628:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7570989u,7570984u);r4=p;pc=t;goto out;}
L73862d:steps+=1;
{pc=LD(u32,4,r4,7570989u);r4+=4;goto out;}
L73862e:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7570990u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7570997u,7570992u);r4=p;pc=t;goto out;}
L738635:steps+=2;
{u32 x=LD(u32,4,r4,7570997u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7570998u);r4+=4;goto out;}
L738637:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7570999u);r4=p;}
{u32 x=8295744u,p=r4-4;ST(u32,4,p,x,7571001u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7571011u,7571006u);r4=p;pc=t;goto out;}
L738643:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r5),7571013u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L738653;
L73864a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7571018u);r4=p;}
{u32 t=7570781u,p=r4-4;ST(u32,4,p,7571024u,7571019u);r4=p;pc=t;goto out;}
L738650:steps+=2;
{u32 x=LD(u32,4,r4,7571024u);r4+=4;r1=x;}
goto L73867a;
L738653:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7571027u),p=r4-4;ST(u32,4,p,x,7571027u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7571035u,7571030u);r4=p;pc=t;goto out;}
L73865b:steps+=4;
{u32 x=LD(u32,4,r4,7571035u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7571036u);
{u32 x=LD(u32,4,(8u+r5),7571039u),p=r4-4;ST(u32,4,p,x,7571039u);r4=p;}
{u32 t=7570715u,p=r4-4;ST(u32,4,p,7571047u,7571042u);r4=p;pc=t;goto out;}
L738667:steps+=4;
{u32 x=LD(u32,4,r4,7571047u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,7571048u);
ST(u32,4,(4294967292u+r5),4294967294u,7571051u);
{u32 t=7571072u,p=r4-4;ST(u32,4,p,7571063u,7571058u);r4=p;pc=t;goto out;}
L738677:steps+=1;
r0=LD(u32,4,(4294967268u+r5),7571063u);
L73867a:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7571071u,7571066u);r4=p;pc=t;goto out;}
L73867f:steps+=1;
{pc=LD(u32,4,r4,7571071u);r4+=4;goto out;}
L738680:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7571072u),p=r4-4;ST(u32,4,p,x,7571072u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7571080u,7571075u);r4=p;pc=t;goto out;}
L738688:steps+=2;
{u32 x=LD(u32,4,r4,7571080u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7571081u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
