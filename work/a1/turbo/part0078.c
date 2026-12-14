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
u32 a1_f5665a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5662112u:goto L5665a0;
case 5662125u:goto L5665ad;
case 5662136u:goto L5665b8;
case 5662162u:goto L5665d2;
default:goto out_flags;}
L5665a0:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662118u);r4=p;}
{u32 t=LD(u32,4,(7963036u),5662119u),p=r4-4;ST(u32,4,p,5662125u,5662119u);r4=p;pc=t;goto out;}
L5665ad:steps+=3;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662129u);r4=p;}
{u32 t=LD(u32,4,(7963056u),5662130u),p=r4-4;ST(u32,4,p,5662136u,5662130u);r4=p;pc=t;goto out;}
L5665b8:steps+=9;
r2=LD(u32,4,(0u+r4),5662136u);
{u32 x=r2,y=(LD(u32,4,(0u+r6),5662139u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r4),5662141u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5662145u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5662148u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,5662150u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662155u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5662156u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,5662162u,5662157u);r4=p;pc=t;goto out;}
L5665d2:steps+=8;
ST(u32,4,(0u+r4),r0,5662162u);
ST(u32,4,(4u+r4),r2,5662165u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5662169u;if(X->exec(X->cpu,17,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5662172u;if(X->exec(X->cpu,17,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5662176u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662176u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5662178u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662178u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5662184u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5665f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5662192u:goto L5665f0;
case 5662203u:goto L5665fb;
default:goto out_flags;}
L5665f0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662192u);r4=p;}
ST(u8,1,(16u+r0),1u,5662193u);
{u32 t=LD(u32,4,(7963036u),5662197u),p=r4-4;ST(u32,4,p,5662203u,5662197u);r4=p;pc=t;goto out;}
L5665fb:steps+=1;
{pc=LD(u32,4,r4,5662203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5662208u:goto L566600;
case 5662217u:goto L566609;
case 5662222u:goto L56660e;
case 5662226u:goto L566612;
default:goto out_flags;}
L566600:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5662208u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(16u+r6),5662211u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566612;
L566609:steps+=1;
{u32 t=5662112u,p=r4-4;ST(u32,4,p,5662222u,5662217u);r4=p;pc=t;goto out;}
L56660e:steps+=1;
ST(u8,1,(16u+r6),0u,5662222u);
L566612:steps+=2;
{u32 x=LD(u32,4,r4,5662226u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5662227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5662240u:goto L566620;
case 5662249u:goto L566629;
case 5662254u:goto L56662e;
default:goto out_flags;}
L566620:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5662240u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(16u+r6),5662243u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56662e;
L566629:steps+=1;
{u32 t=5662112u,p=r4-4;ST(u32,4,p,5662254u,5662249u);r4=p;pc=t;goto out;}
L56662e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5662254u;if(X->exec(X->cpu,4,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662254u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5662257u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5662258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5662272u:goto L566640;
case 5662283u:goto L56664b;
case 5662285u:goto L56664d;
case 5662294u:goto L566656;
case 5662299u:goto L56665b;
case 5662314u:goto L56666a;
case 5662316u:goto L56666c;
case 5662320u:goto L566670;
case 5662340u:goto L566684;
case 5662345u:goto L566689;
default:goto out_flags;}
L566640:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662272u);r4=p;}
r2=LD(u32,4,(8546860u),5662273u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L566684;
L56664b:steps+=1;
if((sf^of))goto L566656;
L56664d:steps+=3;
r0=LD(u32,4,(8546856u),5662285u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L566689;
L566656:steps+=1;
{u32 t=5661872u,p=r4-4;ST(u32,4,p,5662299u,5662294u);r4=p;pc=t;goto out;}
L56665b:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546856u),r0,5662301u);
ST(u32,4,(8546860u),r2,5662306u);
if(!((sf^of)|zf))goto L566689;
L56666a:steps+=1;
if((sf^of))goto L566670;
L56666c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L566689;
L566670:steps+=6;
r0=1u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8546856u),r0,5662327u);
ST(u32,4,(8546860u),r2,5662332u);
{u32 x=LD(u32,4,r4,5662338u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5662339u);r4+=4;goto out;}
L566684:steps+=1;
r0=LD(u32,4,(8546856u),5662340u);
L566689:steps+=2;
{u32 x=LD(u32,4,r4,5662345u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5662346u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5662496u:goto L566720;
case 5662551u:goto L566757;
case 5662564u:goto L566764;
case 5662573u:goto L56676d;
case 5662578u:goto L566772;
case 5662583u:goto L566777;
case 5662588u:goto L56677c;
case 5662601u:goto L566789;
case 5662606u:goto L56678e;
case 5662618u:goto L56679a;
case 5662623u:goto L56679f;
case 5662628u:goto L5667a4;
case 5662648u:goto L5667b8;
case 5662661u:goto L5667c5;
case 5662675u:goto L5667d3;
case 5662683u:goto L5667db;
case 5662688u:goto L5667e0;
case 5662696u:goto L5667e8;
case 5662700u:goto L5667ec;
case 5662705u:goto L5667f1;
case 5662710u:goto L5667f6;
case 5662715u:goto L5667fb;
case 5662721u:goto L566801;
case 5662726u:goto L566806;
case 5662731u:goto L56680b;
case 5662760u:goto L566828;
case 5662765u:goto L56682d;
case 5662776u:goto L566838;
case 5662781u:goto L56683d;
case 5662799u:goto L56684f;
case 5662808u:goto L566858;
case 5662815u:goto L56685f;
default:goto out_flags;}
L566720:steps+=19;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5662499u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662499u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5662501u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5662504u;if(X->exec(X->cpu,5,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662504u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5662508u);r4=p;}
r5=LD(u32,4,(84u+r4),5662509u);
{u32 x=LD(u8,1,(16u+r5),5662513u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r5),5662516u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5662519u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5662520u);r4=p;}
ST(u32,4,(48u+r4),r3,5662521u);
ST(u32,4,(52u+r4),r3,5662525u);
ST(u32,4,(56u+r4),r3,5662529u);
ST(u32,4,(60u+r4),r3,5662533u);
ST(u32,4,(80u+r4),r3,5662537u);
ST(u32,4,(84u+r4),r3,5662541u);
ST(u32,4,(40u+r4),r0,5662545u);
if(zf)goto L5667b8;
L566757:steps+=3;
r3=(40u+r4);
r7=(24u+r4);
{u32 t=5768112u,p=r4-4;ST(u32,4,p,5662564u,5662559u);r4=p;pc=t;goto out;}
L566764:steps+=4;
r7=LD(u32,4,(0u+r0),5662564u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r0),5662568u);
if(!zf)goto L566772;
L56676d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5662578u,5662573u);r4=p;pc=t;goto out;}
L566772:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5662578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56677c;
L566777:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5662588u,5662583u);r4=p;pc=t;goto out;}
L56677c:steps+=4;
r3=1u;
{u32 x=LD(u32,4,(60u+r6),5662593u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r6),z,5662593u);}
{u32 x=r6,y=(LD(u32,4,(4u+r7),5662596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56678e;
L566789:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5662606u,5662601u);r4=p;pc=t;goto out;}
L56678e:steps+=3;
{u32 x=LD(u32,4,(56u+r6),5662606u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r6),z,5662606u);}
{u32 x=LD(u32,4,(56u+r6),5662609u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56685f;
L56679a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5662618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5667a4;
L56679f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5662628u,5662623u);r4=p;pc=t;goto out;}
L5667a4:steps+=10;
r1=LD(u32,4,(8u+r5),5662628u);
ST(u32,4,(24u+r6),r1,5662631u);
r2=LD(u32,4,(12u+r5),5662634u);
ST(u32,4,(28u+r6),r2,5662637u);
{u32 x=LD(u32,4,r4,5662640u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5662641u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5662642u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5662643u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5662647u);r4+=4;goto out;}
L5667b8:steps+=3;
r0=(40u+r4);
r6=(16u+r4);
{u32 t=5768384u,p=r4-4;ST(u32,4,p,5662661u,5662656u);r4=p;pc=t;goto out;}
L5667c5:steps+=4;
r5=LD(u32,4,(16u+r4),5662661u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8761088u),5662667u);
if(zf)goto L5667db;
L5667d3:steps+=2;
{u32 x=r5,y=(8761084u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5667e0;
L5667db:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5662688u,5662683u);r4=p;pc=t;goto out;}
L5667e0:steps+=3;
r6=LD(u32,4,(20u+r4),5662688u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56685f;
L5667e8:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5667f1;
L5667ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5662705u,5662700u);r4=p;pc=t;goto out;}
L5667f1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5662705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5667fb;
L5667f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5662715u,5662710u);r4=p;pc=t;goto out;}
L5667fb:steps+=2;
{u32 x=LD(u32,4,(56u+r6),5662715u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r6),z,5662715u);}
if(!zf)goto L56685f;
L566801:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5662721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56680b;
L566806:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5662731u,5662726u);r4=p;pc=t;goto out;}
L56680b:steps+=9;
r0=LD(u32,4,(92u+r4),5662731u);
r7=LD(u32,4,(8u+r0),5662735u);
{u32 x=r7,y=(LD(u32,4,(24u+r6),5662738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(12u+r0),5662741u);
{u32 x=r3,y=(LD(u32,4,(28u+r6),5662744u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r5),5662747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5662750u);
ST(u32,4,(28u+r4),r3,5662754u);
if(!zf)goto L56682d;
L566828:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5662765u,5662760u);r4=p;pc=t;goto out;}
L56682d:steps+=4;
{u32 x=LD(u32,4,(32u+r6),5662765u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r6),z,5662765u);}
{u32 x=LD(u32,4,(36u+r6),5662768u),y=(r3)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r6),z,5662768u);}
{u32 x=r6,y=(LD(u32,4,(4u+r5),5662771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56683d;
L566838:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5662781u,5662776u);r4=p;pc=t;goto out;}
L56683d:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5662781u;if(X->exec(X->cpu,17,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662781u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5662785u;if(X->exec(X->cpu,30,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662785u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5662789u;if(X->exec(X->cpu,24,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662789u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5662792u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662792u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56685f;
L56684f:steps+=2;
r6=(16u+r4);
{u32 t=5768896u,p=r4-4;ST(u32,4,p,5662808u,5662803u);r4=p;pc=t;goto out;}
L566858:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5662808u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662808u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5662812u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662812u;}LOAD_REGS;LOAD_FLAGS;
L56685f:steps+=6;
{u32 x=LD(u32,4,r4,5662815u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5662816u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5662817u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5662818u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5662822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5662832u:goto L566870;
case 5662867u:goto L566893;
case 5662869u:goto L566895;
case 5662879u:goto L56689f;
case 5662908u:goto L5668bc;
case 5662913u:goto L5668c1;
case 5662919u:goto L5668c7;
case 5662928u:goto L5668d0;
case 5662945u:goto L5668e1;
default:goto out_flags;}
L566870:steps+=13;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5662835u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5662836u);r4=p;}
r0=(24u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5662841u);r4=p;}
ST(u32,4,(16u+r4),r0,5662842u);
r3=LD(u32,4,(16u+r4),5662846u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5662850u;if(X->exec(X->cpu,90,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662850u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),r0,5662852u);
ST(u32,4,(4u+r3),r2,5662854u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8546876u),5662859u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5668e1;
L566893:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L566895:steps+=3;
r7=LD(u32,4,(8761072u),5662869u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5668bc;
L56689f:steps+=10;
r1=LD(u32,4,(8761076u),5662879u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5662892u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662892u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5668c7;
L5668bc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5662913u,5662908u);r4=p;pc=t;goto out;}
L5668c1:steps+=1;
r7=LD(u32,4,(8761072u),5662913u);
L5668c7:steps+=3;
r1=(0u+r3+(r7<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662922u);r4=p;}
{u32 t=5662496u,p=r4-4;ST(u32,4,p,5662928u,5662923u);r4=p;pc=t;goto out;}
L5668d0:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8546876u),5662937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5662869u;goto out_flags;}goto L566895;}
L5668e1:steps+=18;
r2=(20u+r4);
ST(u32,4,(8546876u),0u,5662949u);
ST(u32,4,(16u+r4),r2,5662959u);
r3=LD(u32,4,(16u+r4),5662963u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5662967u;if(X->exec(X->cpu,90,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5662967u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),r0,5662969u);
ST(u32,4,(4u+r3),r2,5662971u);
r0=LD(u32,4,(20u+r4),5662974u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),5662978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5662982u);
{u32 x=r1,y=(LD(u32,4,(32u+r4),5662986u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8542888u),5662990u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8542888u),z,5662990u);}
{u32 x=LD(u32,4,r4,5662996u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5662997u);r4+=4;r6=x;}
{u32 x=LD(u32,4,(8542892u),5662998u),y=(r1)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8542892u),z,5662998u);}
{u32 x=LD(u32,4,r4,5663004u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5663008u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663024u:goto L566930;
case 5663037u:goto L56693d;
case 5663062u:goto L566956;
case 5663072u:goto L566960;
case 5663077u:goto L566965;
case 5663087u:goto L56696f;
case 5663092u:goto L566974;
default:goto out_flags;}
L566930:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5663024u);r4=p;}
r3=r0;
r0=LD(u32,4,(8761072u),5663027u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5663034u);r4=p;}
if(zf)goto L566956;
L56693d:steps+=8;
r1=LD(u32,4,(8761076u),5663037u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663050u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663050u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L566956:steps+=3;
r7=LD(u32,4,(8546876u),5663062u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L56696f;
L566960:steps+=1;
{u32 t=5768704u,p=r4-4;ST(u32,4,p,5663077u,5663072u);r4=p;pc=t;goto out;}
L566965:steps+=4;
{u32 x=LD(u32,4,(8546876u),5663077u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546876u),z,5663077u);}
{u32 x=LD(u32,4,r4,5663084u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5663085u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5663086u);r4+=4;goto out;}
L56696f:steps+=1;
{u32 t=5768640u,p=r4-4;ST(u32,4,p,5663092u,5663087u);r4=p;pc=t;goto out;}
L566974:steps+=16;
r1=LD(u32,4,(0u+r3),5663092u);
{u32 x=LD(u32,4,(8546876u),5663094u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546876u),z,5663094u);}
ST(u32,4,(0u+r0),r1,5663101u);
r2=LD(u32,4,(4u+r3),5663103u);
ST(u32,4,(4u+r0),r2,5663106u);
r1=LD(u32,4,(8u+r3),5663109u);
ST(u32,4,(8u+r0),r1,5663112u);
r2=LD(u32,4,(12u+r3),5663115u);
ST(u32,4,(12u+r0),r2,5663118u);
r1=LD(u32,4,(16u+r3),5663121u);
ST(u32,4,(16u+r0),r1,5663124u);
r2=LD(u32,4,(20u+r3),5663127u);
{u32 x=LD(u32,4,r4,5663130u);r4+=4;r7=x;}
ST(u32,4,(20u+r0),r2,5663131u);
{u32 x=LD(u32,4,r4,5663134u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5663135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5669a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663136u:goto L5669a0;
default:goto out_flags;}
L5669a0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8546794u),5663136u)))<<0)&255u);
{pc=LD(u32,4,r4,5663141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5669b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663152u:goto L5669b0;
case 5663172u:goto L5669c4;
default:goto out_flags;}
L5669b0:steps+=6;
r0=LD(u32,4,(8761088u),5663152u);
r1=LD(u32,4,(4u+r0),5663157u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5663160u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5663161u);r4=p;}
r1=8761084u;
{u32 t=5783248u,p=r4-4;ST(u32,4,p,5663172u,5663167u);r4=p;pc=t;goto out;}
L5669c4:steps+=19;
r0=LD(u32,4,(8761088u),5663172u);
ST(u32,4,(4u+r0),r0,5663177u);
r1=LD(u32,4,(8761088u),5663180u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8761092u),r0,5663188u);
ST(u32,4,(0u+r1),r1,5663193u);
r1=LD(u32,4,(8761088u),5663195u);
ST(u32,4,(8u+r1),r1,5663201u);
ST(u32,4,(8546876u),r0,5663204u);
ST(u32,4,(8546872u),r0,5663209u);
ST(u32,4,(8542888u),r0,5663214u);
ST(u32,4,(8542892u),r0,5663219u);
ST(u8,1,(8546794u),1u,5663224u);
r3=8542880u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663236u;if(X->exec(X->cpu,90,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663236u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),r0,5663238u);
ST(u32,4,(4u+r3),r2,5663240u);
{u32 x=LD(u32,4,r4,5663243u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5663244u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663248u:goto L566a10;
case 5663278u:goto L566a2e;
case 5663290u:goto L566a3a;
case 5663392u:goto L566aa0;
case 5663402u:goto L566aaa;
case 5663410u:goto L566ab2;
case 5663415u:goto L566ab7;
case 5663419u:goto L566abb;
case 5663423u:goto L566abf;
case 5663428u:goto L566ac4;
case 5663433u:goto L566ac9;
case 5663438u:goto L566ace;
case 5663477u:goto L566af5;
case 5663487u:goto L566aff;
default:goto out_flags;}
L566a10:steps+=11;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5663251u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5663252u);r4=p;}
r0=(20u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5663257u);r4=p;}
ST(u32,4,(16u+r4),r0,5663258u);
r3=LD(u32,4,(16u+r4),5663262u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5663266u;if(X->exec(X->cpu,90,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663266u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r3),r0,5663268u);
ST(u32,4,(4u+r3),r2,5663270u);
{u32 t=5662832u,p=r4-4;ST(u32,4,p,5663278u,5663273u);r4=p;pc=t;goto out;}
L566a2e:steps+=2;
ST(u8,1,(8546794u),0u,5663278u);
{u32 t=5662272u,p=r4-4;ST(u32,4,p,5663290u,5663285u);r4=p;pc=t;goto out;}
L566a3a:steps+=22;
r1=LD(u32,4,(24u+r4),5663290u);
{u32 x=r1,y=(LD(u32,4,(8542888u),5663294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r2,5663300u);
r2=LD(u32,4,(28u+r4),5663304u);
{u32 x=r2,y=(LD(u32,4,(8542892u),5663308u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(8542880u),5663314u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r0,5663320u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5663324u;if(X->exec(X->cpu,17,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663324u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(LD(u32,4,(8542884u),5663328u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r1,5663334u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5663338u;if(X->exec(X->cpu,30,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663338u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r2,5663342u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5663346u;if(X->exec(X->cpu,17,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663346u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8761088u),5663350u);
r6=LD(u32,4,(0u+r0),5663355u);
r7=8761084u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663362u;if(X->exec(X->cpu,27,70239903328056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663362u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r6,5663368u);
ST(u32,4,(16u+r4),r7,5663372u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5663376u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663378u;if(X->exec(X->cpu,5,70239903705648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663378u;}LOAD_REGS;LOAD_FLAGS;
goto L566aa0;
L566aa0:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8761088u),5663394u);
if(zf)goto L566ab2;
L566aaa:steps+=2;
{u32 x=r7,y=(8761084u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566ab7;
L566ab2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5663415u,5663410u);r4=p;pc=t;goto out;}
L566ab7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566aff;
L566abb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L566ac4;
L566abf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5663428u,5663423u);r4=p;pc=t;goto out;}
L566ac4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5663428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L566ace;
L566ac9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5663438u,5663433u);r4=p;pc=t;goto out;}
L566ace:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663438u;if(X->exec(X->cpu,17,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663438u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663441u;if(X->exec(X->cpu,4,70239903328056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663441u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663447u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5663447u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663449u;if(X->exec(X->cpu,4,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663449u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663453u;if(X->exec(X->cpu,88,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5663453u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663455u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5663455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663457u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663457u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663460u;if(X->exec(X->cpu,27,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663460u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663463u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663463u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663465u;if(X->exec(X->cpu,5,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663465u;}LOAD_REGS;LOAD_FLAGS;
r6=(16u+r4);
{u32 t=5803408u,p=r4-4;ST(u32,4,p,5663477u,5663472u);r4=p;pc=t;goto out;}
L566af5:steps+=3;
r6=LD(u32,4,(20u+r4),5663477u);
r7=LD(u32,4,(16u+r4),5663481u);
{if(steps>=X->end){pc=5663392u;goto out_flags;}goto L566aa0;}
L566aff:steps+=5;
{u32 x=LD(u32,4,r4,5663487u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5663488u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5663489u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5663493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663664u:goto L566bb0;
case 5663787u:goto L566c2b;
case 5663797u:goto L566c35;
case 5663806u:goto L566c3e;
case 5663821u:goto L566c4d;
case 5663842u:goto L566c62;
case 5663852u:goto L566c6c;
case 5663860u:goto L566c74;
case 5663865u:goto L566c79;
case 5663873u:goto L566c81;
case 5663877u:goto L566c85;
case 5663882u:goto L566c8a;
case 5663887u:goto L566c8f;
case 5663892u:goto L566c94;
case 5663913u:goto L566ca9;
case 5663918u:goto L566cae;
case 5663938u:goto L566cc2;
case 5663943u:goto L566cc7;
case 5663958u:goto L566cd6;
case 5663963u:goto L566cdb;
case 5664045u:goto L566d2d;
case 5664055u:goto L566d37;
case 5664064u:goto L566d40;
case 5664079u:goto L566d4f;
case 5664088u:goto L566d58;
case 5664101u:goto L566d65;
case 5664135u:goto L566d87;
default:goto out_flags;}
L566bb0:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5663664u);r4=p;}
{u32 x=7822514u,p=r4-4;ST(u32,4,p,x,5663666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5663671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663677u);r4=p;}
{u32 x=r4,y=(536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5663684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(532u+r4),r0,5663691u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5663698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5663699u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5663700u);r4=p;}
r0=LD(u32,4,(8474856u),5663701u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663708u);r4=p;}
r0=(552u+r4);
ST(u32,4,(0u+X->fs),r0,5663716u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5663724u);
ST(u32,4,(24u+r3),15u,5663728u);
ST(u32,4,(20u+r3),r0,5663735u);
ST(u32,4,(32u+r4),r3,5663738u);
ST(u8,1,(4u+r3),((r0>>0)&255u),5663742u);
ST(u32,4,(560u+r4),r0,5663745u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5663752u;if(X->exec(X->cpu,4,70239903705648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663752u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5663761u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663761u;}LOAD_REGS;LOAD_FLAGS;
r0=(44u+r4);
{u32 x=8109820u,p=r4-4;ST(u32,4,p,x,5663768u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663773u);r4=p;}
ST(u32,4,(44u+r4),1u,5663774u);
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5663787u,5663782u);r4=p;pc=t;goto out;}
L566c2b:steps+=3;
r0=(52u+r4);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L566c35:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5663797u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5663797u;goto out_flags;}goto L566c35;}
L566c3e:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663808u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5663813u);r4=p;}
r1=r3;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5663821u,5663816u);r4=p;pc=t;goto out;}
L566c4d:steps+=5;
r2=LD(u32,4,(8761088u),5663821u);
r6=LD(u32,4,(0u+r2),5663827u);
r7=8761084u;
ST(u32,4,(20u+r4),r6,5663834u);
ST(u32,4,(16u+r4),r7,5663838u);
L566c62:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8761088u),5663844u);
if(zf)goto L566c74;
L566c6c:steps+=2;
{u32 x=r7,y=(8761084u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566c79;
L566c74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5663865u,5663860u);r4=p;pc=t;goto out;}
L566c79:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566d65;
L566c81:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L566c8a;
L566c85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5663882u,5663877u);r4=p;pc=t;goto out;}
L566c8a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5663882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L566c94;
L566c8f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5663892u,5663887u);r4=p;pc=t;goto out;}
L566c94:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663892u;if(X->exec(X->cpu,4,70239903328392ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663892u;}LOAD_REGS;LOAD_FLAGS;
r7=6u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663903u;if(X->exec(X->cpu,36,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663906u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663906u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566cae;
L566ca9:steps+=1;
r7=3u;
L566cae:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663918u;if(X->exec(X->cpu,17,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663918u;}LOAD_REGS;LOAD_FLAGS;
r2=6u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663926u;if(X->exec(X->cpu,19,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663926u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663929u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663929u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663931u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663931u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L566cc7;
L566cc2:steps+=1;
r2=3u;
L566cc7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663943u;if(X->exec(X->cpu,24,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663943u;}LOAD_REGS;LOAD_FLAGS;
r1=6u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663951u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663951u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566cdb;
L566cd6:steps+=1;
r1=3u;
L566cdb:steps+=27;
r0=LD(u32,4,(60u+r6),5663963u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5663966u;if(X->exec(X->cpu,4,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663966u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5663972u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663972u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,5663975u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5663979u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663979u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5663983u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5663987u;if(X->exec(X->cpu,19,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663987u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663990u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663990u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663993u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663993u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5663996u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5664000u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664000u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5664003u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664003u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5664006u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5664007u;if(X->exec(X->cpu,20,70239903705648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664007u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(80u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5664020u;if(X->exec(X->cpu,27,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5664026u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664026u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664029u);r4=p;}
r0=LD(u32,4,(16u+r6),5664030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664033u);r4=p;}
{u32 x=8109840u,p=r4-4;ST(u32,4,p,x,5664034u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5664039u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5664045u,5664040u);r4=p;pc=t;goto out;}
L566d2d:steps+=3;
r0=(96u+r4);
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L566d37:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5664055u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5664055u;goto out_flags;}goto L566d37;}
L566d40:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664066u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5664071u);r4=p;}
r1=r3;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5664079u,5664074u);r4=p;pc=t;goto out;}
L566d4f:steps+=2;
r6=(16u+r4);
{u32 t=5803408u,p=r4-4;ST(u32,4,p,5664088u,5664083u);r4=p;pc=t;goto out;}
L566d58:steps+=3;
r6=LD(u32,4,(20u+r4),5664088u);
r7=LD(u32,4,(16u+r4),5664092u);
{if(steps>=X->end){pc=5663842u;goto out_flags;}goto L566c62;}
L566d65:steps+=10;
r0=r3;
r1=LD(u32,4,(552u+r4),5664103u);
ST(u32,4,(0u+X->fs),r1,5664110u);
{u32 x=LD(u32,4,r4,5664117u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5664118u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5664119u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5664120u);r4+=4;r5=x;}
r1=LD(u32,4,(532u+r4),5664121u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5664135u,5664130u);r4=p;pc=t;goto out;}
L566d87:steps+=2;
{u32 x=r4,y=(548u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5664141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664176u:goto L566db0;
case 5664191u:goto L566dbf;
default:goto out_flags;}
L566db0:steps+=3;
r1=4357u;
r0=8761144u;
{u32 t=5664304u,p=r4-4;ST(u32,4,p,5664191u,5664186u);r4=p;pc=t;goto out;}
L566dbf:steps+=1;
{pc=LD(u32,4,r4,5664191u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664192u:goto L566dc0;
case 5664199u:goto L566dc7;
case 5664208u:goto L566dd0;
case 5664216u:goto L566dd8;
case 5664223u:goto L566ddf;
default:goto out_flags;}
L566dc0:steps+=2;
{u32 x=LD(u8,1,(4u+r4),5664192u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566dd8;
L566dc7:steps+=2;
{u32 x=LD(u32,4,(8546880u),5664199u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L566ddf;
L566dd0:steps+=2;
{u32 x=LD(u32,4,(8546880u),5664208u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546880u),z,5664208u);}
{pc=LD(u32,4,r4,5664215u);r4+=4;goto out;}
L566dd8:steps+=1;
{u32 x=LD(u32,4,(8546880u),5664216u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546880u),z,5664216u);}
L566ddf:steps+=1;
{pc=LD(u32,4,r4,5664223u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664224u:goto L566de0;
case 5664233u:goto L566de9;
case 5664248u:goto L566df8;
case 5664252u:goto L566dfc;
case 5664254u:goto L566dfe;
case 5664267u:goto L566e0b;
case 5664269u:goto L566e0d;
case 5664284u:goto L566e1c;
default:goto out_flags;}
L566de0:steps+=2;
{u32 x=LD(u32,4,(20u+r2),5664224u),y=(2500u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L566e1c;
L566de9:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5664233u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5664234u);r4=p;}
r7=16u;
{u32 x=LD(u32,4,(24u+r2),5664240u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4u+r2);
if(cf)goto L566dfc;
L566df8:steps+=2;
r6=LD(u32,4,(0u+r1),5664248u);
goto L566dfe;
L566dfc:steps+=1;
r6=r1;
L566dfe:steps+=4;
r6=LD(u32,4,(0u+r6),5664254u);
ST(u32,4,(2496u+r0),r6,5664256u);
{u32 x=LD(u32,4,(24u+r2),5664262u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L566e0d;
L566e0b:steps+=1;
r1=LD(u32,4,(0u+r1),5664267u);
L566e0d:steps+=7;
r6=(4u+r1);
r1=624u;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5664279u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5664279u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5664281u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5664282u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5664283u);r4+=4;goto out;}
L566e1c:steps+=2;
r1=4357u;
{pc=5664304u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664304u:goto L566e30;
case 5664308u:goto L566e34;
case 5664313u:goto L566e39;
case 5664336u:goto L566e50;
case 5664383u:goto L566e7f;
default:goto out_flags;}
L566e30:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L566e39;
L566e34:steps+=1;
r1=4357u;
L566e39:steps+=4;
ST(u32,4,(0u+r0),r1,5664313u);
ST(u32,4,(2496u+r0),1u,5664315u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5664325u);r4=p;}
goto L566e50;
L566e50:steps+=11;
r1=LD(u32,4,(2496u+r0),5664336u);
r2=LD(u32,4,(4294967292u+r0+(r1<<2)),5664342u);
r3=r2;
{u32 k=(30u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(1812433253u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0+(r1<<2)),r3,5664361u);
{u32 x=LD(u32,4,(2496u+r0),5664364u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2496u+r0),z,5664364u);}
{u32 x=LD(u32,4,(2496u+r0),5664371u),y=(624u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5664336u;goto out_flags;}goto L566e50;}
L566e7f:steps+=2;
{u32 x=LD(u32,4,r4,5664383u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5664384u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664400u:goto L566e90;
default:goto out_flags;}
L566e90:steps+=1;
{pc=5664416u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664416u:goto L566ea0;
case 5664432u:goto L566eb0;
case 5664434u:goto L566eb2;
case 5664499u:goto L566ef3;
case 5664507u:goto L566efb;
case 5664514u:goto L566f02;
case 5664561u:goto L566f31;
case 5664613u:goto L566f65;
default:goto out_flags;}
L566ea0:steps+=3;
r0=LD(u32,4,(8763640u),5664416u);
{u32 x=r0,y=(624u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L566f65;
L566eb0:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L566eb2:steps+=13;
r0=LD(u32,4,(8761148u+(r1<<2)),5664434u);
{u32 x=r0,y=(LD(u32,4,(8761144u+(r1<<2)),5664441u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8761140u+(r1<<2)),5664456u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(8511132u+(r2<<2)),5664470u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8762728u+(r1<<2)),5664477u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(227u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8761140u+(r1<<2)),r0,5664490u);
if((sf^of)){if(steps>=X->end){pc=5664434u;goto out_flags;}goto L566eb2;}
L566ef3:steps+=2;
{u32 x=r1,y=(623u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L566f31;
L566efb:steps+=1;
r1=(8761144u+(r1<<2));
L566f02:steps+=13;
r0=LD(u32,4,(4u+r1),5664514u);
{u32 x=r0,y=(LD(u32,4,(0u+r1),5664517u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294967292u+r1),5664527u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(8511132u+(r2<<2)),5664537u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4294966384u+r1),5664544u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(8763636u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1),r0,5664556u);
if((sf^of)){if(steps>=X->end){pc=5664514u;goto out_flags;}goto L566f02;}
L566f31:steps+=13;
r1=LD(u32,4,(8763636u),5664561u);
r0=LD(u32,4,(8761144u),5664567u);
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(8511132u+(r1<<2)),5664588u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8762728u),5664595u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8763636u),r0,5664601u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8763640u),r0,5664608u);
L566f65:steps+=19;
r1=LD(u32,4,(8761144u+(r0<<2)),5664613u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
ST(u32,4,(8763640u),r0,5664625u);
{u32 k=(11u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 x=r0,y=(4282013869u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
{u32 x=r2,y=(4294958988u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5664672u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664688u:goto L566fb0;
case 5664693u:goto L566fb5;
case 5664704u:goto L566fc0;
case 5664710u:goto L566fc6;
default:goto out_flags;}
L566fb0:steps+=1;
{u32 t=5664416u,p=r4-4;ST(u32,4,p,5664693u,5664688u);r4=p;pc=t;goto out;}
L566fb5:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5664695u;if(X->exec(X->cpu,1,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664695u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{pc=LD(u32,4,r4,5664701u);r4+=8;goto out;}
L566fc0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664704u);r4=p;}
{u32 t=5664688u,p=r4-4;ST(u32,4,p,5664710u,5664705u);r4=p;pc=t;goto out;}
L566fc6:steps+=1;
{pc=LD(u32,4,r4,5664710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f566fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664720u:goto L566fd0;
case 5664726u:goto L566fd6;
case 5664736u:goto L566fe0;
case 5664742u:goto L566fe6;
default:goto out_flags;}
L566fd0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5664720u);r4=p;}
{u32 t=5664416u,p=r4-4;ST(u32,4,p,5664726u,5664721u);r4=p;pc=t;goto out;}
L566fd6:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r4),r0,5664728u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5664731u;if(X->exec(X->cpu,17,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664731u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L566fe6;
L566fe0:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5664736u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664736u;}LOAD_REGS;LOAD_FLAGS;
L566fe6:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5664742u;if(X->exec(X->cpu,20,70239903328152ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664742u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5664748u;if(X->exec(X->cpu,27,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664748u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5664752u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664752u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5664756u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664756u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5664760u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5664761u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f567000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664768u:goto L567000;
case 5664781u:goto L56700d;
default:goto out_flags;}
L567000:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5664768u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664768u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5664772u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5664773u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5664773u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5664720u,p=r4-4;ST(u32,4,p,5664781u,5664776u);r4=p;pc=t;goto out;}
L56700d:steps+=1;
{pc=LD(u32,4,r4,5664781u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f567010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664784u:goto L567010;
case 5664870u:goto L567066;
case 5664884u:goto L567074;
case 5664886u:goto L567076;
case 5664902u:goto L567086;
case 5664912u:goto L567090;
case 5664916u:goto L567094;
case 5664918u:goto L567096;
case 5664931u:goto L5670a3;
case 5664933u:goto L5670a5;
default:goto out_flags;}
L567010:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5664784u);r4=p;}
{u32 x=7802809u,p=r4-4;ST(u32,4,p,x,5664786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5664791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664797u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5664801u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5664802u);r4=p;}
r0=LD(u32,4,(8474856u),5664803u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664810u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5664815u);
r6=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,5664825u);
r7=(4u+r3);
ST(u32,4,(24u+r3),15u,5664832u);
ST(u32,4,(20u+r3),r1,5664839u);
ST(u32,4,(16u+r4),r3,5664842u);
ST(u8,1,(0u+r7),((r1>>0)&255u),5664846u);
ST(u32,4,(28u+r4),r1,5664848u);
r0=LD(u32,4,(20u+r3),5664852u);
{u32 x=r0,y=(2500u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),1u,5664860u);
if(cf)goto L567076;
L567066:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5664870u);r4=p;}
{u32 x=2500u,p=r4-4;ST(u32,4,p,x,5664872u);r4=p;}
r1=r3;
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5664884u,5664879u);r4=p;pc=t;goto out;}
L567074:steps+=1;
goto L567086;
L567076:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5664886u);r4=p;}
r1=2500u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5664894u);r4=p;}
r1=r3;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5664902u,5664897u);r4=p;pc=t;goto out;}
L567086:steps+=3;
r1=16u;
{u32 x=LD(u32,4,(24u+r3),5664907u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L567094;
L567090:steps+=2;
r0=LD(u32,4,(0u+r7),5664912u);
goto L567096;
L567094:steps+=1;
r0=r7;
L567096:steps+=4;
r2=LD(u32,4,(2496u+r6),5664918u);
ST(u32,4,(0u+r0),r2,5664924u);
{u32 x=LD(u32,4,(24u+r3),5664926u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5670a5;
L5670a3:steps+=1;
r7=LD(u32,4,(0u+r7),5664931u);
L5670a5:steps+=11;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=624u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5664941u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5664941u;}LOAD_REGS;LOAD_FLAGS;
r0=r3;
r1=LD(u32,4,(20u+r4),5664945u);
ST(u32,4,(0u+X->fs),r1,5664949u);
{u32 x=LD(u32,4,r4,5664956u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5664957u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5664958u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5664962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5670d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664976u:goto L5670d0;
case 5664999u:goto L5670e7;
case 5665013u:goto L5670f5;
case 5665017u:goto L5670f9;
case 5665023u:goto L5670ff;
case 5665028u:goto L567104;
case 5665031u:goto L567107;
case 5665040u:goto L567110;
case 5665054u:goto L56711e;
case 5665064u:goto L567128;
case 5665073u:goto L567131;
case 5665081u:goto L567139;
case 5665085u:goto L56713d;
case 5665100u:goto L56714c;
case 5665104u:goto L567150;
case 5665108u:goto L567154;
case 5665112u:goto L567158;
case 5665132u:goto L56716c;
case 5665136u:goto L567170;
case 5665144u:goto L567178;
case 5665152u:goto L567180;
case 5665158u:goto L567186;
case 5665162u:goto L56718a;
case 5665170u:goto L567192;
case 5665180u:goto L56719c;
case 5665184u:goto L5671a0;
case 5665189u:goto L5671a5;
case 5665193u:goto L5671a9;
case 5665204u:goto L5671b4;
case 5665219u:goto L5671c3;
case 5665223u:goto L5671c7;
case 5665245u:goto L5671dd;
case 5665311u:goto L56721f;
case 5665319u:goto L567227;
case 5665327u:goto L56722f;
case 5665350u:goto L567246;
case 5665355u:goto L56724b;
case 5665362u:goto L567252;
case 5665366u:goto L567256;
case 5665377u:goto L567261;
case 5665404u:goto L56727c;
case 5665409u:goto L567281;
case 5665440u:goto L5672a0;
case 5665449u:goto L5672a9;
case 5665460u:goto L5672b4;
default:goto out_flags;}
L5670d0:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5664979u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5664986u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5664990u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(20u+r6),5664993u),y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5670f9;
L5670e7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5665001u);r4+=4;r6=x;}
r1=LD(u32,4,(12u+r4),5665002u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5665013u,5665008u);r4=p;pc=t;goto out;}
L5670f5:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5665016u);r4+=4;goto out;}
L5670f9:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5665017u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L567104;
L5670ff:steps+=2;
r1=LD(u32,4,(4u+r6),5665023u);
goto L567107;
L567104:steps+=1;
r1=(4u+r6);
L567107:steps+=2;
r2=(4u+r4);
goto L567110;
L567110:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5665040u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5665042u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5665040u;goto out_flags;}goto L567110;}
L56711e:steps+=3;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665058u);r4=p;}
{u32 t=7756811u,p=r4-4;ST(u32,4,p,5665064u,5665059u);r4=p;pc=t;goto out;}
L567128:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r6),5665067u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567170;
L567131:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5665073u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L567150;
L567139:steps+=2;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L567150;
L56713d:steps+=5;
r0=((r0>>0)&255u);
{u32 x=LD(u32,4,r4,5665088u);r4+=4;r6=x;}
r1=LD(u32,4,(12u+r4),5665089u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5665100u,5665095u);r4=p;pc=t;goto out;}
L56714c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5665103u);r4+=4;goto out;}
L567150:steps+=2;
{u32 x=((r0>>0)&255u),y=(51u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L567170;
L567154:steps+=2;
{u32 x=((r0>>0)&255u),y=(96u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L567170;
L567158:steps+=6;
r0=((r0>>0)&255u);
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5665120u);r4+=4;r6=x;}
r1=LD(u32,4,(12u+r4),5665121u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5665132u,5665127u);r4=p;pc=t;goto out;}
L56716c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5665135u);r4+=4;goto out;}
L567170:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5665136u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=8487016u;
L567178:steps+=3;
r1=r7;
r0=(8u+r4);
r7=r7;
L567180:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5665152u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),5665154u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5671a0;
L567186:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56719c;
L56718a:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),5665162u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),5665165u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5671a0;
L567192:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5665152u;goto out_flags;}goto L567180;}
L56719c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5671a5;
L5671a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5671a5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5671c7;
L5671a9:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(87u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5665144u;goto out_flags;}goto L567178;}
L5671b4:steps+=6;
{u32 x=LD(u32,4,r4,5665204u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5665207u);r4+=4;r6=x;}
r1=LD(u32,4,(12u+r4),5665208u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5665219u,5665214u);r4=p;pc=t;goto out;}
L5671c3:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5665222u);r4+=4;goto out;}
L5671c7:steps+=7;
r1=LD(u32,4,(20u+r4),5665223u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=LD(u32,4,(8487028u+r6),5665230u);
{u32 x=LD(u32,4,r4,5665236u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5665237u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5665245u,5665240u);r4=p;pc=t;goto out;}
L5671dd:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5665248u);r4+=4;goto out;}
L56721f:steps+=2;
{u32 x=r2,y=(179u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L56724b;
L567227:steps+=2;
{u32 x=r2,y=(224u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L56724b;
L56722f:steps+=7;
r0=(4u+r4);
{u32 x=((r2>>0)&255u),y=(128u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665334u);r4=p;}
r1=r6;
ST(u8,1,(8u+r4),((r2>>0)&255u),5665337u);
ST(u8,1,(9u+r4),((r3>>0)&255u),5665341u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5665350u,5665345u);r4=p;pc=t;goto out;}
L567246:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5665352u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5665353u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5665354u);r4+=4;goto out;}
L56724b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=8487028u;
L567252:steps+=2;
{u32 x=r2,y=(LD(u32,4,(0u+r1),5665362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567281;
L567256:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(87u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5665362u;goto out_flags;}goto L567252;}
L567261:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5665377u);r4=p;}
ST(u32,4,(24u+r6),15u,5665379u);
ST(u32,4,(20u+r6),r3,5665386u);
{u32 x=8109900u,p=r4-4;ST(u32,4,p,x,5665389u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5665396u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5665404u,5665399u);r4=p;pc=t;goto out;}
L56727c:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5665406u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5665407u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5665408u);r4+=4;goto out;}
L567281:steps+=9;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(8487016u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5665419u);r4=p;}
ST(u32,4,(24u+r6),15u,5665420u);
ST(u32,4,(20u+r6),r3,5665427u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5665430u);
r7=(1u+r1);
r4=(0u+r4);
L5672a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5665440u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5665440u;goto out_flags;}goto L5672a0;}
L5672a9:steps+=5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5665451u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665452u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5665460u,5665455u);r4=p;pc=t;goto out;}
L5672b4:steps+=5;
{u32 x=LD(u32,4,r4,5665460u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5665463u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5665464u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5665465u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5672c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5665472u:goto L5672c0;
case 5665482u:goto L5672ca;
default:goto out_flags;}
L5672c0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5665472u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5665475u);
{u32 t=4968256u,p=r4-4;ST(u32,4,p,5665482u,5665477u);r4=p;pc=t;goto out;}
L5672ca:steps+=14;
ST(u32,4,(16u+r6),r0,5665482u);
ST(u32,4,(20u+r6),r3,5665485u);
ST(u8,1,(26u+r6),((r3>>0)&255u),5665488u);
ST(u8,1,(27u+r6),((r3>>0)&255u),5665491u);
r0=15u;
ST(u32,4,(52u+r6),r0,5665499u);
ST(u32,4,(48u+r6),r3,5665502u);
ST(u8,1,(32u+r6),((r3>>0)&255u),5665505u);
ST(u32,4,(80u+r6),r0,5665508u);
ST(u32,4,(76u+r6),r3,5665511u);
ST(u8,1,(60u+r6),((r3>>0)&255u),5665514u);
r0=r6;
{u32 x=LD(u32,4,r4,5665519u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5665520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f567300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5665536u:goto L567300;
default:goto out_flags;}
L567300:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8119788u,5665538u);
ST(u32,4,(4u+r0),r1,5665544u);
ST(u32,4,(8u+r0),r1,5665547u);
ST(u32,4,(36u+r0),15u,5665550u);
ST(u32,4,(32u+r0),r1,5665557u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5665560u);
{pc=LD(u32,4,r4,5665563u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f567320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5665568u:goto L567320;
case 5665576u:goto L567328;
case 5665583u:goto L56732f;
case 5665589u:goto L567335;
case 5665592u:goto L567338;
default:goto out_flags;}
L567320:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5665568u);r4=p;}
r6=r1;
{u32 t=5665600u,p=r4-4;ST(u32,4,p,5665576u,5665571u);r4=p;pc=t;goto out;}
L567328:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5665576u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567338;
L56732f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5665583u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5665589u,5665584u);r4=p;pc=t;goto out;}
L567335:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L567338:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5665594u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5665595u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f567340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5665600u:goto L567340;
case 5665661u:goto L56737d;
case 5665669u:goto L567385;
case 5665676u:goto L56738c;
case 5665684u:goto L567394;
case 5665690u:goto L56739a;
case 5665699u:goto L5673a3;
case 5665702u:goto L5673a6;
default:goto out_flags;}
L567340:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5665600u);r4=p;}
{u32 x=7789675u,p=r4-4;ST(u32,4,p,x,5665602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5665607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665613u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5665614u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5665615u);r4=p;}
r0=LD(u32,4,(8474856u),5665616u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665623u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5665628u);
r6=r1;
ST(u32,4,(8u+r4),r6,5665636u);
ST(u32,4,(0u+r6),8119788u,5665640u);
ST(u32,4,(20u+r4),0u,5665646u);
r1=LD(u32,4,(4u+r6),5665654u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567385;
L56737d:steps+=4;
r0=LD(u32,4,(0u+r1),5665661u);
r2=LD(u32,4,(0u+r0),5665663u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5665665u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5665669u,5665667u);r4=p;pc=t;goto out;}
L567385:steps+=3;
r1=LD(u32,4,(8u+r6),5665669u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567394;
L56738c:steps+=4;
r0=LD(u32,4,(0u+r1),5665676u);
r2=LD(u32,4,(0u+r0),5665678u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5665680u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5665684u,5665682u);r4=p;pc=t;goto out;}
L567394:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5665684u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5673a6;
L56739a:steps+=3;
r0=LD(u32,4,(16u+r6),5665690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665693u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5665699u,5665694u);r4=p;pc=t;goto out;}
L5673a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5673a6:steps+=9;
ST(u32,4,(36u+r6),15u,5665702u);
ST(u32,4,(32u+r6),0u,5665709u);
ST(u8,1,(16u+r6),0u,5665716u);
r1=LD(u32,4,(12u+r4),5665720u);
ST(u32,4,(0u+X->fs),r1,5665724u);
{u32 x=LD(u32,4,r4,5665731u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5665732u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5665736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5673d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5665744u:goto L5673d0;
case 5665796u:goto L567404;
case 5665831u:goto L567427;
case 5665863u:goto L567447;
case 5665885u:goto L56745d;
case 5665907u:goto L567473;
default:goto out_flags;}
L5673d0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5665744u);r4=p;}
{u32 x=7822446u,p=r4-4;ST(u32,4,p,x,5665746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5665751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665757u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5665758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5665759u);r4=p;}
r0=LD(u32,4,(8474856u),5665760u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665767u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5665772u);
r6=LD(u32,4,(28u+r4),5665778u);
r1=(8u+r6);
ST(u32,4,(0u+r6),8119796u,5665785u);
{u32 t=5674672u,p=r4-4;ST(u32,4,p,5665796u,5665791u);r4=p;pc=t;goto out;}
L567404:steps+=9;
{u32 x=5674880u,p=r4-4;ST(u32,4,p,x,5665796u);r4=p;}
{u32 x=5674672u,p=r4-4;ST(u32,4,p,x,5665801u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5665806u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5665808u);r4=p;}
r0=(264u+r6);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665821u);r4=p;}
ST(u32,4,(40u+r4),r3,5665822u);
{u32 t=7562639u,p=r4-4;ST(u32,4,p,5665831u,5665826u);r4=p;pc=t;goto out;}
L567427:steps+=5;
ST(u32,4,(1316u+r6),15u,5665831u);
ST(u32,4,(1312u+r6),r3,5665841u);
ST(u8,1,(1296u+r6),((r3>>0)&255u),5665847u);
ST(u8,1,(20u+r4),2u,5665853u);
{u32 t=5785088u,p=r4-4;ST(u32,4,p,5665863u,5665858u);r4=p;pc=t;goto out;}
L567447:steps+=4;
ST(u32,4,(1324u+r6),r0,5665863u);
ST(u32,4,(1328u+r6),r3,5665869u);
ST(u8,1,(20u+r4),3u,5665875u);
{u32 t=5785088u,p=r4-4;ST(u32,4,p,5665885u,5665880u);r4=p;pc=t;goto out;}
L56745d:steps+=4;
ST(u32,4,(1336u+r6),r0,5665885u);
ST(u32,4,(1340u+r6),r3,5665891u);
ST(u8,1,(20u+r4),4u,5665897u);
{u32 t=4968256u,p=r4-4;ST(u32,4,p,5665907u,5665902u);r4=p;pc=t;goto out;}
L567473:steps+=14;
ST(u32,4,(1348u+r6),r0,5665907u);
ST(u32,4,(1352u+r6),r3,5665913u);
ST(u8,1,(1288u+r6),((r3>>0)&255u),5665919u);
ST(u8,1,(1289u+r6),1u,5665925u);
ST(u8,1,(1290u+r6),((r3>>0)&255u),5665932u);
ST(u32,4,(4u+r6),4u,5665938u);
r0=r6;
r1=LD(u32,4,(12u+r4),5665947u);
ST(u32,4,(0u+X->fs),r1,5665951u);
{u32 x=LD(u32,4,r4,5665958u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5665959u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5665960u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5665964u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5674b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5665968u:goto L5674b0;
case 5665976u:goto L5674b8;
case 5665983u:goto L5674bf;
case 5665989u:goto L5674c5;
case 5665992u:goto L5674c8;
default:goto out_flags;}
L5674b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5665968u);r4=p;}
r6=r1;
{u32 t=5666000u,p=r4-4;ST(u32,4,p,5665976u,5665971u);r4=p;pc=t;goto out;}
L5674b8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5665976u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5674c8;
L5674bf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5665983u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5665989u,5665984u);r4=p;pc=t;goto out;}
L5674c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5674c8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5665994u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5665995u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5674d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5666000u:goto L5674d0;
case 5666061u:goto L56750d;
case 5666073u:goto L567519;
case 5666082u:goto L567522;
case 5666101u:goto L567535;
case 5666110u:goto L56753e;
case 5666127u:goto L56754f;
case 5666136u:goto L567558;
case 5666151u:goto L567567;
case 5666163u:goto L567573;
case 5666166u:goto L567576;
case 5666216u:goto L5675a8;
case 5666224u:goto L5675b0;
default:goto out_flags;}
L5674d0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5666000u);r4=p;}
{u32 x=7857708u,p=r4-4;ST(u32,4,p,x,5666002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5666007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666013u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5666014u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5666015u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5666016u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5666017u);r4=p;}
r0=LD(u32,4,(8474856u),5666018u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666025u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5666030u);
r6=r1;
ST(u32,4,(16u+r4),r6,5666038u);
ST(u32,4,(0u+r6),8119796u,5666042u);
ST(u32,4,(28u+r4),5u,5666048u);
{u32 t=5671008u,p=r4-4;ST(u32,4,p,5666061u,5666056u);r4=p;pc=t;goto out;}
L56750d:steps+=3;
r7=(1344u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5666067u);r4=p;}
{u32 t=4968160u,p=r4-4;ST(u32,4,p,5666073u,5666068u);r4=p;pc=t;goto out;}
L567519:steps+=3;
r0=LD(u32,4,(4u+r7),5666073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666076u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5666082u,5666077u);r4=p;pc=t;goto out;}
L567522:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4u+r7),r3,5666084u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(1332u+r6);
{u32 t=5769632u,p=r4-4;ST(u32,4,p,5666101u,5666096u);r4=p;pc=t;goto out;}
L567535:steps+=3;
r0=LD(u32,4,(4u+r7),5666101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666104u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5666110u,5666105u);r4=p;pc=t;goto out;}
L56753e:steps+=4;
ST(u32,4,(4u+r7),r3,5666110u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(1320u+r6);
{u32 t=5769632u,p=r4-4;ST(u32,4,p,5666127u,5666122u);r4=p;pc=t;goto out;}
L56754f:steps+=3;
r0=LD(u32,4,(4u+r7),5666127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666130u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5666136u,5666131u);r4=p;pc=t;goto out;}
L567558:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),r3,5666139u);
{u32 x=LD(u32,4,(1316u+r6),5666142u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L567576;
L567567:steps+=3;
r0=LD(u32,4,(1296u+r6),5666151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666157u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5666163u,5666158u);r4=p;pc=t;goto out;}
L567573:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L567576:steps+=10;
{u32 x=5674880u,p=r4-4;ST(u32,4,p,x,5666166u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5666171u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5666173u);r4=p;}
r0=(264u+r6);
ST(u32,4,(1316u+r6),15u,5666184u);
ST(u32,4,(1312u+r6),r3,5666194u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666200u);r4=p;}
ST(u8,1,(1296u+r6),((r3>>0)&255u),5666201u);
ST(u8,1,(44u+r4),((r3>>0)&255u),5666207u);
{u32 t=7556845u,p=r4-4;ST(u32,4,p,5666216u,5666211u);r4=p;pc=t;goto out;}
L5675a8:steps+=2;
r1=(8u+r6);
{u32 t=5674880u,p=r4-4;ST(u32,4,p,5666224u,5666219u);r4=p;pc=t;goto out;}
L5675b0:steps+=8;
r1=LD(u32,4,(20u+r4),5666224u);
ST(u32,4,(0u+X->fs),r1,5666228u);
{u32 x=LD(u32,4,r4,5666235u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5666236u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5666237u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5666238u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5666242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5675d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5666256u:goto L5675d0;
case 5666262u:goto L5675d6;
default:goto out_flags;}
L5675d0:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5666256u);r4=p;}
{u32 t=5670224u,p=r4-4;ST(u32,4,p,5666262u,5666257u);r4=p;pc=t;goto out;}
L5675d6:steps+=2;
{u32 x=LD(u32,4,r4,5666262u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5666263u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5675e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5666272u:goto L5675e0;
case 5666288u:goto L5675f0;
default:goto out_flags;}
L5675e0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5666272u);r4=p;}
r6=(8u+r0);
ST(u8,1,(1288u+r0),0u,5666276u);
{u32 t=5680224u,p=r4-4;ST(u32,4,p,5666288u,5666283u);r4=p;pc=t;goto out;}
L5675f0:steps+=2;
{u32 x=LD(u32,4,r4,5666288u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5666289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f567600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5666304u:goto L567600;
case 5666315u:goto L56760b;
case 5666320u:goto L567610;
case 5666325u:goto L567615;
case 5666330u:goto L56761a;
case 5666337u:goto L567621;
case 5666344u:goto L567628;
case 5666348u:goto L56762c;
default:goto out_flags;}
L567600:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5666304u);r4=p;}
r6=r0;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5681376u,p=r4-4;ST(u32,4,p,5666315u,5666310u);r4=p;pc=t;goto out;}
L56760b:steps+=2;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L56762c;
L567610:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L567628;
L567615:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L567621;
L56761a:steps+=3;
r0=3u;
{u32 x=LD(u32,4,r4,5666335u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5666336u);r4+=4;goto out;}
L567621:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,5666342u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5666343u);r4+=4;goto out;}
L567628:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5666346u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5666347u);r4+=4;goto out;}
L56762c:steps+=3;
r0=2u;
{u32 x=LD(u32,4,r4,5666353u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5666354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f567640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5666368u:goto L567640;
case 5666383u:goto L56764f;
case 5666392u:goto L567658;
case 5666397u:goto L56765d;
case 5666406u:goto L567666;
case 5666415u:goto L56766f;
case 5666420u:goto L567674;
case 5666429u:goto L56767d;
case 5666434u:goto L567682;
case 5666446u:goto L56768e;
case 5666451u:goto L567693;
case 5666454u:goto L567696;
case 5666467u:goto L5676a3;
case 5666471u:goto L5676a7;
case 5666479u:goto L5676af;
case 5666484u:goto L5676b4;
case 5666489u:goto L5676b9;
case 5666493u:goto L5676bd;
case 5666503u:goto L5676c7;
default:goto out_flags;}
L567640:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5666368u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5666369u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5666370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5666371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5666372u);r4=p;}
r7=LD(u32,4,(28u+r4),5666373u);
{u32 x=LD(u32,4,(20u+r7),5666377u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5676c7;
L56764f:steps+=3;
r6=LD(u32,4,(24u+r4),5666383u);
r0=LD(u32,4,(4u+r6),5666387u);
r3=LD(u32,4,(0u+r0),5666390u);
L567658:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5666392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5676c7;
L56765d:steps+=3;
{u32 x=LD(u32,4,(28u+r3),5666397u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(8u+r3);
if(zf)goto L5676af;
L567666:steps+=4;
r1=LD(u32,4,(16u+r7),5666406u);
r6=LD(u32,4,(0u+r1),5666409u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567674;
L56766f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5666420u,5666415u);r4=p;pc=t;goto out;}
L567674:steps+=4;
r2=LD(u32,4,(16u+r5),5666420u);
r7=LD(u32,4,(0u+r2),5666423u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567682;
L56767d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5666434u,5666429u);r4=p;pc=t;goto out;}
L567682:steps+=4;
{u32 x=LD(u32,4,(32u+r6),5666434u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r6),5666438u);
r1=(8u+r7);
if(cf)goto L567693;
L56768e:steps+=2;
r6=LD(u32,4,(12u+r6),5666446u);
goto L567696;
L567693:steps+=1;
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L567696:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666454u);r4=p;}
r0=LD(u32,4,(20u+r1),5666455u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5666458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666459u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5666460u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5666467u,5666462u);r4=p;pc=t;goto out;}
L5676a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5676bd;
L5676a7:steps+=2;
r6=LD(u32,4,(24u+r4),5666471u);
r7=LD(u32,4,(28u+r4),5666475u);
L5676af:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5666479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5676b9;
L5676b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5666489u,5666484u);r4=p;pc=t;goto out;}
L5676b9:steps+=2;
r3=LD(u32,4,(0u+r3),5666489u);
{if(steps>=X->end){pc=5666392u;goto out_flags;}goto L567658;}
L5676bd:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5666495u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5666496u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5666497u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5666498u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5666499u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5666500u);r4+=12;goto out;}
L5676c7:steps+=7;
{u32 x=LD(u32,4,r4,5666503u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5666504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5666505u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5666508u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5666509u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5666510u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5676e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5666528u:goto L5676e0;
case 5666590u:goto L56771e;
case 5666600u:goto L567728;
case 5666604u:goto L56772c;
case 5666611u:goto L567733;
case 5666635u:goto L56774b;
case 5666642u:goto L567752;
case 5666654u:goto L56775e;
case 5666673u:goto L567771;
case 5666692u:goto L567784;
case 5666704u:goto L567790;
case 5666723u:goto L5677a3;
case 5666730u:goto L5677aa;
case 5666734u:goto L5677ae;
case 5666750u:goto L5677be;
case 5666767u:goto L5677cf;
case 5666768u:goto L5677d0;
case 5666775u:goto L5677d7;
case 5666780u:goto L5677dc;
case 5666784u:goto L5677e0;
case 5666799u:goto L5677ef;
case 5666803u:goto L5677f3;
case 5666809u:goto L5677f9;
case 5666816u:goto L567800;
case 5666821u:goto L567805;
case 5666833u:goto L567811;
case 5666840u:goto L567818;
case 5666844u:goto L56781c;
case 5666850u:goto L567822;
case 5666857u:goto L567829;
case 5666869u:goto L567835;
case 5666871u:goto L567837;
case 5666885u:goto L567845;
case 5666893u:goto L56784d;
case 5666895u:goto L56784f;
case 5666899u:goto L567853;
case 5666908u:goto L56785c;
case 5666913u:goto L567861;
case 5666928u:goto L567870;
case 5666930u:goto L567872;
case 5666950u:goto L567886;
case 5666952u:goto L567888;
case 5666959u:goto L56788f;
case 5666963u:goto L567893;
case 5666969u:goto L567899;
case 5666983u:goto L5678a7;
case 5666988u:goto L5678ac;
case 5666997u:goto L5678b5;
case 5667012u:goto L5678c4;
case 5667034u:goto L5678da;
case 5667045u:goto L5678e5;
case 5667055u:goto L5678ef;
case 5667058u:goto L5678f2;
case 5667069u:goto L5678fd;
case 5667079u:goto L567907;
case 5667082u:goto L56790a;
case 5667093u:goto L567915;
case 5667095u:goto L567917;
case 5667109u:goto L567925;
case 5667115u:goto L56792b;
case 5667122u:goto L567932;
case 5667132u:goto L56793c;
case 5667135u:goto L56793f;
case 5667137u:goto L567941;
case 5667163u:goto L56795b;
default:goto out_flags;}
L5676e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5666528u);r4=p;}
{u32 x=7866728u,p=r4-4;ST(u32,4,p,x,5666530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5666535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666541u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5666545u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5666552u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5666556u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5666557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5666558u);r4=p;}
r0=LD(u32,4,(8474856u),5666559u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666566u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,5666571u);
{u32 x=LD(u8,1,(1288u+r3),5666577u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56793f;
L56771e:steps+=3;
r5=(8u+r3);
r6=r5;
{u32 t=5681376u,p=r4-4;ST(u32,4,p,5666600u,5666595u);r4=p;pc=t;goto out;}
L567728:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567733;
L56772c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L567941;
L567733:steps+=4;
r6=(1320u+r3);
r0=(1332u+r3);
ST(u8,1,(1290u+r3),1u,5666623u);
{u32 t=5769344u,p=r4-4;ST(u32,4,p,5666635u,5666630u);r4=p;pc=t;goto out;}
L56774b:steps+=2;
r7=r6;
{u32 t=5769632u,p=r4-4;ST(u32,4,p,5666642u,5666637u);r4=p;pc=t;goto out;}
L567752:steps+=3;
r0=(1344u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666648u);r4=p;}
{u32 t=4968160u,p=r4-4;ST(u32,4,p,5666654u,5666649u);r4=p;pc=t;goto out;}
L56775e:steps+=4;
r6=(80u+r4);
r0=r5;
ST(u32,4,(20u+r4),0u,5666660u);
{u32 t=5681392u,p=r4-4;ST(u32,4,p,5666673u,5666668u);r4=p;pc=t;goto out;}
L567771:steps+=3;
ST(u32,4,(120u+r4),0u,5666673u);
{u32 x=LD(u32,4,(100u+r4),5666681u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L567925;
L567784:steps+=2;
ST(u8,1,(16u+r4),10u,5666692u);
r4=(0u+r4);
L567790:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5666704u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5666710u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5666715u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5666723u,5666718u);r4=p;pc=t;goto out;}
L5677a3:steps+=3;
r5=r0;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5677ae;
L5677aa:steps+=1;
r5=LD(u32,4,(100u+r4),5666730u);
L5677ae:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5666734u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(56u+r4);
r2=(84u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5666750u,5666745u);r4=p;pc=t;goto out;}
L5677be:steps+=4;
ST(u8,1,(120u+r4),1u,5666750u);
r1=LD(u32,4,(72u+r4),5666755u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5678ac;
L5677cf:steps+=1;

L5677d0:steps+=3;
r6=(4294967295u+r1);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5677e0;
L5677d7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5666780u,5666775u);r4=p;pc=t;goto out;}
L5677dc:steps+=1;
r1=LD(u32,4,(72u+r4),5666780u);
L5677e0:steps+=5;
r2=LD(u32,4,(76u+r4),5666784u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(56u+r4),5666791u);
r0=r7;
if(!cf)goto L5677f3;
L5677ef:steps+=1;
r0=(56u+r4);
L5677f3:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5666803u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567822;
L5677f9:steps+=3;
r6=(4294967295u+r1);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L567811;
L567800:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5666821u,5666816u);r4=p;pc=t;goto out;}
L567805:steps+=3;
r2=LD(u32,4,(76u+r4),5666821u);
r1=LD(u32,4,(72u+r4),5666825u);
r7=LD(u32,4,(56u+r4),5666829u);
L567811:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L56781c;
L567818:steps+=1;
r0=(56u+r4);
L56781c:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5666844u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56784f;
L567822:steps+=3;
r0=(4294967295u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L567837;
L567829:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5666857u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666859u);r4=p;}
r1=(60u+r4);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5666869u,5666864u);r4=p;pc=t;goto out;}
L567835:steps+=1;
goto L567845;
L567837:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5666873u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666875u);r4=p;}
r1=(60u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5666885u,5666880u);r4=p;pc=t;goto out;}
L567845:steps+=3;
r1=LD(u32,4,(72u+r4),5666885u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5666768u;goto out_flags;}goto L5677d0;}
L56784d:steps+=1;
goto L5678ac;
L56784f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5678ac;
L567853:steps+=3;
r0=LD(u32,4,(20u+r4),5666899u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L567888;
L56785c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L567872;
L567861:steps+=7;
r0=LD(u32,4,(0u+r3),5666913u);
r2=LD(u32,4,(0u+r0),5666915u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5666917u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5666923u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5666928u,5666926u);r4=p;pc=t;goto out;}
L567870:steps+=1;
goto L5678a7;
L567872:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5666930u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5666932u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666938u);r4=p;}
r1=(1292u+r3);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5666950u,5666945u);r4=p;pc=t;goto out;}
L567886:steps+=1;
goto L5678a7;
L567888:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L567893;
L56788f:steps+=1;
r0=(56u+r4);
L567893:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5666963u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5666969u,5666964u);r4=p;pc=t;goto out;}
L567899:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(1289u+r3),((r1>>0)&255u),5666977u);
L5678a7:steps+=1;
{u32 x=LD(u32,4,(20u+r4),5666983u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5666983u);}
L5678ac:steps+=3;
r1=(1u+r5);
{u32 x=r1,y=(LD(u32,4,(100u+r4),5666991u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L567917;
L5678b5:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5666997u);r4=p;}
r6=(28u+r4);
r2=(84u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5667012u,5667007u);r4=p;pc=t;goto out;}
L5678c4:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5667012u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5667014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667016u);r4=p;}
r1=(92u+r4);
ST(u8,1,(132u+r4),2u,5667021u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5667034u,5667029u);r4=p;pc=t;goto out;}
L5678da:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),5667039u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5678f2;
L5678e5:steps+=3;
r2=LD(u32,4,(28u+r4),5667045u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5667049u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5667055u,5667050u);r4=p;pc=t;goto out;}
L5678ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5678f2:steps+=3;
ST(u8,1,(120u+r4),0u,5667058u);
{u32 x=LD(u32,4,(76u+r4),5667063u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56790a;
L5678fd:steps+=3;
r0=LD(u32,4,(56u+r4),5667069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667073u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5667079u,5667074u);r4=p;pc=t;goto out;}
L567907:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56790a:steps+=2;
{u32 x=LD(u32,4,(100u+r4),5667082u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5666704u;goto out_flags;}goto L567790;}
L567915:steps+=1;
goto L567925;
L567917:steps+=3;
r1=(52u+r4);
ST(u8,1,(120u+r4),0u,5667099u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5667109u,5667104u);r4=p;pc=t;goto out;}
L567925:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5667109u);r4=p;}
{u32 t=5668848u,p=r4-4;ST(u32,4,p,5667115u,5667110u);r4=p;pc=t;goto out;}
L56792b:steps+=2;
{u32 x=LD(u32,4,(104u+r4),5667115u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56793f;
L567932:steps+=3;
r1=LD(u32,4,(84u+r4),5667122u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5667126u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5667132u,5667127u);r4=p;pc=t;goto out;}
L56793c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56793f:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L567941:steps+=9;
r1=LD(u32,4,(112u+r4),5667137u);
ST(u32,4,(0u+X->fs),r1,5667141u);
{u32 x=LD(u32,4,r4,5667148u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5667149u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5667150u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5667151u);r4+=4;r5=x;}
r1=LD(u32,4,(92u+r4),5667152u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5667163u,5667158u);r4=p;pc=t;goto out;}
L56795b:steps+=2;
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5667166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f567960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5667168u:goto L567960;
case 5667252u:goto L5679b4;
case 5667294u:goto L5679de;
case 5667313u:goto L5679f1;
case 5667448u:goto L567a78;
case 5667478u:goto L567a96;
case 5667491u:goto L567aa3;
case 5667500u:goto L567aac;
case 5667521u:goto L567ac1;
case 5667540u:goto L567ad4;
case 5667562u:goto L567aea;
case 5667569u:goto L567af1;
case 5667584u:goto L567b00;
case 5667607u:goto L567b17;
case 5667611u:goto L567b1b;
case 5667622u:goto L567b26;
case 5667631u:goto L567b2f;
case 5667638u:goto L567b36;
case 5667652u:goto L567b44;
case 5667660u:goto L567b4c;
case 5667673u:goto L567b59;
case 5667684u:goto L567b64;
case 5667695u:goto L567b6f;
case 5667704u:goto L567b78;
case 5667711u:goto L567b7f;
case 5667736u:goto L567b98;
case 5667761u:goto L567bb1;
case 5667776u:goto L567bc0;
case 5667790u:goto L567bce;
case 5667795u:goto L567bd3;
case 5667817u:goto L567be9;
case 5667824u:goto L567bf0;
case 5667831u:goto L567bf7;
case 5667850u:goto L567c0a;
case 5667872u:goto L567c20;
case 5667891u:goto L567c33;
case 5667901u:goto L567c3d;
case 5667904u:goto L567c40;
case 5667927u:goto L567c57;
case 5667931u:goto L567c5b;
case 5667945u:goto L567c69;
case 5667958u:goto L567c76;
case 5667963u:goto L567c7b;
case 5667972u:goto L567c84;
case 5667981u:goto L567c8d;
case 5667990u:goto L567c96;
case 5668000u:goto L567ca0;
case 5668004u:goto L567ca4;
case 5668010u:goto L567caa;
case 5668030u:goto L567cbe;
case 5668040u:goto L567cc8;
case 5668044u:goto L567ccc;
case 5668050u:goto L567cd2;
case 5668070u:goto L567ce6;
case 5668095u:goto L567cff;
case 5668114u:goto L567d12;
case 5668159u:goto L567d3f;
case 5668173u:goto L567d4d;
case 5668177u:goto L567d51;
case 5668182u:goto L567d56;
case 5668188u:goto L567d5c;
case 5668199u:goto L567d67;
case 5668213u:goto L567d75;
case 5668245u:goto L567d95;
case 5668254u:goto L567d9e;
case 5668291u:goto L567dc3;
case 5668306u:goto L567dd2;
case 5668318u:goto L567dde;
case 5668327u:goto L567de7;
case 5668336u:goto L567df0;
case 5668346u:goto L567dfa;
case 5668350u:goto L567dfe;
case 5668356u:goto L567e04;
case 5668368u:goto L567e10;
case 5668378u:goto L567e1a;
case 5668382u:goto L567e1e;
case 5668388u:goto L567e24;
case 5668400u:goto L567e30;
case 5668405u:goto L567e35;
case 5668414u:goto L567e3e;
case 5668419u:goto L567e43;
case 5668440u:goto L567e58;
case 5668442u:goto L567e5a;
case 5668463u:goto L567e6f;
case 5668465u:goto L567e71;
case 5668470u:goto L567e76;
case 5668475u:goto L567e7b;
case 5668487u:goto L567e87;
case 5668505u:goto L567e99;
case 5668530u:goto L567eb2;
case 5668544u:goto L567ec0;
case 5668554u:goto L567eca;
case 5668557u:goto L567ecd;
case 5668571u:goto L567edb;
case 5668593u:goto L567ef1;
case 5668602u:goto L567efa;
case 5668614u:goto L567f06;
case 5668626u:goto L567f12;
case 5668628u:goto L567f14;
case 5668639u:goto L567f1f;
case 5668649u:goto L567f29;
case 5668652u:goto L567f2c;
case 5668676u:goto L567f44;
case 5668685u:goto L567f4d;
case 5668698u:goto L567f5a;
case 5668701u:goto L567f5d;
case 5668733u:goto L567f7d;
default:goto out_flags;}
L567960:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5667168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5667174u);r4=p;}
{u32 x=7844997u,p=r4-4;ST(u32,4,p,x,5667176u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5667181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667187u);r4=p;}
{u32 x=r4,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5667194u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r4),r0,5667201u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5667208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5667209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5667210u);r4=p;}
r0=LD(u32,4,(8474856u),5667211u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667218u);r4=p;}
r0=(256u+r4);
ST(u32,4,(0u+X->fs),r0,5667226u);
r0=LD(u32,4,(8u+r5),5667232u);
ST(u32,4,(32u+r4),r1,5667235u);
r1=LD(u32,4,(20u+r0),5667239u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567f5d;
L5679b4:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5667252u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5667254u);r4=p;}
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667260u);r4=p;}
r1=(140u+r4);
ST(u32,4,(164u+r4),r7,5667268u);
ST(u32,4,(160u+r4),r3,5667275u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5667282u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5667294u,5667289u);r4=p;pc=t;goto out;}
L5679de:steps+=3;
ST(u32,4,(264u+r4),r3,5667294u);
ST(u32,4,(156u+r4),r3,5667301u);
{u32 t=4968256u,p=r4-4;ST(u32,4,p,5667313u,5667308u);r4=p;pc=t;goto out;}
L5679f1:steps+=24;
ST(u32,4,(172u+r4),r0,5667313u);
ST(u32,4,(176u+r4),r3,5667320u);
ST(u8,1,(182u+r4),((r3>>0)&255u),5667327u);
ST(u8,1,(183u+r4),((r3>>0)&255u),5667334u);
ST(u32,4,(208u+r4),r7,5667341u);
ST(u32,4,(204u+r4),r3,5667348u);
ST(u8,1,(188u+r4),((r3>>0)&255u),5667355u);
ST(u32,4,(236u+r4),r7,5667362u);
ST(u32,4,(232u+r4),r3,5667369u);
ST(u8,1,(216u+r4),((r3>>0)&255u),5667376u);
ST(u8,1,(180u+r4),((r3>>0)&255u),5667383u);
ST(u8,1,(181u+r4),((r3>>0)&255u),5667390u);
ST(u32,4,(24u+r4),r3,5667397u);
ST(u32,4,(28u+r4),r3,5667401u);
ST(u32,4,(124u+r4),r7,5667405u);
ST(u32,4,(120u+r4),r3,5667409u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5667413u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667421u);r4=p;}
r1=(132u+r4);
ST(u8,1,(268u+r4),2u,5667429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5667437u);r4=p;}
ST(u8,1,(28u+r4),32u,5667438u);
{u32 t=5778256u,p=r4-4;ST(u32,4,p,5667448u,5667443u);r4=p;pc=t;goto out;}
L567a78:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5667448u);r4=p;}
r2=(24u+r4);
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5667456u);r4=p;}
r1=(136u+r4);
r0=(1u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5667467u);r4=p;}
ST(u8,1,(32u+r4),32u,5667468u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5667478u,5667473u);r4=p;pc=t;goto out;}
L567a96:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5667481u);
if(zf)goto L567f14;
L567aa3:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567f14;
L567aac:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667504u);r4=p;}
r6=(76u+r4);
r2=(132u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5667521u,5667516u);r4=p;pc=t;goto out;}
L567ac1:steps+=4;
r3=r0;
r7=(44u+r4);
ST(u8,1,(264u+r4),3u,5667527u);
{u32 t=5689360u,p=r4-4;ST(u32,4,p,5667540u,5667535u);r4=p;pc=t;goto out;}
L567ad4:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5667540u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5667542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667544u);r4=p;}
r1=(112u+r4);
ST(u8,1,(276u+r4),4u,5667549u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5667562u,5667557u);r4=p;pc=t;goto out;}
L567aea:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5667569u,5667564u);r4=p;pc=t;goto out;}
L567af1:steps+=3;
r1=r6;
ST(u8,1,(264u+r4),2u,5667571u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5667584u,5667579u);r4=p;pc=t;goto out;}
L567b00:steps+=7;
r2=LD(u32,4,(120u+r4),5667584u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5667588u);r4=p;}
{u32 x=8109908u,p=r4-4;ST(u32,4,p,x,5667590u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5667595u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5667596u);r4=p;}
r1=(116u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5667607u,5667602u);r4=p;pc=t;goto out;}
L567b17:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567b59;
L567b1b:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5667611u);r4=p;}
r1=(104u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5667622u,5667617u);r4=p;pc=t;goto out;}
L567b26:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),5667622u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667625u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,5667631u,5667626u);r4=p;pc=t;goto out;}
L567b2f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567b59;
L567b36:steps+=3;
r6=8109916u;
r1=(100u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5667652u,5667647u);r4=p;pc=t;goto out;}
L567b44:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567ef1;
L567b4c:steps+=2;
ST(u32,4,(156u+r4),2u,5667660u);
goto L567b64;
L567b59:steps+=1;
ST(u32,4,(156u+r4),1u,5667673u);
L567b64:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5667684u);r4=p;}
r1=(104u+r4);
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5667695u,5667690u);r4=p;pc=t;goto out;}
L567b6f:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0),5667695u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5667698u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,5667704u,5667699u);r4=p;pc=t;goto out;}
L567b78:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567bc0;
L567b7f:steps+=6;
r1=LD(u32,4,(36u+r4),5667711u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5667715u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(76u+r4);
r2=(132u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5667736u,5667731u);r4=p;pc=t;goto out;}
L567b98:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5667736u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5667738u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667740u);r4=p;}
r1=(140u+r4);
ST(u8,1,(276u+r4),5u,5667748u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5667761u,5667756u);r4=p;pc=t;goto out;}
L567bb1:steps+=3;
r1=r6;
ST(u8,1,(264u+r4),2u,5667763u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5667776u,5667771u);r4=p;pc=t;goto out;}
L567bc0:steps+=2;
{u32 x=LD(u32,4,(148u+r4),5667776u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L567edb;
L567bce:steps+=1;
ST(u8,1,(20u+r4),32u,5667790u);
L567bd3:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5667795u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5667801u);r4=p;}
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667809u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5667817u,5667812u);r4=p;pc=t;goto out;}
L567be9:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567bf7;
L567bf0:steps+=1;
r7=LD(u32,4,(148u+r4),5667824u);
L567bf7:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5667831u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(48u+r4);
r2=(132u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5667850u,5667845u);r4=p;pc=t;goto out;}
L567c0a:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5667850u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5667852u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5667854u);r4=p;}
r1=(112u+r4);
ST(u8,1,(276u+r4),6u,5667859u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5667872u,5667867u);r4=p;pc=t;goto out;}
L567c20:steps+=4;
r3=16u;
ST(u8,1,(264u+r4),2u,5667877u);
{u32 x=LD(u32,4,(68u+r4),5667885u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L567c40;
L567c33:steps+=3;
r1=LD(u32,4,(48u+r4),5667891u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5667895u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5667901u,5667896u);r4=p;pc=t;goto out;}
L567c3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L567c40:steps+=7;
r2=LD(u32,4,(120u+r4),5667904u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5667908u);r4=p;}
{u32 x=8109924u,p=r4-4;ST(u32,4,p,x,5667910u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5667915u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5667916u);r4=p;}
r1=(116u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5667927u,5667922u);r4=p;pc=t;goto out;}
L567c57:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567c69;
L567c5b:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5667931u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5667931u);}
ST(u32,4,(24u+r4),r0,5667936u);
goto L567e7b;
L567c69:steps+=3;
r0=LD(u32,4,(28u+r4),5667945u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L567dd2;
L567c76:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L567ce6;
L567c7b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L567e76;
L567c84:steps+=3;
r0=LD(u32,4,(24u+r4),5667972u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L567cbe;
L567c8d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L567e76;
L567c96:steps+=3;
{u32 x=LD(u32,4,(124u+r4),5667990u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(104u+r4),5667994u);
if(!cf)goto L567ca4;
L567ca0:steps+=1;
r0=(104u+r4);
L567ca4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668004u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5668010u,5668005u);r4=p;pc=t;goto out;}
L567caa:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(182u+r4),((r0>>0)&255u),5668018u);
goto L567e76;
L567cbe:steps+=3;
{u32 x=LD(u32,4,(124u+r4),5668030u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(104u+r4),5668034u);
if(!cf)goto L567ccc;
L567cc8:steps+=1;
r0=(104u+r4);
L567ccc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668044u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5668050u,5668045u);r4=p;pc=t;goto out;}
L567cd2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(181u+r4),((r1>>0)&255u),5668058u);
goto L567e76;
L567ce6:steps+=8;
r0=LD(u32,4,(172u+r4),5668070u);
r1=LD(u32,4,(4u+r0),5668077u);
r3=(4u+r0);
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668087u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668088u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668089u);r4=p;}
{u32 t=4968288u,p=r4-4;ST(u32,4,p,5668095u,5668090u);r4=p;pc=t;goto out;}
L567cff:steps+=4;
r1=1u;
r2=(168u+r4);
r6=r0;
{u32 t=4966640u,p=r4-4;ST(u32,4,p,5668114u,5668109u);r4=p;pc=t;goto out;}
L567d12:steps+=16;
ST(u32,4,(0u+r3),r6,5668114u);
r0=LD(u32,4,(4u+r6),5668116u);
ST(u32,4,(0u+r0),r6,5668119u);
r6=LD(u32,4,(32u+r4),5668121u);
r0=LD(u32,4,(1348u+r6),5668125u);
{u32 x=r6,y=(1344u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668137u);r4=p;}
r1=r0;
r1=LD(u32,4,(0u+r1),5668140u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5668142u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668143u);r4=p;}
r2=(112u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5668148u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668149u);r4=p;}
r3=(56u+r4);
{u32 t=5837808u,p=r4-4;ST(u32,4,p,5668159u,5668154u);r4=p;pc=t;goto out;}
L567d3f:steps+=5;
r0=LD(u32,4,(56u+r4),5668159u);
r3=LD(u32,4,(4u+r6),5668163u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567d51;
L567d4d:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567d56;
L567d51:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5668182u,5668177u);r4=p;pc=t;goto out;}
L567d56:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5668182u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567d67;
L567d5c:steps+=3;
r0=(100u+r4);
r3=r6;
{u32 t=5769120u,p=r4-4;ST(u32,4,p,5668199u,5668194u);r4=p;pc=t;goto out;}
L567d67:steps+=2;
{u32 x=LD(u32,4,(176u+r4),5668199u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567e71;
L567d75:steps+=7;
r1=LD(u32,4,(32u+r4),5668213u);
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668224u);r4=p;}
{u32 x=r1,y=(1332u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668231u);r4=p;}
ST(u8,1,(189u+r4),1u,5668232u);
{u32 t=5666368u,p=r4-4;ST(u32,4,p,5668245u,5668240u);r4=p;pc=t;goto out;}
L567d95:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=16u;
if(zf)goto L567dc3;
L567d9e:steps+=7;
r2=LD(u8,1,(25u+r0),5668254u);
ST(u8,1,(181u+r4),((r2>>0)&255u),5668258u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(26u+r0),5668265u)))<<0)&255u);
ST(u8,1,(182u+r4),((r1>>0)&255u),5668268u);
r2=LD(u8,1,(27u+r0),5668275u);
ST(u8,1,(183u+r4),((r2>>0)&255u),5668279u);
goto L567e76;
L567dc3:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),5668291u)))<<0)&255u);
ST(u8,1,(183u+r4),((r0>>0)&255u),5668294u);
goto L567e76;
L567dd2:steps+=3;
r0=LD(u32,4,(156u+r4),5668306u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567e30;
L567dde:steps+=3;
r0=LD(u32,4,(24u+r4),5668318u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L567e10;
L567de7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L567e76;
L567df0:steps+=3;
{u32 x=LD(u32,4,(124u+r4),5668336u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(104u+r4),5668340u);
if(!cf)goto L567dfe;
L567dfa:steps+=1;
r0=(104u+r4);
L567dfe:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668350u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5668356u,5668351u);r4=p;pc=t;goto out;}
L567e04:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(164u+r4),r0,5668359u);
goto L567e76;
L567e10:steps+=3;
{u32 x=LD(u32,4,(124u+r4),5668368u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(104u+r4),5668372u);
if(!cf)goto L567e1e;
L567e1a:steps+=1;
r0=(104u+r4);
L567e1e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668382u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5668388u,5668383u);r4=p;pc=t;goto out;}
L567e24:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(160u+r4),r0,5668391u);
goto L567e76;
L567e30:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567e76;
L567e35:steps+=3;
r0=LD(u32,4,(24u+r4),5668405u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L567e5a;
L567e3e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L567e76;
L567e43:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5668419u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5668421u);r4=p;}
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668427u);r4=p;}
r1=(224u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5668440u,5668435u);r4=p;pc=t;goto out;}
L567e58:steps+=1;
goto L567e76;
L567e5a:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5668442u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5668444u);r4=p;}
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668450u);r4=p;}
r1=(196u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5668463u,5668458u);r4=p;pc=t;goto out;}
L567e6f:steps+=1;
goto L567e76;
L567e71:steps+=1;
r3=16u;
L567e76:steps+=1;
{u32 x=LD(u32,4,(24u+r4),5668470u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5668470u);}
L567e7b:steps+=3;
r1=(1u+r7);
{u32 x=r1,y=(LD(u32,4,(148u+r4),5668478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L567edb;
L567e87:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5668487u);r4=p;}
r6=(48u+r4);
r2=(132u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5668505u,5668500u);r4=p;pc=t;goto out;}
L567e99:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5668505u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5668507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668509u);r4=p;}
r1=(140u+r4);
ST(u8,1,(276u+r4),7u,5668517u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5668530u,5668525u);r4=p;pc=t;goto out;}
L567eb2:steps+=3;
ST(u8,1,(264u+r4),2u,5668530u);
{u32 x=LD(u32,4,(68u+r4),5668538u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L567ecd;
L567ec0:steps+=3;
r0=LD(u32,4,(48u+r4),5668544u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668548u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5668554u,5668549u);r4=p;pc=t;goto out;}
L567eca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L567ecd:steps+=2;
{u32 x=LD(u32,4,(148u+r4),5668557u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5667795u;goto out_flags;}goto L567bd3;}
L567edb:steps+=4;
r3=LD(u32,4,(32u+r4),5668571u);
{u32 x=r3,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(156u+r4);
{u32 t=5769472u,p=r4-4;ST(u32,4,p,5668593u,5668588u);r4=p;pc=t;goto out;}
L567ef1:steps+=2;
r1=(100u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5668602u,5668597u);r4=p;pc=t;goto out;}
L567efa:steps+=2;
r0=(156u+r4);
{u32 t=5668752u,p=r4-4;ST(u32,4,p,5668614u,5668609u);r4=p;pc=t;goto out;}
L567f06:steps+=2;
r1=(128u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5668626u,5668621u);r4=p;pc=t;goto out;}
L567f12:steps+=1;
goto L567f5d;
L567f14:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(124u+r4),5668633u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L567f2c;
L567f1f:steps+=3;
r1=LD(u32,4,(104u+r4),5668639u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668643u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5668649u,5668644u);r4=p;pc=t;goto out;}
L567f29:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L567f2c:steps+=5;
r0=(156u+r4);
ST(u32,4,(124u+r4),r7,5668659u);
ST(u32,4,(120u+r4),r3,5668663u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5668667u);
{u32 t=5668752u,p=r4-4;ST(u32,4,p,5668676u,5668671u);r4=p;pc=t;goto out;}
L567f44:steps+=2;
{u32 x=LD(u32,4,(152u+r4),5668676u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L567f5d;
L567f4d:steps+=3;
r2=LD(u32,4,(132u+r4),5668685u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668692u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5668698u,5668693u);r4=p;pc=t;goto out;}
L567f5a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L567f5d:steps+=9;
r1=LD(u32,4,(256u+r4),5668701u);
ST(u32,4,(0u+X->fs),r1,5668708u);
{u32 x=LD(u32,4,r4,5668715u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5668716u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5668717u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5668718u);r4+=4;r3=x;}
r1=LD(u32,4,(232u+r4),5668719u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5668733u,5668728u);r4=p;pc=t;goto out;}
L567f7d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5668735u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5668736u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f567f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5668752u:goto L567f90;
case 5668762u:goto L567f9a;
case 5668771u:goto L567fa3;
case 5668774u:goto L567fa6;
case 5668795u:goto L567fbb;
case 5668804u:goto L567fc4;
case 5668807u:goto L567fc7;
case 5668829u:goto L567fdd;
case 5668838u:goto L567fe6;
default:goto out_flags;}
L567f90:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5668752u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5668753u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(80u+r6),5668756u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L567fa6;
L567f9a:steps+=3;
r0=LD(u32,4,(60u+r6),5668762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668765u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5668771u,5668766u);r4=p;pc=t;goto out;}
L567fa3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L567fa6:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r6),15u,5668776u);
ST(u32,4,(76u+r6),r3,5668783u);
ST(u8,1,(60u+r6),((r3>>0)&255u),5668786u);
{u32 x=LD(u32,4,(52u+r6),5668789u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L567fc7;
L567fbb:steps+=3;
r1=LD(u32,4,(32u+r6),5668795u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5668798u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5668804u,5668799u);r4=p;pc=t;goto out;}
L567fc4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L567fc7:steps+=6;
ST(u32,4,(52u+r6),15u,5668807u);
ST(u32,4,(48u+r6),r3,5668814u);
ST(u8,1,(32u+r6),((r3>>0)&255u),5668817u);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5668823u);r4=p;}
{u32 t=4968160u,p=r4-4;ST(u32,4,p,5668829u,5668824u);r4=p;pc=t;goto out;}
L567fdd:steps+=3;
r2=LD(u32,4,(4u+r6),5668829u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5668832u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5668838u,5668833u);r4=p;pc=t;goto out;}
L567fe6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),r3,5668841u);
{u32 x=LD(u32,4,r4,5668844u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5668845u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5668846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f567ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5668848u:goto L567ff0;
case 5668897u:goto L568021;
case 5668916u:goto L568034;
case 5668972u:goto L56806c;
case 5668983u:goto L568077;
case 5668987u:goto L56807b;
case 5668992u:goto L568080;
case 5668996u:goto L568084;
case 5669000u:goto L568088;
case 5669005u:goto L56808d;
case 5669010u:goto L568092;
case 5669015u:goto L568097;
case 5669024u:goto L5680a0;
case 5669039u:goto L5680af;
case 5669043u:goto L5680b3;
case 5669048u:goto L5680b8;
case 5669054u:goto L5680be;
case 5669076u:goto L5680d4;
case 5669087u:goto L5680df;
case 5669098u:goto L5680ea;
case 5669102u:goto L5680ee;
case 5669107u:goto L5680f3;
case 5669112u:goto L5680f8;
case 5669119u:goto L5680ff;
case 5669152u:goto L568120;
case 5669163u:goto L56812b;
case 5669167u:goto L56812f;
case 5669172u:goto L568134;
case 5669180u:goto L56813c;
case 5669184u:goto L568140;
case 5669189u:goto L568145;
case 5669194u:goto L56814a;
case 5669199u:goto L56814f;
case 5669208u:goto L568158;
case 5669215u:goto L56815f;
case 5669221u:goto L568165;
case 5669227u:goto L56816b;
case 5669249u:goto L568181;
case 5669260u:goto L56818c;
case 5669273u:goto L568199;
case 5669279u:goto L56819f;
case 5669297u:goto L5681b1;
case 5669302u:goto L5681b6;
case 5669312u:goto L5681c0;
case 5669321u:goto L5681c9;
case 5669326u:goto L5681ce;
case 5669332u:goto L5681d4;
case 5669337u:goto L5681d9;
case 5669342u:goto L5681de;
case 5669347u:goto L5681e3;
case 5669358u:goto L5681ee;
case 5669381u:goto L568205;
case 5669387u:goto L56820b;
case 5669401u:goto L568219;
case 5669406u:goto L56821e;
case 5669411u:goto L568223;
case 5669418u:goto L56822a;
case 5669440u:goto L568240;
case 5669444u:goto L568244;
case 5669456u:goto L568250;
case 5669464u:goto L568258;
case 5669469u:goto L56825d;
case 5669477u:goto L568265;
case 5669493u:goto L568275;
case 5669497u:goto L568279;
case 5669502u:goto L56827e;
case 5669507u:goto L568283;
case 5669512u:goto L568288;
case 5669533u:goto L56829d;
case 5669551u:goto L5682af;
case 5669561u:goto L5682b9;
case 5669566u:goto L5682be;
case 5669569u:goto L5682c1;
case 5669574u:goto L5682c6;
case 5669579u:goto L5682cb;
case 5669582u:goto L5682ce;
case 5669589u:goto L5682d5;
case 5669596u:goto L5682dc;
case 5669602u:goto L5682e2;
case 5669622u:goto L5682f6;
case 5669631u:goto L5682ff;
case 5669639u:goto L568307;
case 5669644u:goto L56830c;
case 5669654u:goto L568316;
case 5669669u:goto L568325;
case 5669706u:goto L56834a;
case 5669715u:goto L568353;
case 5669743u:goto L56836f;
case 5669748u:goto L568374;
case 5669762u:goto L568382;
case 5669767u:goto L568387;
case 5669772u:goto L56838c;
case 5669777u:goto L568391;
case 5669787u:goto L56839b;
case 5669810u:goto L5683b2;
case 5669816u:goto L5683b8;
case 5669829u:goto L5683c5;
case 5669838u:goto L5683ce;
case 5669843u:goto L5683d3;
case 5669854u:goto L5683de;
case 5669872u:goto L5683f0;
case 5669880u:goto L5683f8;
case 5669888u:goto L568400;
case 5669893u:goto L568405;
case 5669897u:goto L568409;
case 5669909u:goto L568415;
case 5669913u:goto L568419;
case 5669918u:goto L56841e;
case 5669923u:goto L568423;
case 5669928u:goto L568428;
case 5669961u:goto L568449;
case 5669977u:goto L568459;
case 5669999u:goto L56846f;
case 5670004u:goto L568474;
case 5670015u:goto L56847f;
case 5670029u:goto L56848d;
case 5670060u:goto L5684ac;
case 5670068u:goto L5684b4;
case 5670077u:goto L5684bd;
case 5670080u:goto L5684c0;
case 5670105u:goto L5684d9;
case 5670114u:goto L5684e2;
case 5670117u:goto L5684e5;
case 5670140u:goto L5684fc;
case 5670149u:goto L568505;
case 5670165u:goto L568515;
case 5670178u:goto L568522;
case 5670184u:goto L568528;
case 5670208u:goto L568540;
case 5670214u:goto L568546;
default:goto out_flags;}
L567ff0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5668848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5668854u);r4=p;}
{u32 x=7844880u,p=r4-4;ST(u32,4,p,x,5668856u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5668861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668867u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5668871u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5668872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5668873u);r4=p;}
r0=LD(u32,4,(8474856u),5668874u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5668881u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5668886u);
{u32 t=5785088u,p=r4-4;ST(u32,4,p,5668897u,5668892u);r4=p;pc=t;goto out;}
L568021:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(60u+r4),r0,5668899u);
ST(u32,4,(64u+r4),r6,5668903u);
ST(u32,4,(104u+r4),r6,5668907u);
{u32 t=5823440u,p=r4-4;ST(u32,4,p,5668916u,5668911u);r4=p;pc=t;goto out;}
L568034:steps+=15;
ST(u32,4,(72u+r4),r0,5668916u);
ST(u8,1,(41u+r0),1u,5668920u);
r0=LD(u32,4,(72u+r4),5668924u);
ST(u32,4,(4u+r0),r0,5668928u);
r0=LD(u32,4,(72u+r4),5668931u);
ST(u32,4,(0u+r0),r0,5668935u);
r0=LD(u32,4,(72u+r4),5668937u);
ST(u32,4,(8u+r0),r0,5668941u);
ST(u32,4,(76u+r4),r6,5668944u);
r7=LD(u32,4,(8u+r5),5668948u);
ST(u8,1,(104u+r4),1u,5668951u);
r0=LD(u32,4,(1336u+r7),5668956u);
r0=LD(u32,4,(0u+r0),5668962u);
{u32 x=r7,y=(1332u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r0;
L56806c:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5668974u);
ST(u32,4,(40u+r4),r6,5668977u);
if(zf)goto L56807b;
L568077:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568080;
L56807b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5668992u,5668987u);r4=p;pc=t;goto out;}
L568080:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5680ff;
L568084:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56808d;
L568088:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669005u,5669000u);r4=p;pc=t;goto out;}
L56808d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5669005u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568097;
L568092:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669015u,5669010u);r4=p;pc=t;goto out;}
L568097:steps+=3;
{u32 x=LD(u32,4,(8u+r6),5669015u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(8u+r6);
if(!zf)goto L5680ee;
L5680a0:steps+=5;
r0=LD(u32,4,(8u+r5),5669024u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5669027u);r4=p;}
{u32 x=r0,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669033u);r4=p;}
{u32 t=5666368u,p=r4-4;ST(u32,4,p,5669039u,5669034u);r4=p;pc=t;goto out;}
L5680af:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5680ea;
L5680b3:steps+=1;
{u32 t=5672752u,p=r4-4;ST(u32,4,p,5669048u,5669043u);r4=p;pc=t;goto out;}
L5680b8:steps+=2;
{u32 x=LD(u8,1,(24u+r3),5669048u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5680ea;
L5680be:steps+=8;
r1=LD(u32,4,(60u+r4),5669054u);
r2=LD(u32,4,(4u+r1),5669058u);
r0=(4u+r1);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5669064u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5669065u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5669066u);r4=p;}
ST(u32,4,(40u+r4),r0,5669067u);
{u32 t=5804576u,p=r4-4;ST(u32,4,p,5669076u,5669071u);r4=p;pc=t;goto out;}
L5680d4:steps+=3;
r1=(56u+r4);
r6=r0;
{u32 t=5804736u,p=r4-4;ST(u32,4,p,5669087u,5669082u);r4=p;pc=t;goto out;}
L5680df:steps+=4;
r0=LD(u32,4,(28u+r4),5669087u);
ST(u32,4,(0u+r0),r6,5669091u);
r1=LD(u32,4,(4u+r6),5669093u);
ST(u32,4,(0u+r1),r6,5669096u);
L5680ea:steps+=1;
r6=LD(u32,4,(40u+r4),5669098u);
L5680ee:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5669102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5680f8;
L5680f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669112u,5669107u);r4=p;pc=t;goto out;}
L5680f8:steps+=2;
r6=LD(u32,4,(0u+r6),5669112u);
{if(steps>=X->end){pc=5668972u;goto out_flags;}goto L56806c;}
L5680ff:steps+=8;
r0=LD(u32,4,(8u+r5),5669119u);
{u32 x=r0,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5669127u);
r0=LD(u32,4,(4u+r0),5669131u);
r0=LD(u32,4,(0u+r0),5669134u);
ST(u32,4,(16u+r4),0u,5669136u);
r7=r0;
r3=(0u+r3);
L568120:steps+=4;
r6=LD(u32,4,(20u+r4),5669152u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5669158u);
if(zf)goto L56812f;
L56812b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568134;
L56812f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669172u,5669167u);r4=p;pc=t;goto out;}
L568134:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56822a;
L56813c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568145;
L568140:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669189u,5669184u);r4=p;pc=t;goto out;}
L568145:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5669189u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56814f;
L56814a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669199u,5669194u);r4=p;pc=t;goto out;}
L56814f:steps+=3;
{u32 x=LD(u32,4,(8u+r7),5669199u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(8u+r7);
if(!zf)goto L5681b6;
L568158:steps+=2;
r3=r6;
{u32 t=5672752u,p=r4-4;ST(u32,4,p,5669215u,5669210u);r4=p;pc=t;goto out;}
L56815f:steps+=2;
{u32 x=LD(u8,1,(24u+r6),5669215u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5681b6;
L568165:steps+=2;
{u32 x=LD(u8,1,(26u+r6),5669221u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568199;
L56816b:steps+=8;
r1=LD(u32,4,(60u+r4),5669227u);
r2=LD(u32,4,(4u+r1),5669231u);
r0=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669237u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5669238u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5669239u);r4=p;}
ST(u32,4,(40u+r4),r0,5669240u);
{u32 t=5804576u,p=r4-4;ST(u32,4,p,5669249u,5669244u);r4=p;pc=t;goto out;}
L568181:steps+=3;
r1=(56u+r4);
r3=r0;
{u32 t=5804736u,p=r4-4;ST(u32,4,p,5669260u,5669255u);r4=p;pc=t;goto out;}
L56818c:steps+=5;
r0=LD(u32,4,(28u+r4),5669260u);
ST(u32,4,(0u+r0),r3,5669264u);
r1=LD(u32,4,(4u+r3),5669266u);
ST(u32,4,(0u+r1),r3,5669269u);
goto L5681b6;
L568199:steps+=2;
{u32 x=LD(u8,1,(27u+r6),5669273u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5681b6;
L56819f:steps+=6;
r2=(56u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5669282u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669287u);r4=p;}
r3=(52u+r4);
{u32 t=5769952u,p=r4-4;ST(u32,4,p,5669297u,5669292u);r4=p;pc=t;goto out;}
L5681b1:steps+=1;
{u32 x=LD(u32,4,(16u+r4),5669297u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5669297u);}
L5681b6:steps+=3;
{u32 x=LD(u8,1,(26u+r6),5669302u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),5669306u);
if(zf)goto L568219;
L5681c0:steps+=4;
{u32 x=r7,y=(LD(u32,4,(4u+r0),5669312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r6=r7;
if(!zf)goto L5681ce;
L5681c9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669326u,5669321u);r4=p;pc=t;goto out;}
L5681ce:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5669328u);
if(!zf)goto L5681d9;
L5681d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669337u,5669332u);r4=p;pc=t;goto out;}
L5681d9:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5669337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5681e3;
L5681de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669347u,5669342u);r4=p;pc=t;goto out;}
L5681e3:steps+=3;
r1=r3;
{u32 x=r6,y=(LD(u32,4,(4u+r1),5669349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5669152u;goto out_flags;}goto L568120;}
L5681ee:steps+=8;
r2=LD(u32,4,(4u+r6),5669358u);
r0=LD(u32,4,(0u+r6),5669361u);
ST(u32,4,(0u+r2),r0,5669363u);
r1=LD(u32,4,(0u+r6),5669365u);
r2=LD(u32,4,(4u+r6),5669367u);
r0=(8u+r6);
ST(u32,4,(4u+r1),r2,5669373u);
{u32 t=5668752u,p=r4-4;ST(u32,4,p,5669381u,5669376u);r4=p;pc=t;goto out;}
L568205:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669381u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5669387u,5669382u);r4=p;pc=t;goto out;}
L56820b:steps+=4;
r0=r3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r0),5669392u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,5669392u);}
{if(steps>=X->end){pc=5669152u;goto out_flags;}goto L568120;}
L568219:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r0),5669401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568223;
L56821e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669411u,5669406u);r4=p;pc=t;goto out;}
L568223:steps+=2;
r7=LD(u32,4,(0u+r7),5669411u);
{if(steps>=X->end){pc=5669152u;goto out_flags;}goto L568120;}
L56822a:steps+=6;
r0=LD(u32,4,(60u+r4),5669418u);
r0=LD(u32,4,(0u+r0),5669422u);
r1=(56u+r4);
ST(u32,4,(36u+r4),r1,5669428u);
ST(u32,4,(40u+r4),r0,5669432u);
r4=(0u+r4);
L568240:steps+=1;
r3=LD(u32,4,(40u+r4),5669440u);
L568244:steps+=4;
r7=LD(u32,4,(36u+r4),5669444u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(60u+r4),5669450u);
if(zf)goto L568258;
L568250:steps+=3;
r1=(56u+r4);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56825d;
L568258:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669469u,5669464u);r4=p;pc=t;goto out;}
L56825d:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5683de;
L568265:steps+=4;
r2=LD(u32,4,(16u+r4),5669477u);
r0=LD(u32,4,(8u+r5),5669481u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),5669484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5683de;
L568275:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56827e;
L568279:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669502u,5669497u);r4=p;pc=t;goto out;}
L56827e:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),5669502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568288;
L568283:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669512u,5669507u);r4=p;pc=t;goto out;}
L568288:steps+=6;
r1=LD(u32,4,(72u+r4),5669512u);
r6=(64u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669519u);r4=p;}
r0=(72u+r4);
ST(u32,4,(52u+r4),r1,5669524u);
{u32 t=5805952u,p=r4-4;ST(u32,4,p,5669533u,5669528u);r4=p;pc=t;goto out;}
L56829d:steps+=5;
{u32 x=r0,y=(LD(u32,4,(72u+r4),5669533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(68u+r4);
ST(u32,4,(32u+r4),r0,5669541u);
ST(u32,4,(28u+r4),r2,5669545u);
if(zf)goto L5682e2;
L5682af:steps+=3;
r1=16u;
{u32 x=LD(u32,4,(36u+r0),5669556u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5682be;
L5682b9:steps+=2;
r0=LD(u32,4,(16u+r0),5669561u);
goto L5682c1;
L5682be:steps+=1;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5682c1:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5669569u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5682cb;
L5682c6:steps+=2;
r1=LD(u32,4,(4u+r6),5669574u);
goto L5682ce;
L5682cb:steps+=1;
r1=(4u+r6);
L5682ce:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669582u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5669583u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5669589u,5669584u);r4=p;pc=t;goto out;}
L5682d5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5682e2;
L5682dc:steps+=2;
r0=(28u+r4);
goto L5682f6;
L5682e2:steps+=5;
r0=LD(u32,4,(72u+r4),5669602u);
r1=(68u+r4);
ST(u32,4,(24u+r4),r0,5669610u);
ST(u32,4,(20u+r4),r1,5669614u);
r0=(20u+r4);
L5682f6:steps+=4;
r1=LD(u32,4,(0u+r0),5669622u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r0),5669626u);
if(zf)goto L568307;
L5682ff:steps+=3;
r2=(68u+r4);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56830c;
L568307:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669644u,5669639u);r4=p;pc=t;goto out;}
L56830c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(48u+r4),5669644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5683c5;
L568316:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669654u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669659u);r4=p;}
r3=(88u+r4);
{u32 t=5769952u,p=r4-4;ST(u32,4,p,5669669u,5669664u);r4=p;pc=t;goto out;}
L568325:steps+=11;
r0=LD(u32,4,(40u+r4),5669669u);
r7=LD(u32,4,(8u+r5),5669673u);
ST(u8,1,(34u+r0),1u,5669676u);
r6=LD(u32,4,(1324u+r7),5669680u);
r1=LD(u32,4,(4u+r6),5669686u);
{u32 x=r7,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669698u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5669699u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669700u);r4=p;}
{u32 t=5804576u,p=r4-4;ST(u32,4,p,5669706u,5669701u);r4=p;pc=t;goto out;}
L56834a:steps+=3;
r1=r7;
r3=r0;
{u32 t=5804736u,p=r4-4;ST(u32,4,p,5669715u,5669710u);r4=p;pc=t;goto out;}
L568353:steps+=9;
r0=LD(u32,4,(36u+r4),5669715u);
{u32 x=LD(u32,4,(16u+r4),5669719u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5669719u);}
ST(u32,4,(4u+r6),r3,5669724u);
r2=LD(u32,4,(4u+r3),5669727u);
r6=LD(u32,4,(40u+r4),5669730u);
ST(u32,4,(0u+r2),r3,5669734u);
{u32 x=r6,y=(LD(u32,4,(4u+r0),5669736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!zf)goto L568374;
L56836f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669748u,5669743u);r4=p;pc=t;goto out;}
L568374:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(40u+r4),5669750u);
r1=LD(u32,4,(0u+r0),5669754u);
ST(u32,4,(40u+r4),r1,5669756u);
if(!zf)goto L568387;
L568382:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669767u,5669762u);r4=p;pc=t;goto out;}
L568387:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5669767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568391;
L56838c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669777u,5669772u);r4=p;pc=t;goto out;}
L568391:steps+=2;
{u32 x=r6,y=(LD(u32,4,(60u+r4),5669777u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5669440u;goto out_flags;}goto L568240;}
L56839b:steps+=8;
r2=LD(u32,4,(4u+r6),5669787u);
r0=LD(u32,4,(0u+r6),5669790u);
ST(u32,4,(0u+r2),r0,5669792u);
r1=LD(u32,4,(0u+r6),5669794u);
r2=LD(u32,4,(4u+r6),5669796u);
r0=(8u+r6);
ST(u32,4,(4u+r1),r2,5669802u);
{u32 t=5668752u,p=r4-4;ST(u32,4,p,5669810u,5669805u);r4=p;pc=t;goto out;}
L5683b2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669810u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5669816u,5669811u);r4=p;pc=t;goto out;}
L5683b8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),5669819u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,5669819u);}
{if(steps>=X->end){pc=5669440u;goto out_flags;}goto L568240;}
L5683c5:steps+=3;
r0=LD(u32,4,(36u+r4),5669829u);
{u32 x=r3,y=(LD(u32,4,(4u+r0),5669833u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5683d3;
L5683ce:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669843u,5669838u);r4=p;pc=t;goto out;}
L5683d3:steps+=3;
r3=LD(u32,4,(0u+r3),5669843u);
ST(u32,4,(40u+r4),r3,5669845u);
{if(steps>=X->end){pc=5669444u;goto out_flags;}goto L568244;}
L5683de:steps+=5;
r1=LD(u32,4,(60u+r4),5669854u);
r7=LD(u32,4,(0u+r1),5669858u);
r6=(56u+r4);
ST(u32,4,(36u+r4),r6,5669864u);
r4=(0u+r4);
L5683f0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(60u+r4),5669874u);
if(zf)goto L568400;
L5683f8:steps+=3;
r2=(56u+r4);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568405;
L568400:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669893u,5669888u);r4=p;pc=t;goto out;}
L568405:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56847f;
L568409:steps+=4;
r0=LD(u32,4,(16u+r4),5669897u);
r1=LD(u32,4,(8u+r5),5669901u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5669904u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56847f;
L568415:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56841e;
L568419:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669918u,5669913u);r4=p;pc=t;goto out;}
L56841e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5669918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568428;
L568423:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5669928u,5669923u);r4=p;pc=t;goto out;}
L568428:steps+=10;
r1=LD(u32,4,(8u+r5),5669928u);
r0=(8u+r7);
ST(u8,1,(26u+r0),1u,5669934u);
r6=LD(u32,4,(1324u+r1),5669938u);
r2=LD(u32,4,(4u+r6),5669944u);
{u32 x=r1,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5669953u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5669954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5669955u);r4=p;}
{u32 t=5804576u,p=r4-4;ST(u32,4,p,5669961u,5669956u);r4=p;pc=t;goto out;}
L568449:steps+=4;
r1=LD(u32,4,(8u+r5),5669961u);
{u32 x=r1,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 t=5804736u,p=r4-4;ST(u32,4,p,5669977u,5669972u);r4=p;pc=t;goto out;}
L568459:steps+=7;
r1=LD(u32,4,(36u+r4),5669977u);
{u32 x=LD(u32,4,(16u+r4),5669981u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5669981u);}
ST(u32,4,(4u+r6),r3,5669986u);
r0=LD(u32,4,(4u+r3),5669989u);
ST(u32,4,(0u+r0),r3,5669992u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5669994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568474;
L56846f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5670004u,5669999u);r4=p;pc=t;goto out;}
L568474:steps+=3;
r7=LD(u32,4,(0u+r7),5670004u);
r6=LD(u32,4,(36u+r4),5670006u);
{if(steps>=X->end){pc=5669872u;goto out_flags;}goto L5683f0;}
L56847f:steps+=3;
r0=(68u+r4);
ST(u8,1,(104u+r4),0u,5670019u);
{u32 t=5786288u,p=r4-4;ST(u32,4,p,5670029u,5670024u);r4=p;pc=t;goto out;}
L56848d:steps+=9;
r0=LD(u32,4,(60u+r4),5670029u);
r6=LD(u32,4,(0u+r0),5670033u);
ST(u32,4,(0u+r0),r0,5670035u);
r0=LD(u32,4,(60u+r4),5670037u);
ST(u32,4,(4u+r0),r0,5670041u);
r0=LD(u32,4,(60u+r4),5670044u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),0u,5670050u);
if(zf)goto L568522;
L5684ac:steps+=3;
{u32 x=LD(u32,4,(88u+r6),5670060u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r6),5670064u);
if(cf)goto L5684c0;
L5684b4:steps+=3;
r2=LD(u32,4,(68u+r6),5670068u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670071u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5670077u,5670072u);r4=p;pc=t;goto out;}
L5684bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5684c0:steps+=6;
r3=15u;
ST(u32,4,(88u+r6),r3,5670085u);
ST(u32,4,(84u+r6),0u,5670088u);
ST(u8,1,(68u+r6),0u,5670095u);
{u32 x=LD(u32,4,(60u+r6),5670099u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5684e5;
L5684d9:steps+=3;
r0=LD(u32,4,(40u+r6),5670105u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670108u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5670114u,5670109u);r4=p;pc=t;goto out;}
L5684e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5684e5:steps+=6;
ST(u32,4,(60u+r6),r3,5670117u);
r3=(20u+r6);
ST(u32,4,(56u+r6),0u,5670123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5670130u);r4=p;}
ST(u8,1,(40u+r6),0u,5670131u);
{u32 t=4968160u,p=r4-4;ST(u32,4,p,5670140u,5670135u);r4=p;pc=t;goto out;}
L5684fc:steps+=3;
r1=LD(u32,4,(4u+r3),5670140u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5670143u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5670149u,5670144u);r4=p;pc=t;goto out;}
L568505:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670152u);r4=p;}
ST(u32,4,(4u+r3),0u,5670153u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5670165u,5670160u);r4=p;pc=t;goto out;}
L568515:steps+=5;
r0=LD(u32,4,(64u+r4),5670165u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(!zf){if(steps>=X->end){pc=5670060u;goto out_flags;}goto L5684ac;}
L568522:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670178u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5670184u,5670179u);r4=p;pc=t;goto out;}
L568528:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(96u+r4),5670187u);
ST(u32,4,(0u+X->fs),r1,5670191u);
{u32 x=LD(u32,4,r4,5670198u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5670199u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5670200u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5670201u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5670204u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5670205u);r4+=8;goto out;}
L568540:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5670208u);r4=p;}
{u32 t=5786288u,p=r4-4;ST(u32,4,p,5670214u,5670209u);r4=p;pc=t;goto out;}
L568546:steps+=2;
{u32 x=LD(u32,4,r4,5670214u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5670215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f568550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5670224u:goto L568550;
case 5670281u:goto L568589;
case 5670319u:goto L5685af;
case 5670347u:goto L5685cb;
case 5670365u:goto L5685dd;
case 5670375u:goto L5685e7;
case 5670378u:goto L5685ea;
case 5670384u:goto L5685f0;
case 5670393u:goto L5685f9;
case 5670397u:goto L5685fd;
case 5670406u:goto L568606;
case 5670410u:goto L56860a;
case 5670416u:goto L568610;
case 5670429u:goto L56861d;
case 5670446u:goto L56862e;
case 5670457u:goto L568639;
case 5670467u:goto L568643;
case 5670470u:goto L568646;
case 5670479u:goto L56864f;
case 5670483u:goto L568653;
case 5670489u:goto L568659;
case 5670498u:goto L568662;
case 5670500u:goto L568664;
case 5670525u:goto L56867d;
default:goto out_flags;}
L568550:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5670224u);r4=p;}
{u32 x=7857576u,p=r4-4;ST(u32,4,p,x,5670226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5670231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670237u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5670241u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5670248u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5670252u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5670253u);r4=p;}
r0=LD(u32,4,(8474856u),5670254u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670261u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5670266u);
r0=(16u+r4);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,5670281u,5670276u);r4=p;pc=t;goto out;}
L568589:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(88u+r4),r3,5670283u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5670287u);r4=p;}
{u32 x=8109928u,p=r4-4;ST(u32,4,p,x,5670289u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,5670298u);
ST(u32,4,(76u+r4),r3,5670306u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5670310u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5670319u,5670314u);r4=p;pc=t;goto out;}
L5685af:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5670319u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670324u);r4=p;}
r1=(56u+r4);
ST(u8,1,(96u+r4),1u,5670329u);
r2=LD(u32,4,(8546724u),5670334u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5670340u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670341u);r4=p;}
{u32 t=5516432u,p=r4-4;ST(u32,4,p,5670347u,5670342u);r4=p;pc=t;goto out;}
L5685cb:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(15u+r4),zf,5670349u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5670354u);
{u32 x=LD(u32,4,(72u+r4),5670358u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5685ea;
L5685dd:steps+=3;
r0=LD(u32,4,(52u+r4),5670365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670369u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5670375u,5670370u);r4=p;pc=t;goto out;}
L5685e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5685ea:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5670378u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5685fd;
L5685f0:steps+=2;
r1=(16u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5670393u,5670388u);r4=p;pc=t;goto out;}
L5685f9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L568664;
L5685fd:steps+=2;
r0=(16u+r4);
{u32 t=5706400u,p=r4-4;ST(u32,4,p,5670406u,5670401u);r4=p;pc=t;goto out;}
L568606:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568653;
L56860a:steps+=1;
r3=(0u+r3);
L568610:steps+=3;
r7=(48u+r4);
r1=(16u+r4);
{u32 t=5705952u,p=r4-4;ST(u32,4,p,5670429u,5670424u);r4=p;pc=t;goto out;}
L56861d:steps+=8;
ST(u8,1,(88u+r4),2u,5670429u);
r2=LD(u32,4,(0u+r6),5670434u);
r2=LD(u32,4,(0u+r2),5670436u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5670438u);r4=p;}
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670441u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5670446u,5670444u);r4=p;pc=t;goto out;}
L56862e:steps+=3;
ST(u8,1,(88u+r4),((r3>>0)&255u),5670446u);
{u32 x=LD(u32,4,(72u+r4),5670450u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568646;
L568639:steps+=3;
r0=LD(u32,4,(52u+r4),5670457u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670461u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5670467u,5670462u);r4=p;pc=t;goto out;}
L568643:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568646:steps+=2;
r0=(16u+r4);
{u32 t=5706400u,p=r4-4;ST(u32,4,p,5670479u,5670474u);r4=p;pc=t;goto out;}
L56864f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5670416u;goto out_flags;}goto L568610;}
L568653:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670483u);r4=p;}
{u32 t=5668848u,p=r4-4;ST(u32,4,p,5670489u,5670484u);r4=p;pc=t;goto out;}
L568659:steps+=2;
r1=(16u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5670498u,5670493u);r4=p;pc=t;goto out;}
L568662:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L568664:steps+=8;
r1=LD(u32,4,(80u+r4),5670500u);
ST(u32,4,(0u+X->fs),r1,5670504u);
{u32 x=LD(u32,4,r4,5670511u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5670512u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5670513u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),5670514u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5670525u,5670520u);r4=p;pc=t;goto out;}
L56867d:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5670528u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f568690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5670544u:goto L568690;
case 5670593u:goto L5686c1;
case 5670615u:goto L5686d7;
case 5670638u:goto L5686ee;
case 5670657u:goto L568701;
case 5670667u:goto L56870b;
case 5670672u:goto L568710;
case 5670677u:goto L568715;
case 5670687u:goto L56871f;
case 5670692u:goto L568724;
case 5670695u:goto L568727;
case 5670700u:goto L56872c;
case 5670705u:goto L568731;
case 5670708u:goto L568734;
case 5670724u:goto L568744;
case 5670747u:goto L56875b;
case 5670761u:goto L568769;
case 5670771u:goto L568773;
case 5670774u:goto L568776;
case 5670795u:goto L56878b;
case 5670803u:goto L568793;
case 5670814u:goto L56879e;
case 5670819u:goto L5687a3;
case 5670827u:goto L5687ab;
case 5670839u:goto L5687b7;
case 5670844u:goto L5687bc;
case 5670849u:goto L5687c1;
case 5670864u:goto L5687d0;
case 5670869u:goto L5687d5;
case 5670874u:goto L5687da;
case 5670878u:goto L5687de;
case 5670890u:goto L5687ea;
case 5670901u:goto L5687f5;
case 5670906u:goto L5687fa;
case 5670912u:goto L568800;
case 5670921u:goto L568809;
case 5670932u:goto L568814;
case 5670943u:goto L56881f;
case 5670948u:goto L568824;
case 5670960u:goto L568830;
case 5670969u:goto L568839;
case 5670980u:goto L568844;
default:goto out_flags;}
L568690:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5670544u);r4=p;}
{u32 x=7822336u,p=r4-4;ST(u32,4,p,x,5670546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5670551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670557u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5670561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5670562u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5670563u);r4=p;}
r0=LD(u32,4,(8474856u),5670564u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670571u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5670576u);
r5=LD(u32,4,(96u+r4),5670582u);
r0=LD(u32,4,(0u+r3),5670586u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568710;
L5686c1:steps+=7;
r0=LD(u32,4,(8u+r3),5670593u);
r1=LD(u32,4,(4u+r3),5670596u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670599u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5670600u);r4=p;}
{u32 x=8109940u,p=r4-4;ST(u32,4,p,x,5670601u);r4=p;}
r6=(64u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5670615u,5670610u);r4=p;pc=t;goto out;}
L5686d7:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5670618u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5670620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670622u);r4=p;}
r1=r5;
ST(u32,4,(100u+r4),0u,5670625u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5670638u,5670633u);r4=p;pc=t;goto out;}
L5686ee:steps+=3;
ST(u32,4,(88u+r4),4294967295u,5670638u);
{u32 x=LD(u32,4,(76u+r4),5670646u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56878b;
L568701:steps+=3;
r2=LD(u32,4,(56u+r4),5670657u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670661u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5670667u,5670662u);r4=p;pc=t;goto out;}
L56870b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L56878b;
L568710:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56878b;
L568715:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(80u+r3),5670682u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568724;
L56871f:steps+=2;
r1=LD(u32,4,(60u+r3),5670687u);
goto L568727;
L568724:steps+=1;
r1=(60u+r3);
L568727:steps+=2;
{u32 x=LD(u32,4,(52u+r3),5670695u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568731;
L56872c:steps+=2;
r0=LD(u32,4,(32u+r3),5670700u);
goto L568734;
L568731:steps+=1;
r0=(32u+r3);
L568734:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5670708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670709u);r4=p;}
{u32 x=8109956u,p=r4-4;ST(u32,4,p,x,5670710u);r4=p;}
r6=(36u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5670724u,5670719u);r4=p;pc=t;goto out;}
L568744:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5670727u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5670729u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670731u);r4=p;}
r1=r5;
ST(u32,4,(100u+r4),1u,5670734u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5670747u,5670742u);r4=p;pc=t;goto out;}
L56875b:steps+=3;
ST(u32,4,(88u+r4),4294967295u,5670747u);
{u32 x=LD(u32,4,(48u+r4),5670755u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568776;
L568769:steps+=3;
r0=LD(u32,4,(28u+r4),5670761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670765u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5670771u,5670766u);r4=p;pc=t;goto out;}
L568773:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568776:steps+=3;
ST(u32,4,(48u+r4),15u,5670774u);
ST(u32,4,(44u+r4),0u,5670782u);
ST(u8,1,(28u+r4),0u,5670790u);
L56878b:steps+=3;
r1=LD(u32,4,(16u+r3),5670795u);
r6=LD(u32,4,(0u+r1),5670798u);
r7=(12u+r3);
L568793:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),5670805u);
ST(u32,4,(20u+r4),r2,5670808u);
if(zf)goto L5687a3;
L56879e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5670819u,5670814u);r4=p;pc=t;goto out;}
L5687a3:steps+=3;
{u32 x=r6,y=(LD(u32,4,(20u+r4),5670819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(zf)goto L5687de;
L5687ab:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5670827u);r4=p;}
{u32 x=8047716u,p=r4-4;ST(u32,4,p,x,5670829u);r4=p;}
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5670839u,5670834u);r4=p;pc=t;goto out;}
L5687b7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5670839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5687c1;
L5687bc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5670849u,5670844u);r4=p;pc=t;goto out;}
L5687c1:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5670849u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5670851u);r4=p;}
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670856u);r4=p;}
r1=r5;
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5670864u,5670859u);r4=p;pc=t;goto out;}
L5687d0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5670864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5687da;
L5687d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5670874u,5670869u);r4=p;pc=t;goto out;}
L5687da:steps+=2;
r6=LD(u32,4,(0u+r6),5670874u);
{if(steps>=X->end){pc=5670803u;goto out_flags;}goto L568793;}
L5687de:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5670878u);r4=p;}
{u32 x=8109972u,p=r4-4;ST(u32,4,p,x,5670880u);r4=p;}
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5670890u,5670885u);r4=p;pc=t;goto out;}
L5687ea:steps+=3;
{u32 x=LD(u8,1,(25u+r3),5670890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=8109976u;
if(!zf)goto L5687fa;
L5687f5:steps+=1;
r2=8109980u;
L5687fa:steps+=3;
r0=r2;
r6=(1u+r0);

L568800:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5670912u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5670912u;goto out_flags;}goto L568800;}
L568809:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670923u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670924u);r4=p;}
r1=r5;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5670932u,5670927u);r4=p;pc=t;goto out;}
L568814:steps+=3;
{u32 x=LD(u8,1,(26u+r3),5670932u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=8109976u;
if(!zf)goto L568824;
L56881f:steps+=1;
r2=8109980u;
L568824:steps+=3;
r0=r2;
r6=(1u+r0);
r4=(0u+r4);
L568830:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5670960u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5670960u;goto out_flags;}goto L568830;}
L568839:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5670971u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5670972u);r4=p;}
r1=r5;
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5670980u,5670975u);r4=p;pc=t;goto out;}
L568844:steps+=8;
r1=LD(u32,4,(80u+r4),5670980u);
ST(u32,4,(0u+X->fs),r1,5670984u);
{u32 x=LD(u32,4,r4,5670991u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5670992u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5670993u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5670994u);r4+=4;r5=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5670998u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f568860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5671008u:goto L568860;
case 5671077u:goto L5688a5;
case 5671084u:goto L5688ac;
case 5671093u:goto L5688b5;
case 5671103u:goto L5688bf;
case 5671120u:goto L5688d0;
case 5671122u:goto L5688d2;
case 5671133u:goto L5688dd;
case 5671138u:goto L5688e2;
case 5671144u:goto L5688e8;
case 5671149u:goto L5688ed;
case 5671154u:goto L5688f2;
case 5671190u:goto L568916;
case 5671204u:goto L568924;
case 5671209u:goto L568929;
case 5671214u:goto L56892e;
case 5671228u:goto L56893c;
case 5671238u:goto L568946;
case 5671243u:goto L56894b;
case 5671276u:goto L56896c;
case 5671301u:goto L568985;
case 5671310u:goto L56898e;
case 5671320u:goto L568998;
case 5671323u:goto L56899b;
case 5671346u:goto L5689b2;
case 5671348u:goto L5689b4;
case 5671374u:goto L5689ce;
default:goto out_flags;}
L568860:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5671008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5671014u);r4=p;}
{u32 x=7857512u,p=r4-4;ST(u32,4,p,x,5671016u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5671021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671027u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5671031u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5671038u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5671042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5671043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5671044u);r4=p;}
r0=LD(u32,4,(8474856u),5671045u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671052u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5671057u);
r6=r1;
r0=LD(u32,4,(1328u+r6),5671065u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5688ac;
L5688a5:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L5689b4;
L5688ac:steps+=2;
r0=(28u+r4);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,5671093u,5671088u);r4=p;pc=t;goto out;}
L5688b5:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5671093u);r4=p;}
ST(u32,4,(108u+r4),r3,5671094u);
{u32 t=5668848u,p=r4-4;ST(u32,4,p,5671103u,5671098u);r4=p;pc=t;goto out;}
L5688bf:steps+=4;
r0=LD(u32,4,(1324u+r6),5671103u);
r7=(1320u+r6);
r6=LD(u32,4,(0u+r0),5671115u);
goto L5688d2;
L5688d0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5688d2:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),5671124u);
ST(u32,4,(24u+r4),r0,5671127u);
if(zf)goto L5688e2;
L5688dd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5671138u,5671133u);r4=p;pc=t;goto out;}
L5688e2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),5671138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56894b;
L5688e8:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5671144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5688f2;
L5688ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5671154u,5671149u);r4=p;pc=t;goto out;}
L5688f2:steps+=9;
r0=(8u+r6);
ST(u32,4,(84u+r4),15u,5671157u);
ST(u32,4,(80u+r4),r3,5671165u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5671169u);
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671177u);r4=p;}
r3=r0;
ST(u8,1,(108u+r4),1u,5671180u);
{u32 t=5670544u,p=r4-4;ST(u32,4,p,5671190u,5671185u);r4=p;pc=t;goto out;}
L568916:steps+=4;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671194u);r4=p;}
r1=(64u+r4);
{u32 t=5704464u,p=r4-4;ST(u32,4,p,5671204u,5671199u);r4=p;pc=t;goto out;}
L568924:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5671204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56892e;
L568929:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5671214u,5671209u);r4=p;pc=t;goto out;}
L56892e:steps+=4;
r6=LD(u32,4,(0u+r6),5671214u);
ST(u8,1,(104u+r4),0u,5671216u);
{u32 x=LD(u32,4,(84u+r4),5671221u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5671120u;goto out_flags;}goto L5688d0;}
L56893c:steps+=3;
r0=LD(u32,4,(64u+r4),5671228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671232u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5671238u,5671233u);r4=p;pc=t;goto out;}
L568946:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5671120u;goto out_flags;}goto L5688d0;}
L56894b:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5671243u);r4=p;}
r6=15u;
{u32 x=8109928u,p=r4-4;ST(u32,4,p,x,5671250u);r4=p;}
r1=(68u+r4);
ST(u32,4,(92u+r4),r6,5671259u);
ST(u32,4,(88u+r4),r3,5671263u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5671267u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5671276u,5671271u);r4=p;pc=t;goto out;}
L56896c:steps+=6;
ST(u8,1,(104u+r4),2u,5671276u);
r1=LD(u32,4,(8546724u),5671281u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671287u);r4=p;}
r0=(32u+r4);
r3=(64u+r4);
{u32 t=5516400u,p=r4-4;ST(u32,4,p,5671301u,5671296u);r4=p;pc=t;goto out;}
L568985:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5671301u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L56899b;
L56898e:steps+=3;
r2=LD(u32,4,(64u+r4),5671310u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671314u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5671320u,5671315u);r4=p;pc=t;goto out;}
L568998:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56899b:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(28u+r4);
ST(u32,4,(84u+r4),r6,5671329u);
ST(u32,4,(80u+r4),r0,5671333u);
ST(u8,1,(64u+r4),((r0>>0)&255u),5671337u);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5671346u,5671341u);r4=p;pc=t;goto out;}
L5689b2:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L5689b4:steps+=9;
r1=LD(u32,4,(96u+r4),5671348u);
ST(u32,4,(0u+X->fs),r1,5671352u);
{u32 x=LD(u32,4,r4,5671359u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5671360u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5671361u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5671362u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),5671363u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5671374u,5671369u);r4=p;pc=t;goto out;}
L5689ce:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5671376u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5671377u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5689e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5671392u:goto L5689e0;
case 5671469u:goto L568a2d;
case 5671488u:goto L568a40;
case 5671495u:goto L568a47;
case 5671505u:goto L568a51;
case 5671538u:goto L568a72;
case 5671569u:goto L568a91;
case 5671574u:goto L568a96;
case 5671584u:goto L568aa0;
case 5671603u:goto L568ab3;
case 5671618u:goto L568ac2;
case 5671622u:goto L568ac6;
case 5671628u:goto L568acc;
case 5671637u:goto L568ad5;
case 5671647u:goto L568adf;
case 5671650u:goto L568ae2;
case 5671669u:goto L568af5;
case 5671674u:goto L568afa;
case 5671676u:goto L568afc;
case 5671681u:goto L568b01;
case 5671691u:goto L568b0b;
case 5671695u:goto L568b0f;
case 5671710u:goto L568b1e;
case 5671723u:goto L568b2b;
case 5671728u:goto L568b30;
case 5671731u:goto L568b33;
case 5671738u:goto L568b3a;
case 5671744u:goto L568b40;
case 5671754u:goto L568b4a;
case 5671757u:goto L568b4d;
case 5671767u:goto L568b57;
case 5671771u:goto L568b5b;
case 5671782u:goto L568b66;
case 5671791u:goto L568b6f;
case 5671802u:goto L568b7a;
case 5671817u:goto L568b89;
case 5671821u:goto L568b8d;
case 5671835u:goto L568b9b;
case 5671841u:goto L568ba1;
case 5671850u:goto L568baa;
case 5671860u:goto L568bb4;
case 5671863u:goto L568bb7;
case 5671870u:goto L568bbe;
case 5671891u:goto L568bd3;
case 5671901u:goto L568bdd;
case 5671909u:goto L568be5;
case 5671918u:goto L568bee;
case 5671927u:goto L568bf7;
case 5671945u:goto L568c09;
case 5671974u:goto L568c26;
case 5671987u:goto L568c33;
case 5671992u:goto L568c38;
case 5671995u:goto L568c3b;
case 5672002u:goto L568c42;
case 5672008u:goto L568c48;
case 5672018u:goto L568c52;
case 5672021u:goto L568c55;
case 5672059u:goto L568c7b;
case 5672069u:goto L568c85;
case 5672072u:goto L568c88;
case 5672079u:goto L568c8f;
case 5672096u:goto L568ca0;
case 5672114u:goto L568cb2;
case 5672119u:goto L568cb7;
case 5672160u:goto L568ce0;
case 5672189u:goto L568cfd;
case 5672207u:goto L568d0f;
case 5672225u:goto L568d21;
case 5672235u:goto L568d2b;
case 5672238u:goto L568d2e;
case 5672259u:goto L568d43;
case 5672276u:goto L568d54;
case 5672305u:goto L568d71;
default:goto out_flags;}
L5689e0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5671392u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5671398u);r4=p;}
{u32 x=7889544u,p=r4-4;ST(u32,4,p,x,5671400u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5671405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671411u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5671415u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5671422u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5671426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5671427u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5671428u);r4=p;}
r0=LD(u32,4,(8474856u),5671429u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671436u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5671444u);
r3=r1;
{u32 x=LD(u8,1,(1290u+r3),5671452u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5671459u);
if(zf)goto L568d54;
L568a2d:steps+=3;
{u32 x=r3,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),4u,5671475u);
goto L568a40;
L568a40:steps+=2;
r6=r3;
{u32 t=5681376u,p=r4-4;ST(u32,4,p,5671495u,5671490u);r4=p;pc=t;goto out;}
L568a47:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568be5;
L568a51:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5671505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5671507u);r4=p;}
r0=(68u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671511u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),15u,5671516u);
ST(u32,4,(96u+r4),r6,5671524u);
ST(u8,1,(80u+r4),0u,5671528u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5671538u,5671533u);r4=p;pc=t;goto out;}
L568a72:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5671538u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671544u);r4=p;}
r2=(72u+r4);
ST(u32,4,(144u+r4),r6,5671549u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671556u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(28u+r4),47u,5671559u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5671569u,5671564u);r4=p;pc=t;goto out;}
L568a91:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568afc;
L568a96:steps+=2;
ST(u8,1,(16u+r4),47u,5671574u);
goto L568aa0;
L568aa0:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671584u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(40u+r4);
r2=(68u+r4);
r7=(1u+r0);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5671603u,5671598u);r4=p;pc=t;goto out;}
L568ab3:steps+=4;
r0=LD(u32,4,(40u+r4),5671603u);
r6=16u;
{u32 x=LD(u32,4,(60u+r4),5671612u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L568ac6;
L568ac2:steps+=1;
r0=(40u+r4);
L568ac6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671622u);r4=p;}
{u32 t=7577494u,p=r4-4;ST(u32,4,p,5671628u,5671623u);r4=p;pc=t;goto out;}
L568acc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),5671631u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568ae2;
L568ad5:steps+=3;
r0=LD(u32,4,(40u+r4),5671637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671641u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5671647u,5671642u);r4=p;pc=t;goto out;}
L568adf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568ae2:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5671650u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671656u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671661u);r4=p;}
r0=r7;
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5671669u,5671664u);r4=p;pc=t;goto out;}
L568af5:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5671584u;goto out_flags;}goto L568aa0;}
L568afa:steps+=1;
goto L568b01;
L568afc:steps+=1;
r6=16u;
L568b01:steps+=3;
{u32 x=LD(u32,4,(88u+r4),5671681u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(68u+r4),5671685u);
if(!cf)goto L568b0f;
L568b0b:steps+=1;
r0=(68u+r4);
L568b0f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671695u);r4=p;}
{u32 x=8109984u,p=r4-4;ST(u32,4,p,x,5671696u);r4=p;}
r6=(44u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5671710u,5671705u);r4=p;pc=t;goto out;}
L568b1e:steps+=4;
r6=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5671718u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568b30;
L568b2b:steps+=2;
r0=LD(u32,4,(4u+r0),5671723u);
goto L568b33;
L568b30:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L568b33:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671731u);r4=p;}
{u32 t=LD(u32,4,(7963008u),5671732u),p=r4-4;ST(u32,4,p,5671738u,5671732u);r4=p;pc=t;goto out;}
L568b3a:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5671738u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568b4d;
L568b40:steps+=3;
r0=LD(u32,4,(40u+r4),5671744u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671748u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5671754u,5671749u);r4=p;pc=t;goto out;}
L568b4a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568b4d:steps+=3;
{u32 x=LD(u32,4,(88u+r4),5671757u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(68u+r4),5671761u);
if(!cf)goto L568b5b;
L568b57:steps+=1;
r0=(68u+r4);
L568b5b:steps+=3;
{u32 x=8110000u,p=r4-4;ST(u32,4,p,x,5671771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671776u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5671782u,5671777u);r4=p;pc=t;goto out;}
L568b66:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568bb7;
L568b6f:steps+=3;
r6=(36u+r4);
r0=r3;
{u32 t=5681392u,p=r4-4;ST(u32,4,p,5671802u,5671797u);r4=p;pc=t;goto out;}
L568b7a:steps+=4;
r0=LD(u32,4,(40u+r4),5671802u);
r6=16u;
{u32 x=LD(u32,4,(60u+r4),5671811u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L568b8d;
L568b89:steps+=1;
r0=(40u+r4);
L568b8d:steps+=6;
r1=LD(u32,4,(56u+r4),5671821u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5671825u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671826u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5671827u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671829u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5671835u,5671830u);r4=p;pc=t;goto out;}
L568b9b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5671835u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5671841u,5671836u);r4=p;pc=t;goto out;}
L568ba1:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),5671844u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568bb7;
L568baa:steps+=3;
r2=LD(u32,4,(40u+r4),5671850u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5671854u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5671860u,5671855u);r4=p;pc=t;goto out;}
L568bb4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568bb7:steps+=2;
r0=r3;
{u32 t=5680704u,p=r4-4;ST(u32,4,p,5671870u,5671865u);r4=p;pc=t;goto out;}
L568bbe:steps+=3;
ST(u32,4,(136u+r4),4294967295u,5671870u);
{u32 x=LD(u32,4,(88u+r4),5671881u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568c8f;
L568bd3:steps+=3;
r0=LD(u32,4,(68u+r4),5671891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671895u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5671901u,5671896u);r4=p;pc=t;goto out;}
L568bdd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L568c8f;
L568be5:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568d43;
L568bee:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568c8f;
L568bf7:steps+=5;
r1=(68u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5671930u);r4=p;}
r7=8110004u;
r6=(68u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5671945u,5671940u);r4=p;pc=t;goto out;}
L568c09:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671948u);r4=p;}
r7=8055656u;
r6=(40u+r4);
ST(u32,4,(140u+r4),1u,5671958u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5671974u,5671969u);r4=p;pc=t;goto out;}
L568c26:steps+=4;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5671982u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568c38;
L568c33:steps+=2;
r0=LD(u32,4,(4u+r0),5671987u);
goto L568c3b;
L568c38:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L568c3b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5671995u);r4=p;}
{u32 t=LD(u32,4,(7963008u),5671996u),p=r4-4;ST(u32,4,p,5672002u,5671996u);r4=p;pc=t;goto out;}
L568c42:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5672002u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568c55;
L568c48:steps+=3;
r2=LD(u32,4,(40u+r4),5672008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5672012u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5672018u,5672013u);r4=p;pc=t;goto out;}
L568c52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568c55:steps+=6;
ST(u32,4,(136u+r4),4294967295u,5672021u);
{u32 x=LD(u32,4,(88u+r4),5672032u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,5672036u);
ST(u32,4,(56u+r4),0u,5672044u);
ST(u8,1,(40u+r4),0u,5672052u);
if(cf)goto L568c88;
L568c7b:steps+=3;
r0=LD(u32,4,(68u+r4),5672059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672063u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5672069u,5672064u);r4=p;pc=t;goto out;}
L568c85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568c88:steps+=2;
r0=r3;
{u32 t=5680704u,p=r4-4;ST(u32,4,p,5672079u,5672074u);r4=p;pc=t;goto out;}
L568c8f:steps+=3;
r6=LD(u32,4,(20u+r4),5672079u);
{u32 x=LD(u32,4,(1352u+r6),5672083u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L568d43;
L568ca0:steps+=5;
r0=LD(u32,4,(1348u+r6),5672096u);
r7=LD(u32,4,(0u+r0),5672102u);
{u32 x=r6,y=(1344u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568cb7;
L568cb2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5672119u,5672114u);r4=p;pc=t;goto out;}
L568cb7:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5672119u);r4=p;}
r0=(8u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5672124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672126u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),15u,5672131u);
ST(u32,4,(124u+r4),0u,5672142u);
ST(u8,1,(108u+r4),0u,5672150u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5672160u,5672155u);r4=p;pc=t;goto out;}
L568ce0:steps+=9;
ST(u32,4,(136u+r4),2u,5672160u);
r0=LD(u32,4,(4u+r6),5672171u);
r0=LD(u32,4,(0u+r0),5672174u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672176u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672177u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5672182u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672183u);r4=p;}
{u32 t=4968016u,p=r4-4;ST(u32,4,p,5672189u,5672184u);r4=p;pc=t;goto out;}
L568cfd:steps+=5;
r7=LD(u32,4,(20u+r4),5672189u);
{u32 x=r7,y=(104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(92u+r4);
r6=r3;
{u32 t=5680320u,p=r4-4;ST(u32,4,p,5672207u,5672202u);r4=p;pc=t;goto out;}
L568d0f:steps+=3;
ST(u32,4,(136u+r4),4294967295u,5672207u);
{u32 x=LD(u32,4,(116u+r4),5672218u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L568d2e;
L568d21:steps+=3;
r2=LD(u32,4,(96u+r4),5672225u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5672229u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5672235u,5672230u);r4=p;pc=t;goto out;}
L568d2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L568d2e:steps+=3;
ST(u32,4,(116u+r4),15u,5672238u);
ST(u32,4,(112u+r4),0u,5672246u);
ST(u8,1,(96u+r4),0u,5672254u);
L568d43:steps+=3;
{u32 x=r3,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(24u+r4),5672265u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5672265u);}
if(!zf){if(steps>=X->end){pc=5671488u;goto out_flags;}goto L568a40;}
L568d54:steps+=9;
r1=LD(u32,4,(128u+r4),5672276u);
ST(u32,4,(0u+X->fs),r1,5672283u);
{u32 x=LD(u32,4,r4,5672290u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5672291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672292u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672293u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),5672294u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5672305u,5672300u);r4=p;pc=t;goto out;}
L568d71:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5672307u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5672308u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f568d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5672320u:goto L568d80;
case 5672328u:goto L568d88;
case 5672334u:goto L568d8e;
case 5672340u:goto L568d94;
default:goto out_flags;}
L568d80:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5672320u);r4=p;}
r3=r0;
{u32 t=5666528u,p=r4-4;ST(u32,4,p,5672328u,5672323u);r4=p;pc=t;goto out;}
L568d88:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
if(zf)goto L568d94;
L568d8e:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1289u+r3),5672334u)))<<0)&255u);
L568d94:steps+=2;
{u32 x=LD(u32,4,r4,5672340u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5672341u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f568da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5672352u:goto L568da0;
case 5672369u:goto L568db1;
case 5672382u:goto L568dbe;
case 5672401u:goto L568dd1;
case 5672406u:goto L568dd6;
case 5672429u:goto L568ded;
default:goto out_flags;}
L568da0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5672352u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5672353u);r4=p;}
r3=r0;
ST(u32,4,(4u+r4),0u,5672356u);
{u32 t=5666528u,p=r4-4;ST(u32,4,p,5672369u,5672364u);r4=p;pc=t;goto out;}
L568db1:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),15u,5672371u);
r1=r6;
if(!zf)goto L568dd6;
L568dbe:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672384u);r4=p;}
ST(u32,4,(20u+r6),r0,5672385u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5672388u);r4=p;}
ST(u8,1,(4u+r6),((r0>>0)&255u),5672393u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5672401u,5672396u);r4=p;pc=t;goto out;}
L568dd1:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5672403u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5672404u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5672405u);r4+=4;goto out;}
L568dd6:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5672408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672410u);r4=p;}
{u32 x=r3,y=(1292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r6),r0,5672417u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5672420u);r4=p;}
ST(u8,1,(4u+r6),((r0>>0)&255u),5672421u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5672429u,5672424u);r4=p;pc=t;goto out;}
L568ded:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5672431u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5672432u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5672433u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f568e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5672448u:goto L568e00;
case 5672505u:goto L568e39;
case 5672528u:goto L568e50;
case 5672535u:goto L568e57;
case 5672539u:goto L568e5b;
case 5672544u:goto L568e60;
case 5672552u:goto L568e68;
case 5672556u:goto L568e6c;
case 5672561u:goto L568e71;
case 5672566u:goto L568e76;
case 5672571u:goto L568e7b;
case 5672609u:goto L568ea1;
case 5672632u:goto L568eb8;
case 5672636u:goto L568ebc;
case 5672649u:goto L568ec9;
case 5672656u:goto L568ed0;
case 5672661u:goto L568ed5;
case 5672666u:goto L568eda;
case 5672668u:goto L568edc;
case 5672687u:goto L568eef;
case 5672697u:goto L568ef9;
case 5672705u:goto L568f01;
case 5672732u:goto L568f1c;
default:goto out_flags;}
L568e00:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5672448u);r4=p;}
{u32 x=7875656u,p=r4-4;ST(u32,4,p,x,5672450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5672455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672461u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5672465u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5672472u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5672476u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5672477u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672478u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5672479u);r4=p;}
r0=LD(u32,4,(8474856u),5672480u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672487u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,5672492u);
r3=r1;
{u32 t=5666528u,p=r4-4;ST(u32,4,p,5672505u,5672500u);r4=p;pc=t;goto out;}
L568e39:steps+=5;
r0=LD(u32,4,(1348u+r3),5672505u);
r6=LD(u32,4,(0u+r0),5672511u);
r5=(1344u+r3);
r7=r5;
r4=(0u+r4);
L568e50:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),5672530u);
if(zf)goto L568e5b;
L568e57:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568e60;
L568e5b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5672544u,5672539u);r4=p;pc=t;goto out;}
L568e60:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568f01;
L568e68:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568e71;
L568e6c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5672561u,5672556u);r4=p;pc=t;goto out;}
L568e71:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5672561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568e7b;
L568e76:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5672571u,5672566u);r4=p;pc=t;goto out;}
L568e7b:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5672571u);r4=p;}
r0=(8u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5672576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672578u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5672583u);
ST(u32,4,(64u+r4),0u,5672591u);
ST(u8,1,(48u+r4),0u,5672599u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5672609u,5672604u);r4=p;pc=t;goto out;}
L568ea1:steps+=4;
ST(u32,4,(72u+r4),0u,5672609u);
r1=LD(u32,4,(8546724u),5672617u);
r0=(32u+r4);
{u32 t=5517776u,p=r4-4;ST(u32,4,p,5672632u,5672627u);r4=p;pc=t;goto out;}
L568eb8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568ed0;
L568ebc:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672636u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5672637u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5672642u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5672643u);r4=p;}
{u32 t=4968016u,p=r4-4;ST(u32,4,p,5672649u,5672644u);r4=p;pc=t;goto out;}
L568ec9:steps+=3;
r7=LD(u32,4,(0u+r0),5672649u);
r6=LD(u32,4,(4u+r0),5672651u);
goto L568edc;
L568ed0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5672656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568eda;
L568ed5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5672666u,5672661u);r4=p;pc=t;goto out;}
L568eda:steps+=1;
r6=LD(u32,4,(0u+r6),5672666u);
L568edc:steps+=3;
ST(u32,4,(72u+r4),4294967295u,5672668u);
{u32 x=LD(u32,4,(56u+r4),5672676u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5672528u;goto out_flags;}goto L568e50;}
L568eef:steps+=3;
r1=LD(u32,4,(36u+r4),5672687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5672691u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5672697u,5672692u);r4=p;pc=t;goto out;}
L568ef9:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5672528u;goto out_flags;}goto L568e50;}
L568f01:steps+=10;
r1=LD(u32,4,(64u+r4),5672705u);
ST(u32,4,(0u+X->fs),r1,5672709u);
{u32 x=LD(u32,4,r4,5672716u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5672717u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672718u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672719u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5672720u);r4+=4;r3=x;}
r1=LD(u32,4,(40u+r4),5672721u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5672732u,5672727u);r4=p;pc=t;goto out;}
L568f1c:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5672735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f568f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5672752u:goto L568f30;
case 5672768u:goto L568f40;
case 5672775u:goto L568f47;
case 5672780u:goto L568f4c;
case 5672784u:goto L568f50;
case 5672789u:goto L568f55;
case 5672794u:goto L568f5a;
case 5672808u:goto L568f68;
case 5672812u:goto L568f6c;
case 5672815u:goto L568f6f;
case 5672820u:goto L568f74;
case 5672825u:goto L568f79;
case 5672829u:goto L568f7d;
case 5672835u:goto L568f83;
case 5672839u:goto L568f87;
default:goto out_flags;}
L568f30:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5672752u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672753u);r4=p;}
ST(u8,1,(24u+r3),1u,5672754u);
r0=LD(u32,4,(16u+r3),5672758u);
r6=(12u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5672764u);r4=p;}
r7=LD(u32,4,(0u+r0),5672765u);

L568f40:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r6),5672770u);
if(zf)goto L568f4c;
L568f47:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5672780u,5672775u);r4=p;pc=t;goto out;}
L568f4c:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568f7d;
L568f50:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5672784u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568f5a;
L568f55:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5672794u,5672789u);r4=p;pc=t;goto out;}
L568f5a:steps+=3;
r1=LD(u32,4,(8546724u),5672794u);
r0=(8u+r7);
{u32 t=5517776u,p=r4-4;ST(u32,4,p,5672808u,5672803u);r4=p;pc=t;goto out;}
L568f68:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568f6f;
L568f6c:steps+=1;
ST(u8,1,(24u+r3),((r0>>0)&255u),5672812u);
L568f6f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5672815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568f79;
L568f74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5672825u,5672820u);r4=p;pc=t;goto out;}
L568f79:steps+=2;
r7=LD(u32,4,(0u+r7),5672825u);
{if(steps>=X->end){pc=5672768u;goto out_flags;}goto L568f40;}
L568f7d:steps+=2;
{u32 x=LD(u32,4,(20u+r3),5672829u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568f87;
L568f83:steps+=1;
ST(u8,1,(24u+r3),0u,5672835u);
L568f87:steps+=4;
{u32 x=LD(u32,4,r4,5672839u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672840u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672841u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5672842u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f568f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5672848u:goto L568f90;
case 5672867u:goto L568fa3;
case 5672874u:goto L568faa;
case 5672879u:goto L568faf;
case 5672883u:goto L568fb3;
case 5672888u:goto L568fb8;
case 5672893u:goto L568fbd;
case 5672901u:goto L568fc5;
case 5672906u:goto L568fca;
case 5672911u:goto L568fcf;
case 5672915u:goto L568fd3;
default:goto out_flags;}
L568f90:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5672848u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672849u);r4=p;}
r6=r0;
r0=LD(u32,4,(1324u+r6),5672852u);
{u32 x=r6,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5672864u);r4=p;}
r7=LD(u32,4,(0u+r0),5672865u);
L568fa3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5672869u);
if(zf)goto L568faf;
L568faa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5672879u,5672874u);r4=p;pc=t;goto out;}
L568faf:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L568fd3;
L568fb3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5672883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568fbd;
L568fb8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5672893u,5672888u);r4=p;pc=t;goto out;}
L568fbd:steps+=2;
r3=(8u+r7);
{u32 t=5672752u,p=r4-4;ST(u32,4,p,5672901u,5672896u);r4=p;pc=t;goto out;}
L568fc5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5672901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L568fcf;
L568fca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5672911u,5672906u);r4=p;pc=t;goto out;}
L568fcf:steps+=2;
r7=LD(u32,4,(0u+r7),5672911u);
{if(steps>=X->end){pc=5672867u;goto out_flags;}goto L568fa3;}
L568fd3:steps+=4;
{u32 x=LD(u32,4,r4,5672915u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5672916u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5672917u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5672918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f568fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5672928u:goto L568fe0;
case 5672938u:goto L568fea;
case 5672952u:goto L568ff8;
case 5672959u:goto L568fff;
case 5672964u:goto L569004;
case 5672968u:goto L569008;
case 5672973u:goto L56900d;
case 5672978u:goto L569012;
case 5672984u:goto L569018;
case 5672990u:goto L56901e;
case 5672996u:goto L569024;
case 5673001u:goto L569029;
case 5673006u:goto L56902e;
case 5673010u:goto L569032;
case 5673016u:goto L569038;
default:goto out_flags;}
L568fe0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5672928u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5672929u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5672930u);r4=p;}
r6=r0;
{u32 t=5672848u,p=r4-4;ST(u32,4,p,5672938u,5672933u);r4=p;pc=t;goto out;}
L568fea:steps+=3;
r0=LD(u32,4,(1324u+r6),5672938u);
r7=(1320u+r6);
r6=LD(u32,4,(0u+r0),5672950u);
L568ff8:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),5672954u);
if(zf)goto L569004;
L568fff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5672964u,5672959u);r4=p;pc=t;goto out;}
L569004:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569038;
L569008:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5672968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569012;
L56900d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5672978u,5672973u);r4=p;pc=t;goto out;}
L569012:steps+=2;
{u32 x=LD(u32,4,(8u+r6),5672978u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569024;
L569018:steps+=2;
{u32 x=LD(u8,1,(32u+r6),5672984u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569024;
L56901e:steps+=2;
{u32 x=LD(u8,1,(33u+r6),5672990u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569032;
L569024:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5672996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56902e;
L569029:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5673006u,5673001u);r4=p;pc=t;goto out;}
L56902e:steps+=2;
r6=LD(u32,4,(0u+r6),5673006u);
{if(steps>=X->end){pc=5672952u;goto out_flags;}goto L568ff8;}
L569032:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5673012u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5673013u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5673014u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5673015u);r4+=4;goto out;}
L569038:steps+=5;
{u32 x=LD(u32,4,r4,5673016u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5673017u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5673020u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5673021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f569040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5673024u:goto L569040;
case 5673034u:goto L56904a;
case 5673067u:goto L56906b;
case 5673088u:goto L569080;
case 5673095u:goto L569087;
case 5673100u:goto L56908c;
case 5673104u:goto L569090;
case 5673109u:goto L569095;
case 5673114u:goto L56909a;
case 5673123u:goto L5690a3;
case 5673128u:goto L5690a8;
case 5673134u:goto L5690ae;
case 5673138u:goto L5690b2;
case 5673140u:goto L5690b4;
case 5673145u:goto L5690b9;
case 5673150u:goto L5690be;
case 5673155u:goto L5690c3;
case 5673159u:goto L5690c7;
case 5673169u:goto L5690d1;
case 5673181u:goto L5690dd;
case 5673186u:goto L5690e2;
case 5673200u:goto L5690f0;
case 5673207u:goto L5690f7;
case 5673211u:goto L5690fb;
case 5673216u:goto L569100;
case 5673220u:goto L569104;
case 5673224u:goto L569108;
case 5673229u:goto L56910d;
case 5673234u:goto L569112;
case 5673239u:goto L569117;
case 5673248u:goto L569120;
case 5673253u:goto L569125;
case 5673270u:goto L569136;
case 5673275u:goto L56913b;
case 5673280u:goto L569140;
case 5673284u:goto L569144;
case 5673292u:goto L56914c;
case 5673294u:goto L56914e;
case 5673312u:goto L569160;
case 5673319u:goto L569167;
case 5673327u:goto L56916f;
case 5673355u:goto L56918b;
case 5673363u:goto L569193;
case 5673402u:goto L5691ba;
case 5673418u:goto L5691ca;
case 5673434u:goto L5691da;
case 5673450u:goto L5691ea;
case 5673466u:goto L5691fa;
case 5673482u:goto L56920a;
case 5673503u:goto L56921f;
case 5673524u:goto L569234;
case 5673552u:goto L569250;
case 5673561u:goto L569259;
case 5673578u:goto L56926a;
case 5673588u:goto L569274;
case 5673598u:goto L56927e;
case 5673617u:goto L569291;
case 5673622u:goto L569296;
case 5673628u:goto L56929c;
case 5673633u:goto L5692a1;
case 5673636u:goto L5692a4;
case 5673638u:goto L5692a6;
case 5673647u:goto L5692af;
case 5673656u:goto L5692b8;
case 5673666u:goto L5692c2;
case 5673727u:goto L5692ff;
case 5673744u:goto L569310;
case 5673767u:goto L569327;
case 5673774u:goto L56932e;
case 5673791u:goto L56933f;
case 5673803u:goto L56934b;
case 5673807u:goto L56934f;
case 5673825u:goto L569361;
default:goto out_flags;}
L569040:steps+=2;
r0=12340u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5673034u,5673029u);r4=p;pc=t;goto out;}
L56904a:steps+=12;
r0=LD(u32,4,(8474856u),5673034u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12332u+r4),r0,5673041u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5673048u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5673050u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5673055u);r4=p;}
r0=r6;
ST(u32,4,(20u+r4),r3,5673058u);
{u32 t=5672848u,p=r4-4;ST(u32,4,p,5673067u,5673062u);r4=p;pc=t;goto out;}
L56906b:steps+=4;
r0=LD(u32,4,(1324u+r6),5673067u);
r7=LD(u32,4,(0u+r0),5673073u);
{u32 x=r6,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r4=(0u+r4);
L569080:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r6),5673090u);
if(zf)goto L56908c;
L569087:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5673100u,5673095u);r4=p;pc=t;goto out;}
L56908c:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5690c7;
L569090:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5673104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56909a;
L569095:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5673114u,5673109u);r4=p;pc=t;goto out;}
L56909a:steps+=3;
{u32 x=LD(u8,1,(32u+r7),5673114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(8u+r7);
if(zf)goto L5690b9;
L5690a3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),5673123u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5690b9;
L5690a8:steps+=2;
{u32 x=LD(u8,1,(25u+r0),5673128u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5690b4;
L5690ae:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5690b4;
L5690b2:steps+=1;
r3=r0;
L5690b4:steps+=1;
{u32 x=LD(u32,4,(20u+r4),5673140u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5673140u);}
L5690b9:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5673145u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5690c3;
L5690be:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5673155u,5673150u);r4=p;pc=t;goto out;}
L5690c3:steps+=2;
r7=LD(u32,4,(0u+r7),5673155u);
{if(steps>=X->end){pc=5673088u;goto out_flags;}goto L569080;}
L5690c7:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56914e;
L5690d1:steps+=3;
r7=LD(u32,4,(20u+r4),5673169u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56934f;
L5690dd:steps+=1;
{u32 t=5687552u,p=r4-4;ST(u32,4,p,5673186u,5673181u);r4=p;pc=t;goto out;}
L5690e2:steps+=6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5673187u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5673187u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r6),5673189u);
r7=LD(u32,4,(0u+r1),5673192u);
ST(u32,4,(20u+r4),r2,5673194u);
r7=r7;
L5690f0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r6),5673202u);
if(zf)goto L5690fb;
L5690f7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569100;
L5690fb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5673216u,5673211u);r4=p;pc=t;goto out;}
L569100:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569144;
L569104:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56910d;
L569108:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5673229u,5673224u);r4=p;pc=t;goto out;}
L56910d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5673229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569117;
L569112:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5673239u,5673234u);r4=p;pc=t;goto out;}
L569117:steps+=3;
{u32 x=LD(u8,1,(32u+r7),5673239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(8u+r7);
if(zf)goto L569136;
L569120:steps+=2;
{u32 x=LD(u32,4,(0u+r3),5673248u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569136;
L569125:steps+=6;
r0=LD(u32,4,(20u+r4),5673253u);
r2=r0;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5673264u);
if(zf)goto L569144;
L569136:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5673270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569140;
L56913b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5673280u,5673275u);r4=p;pc=t;goto out;}
L569140:steps+=2;
r7=LD(u32,4,(0u+r7),5673280u);
{if(steps>=X->end){pc=5673200u;goto out_flags;}goto L5690f0;}
L569144:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56934f;
L56914c:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L56914e:steps+=3;
r0=LD(u32,4,(8546724u),5673294u);
{u32 x=LD(u8,1,(1297u+r0),5673299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56934f;
L569160:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673312u);r4=p;}
{u32 t=LD(u32,4,(7963956u),5673313u),p=r4-4;ST(u32,4,p,5673319u,5673313u);r4=p;pc=t;goto out;}
L569167:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L56934b;
L56916f:steps+=8;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5673331u);r4=p;}
{u32 x=7979896u,p=r4-4;ST(u32,4,p,x,5673332u);r4=p;}
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5673337u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673339u);r4=p;}
{u32 x=7979832u,p=r4-4;ST(u32,4,p,x,5673340u);r4=p;}
ST(u32,4,(40u+r4),r5,5673345u);
{u32 t=LD(u32,4,(7963952u),5673349u),p=r4-4;ST(u32,4,p,5673355u,5673349u);r4=p;pc=t;goto out;}
L56918b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L56934b;
L569193:steps+=11;
r2=LD(u32,4,(4u+r3),5673363u);
r0=LD(u32,4,(8u+r3),5673366u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673369u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5673370u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5673379u);r4=p;}
ST(u32,4,(52u+r4),r5,5673380u);
ST(u32,4,(56u+r4),r5,5673384u);
ST(u32,4,(60u+r4),r2,5673388u);
ST(u32,4,(64u+r4),r0,5673392u);
{u32 t=LD(u32,4,(7963540u),5673396u),p=r4-4;ST(u32,4,p,5673402u,5673396u);r4=p;pc=t;goto out;}
L5691ba:steps+=6;
r0=LD(u32,4,(20u+r4),5673402u);
r2=LD(u32,4,(0u+r0),5673406u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673409u);r4=p;}
r0=LD(u32,4,(272u+r2),5673410u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5673418u,5673416u);r4=p;pc=t;goto out;}
L5691ca:steps+=6;
r0=LD(u32,4,(20u+r4),5673418u);
r1=LD(u32,4,(0u+r0),5673422u);
r2=LD(u32,4,(196u+r1),5673424u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673430u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673431u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5673434u,5673432u);r4=p;pc=t;goto out;}
L5691da:steps+=6;
r0=LD(u32,4,(20u+r4),5673434u);
r1=LD(u32,4,(0u+r0),5673438u);
r2=LD(u32,4,(172u+r1),5673440u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673447u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5673450u,5673448u);r4=p;pc=t;goto out;}
L5691ea:steps+=6;
r0=LD(u32,4,(20u+r4),5673450u);
r1=LD(u32,4,(0u+r0),5673454u);
r2=LD(u32,4,(188u+r1),5673456u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673463u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5673466u,5673464u);r4=p;pc=t;goto out;}
L5691fa:steps+=6;
r0=LD(u32,4,(20u+r4),5673466u);
r1=LD(u32,4,(0u+r0),5673470u);
r2=LD(u32,4,(280u+r1),5673472u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673479u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5673482u,5673480u);r4=p;pc=t;goto out;}
L56920a:steps+=8;
r2=LD(u32,4,(48u+r4),5673482u);
r0=LD(u32,4,(20u+r4),5673486u);
{u32 x=r2,y=(LD(u32,4,(40u+r4),5673490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r0),5673494u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5673496u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673497u);r4=p;}
r0=LD(u32,4,(104u+r1),5673498u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5673503u,5673501u);r4=p;pc=t;goto out;}
L56921f:steps+=8;
r2=LD(u32,4,(52u+r4),5673503u);
r0=LD(u32,4,(20u+r4),5673507u);
{u32 x=r2,y=(LD(u32,4,(44u+r4),5673511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r0),5673515u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5673517u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673518u);r4=p;}
r0=LD(u32,4,(112u+r1),5673519u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5673524u,5673522u);r4=p;pc=t;goto out;}
L569234:steps+=7;
r1=LD(u32,4,(8110024u),5673524u);
r2=LD(u32,4,(8110028u),5673530u);
r0=(56u+r4);
ST(u32,4,(56u+r4),r1,5673540u);
ST(u32,4,(60u+r4),r2,5673544u);
r1=(1u+r0);

L569250:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5673552u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5673552u;goto out_flags;}goto L569250;}
L569259:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(56u+r4+(r0<<0));
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,5673567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673572u);r4=p;}
{u32 t=7579008u,p=r4-4;ST(u32,4,p,5673578u,5673573u);r4=p;pc=t;goto out;}
L56926a:steps+=3;
r7=(64u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L569274:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r7),5673588u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5673588u;goto out_flags;}goto L569274;}
L56927e:steps+=6;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(8093924u),5673598u)))<<0)&65535u);
r2=LD(u32,4,(16u+r3),5673605u);
ST(u16,2,(0u+r7),((r1>>0)&65535u),5673608u);
r6=LD(u32,4,(0u+r2),5673611u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569296;
L569291:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5673622u,5673617u);r4=p;pc=t;goto out;}
L569296:steps+=2;
{u32 x=LD(u32,4,(32u+r6),5673622u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5692a1;
L56929c:steps+=2;
r0=LD(u32,4,(12u+r6),5673628u);
goto L5692a4;
L5692a1:steps+=1;
r0=(12u+r6);
L5692a4:steps+=1;
r6=r0;
L5692a6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5673638u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5673638u;goto out_flags;}goto L5692a6;}
L5692af:steps+=3;
r7=(56u+r4);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5692b8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),5673656u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5673656u;goto out_flags;}goto L5692b8;}
L5692c2:steps+=18;
r1=r0;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=5673671u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5673671u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5673680u;if(X->exec(X->cpu,91,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 5673680u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(26u+r4),r0,5673682u);
ST(u32,4,(30u+r4),r0,5673686u);
ST(u32,4,(34u+r4),r0,5673690u);
ST(u16,2,(38u+r4),((r0>>0)&65535u),5673694u);
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,5673699u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673708u);r4=p;}
r1=(4160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5673716u);r4=p;}
ST(u16,2,(36u+r4),((r5>>0)&65535u),5673717u);
{u32 t=7577178u,p=r4-4;ST(u32,4,p,5673727u,5673722u);r4=p;pc=t;goto out;}
L5692ff:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(4152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5673737u);r4=p;}
{u32 t=LD(u32,4,(7963404u),5673738u),p=r4-4;ST(u32,4,p,5673744u,5673738u);r4=p;pc=t;goto out;}
L569310:steps+=12;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5673748u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5673749u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5673750u);r4=p;}
r6=r0;
r0=LD(u32,4,(32u+r4),5673753u);
r1=LD(u32,4,(0u+r0),5673757u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5673759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5673760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673761u);r4=p;}
r0=LD(u32,4,(44u+r1),5673762u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5673767u,5673765u);r4=p;pc=t;goto out;}
L569327:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5673767u);r4=p;}
{u32 t=LD(u32,4,(7963408u),5673768u),p=r4-4;ST(u32,4,p,5673774u,5673768u);r4=p;pc=t;goto out;}
L56932e:steps+=6;
r0=LD(u32,4,(20u+r4),5673774u);
r1=LD(u32,4,(0u+r0),5673778u);
r2=LD(u32,4,(164u+r1),5673780u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5673786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673788u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5673791u,5673789u);r4=p;pc=t;goto out;}
L56933f:steps+=5;
r0=LD(u32,4,(20u+r4),5673791u);
r1=LD(u32,4,(0u+r0),5673795u);
r2=LD(u32,4,(8u+r1),5673797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5673800u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5673803u,5673801u);r4=p;pc=t;goto out;}
L56934b:steps+=1;
ST(u8,1,(25u+r3),0u,5673803u);
L56934f:steps+=7;
r1=LD(u32,4,(12348u+r4),5673807u);
{u32 x=LD(u32,4,r4,5673814u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5673815u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5673816u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5673817u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5673825u,5673820u);r4=p;pc=t;goto out;}
L569361:steps+=2;
{u32 x=r4,y=(12340u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5673831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f569370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5673840u:goto L569370;
case 5673850u:goto L56937a;
case 5673866u:goto L56938a;
case 5673874u:goto L569392;
case 5673881u:goto L569399;
case 5673889u:goto L5693a1;
case 5673906u:goto L5693b2;
case 5673911u:goto L5693b7;
case 5673933u:goto L5693cd;
case 5673942u:goto L5693d6;
case 5673951u:goto L5693df;
case 5673956u:goto L5693e4;
case 5673964u:goto L5693ec;
case 5673969u:goto L5693f1;
case 5673991u:goto L569407;
case 5673998u:goto L56940e;
case 5674004u:goto L569414;
case 5674020u:goto L569424;
case 5674027u:goto L56942b;
case 5674029u:goto L56942d;
default:goto out_flags;}
L569370:steps+=2;
{u32 x=LD(u32,4,(20u+r7),5673840u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56942d;
L56937a:steps+=7;
r0=LD(u32,4,(0u+r3),5673850u);
r0=(0u+r0+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5673855u);r4=p;}
r6=(0u+r1+(r0<<3));
r1=LD(u32,4,(4u+r6),5673859u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569392;
L56938a:steps+=4;
r2=LD(u32,4,(0u+r1),5673866u);
r0=LD(u32,4,(0u+r2),5673868u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5673870u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5673874u,5673872u);r4=p;pc=t;goto out;}
L569392:steps+=3;
r1=LD(u32,4,(8u+r6),5673874u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5693a1;
L569399:steps+=4;
r2=LD(u32,4,(0u+r1),5673881u);
r0=LD(u32,4,(0u+r2),5673883u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5673885u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5673889u,5673887u);r4=p;pc=t;goto out;}
L5693a1:steps+=6;
ST(u32,4,(8u+r6),0u,5673889u);
r1=LD(u32,4,(16u+r7),5673896u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673899u);r4=p;}
r5=LD(u32,4,(0u+r1),5673900u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5693b7;
L5693b2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5673911u,5673906u);r4=p;pc=t;goto out;}
L5693b7:steps+=7;
r1=LD(u32,4,(8546724u),5673911u);
r2=LD(u32,4,(0u+r1),5673917u);
r0=LD(u32,4,(260u+r2),5673919u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5673925u);r4=p;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673930u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5673933u,5673931u);r4=p;pc=t;goto out;}
L5693cd:steps+=3;
ST(u32,4,(4u+r6),r0,5673933u);
{u32 x=LD(u32,4,(20u+r7),5673936u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56940e;
L5693d6:steps+=4;
r1=LD(u32,4,(16u+r7),5673942u);
r5=LD(u32,4,(0u+r1),5673945u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5693e4;
L5693df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5673956u,5673951u);r4=p;pc=t;goto out;}
L5693e4:steps+=3;
r5=LD(u32,4,(0u+r5),5673956u);
{u32 x=r5,y=(LD(u32,4,(16u+r7),5673959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5693f1;
L5693ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5673969u,5673964u);r4=p;pc=t;goto out;}
L5693f1:steps+=7;
r1=LD(u32,4,(8546724u),5673969u);
r2=LD(u32,4,(0u+r1),5673975u);
r0=LD(u32,4,(260u+r2),5673977u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5673983u);r4=p;}
{u32 x=r5,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5673988u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5673991u,5673989u);r4=p;pc=t;goto out;}
L569407:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,5673993u);
if(zf)goto L56942b;
L56940e:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5673998u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56942b;
L569414:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5674004u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5674006u);r4=p;}
r1=(28u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5674011u);r4=p;}
r1=(12u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5674020u,5674015u);r4=p;pc=t;goto out;}
L569424:steps+=2;
ST(u8,1,(25u+r7),0u,5674020u);
{u32 x=LD(u32,4,(0u+r3),5674024u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,5674024u);}
L56942b:steps+=2;
{u32 x=LD(u32,4,r4,5674027u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5674028u);r4+=4;r6=x;}
L56942d:steps+=1;
{pc=LD(u32,4,r4,5674029u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f569430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5674032u:goto L569430;
case 5674095u:goto L56946f;
case 5674151u:goto L5694a7;
case 5674167u:goto L5694b7;
case 5674174u:goto L5694be;
case 5674178u:goto L5694c2;
case 5674183u:goto L5694c7;
case 5674187u:goto L5694cb;
case 5674191u:goto L5694cf;
case 5674196u:goto L5694d4;
case 5674201u:goto L5694d9;
case 5674206u:goto L5694de;
case 5674214u:goto L5694e6;
case 5674220u:goto L5694ec;
case 5674226u:goto L5694f2;
case 5674233u:goto L5694f9;
case 5674239u:goto L5694ff;
case 5674245u:goto L569505;
case 5674251u:goto L56950b;
case 5674261u:goto L569515;
case 5674265u:goto L569519;
case 5674278u:goto L569526;
case 5674283u:goto L56952b;
case 5674288u:goto L569530;
case 5674295u:goto L569537;
case 5674311u:goto L569547;
case 5674328u:goto L569558;
case 5674334u:goto L56955e;
case 5674338u:goto L569562;
case 5674346u:goto L56956a;
case 5674350u:goto L56956e;
case 5674357u:goto L569575;
case 5674362u:goto L56957a;
case 5674369u:goto L569581;
case 5674374u:goto L569586;
case 5674381u:goto L56958d;
case 5674386u:goto L569592;
case 5674390u:goto L569596;
case 5674397u:goto L56959d;
case 5674400u:goto L5695a0;
case 5674407u:goto L5695a7;
case 5674412u:goto L5695ac;
case 5674419u:goto L5695b3;
case 5674426u:goto L5695ba;
case 5674430u:goto L5695be;
case 5674435u:goto L5695c3;
case 5674439u:goto L5695c7;
case 5674445u:goto L5695cd;
case 5674450u:goto L5695d2;
case 5674454u:goto L5695d6;
case 5674467u:goto L5695e3;
case 5674478u:goto L5695ee;
case 5674502u:goto L569606;
case 5674507u:goto L56960b;
case 5674514u:goto L569612;
case 5674519u:goto L569617;
case 5674524u:goto L56961c;
case 5674529u:goto L569621;
case 5674543u:goto L56962f;
case 5674548u:goto L569634;
case 5674553u:goto L569639;
case 5674565u:goto L569645;
case 5674592u:goto L569660;
case 5674633u:goto L569689;
default:goto out_flags;}
L569430:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5674032u);r4=p;}
{u32 x=7857459u,p=r4-4;ST(u32,4,p,x,5674034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5674039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674045u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5674049u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5674050u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5674051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5674052u);r4=p;}
r0=LD(u32,4,(8474856u),5674053u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674060u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,5674065u);
{u32 x=5770528u,p=r4-4;ST(u32,4,p,x,5674071u);r4=p;}
{u32 x=5770512u,p=r4-4;ST(u32,4,p,x,5674076u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5674081u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5674083u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674089u);r4=p;}
{u32 t=7562639u,p=r4-4;ST(u32,4,p,5674095u,5674090u);r4=p;pc=t;goto out;}
L56946f:steps+=15;
r7=LD(u32,4,(116u+r4),5674095u);
r2=LD(u32,4,(120u+r4),5674099u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(108u+r4),r3,5674105u);
r1=LD(u32,4,(4u+r7),5674109u);
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),8119788u,5674117u);
ST(u32,4,(4u+r0),r3,5674123u);
ST(u32,4,(8u+r0),r3,5674126u);
ST(u32,4,(36u+r0),15u,5674129u);
ST(u32,4,(32u+r0),r3,5674136u);
ST(u32,4,(68u+r4),r4,5674139u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5674143u);
{u32 t=5784656u,p=r4-4;ST(u32,4,p,5674151u,5674146u);r4=p;pc=t;goto out;}
L5694a7:steps+=4;
r0=LD(u32,4,(1324u+r7),5674151u);
r0=LD(u32,4,(0u+r0),5674157u);
{u32 x=r7,y=(1320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r0;
L5694b7:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5674169u);
if(zf)goto L5694c2;
L5694be:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5694c7;
L5694c2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674183u,5674178u);r4=p;pc=t;goto out;}
L5694c7:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569537;
L5694cb:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5694d4;
L5694cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674196u,5674191u);r4=p;pc=t;goto out;}
L5694d4:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r7),5674196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5694de;
L5694d9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674206u,5674201u);r4=p;pc=t;goto out;}
L5694de:steps+=2;
r3=(8u+r5);
{u32 t=5672752u,p=r4-4;ST(u32,4,p,5674214u,5674209u);r4=p;pc=t;goto out;}
L5694e6:steps+=2;
{u32 x=LD(u8,1,(24u+r3),5674214u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569526;
L5694ec:steps+=2;
{u32 x=LD(u8,1,(27u+r3),5674220u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5694ff;
L5694f2:steps+=2;
{u32 x=LD(u8,1,(124u+r4),5674226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5694ff;
L5694f9:steps+=2;
r6=(84u+r4);
goto L569519;
L5694ff:steps+=2;
{u32 x=LD(u8,1,(25u+r3),5674239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56950b;
L569505:steps+=2;
r6=(36u+r4);
goto L569519;
L56950b:steps+=3;
{u32 x=LD(u8,1,(26u+r3),5674251u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(52u+r4);
if(zf)goto L569519;
L569515:steps+=1;
r6=(68u+r4);
L569519:steps+=3;
ST(u32,4,(24u+r4),r3,5674265u);
r3=(24u+r4);
{u32 t=5770672u,p=r4-4;ST(u32,4,p,5674278u,5674273u);r4=p;pc=t;goto out;}
L569526:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r7),5674278u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569530;
L56952b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674288u,5674283u);r4=p;pc=t;goto out;}
L569530:steps+=3;
r5=LD(u32,4,(0u+r5),5674288u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5674167u;goto out_flags;}goto L5694b7;}
L569537:steps+=4;
ST(u32,4,(124u+r4),r3,5674295u);
ST(u32,4,(20u+r4),r3,5674299u);
r3=(40u+r4);
ST(u32,4,(24u+r4),r3,5674307u);
L569547:steps+=4;
r1=LD(u32,4,(116u+r4),5674311u);
r2=LD(u32,4,(4u+r1),5674315u);
{u32 x=LD(u32,4,(124u+r4),5674318u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L569660;
L569558:steps+=3;
r1=LD(u32,4,(0u+r3),5674328u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569562;
L56955e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L56956a;
L569562:steps+=3;
r0=LD(u32,4,(4u+r3),5674338u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L56956a:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5695a0;
L56956e:steps+=3;
r6=LD(u32,4,(4u+r3),5674350u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L56957a;
L569575:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674362u,5674357u);r4=p;pc=t;goto out;}
L56957a:steps+=3;
r7=LD(u32,4,(0u+r3),5674362u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5674364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L569586;
L569581:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674374u,5674369u);r4=p;pc=t;goto out;}
L569586:steps+=3;
r2=(4294967292u+r3);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569592;
L56958d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674386u,5674381u);r4=p;pc=t;goto out;}
L569592:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5695a0;
L569596:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5674390u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5674391u);r4=p;}
{u32 t=5851712u,p=r4-4;ST(u32,4,p,5674397u,5674392u);r4=p;pc=t;goto out;}
L56959d:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5695a0:steps+=3;
r5=LD(u32,4,(0u+r3),5674400u);
{u32 x=r5,y=(LD(u32,4,(4u+r3),5674402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5695ac;
L5695a7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674412u,5674407u);r4=p;pc=t;goto out;}
L5695ac:steps+=2;
r6=(4294967292u+r3);
ST(u32,4,(28u+r4),r6,5674415u);
L5695b3:steps+=3;
r7=LD(u32,4,(4u+r3),5674419u);
{u32 x=LD(u32,4,(0u+r3),5674422u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5695be;
L5695ba:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5695c3;
L5695be:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674435u,5674430u);r4=p;pc=t;goto out;}
L5695c3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5695cd;
L5695c7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5674439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5695d2;
L5695cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674450u,5674445u);r4=p;pc=t;goto out;}
L5695d2:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569645;
L5695d6:steps+=4;
r0=LD(u32,4,(116u+r4),5674454u);
r1=LD(u32,4,(124u+r4),5674458u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5674462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L569645;
L5695e3:steps+=4;
r7=LD(u32,4,(120u+r4),5674467u);
r0=LD(u32,4,(4u+r7),5674471u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569606;
L5695ee:steps+=9;
r1=LD(u32,4,(8u+r7),5674478u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5674488u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5674488u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L56960b;
L569606:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674507u,5674502u);r4=p;pc=t;goto out;}
L56960b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r7),5674509u);
if(!zf)goto L569617;
L569612:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674519u,5674514u);r4=p;pc=t;goto out;}
L569617:steps+=2;
{u32 x=r5,y=(LD(u32,4,(8u+r6),5674519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L569621;
L56961c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674529u,5674524u);r4=p;pc=t;goto out;}
L569621:steps+=4;
r1=r7;
r7=LD(u32,4,(0u+r5),5674531u);
r3=(124u+r4);
{u32 t=5673840u,p=r4-4;ST(u32,4,p,5674543u,5674538u);r4=p;pc=t;goto out;}
L56962f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(8u+r6),5674543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L569639;
L569634:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5674553u,5674548u);r4=p;pc=t;goto out;}
L569639:steps+=3;
r3=LD(u32,4,(24u+r4),5674553u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=5674419u;goto out_flags;}goto L5695b3;}
L569645:steps+=7;
r0=LD(u32,4,(20u+r4),5674565u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5674578u);
ST(u32,4,(24u+r4),r3,5674582u);
if((sf^of)){if(steps>=X->end){pc=5674311u;goto out_flags;}goto L569547;}
L569660:steps+=11;
r1=LD(u32,4,(124u+r4),5674592u);
r2=LD(u32,4,(116u+r4),5674596u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5674600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=5770528u,p=r4-4;ST(u32,4,p,x,5674603u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5674608u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5674610u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674616u);r4=p;}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(124u+r4),4294967295u,5674620u);
{u32 t=7556845u,p=r4-4;ST(u32,4,p,5674633u,5674628u);r4=p;pc=t;goto out;}
L569689:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(100u+r4),5674635u);
ST(u32,4,(0u+X->fs),r1,5674639u);
{u32 x=LD(u32,4,r4,5674646u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5674647u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5674648u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5674649u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5674650u);r4+=4;r3=x;}
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5674654u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5696b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5674672u:goto L5696b0;
default:goto out_flags;}
L5696b0:steps+=37;
r0=r1;
ST(u32,4,(0u+r0),8119680u,5674674u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r0),r1,5674682u);
r2=15u;
ST(u32,4,(36u+r0),r2,5674690u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5674693u);
ST(u32,4,(64u+r0),r2,5674696u);
ST(u32,4,(60u+r0),r1,5674699u);
ST(u8,1,(44u+r0),((r1>>0)&255u),5674702u);
ST(u32,4,(92u+r0),r2,5674705u);
ST(u32,4,(88u+r0),r1,5674708u);
ST(u8,1,(72u+r0),((r1>>0)&255u),5674711u);
ST(u32,4,(120u+r0),r2,5674714u);
ST(u32,4,(116u+r0),r1,5674717u);
ST(u8,1,(100u+r0),((r1>>0)&255u),5674720u);
ST(u32,4,(148u+r0),r2,5674723u);
ST(u32,4,(144u+r0),r1,5674729u);
ST(u8,1,(128u+r0),((r1>>0)&255u),5674735u);
ST(u32,4,(176u+r0),r2,5674741u);
ST(u32,4,(172u+r0),r1,5674747u);
ST(u8,1,(156u+r0),((r1>>0)&255u),5674753u);
ST(u32,4,(208u+r0),r2,5674759u);
ST(u32,4,(204u+r0),r1,5674765u);
ST(u8,1,(188u+r0),((r1>>0)&255u),5674771u);
ST(u32,4,(240u+r0),r2,5674777u);
r2=LD(u32,4,(8486772u),5674783u);
ST(u32,4,(236u+r0),r1,5674789u);
ST(u8,1,(220u+r0),((r1>>0)&255u),5674795u);
ST(u32,4,(4u+r0),r2,5674801u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8486772u),r2,5674807u);
ST(u32,4,(248u+r0),1u,5674813u);
ST(u32,4,(212u+r0),r1,5674823u);
ST(u32,4,(252u+r0),1u,5674829u);
ST(u8,1,(245u+r0),((r1>>0)&255u),5674839u);
{pc=LD(u32,4,r4,5674845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f569760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5674848u:goto L569760;
case 5674856u:goto L569768;
case 5674863u:goto L56976f;
case 5674869u:goto L569775;
case 5674872u:goto L569778;
default:goto out_flags;}
L569760:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5674848u);r4=p;}
r6=r1;
{u32 t=5674880u,p=r4-4;ST(u32,4,p,5674856u,5674851u);r4=p;pc=t;goto out;}
L569768:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5674856u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569778;
L56976f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5674863u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5674869u,5674864u);r4=p;pc=t;goto out;}
L569775:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L569778:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5674874u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5674875u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f569780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5674880u:goto L569780;
case 5674898u:goto L569792;
case 5674908u:goto L56979c;
case 5674914u:goto L5697a2;
case 5674918u:goto L5697a6;
case 5674926u:goto L5697ae;
case 5674940u:goto L5697bc;
case 5674952u:goto L5697c8;
case 5674955u:goto L5697cb;
case 5674986u:goto L5697ea;
case 5674998u:goto L5697f6;
case 5675001u:goto L5697f9;
case 5675027u:goto L569813;
case 5675039u:goto L56981f;
case 5675042u:goto L569822;
case 5675068u:goto L56983c;
case 5675080u:goto L569848;
case 5675083u:goto L56984b;
case 5675106u:goto L569862;
case 5675115u:goto L56986b;
case 5675118u:goto L56986e;
case 5675132u:goto L56987c;
case 5675141u:goto L569885;
case 5675144u:goto L569888;
case 5675158u:goto L569896;
case 5675167u:goto L56989f;
case 5675170u:goto L5698a2;
case 5675185u:goto L5698b1;
case 5675194u:goto L5698ba;
case 5675197u:goto L5698bd;
default:goto out_flags;}
L569780:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5674880u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5674881u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5674884u);r4=p;}
r0=r6;
ST(u32,4,(0u+r6),8119680u,5674887u);
{u32 t=5680688u,p=r4-4;ST(u32,4,p,5674898u,5674893u);r4=p;pc=t;goto out;}
L569792:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(245u+r6),5674900u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5697ae;
L56979c:steps+=1;
r7=LD(u32,4,(7962984u),5674908u);
L5697a2:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5674914u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5674918u,5674916u);r4=p;pc=t;goto out;}
L5697a6:steps+=2;
{u32 x=LD(u8,1,(245u+r6),5674918u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5674914u;goto out_flags;}goto L5697a2;}
L5697ae:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5674926u);r4=p;}
r5=16u;
{u32 x=LD(u32,4,(240u+r6),5674932u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5697cb;
L5697bc:steps+=3;
r0=LD(u32,4,(220u+r6),5674940u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5674946u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5674952u,5674947u);r4=p;pc=t;goto out;}
L5697c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5697cb:steps+=6;
r7=15u;
ST(u32,4,(240u+r6),r7,5674960u);
ST(u32,4,(236u+r6),r3,5674966u);
ST(u8,1,(220u+r6),((r3>>0)&255u),5674972u);
{u32 x=LD(u32,4,(208u+r6),5674978u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5697f9;
L5697ea:steps+=3;
r1=LD(u32,4,(188u+r6),5674986u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5674992u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5674998u,5674993u);r4=p;pc=t;goto out;}
L5697f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5697f9:steps+=5;
ST(u32,4,(208u+r6),r7,5675001u);
ST(u32,4,(204u+r6),r3,5675007u);
ST(u8,1,(188u+r6),((r3>>0)&255u),5675013u);
{u32 x=LD(u32,4,(176u+r6),5675019u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L569822;
L569813:steps+=3;
r2=LD(u32,4,(156u+r6),5675027u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5675033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5675039u,5675034u);r4=p;pc=t;goto out;}
L56981f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L569822:steps+=5;
ST(u32,4,(176u+r6),r7,5675042u);
ST(u32,4,(172u+r6),r3,5675048u);
ST(u8,1,(156u+r6),((r3>>0)&255u),5675054u);
{u32 x=LD(u32,4,(148u+r6),5675060u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56984b;
L56983c:steps+=3;
r0=LD(u32,4,(128u+r6),5675068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675074u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5675080u,5675075u);r4=p;pc=t;goto out;}
L569848:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56984b:steps+=5;
ST(u32,4,(148u+r6),r7,5675083u);
ST(u32,4,(144u+r6),r3,5675089u);
ST(u8,1,(128u+r6),((r3>>0)&255u),5675095u);
{u32 x=LD(u32,4,(120u+r6),5675101u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56986e;
L569862:steps+=3;
r1=LD(u32,4,(100u+r6),5675106u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5675109u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5675115u,5675110u);r4=p;pc=t;goto out;}
L56986b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56986e:steps+=5;
ST(u32,4,(120u+r6),r7,5675118u);
ST(u32,4,(116u+r6),r3,5675121u);
ST(u8,1,(100u+r6),((r3>>0)&255u),5675124u);
{u32 x=LD(u32,4,(92u+r6),5675127u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L569888;
L56987c:steps+=3;
r2=LD(u32,4,(72u+r6),5675132u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5675135u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5675141u,5675136u);r4=p;pc=t;goto out;}
L569885:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L569888:steps+=5;
ST(u32,4,(92u+r6),r7,5675144u);
ST(u32,4,(88u+r6),r3,5675147u);
ST(u8,1,(72u+r6),((r3>>0)&255u),5675150u);
{u32 x=LD(u32,4,(64u+r6),5675153u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5698a2;
L569896:steps+=3;
r0=LD(u32,4,(44u+r6),5675158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675161u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5675167u,5675162u);r4=p;pc=t;goto out;}
L56989f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5698a2:steps+=6;
ST(u32,4,(64u+r6),r7,5675170u);
ST(u32,4,(60u+r6),r3,5675173u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5675176u);
{u32 x=LD(u32,4,(36u+r6),5675179u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5675182u);r4+=4;r5=x;}
if(cf)goto L5698bd;
L5698b1:steps+=3;
r1=LD(u32,4,(16u+r6),5675185u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5675188u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5675194u,5675189u);r4=p;pc=t;goto out;}
L5698ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5698bd:steps+=7;
ST(u32,4,(36u+r6),r7,5675197u);
ST(u32,4,(32u+r6),r3,5675200u);
{u32 x=LD(u32,4,r4,5675203u);r4+=4;r7=x;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5675204u);
{u32 x=LD(u32,4,r4,5675207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5675208u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5675209u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5698d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5675216u:goto L5698d0;
case 5675310u:goto L56992e;
case 5675338u:goto L56994a;
case 5675357u:goto L56995d;
case 5675367u:goto L569967;
case 5675370u:goto L56996a;
case 5675377u:goto L569971;
case 5675389u:goto L56997d;
case 5675410u:goto L569992;
case 5675425u:goto L5699a1;
case 5675453u:goto L5699bd;
case 5675472u:goto L5699d0;
case 5675482u:goto L5699da;
case 5675485u:goto L5699dd;
case 5675501u:goto L5699ed;
case 5675519u:goto L5699ff;
case 5675528u:goto L569a08;
case 5675538u:goto L569a12;
case 5675557u:goto L569a25;
case 5675577u:goto L569a39;
case 5675584u:goto L569a40;
case 5675593u:goto L569a49;
case 5675600u:goto L569a50;
case 5675623u:goto L569a67;
case 5675629u:goto L569a6d;
case 5675639u:goto L569a77;
case 5675648u:goto L569a80;
case 5675661u:goto L569a8d;
case 5675680u:goto L569aa0;
case 5675690u:goto L569aaa;
case 5675701u:goto L569ab5;
case 5675720u:goto L569ac8;
case 5675728u:goto L569ad0;
case 5675740u:goto L569adc;
case 5675749u:goto L569ae5;
case 5675753u:goto L569ae9;
case 5675758u:goto L569aee;
default:goto out_flags;}
L5698d0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5675216u);r4=p;}
{u32 x=7844833u,p=r4-4;ST(u32,4,p,x,5675218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5675223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675229u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5675233u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5675234u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5675235u);r4=p;}
r0=LD(u32,4,(8474856u),5675236u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675243u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5675248u);
r5=LD(u32,4,(100u+r4),5675254u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5675260u);
ST(u32,4,(24u+r5),15u,5675264u);
ST(u32,4,(20u+r5),r0,5675271u);
ST(u32,4,(80u+r4),r5,5675274u);
r7=r1;
ST(u8,1,(4u+r5),((r0>>0)&255u),5675280u);
ST(u32,4,(92u+r4),r0,5675283u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5675287u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(28u+r4);
r2=r3;
ST(u32,4,(24u+r4),1u,5675297u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5675310u,5675305u);r4=p;pc=t;goto out;}
L56992e:steps+=8;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5675310u);r4=p;}
ST(u32,4,(96u+r4),1u,5675312u);
r1=LD(u32,4,(20u+r0),5675320u);
{u32 x=8110032u,p=r4-4;ST(u32,4,p,x,5675323u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5675328u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5675329u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5675338u,5675333u);r4=p;pc=t;goto out;}
L56994a:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),zf,5675340u);
ST(u8,1,(92u+r4),0u,5675345u);
{u32 x=LD(u32,4,(48u+r4),5675350u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56996a;
L56995d:steps+=3;
r2=LD(u32,4,(28u+r4),5675357u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5675361u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5675367u,5675362u);r4=p;pc=t;goto out;}
L569967:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56996a:steps+=2;
{u32 x=LD(u8,1,(16u+r4),5675370u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569992;
L569971:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5675377u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5675379u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5675381u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5675389u,5675384u);r4=p;pc=t;goto out;}
L56997d:steps+=9;
r0=r5;
r1=LD(u32,4,(84u+r4),5675391u);
ST(u32,4,(0u+X->fs),r1,5675395u);
{u32 x=LD(u32,4,r4,5675402u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5675403u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5675404u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5675405u);r4+=4;r5=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5675409u);r4+=4;goto out;}
L569992:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5675410u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(28u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5675425u,5675420u);r4=p;pc=t;goto out;}
L5699a1:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5675425u);r4=p;}
ST(u32,4,(96u+r4),2u,5675427u);
r1=LD(u32,4,(20u+r0),5675435u);
{u32 x=8103888u,p=r4-4;ST(u32,4,p,x,5675438u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5675443u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5675444u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5675453u,5675448u);r4=p;pc=t;goto out;}
L5699bd:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),zf,5675455u);
ST(u8,1,(92u+r4),0u,5675460u);
{u32 x=LD(u32,4,(48u+r4),5675465u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5699dd;
L5699d0:steps+=3;
r2=LD(u32,4,(28u+r4),5675472u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5675476u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5675482u,5675477u);r4=p;pc=t;goto out;}
L5699da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5699dd:steps+=3;
{u32 x=LD(u8,1,(16u+r4),5675485u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),47u,5675490u);
if(zf)goto L569a6d;
L5699ed:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5675501u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675507u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5675508u);r4=p;}
r0=7u;
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5675519u,5675514u);r4=p;pc=t;goto out;}
L5699ff:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(52u+r4);
if(zf)goto L569a49;
L569a08:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675528u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5675538u,5675533u);r4=p;pc=t;goto out;}
L569a12:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5675538u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675539u);r4=p;}
r6=(32u+r4);
ST(u32,4,(100u+r4),3u,5675544u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5675557u,5675552u);r4=p;pc=t;goto out;}
L569a25:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5675560u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5675562u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675564u);r4=p;}
r1=r5;
ST(u8,1,(104u+r4),4u,5675567u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5675577u,5675572u);r4=p;pc=t;goto out;}
L569a39:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5675584u,5675579u);r4=p;pc=t;goto out;}
L569a40:steps+=2;
r1=(52u+r4);
goto L569ae9;
L569a49:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5675593u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5675594u);r4=p;}
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5675600u,5675595u);r4=p;pc=t;goto out;}
L569a50:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5675603u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5675605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675607u);r4=p;}
r1=r5;
ST(u32,4,(104u+r4),5u,5675610u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5675623u,5675618u);r4=p;pc=t;goto out;}
L569a67:steps+=2;
r1=(52u+r4);
goto L569ae9;
L569a6d:steps+=3;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5675633u);r4=p;}
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5675639u,5675634u);r4=p;pc=t;goto out;}
L569a77:steps+=3;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(24u+r4);
if((sf^of))goto L569aaa;
L569a80:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675651u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5675661u,5675656u);r4=p;pc=t;goto out;}
L569a8d:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5675661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675662u);r4=p;}
r6=(60u+r4);
ST(u32,4,(100u+r4),6u,5675667u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5675680u,5675675u);r4=p;pc=t;goto out;}
L569aa0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(92u+r4),7u,5675683u);
goto L569ad0;
L569aaa:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5675690u);r4=p;}
r7=8103888u;
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5675701u,5675696u);r4=p;pc=t;goto out;}
L569ab5:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5675701u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675702u);r4=p;}
r6=(64u+r4);
ST(u32,4,(104u+r4),8u,5675707u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5675720u,5675715u);r4=p;pc=t;goto out;}
L569ac8:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(92u+r4),9u,5675723u);
L569ad0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5675728u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5675730u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675732u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5675740u,5675735u);r4=p;pc=t;goto out;}
L569adc:steps+=2;
r1=(52u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5675749u,5675744u);r4=p;pc=t;goto out;}
L569ae5:steps+=1;
r1=(24u+r4);
L569ae9:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5675758u,5675753u);r4=p;pc=t;goto out;}
L569aee:steps+=9;
r0=r5;
r1=LD(u32,4,(84u+r4),5675760u);
ST(u32,4,(0u+X->fs),r1,5675764u);
{u32 x=LD(u32,4,r4,5675771u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5675772u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5675773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5675774u);r4+=4;r5=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5675778u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f569b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5675792u:goto L569b10;
default:goto out_flags;}
L569b10:steps+=3;
ST(u32,4,(248u+r0),r1,5675792u);
ST(u8,1,(246u+r0),1u,5675798u);
{pc=LD(u32,4,r4,5675805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f569b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5675808u:goto L569b20;
case 5675829u:goto L569b35;
case 5675849u:goto L569b49;
case 5675867u:goto L569b5b;
case 5675872u:goto L569b60;
case 5675881u:goto L569b69;
case 5675898u:goto L569b7a;
case 5675960u:goto L569bb8;
case 5675965u:goto L569bbd;
case 5675982u:goto L569bce;
case 5675986u:goto L569bd2;
case 5676000u:goto L569be0;
case 5676004u:goto L569be4;
case 5676021u:goto L569bf5;
case 5676025u:goto L569bf9;
case 5676037u:goto L569c05;
case 5676049u:goto L569c11;
case 5676061u:goto L569c1d;
default:goto out_flags;}
L569b20:steps+=5;
{u32 x=r4,y=(808u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5675814u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(246u+r6),5675817u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569c05;
L569b35:steps+=4;
{u32 x=LD(u8,1,(816u+r4),5675829u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5675836u);
ST(u32,4,(280u+r4),r3,5675840u);
if(zf)goto L569b5b;
L569b49:steps+=5;
r0=LD(u32,4,(8u+r6),5675849u);
ST(u32,4,(20u+r4),r0,5675852u);
r0=1u;
ST(u32,4,(16u+r4),r0,5675861u);
goto L569b60;
L569b5b:steps+=1;
r0=1u;
L569b60:steps+=2;
{u32 x=LD(u8,1,(820u+r4),5675872u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569b7a;
L569b69:steps+=3;
r1=LD(u32,4,(8u+r6),5675881u);
ST(u32,4,(284u+r4),r1,5675884u);
ST(u32,4,(280u+r4),r0,5675891u);
L569b7a:steps+=15;
r2=LD(u32,4,(8u+r6),5675898u);
ST(u32,4,(544u+r4),r0,5675901u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675912u);r4=p;}
r1=(548u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5675920u);r4=p;}
ST(u32,4,(556u+r4),r2,5675921u);
r2=(288u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5675935u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675940u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5675941u);r4=p;}
ST(u32,4,(28u+r4),r3,5675943u);
ST(u32,4,(32u+r4),100000u,5675947u);
{u32 t=7754736u,p=r4-4;ST(u32,4,p,5675960u,5675955u);r4=p;pc=t;goto out;}
L569bb8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569c11;
L569bbd:steps+=5;
r2=LD(u32,4,(8u+r6),5675965u);
r1=(544u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5675975u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5675976u);r4=p;}
{u32 t=7754700u,p=r4-4;ST(u32,4,p,5675982u,5675977u);r4=p;pc=t;goto out;}
L569bce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569c11;
L569bd2:steps+=5;
r1=LD(u32,4,(8u+r6),5675986u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5675993u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5675994u);r4=p;}
{u32 t=7754700u,p=r4-4;ST(u32,4,p,5676000u,5675995u);r4=p;pc=t;goto out;}
L569be0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569c05;
L569be4:steps+=5;
r0=LD(u32,4,(8u+r6),5676004u);
r2=(280u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5676014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676015u);r4=p;}
{u32 t=7754700u,p=r4-4;ST(u32,4,p,5676021u,5676016u);r4=p;pc=t;goto out;}
L569bf5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569c05;
L569bf9:steps+=2;
{u32 x=LD(u8,1,(246u+r6),5676025u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5675829u;goto out_flags;}goto L569b35;}
L569c05:steps+=4;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5676039u);r4+=4;r3=x;}
{u32 x=r4,y=(808u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5676046u);r4+=12;goto out;}
L569c11:steps+=3;
r1=6u;
r0=r6;
{u32 t=5675792u,p=r4-4;ST(u32,4,p,5676061u,5676056u);r4=p;pc=t;goto out;}
L569c1d:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5676063u);r4+=4;r3=x;}
{u32 x=r4,y=(808u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5676070u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f569c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5676080u:goto L569c30;
case 5676168u:goto L569c88;
case 5676179u:goto L569c93;
case 5676186u:goto L569c9a;
case 5676198u:goto L569ca6;
case 5676225u:goto L569cc1;
case 5676238u:goto L569cce;
case 5676251u:goto L569cdb;
case 5676259u:goto L569ce3;
case 5676265u:goto L569ce9;
case 5676271u:goto L569cef;
case 5676276u:goto L569cf4;
case 5676284u:goto L569cfc;
case 5676292u:goto L569d04;
case 5676298u:goto L569d0a;
case 5676304u:goto L569d10;
case 5676308u:goto L569d14;
case 5676320u:goto L569d20;
case 5676332u:goto L569d2c;
case 5676337u:goto L569d31;
case 5676397u:goto L569d6d;
case 5676423u:goto L569d87;
case 5676427u:goto L569d8b;
case 5676432u:goto L569d90;
case 5676439u:goto L569d97;
case 5676451u:goto L569da3;
case 5676462u:goto L569dae;
case 5676466u:goto L569db2;
case 5676478u:goto L569dbe;
case 5676489u:goto L569dc9;
case 5676496u:goto L569dd0;
case 5676509u:goto L569ddd;
case 5676520u:goto L569de8;
case 5676532u:goto L569df4;
case 5676537u:goto L569df9;
case 5676540u:goto L569dfc;
case 5676553u:goto L569e09;
case 5676557u:goto L569e0d;
case 5676572u:goto L569e1c;
case 5676595u:goto L569e33;
case 5676613u:goto L569e45;
case 5676623u:goto L569e4f;
case 5676628u:goto L569e54;
case 5676633u:goto L569e59;
case 5676645u:goto L569e65;
case 5676655u:goto L569e6f;
case 5676660u:goto L569e74;
case 5676724u:goto L569eb4;
case 5676734u:goto L569ebe;
case 5676745u:goto L569ec9;
case 5676769u:goto L569ee1;
case 5676779u:goto L569eeb;
case 5676793u:goto L569ef9;
case 5676797u:goto L569efd;
case 5676821u:goto L569f15;
case 5676868u:goto L569f44;
case 5676875u:goto L569f4b;
case 5676890u:goto L569f5a;
case 5676912u:goto L569f70;
case 5676925u:goto L569f7d;
case 5676943u:goto L569f8f;
case 5676975u:goto L569faf;
case 5677003u:goto L569fcb;
case 5677025u:goto L569fe1;
case 5677035u:goto L569feb;
case 5677038u:goto L569fee;
case 5677045u:goto L569ff5;
case 5677065u:goto L56a009;
case 5677094u:goto L56a026;
case 5677098u:goto L56a02a;
case 5677105u:goto L56a031;
case 5677128u:goto L56a048;
case 5677132u:goto L56a04c;
case 5677137u:goto L56a051;
case 5677144u:goto L56a058;
case 5677159u:goto L56a067;
case 5677169u:goto L56a071;
case 5677172u:goto L56a074;
case 5677195u:goto L56a08b;
case 5677199u:goto L56a08f;
case 5677204u:goto L56a094;
case 5677216u:goto L56a0a0;
case 5677225u:goto L56a0a9;
case 5677238u:goto L56a0b6;
case 5677242u:goto L56a0ba;
case 5677254u:goto L56a0c6;
case 5677265u:goto L56a0d1;
case 5677280u:goto L56a0e0;
case 5677289u:goto L56a0e9;
case 5677300u:goto L56a0f4;
case 5677304u:goto L56a0f8;
case 5677323u:goto L56a10b;
case 5677328u:goto L56a110;
case 5677336u:goto L56a118;
case 5677345u:goto L56a121;
case 5677356u:goto L56a12c;
case 5677360u:goto L56a130;
case 5677372u:goto L56a13c;
case 5677379u:goto L56a143;
case 5677392u:goto L56a150;
case 5677401u:goto L56a159;
case 5677414u:goto L56a166;
case 5677418u:goto L56a16a;
case 5677426u:goto L56a172;
case 5677443u:goto L56a183;
case 5677450u:goto L56a18a;
case 5677455u:goto L56a18f;
case 5677470u:goto L56a19e;
case 5677480u:goto L56a1a8;
case 5677483u:goto L56a1ab;
case 5677487u:goto L56a1af;
case 5677500u:goto L56a1bc;
case 5677505u:goto L56a1c1;
case 5677516u:goto L56a1cc;
case 5677528u:goto L56a1d8;
case 5677550u:goto L56a1ee;
case 5677559u:goto L56a1f7;
case 5677579u:goto L56a20b;
case 5677602u:goto L56a222;
case 5677630u:goto L56a23e;
case 5677640u:goto L56a248;
case 5677663u:goto L56a25f;
case 5677673u:goto L56a269;
case 5677676u:goto L56a26c;
case 5677688u:goto L56a278;
case 5677699u:goto L56a283;
case 5677719u:goto L56a297;
case 5677727u:goto L56a29f;
case 5677740u:goto L56a2ac;
case 5677748u:goto L56a2b4;
case 5677752u:goto L56a2b8;
case 5677760u:goto L56a2c0;
case 5677780u:goto L56a2d4;
case 5677804u:goto L56a2ec;
case 5677819u:goto L56a2fb;
case 5677829u:goto L56a305;
case 5677832u:goto L56a308;
case 5677848u:goto L56a318;
case 5677856u:goto L56a320;
case 5677873u:goto L56a331;
case 5677881u:goto L56a339;
case 5677885u:goto L56a33d;
case 5677905u:goto L56a351;
case 5677929u:goto L56a369;
case 5677944u:goto L56a378;
case 5677954u:goto L56a382;
case 5677957u:goto L56a385;
case 5677969u:goto L56a391;
case 5677974u:goto L56a396;
case 5677994u:goto L56a3aa;
case 5678018u:goto L56a3c2;
case 5678033u:goto L56a3d1;
case 5678043u:goto L56a3db;
case 5678046u:goto L56a3de;
case 5678055u:goto L56a3e7;
case 5678060u:goto L56a3ec;
case 5678062u:goto L56a3ee;
case 5678067u:goto L56a3f3;
case 5678071u:goto L56a3f7;
case 5678081u:goto L56a401;
case 5678091u:goto L56a40b;
case 5678094u:goto L56a40e;
case 5678103u:goto L56a417;
case 5678113u:goto L56a421;
case 5678122u:goto L56a42a;
case 5678134u:goto L56a436;
case 5678136u:goto L56a438;
case 5678145u:goto L56a441;
case 5678151u:goto L56a447;
case 5678197u:goto L56a475;
default:goto out_flags;}
L569c30:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5676080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5676086u);r4=p;}
{u32 x=7822270u,p=r4-4;ST(u32,4,p,x,5676088u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5676093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676099u);r4=p;}
{u32 x=r4,y=(824u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5676106u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(816u+r4),r0,5676113u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5676120u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5676121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5676122u);r4=p;}
r0=LD(u32,4,(8474856u),5676123u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676130u);r4=p;}
r0=(840u+r4);
ST(u32,4,(0u+X->fs),r0,5676138u);
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676151u);r4=p;}
r7=r1;
{u32 x=257u,p=r4-4;ST(u32,4,p,x,5676154u);r4=p;}
ST(u32,4,(44u+r4),r7,5676159u);
{u32 t=7754748u,p=r4-4;ST(u32,4,p,5676168u,5676163u);r4=p;pc=t;goto out;}
L569c88:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5676168u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5676170u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5676172u);r4=p;}
{u32 t=7754706u,p=r4-4;ST(u32,4,p,5676179u,5676174u);r4=p;pc=t;goto out;}
L569c93:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),r0,5676181u);
if(!zf)goto L569ca6;
L569c9a:steps+=3;
r1=6u;
r0=r7;
{u32 t=5675792u,p=r4-4;ST(u32,4,p,5676198u,5676193u);r4=p;pc=t;goto out;}
L569ca6:steps+=7;
r2=LD(u32,4,(8u+r7),5676198u);
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5676205u);r4=p;}
{u32 x=2147772030u,p=r4-4;ST(u32,4,p,x,5676206u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5676211u);r4=p;}
ST(u32,4,(60u+r4),1u,5676212u);
{u32 t=7754760u,p=r4-4;ST(u32,4,p,5676225u,5676220u);r4=p;pc=t;goto out;}
L569cc1:steps+=2;
{u32 x=LD(u8,1,(246u+r7),5676225u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a40e;
L569cce:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(176u+r7),5676243u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L569ce3;
L569cdb:steps+=2;
r0=LD(u32,4,(156u+r7),5676251u);
goto L569ce9;
L569ce3:steps+=1;
r0=(156u+r7);
L569ce9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676265u);r4=p;}
{u32 t=7754742u,p=r4-4;ST(u32,4,p,5676271u,5676266u);r4=p;pc=t;goto out;}
L569cef:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569d31;
L569cf4:steps+=2;
{u32 x=LD(u32,4,(176u+r7),5676276u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L569d04;
L569cfc:steps+=2;
r0=LD(u32,4,(156u+r7),5676284u);
goto L569d0a;
L569d04:steps+=1;
r0=(156u+r7);
L569d0a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676298u);r4=p;}
{u32 t=7754688u,p=r4-4;ST(u32,4,p,5676304u,5676299u);r4=p;pc=t;goto out;}
L569d10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569d20;
L569d14:steps+=5;
r0=LD(u32,4,(12u+r0),5676308u);
r1=LD(u32,4,(0u+r0),5676311u);
r0=LD(u32,4,(0u+r1),5676313u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569d31;
L569d20:steps+=3;
r1=7u;
r0=r7;
{u32 t=5675792u,p=r4-4;ST(u32,4,p,5676332u,5676327u);r4=p;pc=t;goto out;}
L569d2c:steps+=1;
goto L56a40e;
L569d31:steps+=10;
r2=LD(u16,2,(180u+r7),5676337u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(148u+r4),r1,5676346u);
ST(u32,4,(152u+r4),r1,5676353u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5676360u);r4=p;}
ST(u32,4,(160u+r4),r1,5676361u);
ST(u32,4,(164u+r4),r1,5676368u);
ST(u16,2,(152u+r4),2u,5676375u);
ST(u32,4,(156u+r4),r0,5676385u);
{u32 t=7754724u,p=r4-4;ST(u32,4,p,5676397u,5676392u);r4=p;pc=t;goto out;}
L569d6d:steps+=7;
r1=LD(u32,4,(8u+r7),5676397u);
ST(u16,2,(150u+r4),((r0>>0)&65535u),5676400u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5676408u);r4=p;}
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676416u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5676417u);r4=p;}
{u32 t=7754754u,p=r4-4;ST(u32,4,p,5676423u,5676418u);r4=p;pc=t;goto out;}
L569d87:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569dbe;
L569d8b:steps+=1;
{u32 t=7754730u,p=r4-4;ST(u32,4,p,5676432u,5676427u);r4=p;pc=t;goto out;}
L569d90:steps+=2;
{u32 x=r0,y=(10035u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L569da3;
L569d97:steps+=3;
r1=8u;
r0=r7;
{u32 t=5675792u,p=r4-4;ST(u32,4,p,5676451u,5676446u);r4=p;pc=t;goto out;}
L569da3:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5676451u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5676453u);r4=p;}
r6=r7;
{u32 t=5675808u,p=r4-4;ST(u32,4,p,5676462u,5676457u);r4=p;pc=t;goto out;}
L569dae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569dbe;
L569db2:steps+=3;
r1=8u;
r0=r7;
{u32 t=5675792u,p=r4-4;ST(u32,4,p,5676478u,5676473u);r4=p;pc=t;goto out;}
L569dbe:steps+=3;
r0=LD(u32,4,(32u+r7),5676478u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L569e6f;
L569dc9:steps+=1;
r4=(0u+r4);
L569dd0:steps+=2;
{u32 x=LD(u8,1,(246u+r7),5676496u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569e6f;
L569ddd:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5676509u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5676511u);r4=p;}
r6=r7;
{u32 t=5675808u,p=r4-4;ST(u32,4,p,5676520u,5676515u);r4=p;pc=t;goto out;}
L569de8:steps+=4;
{u32 x=LD(u32,4,(36u+r7),5676520u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r7),5676524u);
r3=(12u+r7);
if(cf)goto L569df9;
L569df4:steps+=2;
r0=LD(u32,4,(4u+r3),5676532u);
goto L569dfc;
L569df9:steps+=1;
r0=(4u+r3);
L569dfc:steps+=6;
r2=LD(u32,4,(8u+r7),5676540u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5676543u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5676545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676546u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5676547u);r4=p;}
{u32 t=7754682u,p=r4-4;ST(u32,4,p,5676553u,5676548u);r4=p;pc=t;goto out;}
L569e09:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L569e54;
L569e0d:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5676557u);r4=p;}
r1=r0;
r6=(96u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5676572u,5676567u);r4=p;pc=t;goto out;}
L569e1c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5676572u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5676574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676576u);r4=p;}
r1=r3;
ST(u32,4,(860u+r4),0u,5676579u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5676595u,5676590u);r4=p;pc=t;goto out;}
L569e33:steps+=3;
ST(u32,4,(848u+r4),4294967295u,5676595u);
{u32 x=LD(u32,4,(116u+r4),5676606u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L569e65;
L569e45:steps+=3;
r0=LD(u32,4,(96u+r4),5676613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676617u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5676623u,5676618u);r4=p;pc=t;goto out;}
L569e4f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L569e65;
L569e54:steps+=1;
{u32 t=7754730u,p=r4-4;ST(u32,4,p,5676633u,5676628u);r4=p;pc=t;goto out;}
L569e59:steps+=3;
r1=9u;
r0=r7;
{u32 t=5675792u,p=r4-4;ST(u32,4,p,5676645u,5676640u);r4=p;pc=t;goto out;}
L569e65:steps+=2;
{u32 x=LD(u32,4,(32u+r7),5676645u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5676496u;goto out_flags;}goto L569dd0;}
L569e6f:steps+=12;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(23u+r4),0u,5676657u);
ST(u8,1,(30u+r4),0u,5676662u);
ST(u32,4,(44u+r4),r3,5676667u);
ST(u32,4,(32u+r4),r3,5676671u);
ST(u32,4,(40u+r4),r3,5676675u);
ST(u32,4,(144u+r4),15u,5676679u);
ST(u32,4,(140u+r4),r3,5676690u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5676697u);
ST(u32,4,(848u+r4),1u,5676701u);
{u32 x=LD(u8,1,(246u+r7),5676712u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a40e;
goto L569eb4;
L569e74:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5676660u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5676660u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r2>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(30u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(2301371484u+r1),5676666u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2301371484u+r1),z,5676666u);}
{u32 x=LD(u32,4,r4,5676672u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(40u+r4),r3,5676675u);
ST(u32,4,(144u+r4),15u,5676679u);
ST(u32,4,(140u+r4),r3,5676690u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5676697u);
ST(u32,4,(848u+r4),1u,5676701u);
{u32 x=LD(u8,1,(246u+r7),5676712u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a40e;
L569eb4:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5676724u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L569f4b;
L569ebe:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5676734u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5676736u);r4=p;}
r6=r7;
{u32 t=5675808u,p=r4-4;ST(u32,4,p,5676745u,5676740u);r4=p;pc=t;goto out;}
L569ec9:steps+=7;
r2=LD(u32,4,(8u+r7),5676745u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5676748u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5676750u);r4=p;}
r1=(572u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5676762u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5676763u);r4=p;}
{u32 t=7754712u,p=r4-4;ST(u32,4,p,5676769u,5676764u);r4=p;pc=t;goto out;}
L569ee1:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56a3e7;
L569eeb:steps+=3;
{u32 x=LD(u32,4,(144u+r4),5676779u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(124u+r4),5676787u);
if(!cf)goto L569efd;
L569ef9:steps+=1;
r0=(124u+r4);
L569efd:steps+=7;
r1=LD(u32,4,(140u+r4),5676797u);
r2=(120u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5676810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676811u);r4=p;}
r1=(60u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5676821u,5676816u);r4=p;pc=t;goto out;}
L569f15:steps+=13;
r0=LD(u32,4,(56u+r4),5676821u);
r1=LD(u32,4,(52u+r4),5676825u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676829u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5676830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676831u);r4=p;}
r0=LD(u32,4,(60u+r4),5676832u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5676836u);r4=p;}
r2=(580u+r4+(r6<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676844u);r4=p;}
r1=(584u+r4);
r6=(140u+r4);
ST(u32,4,(64u+r4),r2,5676859u);
{u32 t=5857728u,p=r4-4;ST(u32,4,p,5676868u,5676863u);r4=p;pc=t;goto out;}
L569f44:steps+=2;
r1=LD(u32,4,(44u+r4),5676868u);
ST(u8,1,(0u+r1),0u,5676872u);
L569f4b:steps+=3;
{u32 x=LD(u8,1,(30u+r4),5676875u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r3,5676880u);
if(!zf)goto L56a1c1;
L569f5a:steps+=6;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5676890u);r4=p;}
{u32 x=8055656u,p=r4-4;ST(u32,4,p,x,5676892u);r4=p;}
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5676904u);r4=p;}
r0=r3;
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5676912u,5676907u);r4=p;pc=t;goto out;}
L569f70:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5676915u);
if(zf)goto L56a1ab;
L569f7d:steps+=6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5676927u);r4=p;}
r1=r3;
r6=(68u+r4);
r2=(124u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5676943u,5676938u);r4=p;pc=t;goto out;}
L569f8f:steps+=8;
r1=LD(u32,4,(24u+r4),5676943u);
r3=(2u+r1);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5676950u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(96u+r4);
r2=(68u+r4);
ST(u8,1,(852u+r4),2u,5676962u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5676975u,5676970u);r4=p;pc=t;goto out;}
L569faf:steps+=8;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5676975u);r4=p;}
ST(u8,1,(852u+r4),3u,5676977u);
r2=LD(u32,4,(20u+r0),5676985u);
{u32 x=8110040u,p=r4-4;ST(u32,4,p,x,5676988u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5676993u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5676994u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5677003u,5676998u);r4=p;pc=t;goto out;}
L569fcb:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(31u+r4),zf,5677005u);
ST(u8,1,(848u+r4),2u,5677010u);
{u32 x=LD(u32,4,(116u+r4),5677018u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L569fee;
L569fe1:steps+=3;
r0=LD(u32,4,(96u+r4),5677025u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677029u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5677035u,5677030u);r4=p;pc=t;goto out;}
L569feb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L569fee:steps+=2;
{u32 x=LD(u8,1,(31u+r4),5677038u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a074;
L569ff5:steps+=5;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5677045u);r4=p;}
r1=9u;
r6=(96u+r4);
r2=(68u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5677065u,5677060u);r4=p;pc=t;goto out;}
L56a009:steps+=8;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5677065u);r4=p;}
ST(u8,1,(852u+r4),4u,5677067u);
r1=LD(u32,4,(116u+r4),5677075u);
{u32 x=8110048u,p=r4-4;ST(u32,4,p,x,5677079u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5677084u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5677085u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5677094u,5677089u);r4=p;pc=t;goto out;}
L56a026:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a031;
L56a02a:steps+=2;
r1=3u;
goto L56a051;
L56a031:steps+=7;
r2=LD(u32,4,(112u+r4),5677105u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5677109u);r4=p;}
{u32 x=8110052u,p=r4-4;ST(u32,4,p,x,5677111u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5677116u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5677117u);r4=p;}
r1=(108u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5677128u,5677123u);r4=p;pc=t;goto out;}
L56a048:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a058;
L56a04c:steps+=1;
r1=4u;
L56a051:steps+=2;
r0=r7;
{u32 t=5675792u,p=r4-4;ST(u32,4,p,5677144u,5677139u);r4=p;pc=t;goto out;}
L56a058:steps+=3;
ST(u8,1,(848u+r4),2u,5677144u);
{u32 x=LD(u32,4,(116u+r4),5677152u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a074;
L56a067:steps+=3;
r0=LD(u32,4,(96u+r4),5677159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677163u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5677169u,5677164u);r4=p;pc=t;goto out;}
L56a071:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a074:steps+=7;
r1=LD(u32,4,(84u+r4),5677172u);
{u32 x=26u,p=r4-4;ST(u32,4,p,x,5677176u);r4=p;}
{u32 x=8110056u,p=r4-4;ST(u32,4,p,x,5677178u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5677183u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5677184u);r4=p;}
r1=(80u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5677195u,5677190u);r4=p;pc=t;goto out;}
L56a08b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a094;
L56a08f:steps+=1;
ST(u8,1,(23u+r4),1u,5677199u);
L56a094:steps+=3;
r0=8110084u;
r2=(1u+r0);
r4=(0u+r4);
L56a0a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5677216u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5677216u;goto out_flags;}goto L56a0a0;}
L56a0a9:steps+=4;
r1=LD(u32,4,(68u+r4),5677225u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r4),5677231u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56a0ba;
L56a0b6:steps+=1;
r1=(68u+r4);
L56a0ba:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677242u);r4=p;}
{u32 x=8110084u,p=r4-4;ST(u32,4,p,x,5677243u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5677248u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,5677254u,5677249u);r4=p;pc=t;goto out;}
L56a0c6:steps+=4;
r2=LD(u32,4,(100u+r4),5677254u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a110;
L56a0d1:steps+=3;
r0=8110084u;
r6=(1u+r0);
r4=(0u+r4);
L56a0e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5677280u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5677280u;goto out_flags;}goto L56a0e0;}
L56a0e9:steps+=4;
r1=LD(u32,4,(68u+r4),5677289u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56a0f8;
L56a0f4:steps+=1;
r1=(68u+r4);
L56a0f8:steps+=6;
r6=(0u+r1+(r0<<0));
r7=8110104u;
r1=9u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5677319u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5677319u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L56a110;
L56a10b:steps+=1;
ST(u8,1,(23u+r4),1u,5677323u);
L56a110:steps+=2;
r0=8109184u;
r6=(1u+r0);
L56a118:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5677336u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5677336u;goto out_flags;}goto L56a118;}
L56a121:steps+=4;
r1=LD(u32,4,(68u+r4),5677345u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56a130;
L56a12c:steps+=1;
r1=(68u+r4);
L56a130:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677360u);r4=p;}
{u32 x=8109184u,p=r4-4;ST(u32,4,p,x,5677361u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5677366u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,5677372u,5677367u);r4=p;pc=t;goto out;}
L56a13c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a183;
L56a143:steps+=3;
r0=8109184u;
r2=(1u+r0);
goto L56a150;
L56a150:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5677392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5677392u;goto out_flags;}goto L56a150;}
L56a159:steps+=4;
r1=LD(u32,4,(68u+r4),5677401u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(88u+r4),5677407u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56a16a;
L56a166:steps+=1;
r1=(68u+r4);
L56a16a:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5677420u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5677426u,5677421u);r4=p;pc=t;goto out;}
L56a172:steps+=4;
r1=LD(u32,4,(40u+r4),5677426u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,5677433u);
ST(u32,4,(212u+r1),r0,5677437u);
L56a183:steps+=2;
{u32 x=LD(u32,4,(84u+r4),5677443u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a18f;
L56a18a:steps+=1;
ST(u8,1,(30u+r4),1u,5677450u);
L56a18f:steps+=3;
ST(u8,1,(848u+r4),1u,5677455u);
{u32 x=LD(u32,4,(88u+r4),5677463u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a1ab;
L56a19e:steps+=3;
r2=LD(u32,4,(68u+r4),5677470u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5677474u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5677480u,5677475u);r4=p;pc=t;goto out;}
L56a1a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a1ab:steps+=1;
r7=LD(u32,4,(36u+r4),5677483u);
L56a1af:steps+=2;
{u32 x=LD(u8,1,(246u+r7),5677487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5676724u;goto out_flags;}goto L569eb4;}
L56a1bc:steps+=1;
goto L56a3f7;
L56a1c1:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5677505u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a320;
L56a1cc:steps+=3;
r1=LD(u32,4,(32u+r4),5677516u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a29f;
L56a1d8:steps+=6;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5677528u);r4=p;}
{u32 x=8055656u,p=r4-4;ST(u32,4,p,x,5677530u);r4=p;}
r0=(128u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677542u);r4=p;}
r0=r3;
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5677550u,5677545u);r4=p;pc=t;goto out;}
L56a1ee:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5677553u);
if(zf){if(steps>=X->end){pc=5677483u;goto out_flags;}goto L56a1ab;}
L56a1f7:steps+=7;
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5677563u);r4=p;}
r1=r3;
r6=(96u+r4);
r2=(124u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5677579u,5677574u);r4=p;pc=t;goto out;}
L56a20b:steps+=5;
r7=r6;
r0=(64u+r4);
ST(u8,1,(848u+r4),5u,5677585u);
r3=(32u+r4);
{u32 t=5690672u,p=r4-4;ST(u32,4,p,5677602u,5677597u);r4=p;pc=t;goto out;}
L56a222:steps+=7;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(88u+r4),r4,5677607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677611u);r4=p;}
r7=8110116u;
ST(u8,1,(880u+r4),6u,5677617u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5677630u,5677625u);r4=p;pc=t;goto out;}
L56a23e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r3;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5677640u,5677635u);r4=p;pc=t;goto out;}
L56a248:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(848u+r4),5u,5677648u);
{u32 x=LD(u32,4,(88u+r4),5677656u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a26c;
L56a25f:steps+=3;
r2=LD(u32,4,(68u+r4),5677663u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5677667u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5677673u,5677668u);r4=p;pc=t;goto out;}
L56a269:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a26c:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(92u+r4);
if(!zf)goto L56a3ee;
L56a278:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5677688u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a3ee;
L56a283:steps+=4;
r3=LD(u32,4,(24u+r4),5677699u);
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(848u+r4),1u,5677706u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5677719u,5677714u);r4=p;pc=t;goto out;}
L56a297:steps+=2;
r7=LD(u32,4,(36u+r4),5677719u);
r1=LD(u32,4,(32u+r4),5677723u);
L56a29f:steps+=4;
r0=LD(u32,4,(140u+r4),5677727u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56a2b4;
L56a2ac:steps+=3;
r0=r1;
ST(u32,4,(24u+r4),r1,5677742u);
goto L56a2b8;
L56a2b4:steps+=1;
ST(u32,4,(24u+r4),r0,5677748u);
L56a2b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5677487u;goto out_flags;}goto L56a1af;}
L56a2c0:steps+=6;
r0=LD(u32,4,(24u+r4),5677760u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677764u);r4=p;}
r1=r3;
r6=(96u+r4);
r2=(124u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5677780u,5677775u);r4=p;pc=t;goto out;}
L56a2d4:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5677780u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5677782u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677784u);r4=p;}
r1=(216u+r7);
ST(u8,1,(860u+r4),7u,5677791u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5677804u,5677799u);r4=p;pc=t;goto out;}
L56a2ec:steps+=3;
ST(u8,1,(848u+r4),1u,5677804u);
{u32 x=LD(u32,4,(116u+r4),5677812u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a308;
L56a2fb:steps+=3;
r1=LD(u32,4,(96u+r4),5677819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5677823u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5677829u,5677824u);r4=p;pc=t;goto out;}
L56a305:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a308:steps+=4;
r0=LD(u32,4,(24u+r4),5677832u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(32u+r4),5677838u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5677838u);}
if(!zf){if(steps>=X->end){pc=5677483u;goto out_flags;}goto L56a1ab;}
L56a318:steps+=2;
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5677487u;goto out_flags;}goto L56a1af;}
L56a320:steps+=5;
r0=LD(u32,4,(140u+r4),5677856u);
r1=LD(u32,4,(40u+r4),5677863u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L56a396;
L56a331:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5677875u);
if((sf^of))goto L56a33d;
L56a339:steps+=1;
ST(u32,4,(24u+r4),r0,5677881u);
L56a33d:steps+=6;
r2=LD(u32,4,(24u+r4),5677885u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5677889u);r4=p;}
r1=r3;
r6=(96u+r4);
r2=(124u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5677905u,5677900u);r4=p;pc=t;goto out;}
L56a351:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5677905u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5677907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677909u);r4=p;}
r1=(216u+r7);
ST(u8,1,(860u+r4),8u,5677916u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5677929u,5677924u);r4=p;pc=t;goto out;}
L56a369:steps+=3;
ST(u8,1,(848u+r4),1u,5677929u);
{u32 x=LD(u32,4,(116u+r4),5677937u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a385;
L56a378:steps+=3;
r0=LD(u32,4,(96u+r4),5677944u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677948u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5677954u,5677949u);r4=p;pc=t;goto out;}
L56a382:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a385:steps+=4;
r0=LD(u32,4,(24u+r4),5677957u);
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),5677963u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5677963u);}
if(zf)goto L56a3f7;
L56a391:steps+=1;
{if(steps>=X->end){pc=5677487u;goto out_flags;}goto L56a1af;}
L56a396:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677974u);r4=p;}
r1=r3;
r6=(68u+r4);
r2=(124u+r4);
ST(u32,4,(28u+r4),r0,5677985u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5677994u,5677989u);r4=p;pc=t;goto out;}
L56a3aa:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5677994u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5677996u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5677998u);r4=p;}
r1=(216u+r7);
ST(u8,1,(860u+r4),9u,5678005u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5678018u,5678013u);r4=p;pc=t;goto out;}
L56a3c2:steps+=3;
ST(u8,1,(848u+r4),1u,5678018u);
{u32 x=LD(u32,4,(88u+r4),5678026u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a3de;
L56a3d1:steps+=3;
r1=LD(u32,4,(68u+r4),5678033u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5678037u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5678043u,5678038u);r4=p;pc=t;goto out;}
L56a3db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a3de:steps+=2;
{u32 x=r3,y=(LD(u32,4,(24u+r4),5678046u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5677487u;goto out_flags;}goto L56a1af;}
L56a3e7:steps+=1;
{u32 t=7754730u,p=r4-4;ST(u32,4,p,5678060u,5678055u);r4=p;pc=t;goto out;}
L56a3ec:steps+=1;
goto L56a3f7;
L56a3ee:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5678067u,5678062u);r4=p;pc=t;goto out;}
L56a3f3:steps+=1;
r7=LD(u32,4,(36u+r4),5678067u);
L56a3f7:steps+=2;
{u32 x=LD(u32,4,(144u+r4),5678071u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a40e;
L56a401:steps+=3;
r2=LD(u32,4,(124u+r4),5678081u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5678085u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5678091u,5678086u);r4=p;pc=t;goto out;}
L56a40b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a40e:steps+=3;
r0=LD(u32,4,(8u+r7),5678094u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678097u);r4=p;}
{u32 t=7754694u,p=r4-4;ST(u32,4,p,5678103u,5678098u);r4=p;pc=t;goto out;}
L56a417:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r7),r6,5678105u);
{u32 t=7754718u,p=r4-4;ST(u32,4,p,5678113u,5678108u);r4=p;pc=t;goto out;}
L56a421:steps+=2;
{u32 x=LD(u8,1,(247u+r7),5678113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a438;
L56a42a:steps+=3;
r1=5u;
r0=r7;
{u32 t=5675792u,p=r4-4;ST(u32,4,p,5678134u,5678129u);r4=p;pc=t;goto out;}
L56a436:steps+=1;
goto L56a447;
L56a438:steps+=2;
{u32 x=LD(u32,4,(248u+r7),5678136u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a447;
L56a441:steps+=1;
ST(u32,4,(248u+r7),r6,5678145u);
L56a447:steps+=11;
ST(u8,1,(245u+r7),0u,5678151u);
ST(u8,1,(244u+r7),0u,5678158u);
r1=LD(u32,4,(840u+r4),5678165u);
ST(u32,4,(0u+X->fs),r1,5678172u);
{u32 x=LD(u32,4,r4,5678179u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5678180u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5678181u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5678182u);r4+=4;r3=x;}
r1=LD(u32,4,(816u+r4),5678183u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5678197u,5678192u);r4=p;pc=t;goto out;}
L56a475:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5678199u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5678200u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56a480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678208u:goto L56a480;
default:goto out_flags;}
L56a480:steps+=2;
r1=LD(u32,4,(4u+r4),5678208u);
{pc=5676080u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56a490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678224u:goto L56a490;
case 5678269u:goto L56a4bd;
case 5678305u:goto L56a4e1;
case 5678341u:goto L56a505;
case 5678372u:goto L56a524;
case 5678377u:goto L56a529;
case 5678397u:goto L56a53d;
case 5678418u:goto L56a552;
case 5678433u:goto L56a561;
case 5678443u:goto L56a56b;
case 5678446u:goto L56a56e;
case 5678461u:goto L56a57d;
case 5678482u:goto L56a592;
case 5678490u:goto L56a59a;
case 5678516u:goto L56a5b4;
case 5678531u:goto L56a5c3;
case 5678541u:goto L56a5cd;
case 5678544u:goto L56a5d0;
case 5678561u:goto L56a5e1;
case 5678585u:goto L56a5f9;
case 5678600u:goto L56a608;
case 5678610u:goto L56a612;
case 5678615u:goto L56a617;
case 5678622u:goto L56a61e;
case 5678648u:goto L56a638;
case 5678663u:goto L56a647;
case 5678673u:goto L56a651;
case 5678676u:goto L56a654;
case 5678694u:goto L56a666;
case 5678714u:goto L56a67a;
case 5678721u:goto L56a681;
case 5678737u:goto L56a691;
case 5678747u:goto L56a69b;
case 5678752u:goto L56a6a0;
case 5678755u:goto L56a6a3;
case 5678761u:goto L56a6a9;
case 5678776u:goto L56a6b8;
case 5678786u:goto L56a6c2;
case 5678789u:goto L56a6c5;
case 5678803u:goto L56a6d3;
case 5678823u:goto L56a6e7;
case 5678830u:goto L56a6ee;
case 5678840u:goto L56a6f8;
case 5678843u:goto L56a6fb;
default:goto out_flags;}
L56a490:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678224u);r4=p;}
{u32 x=7866664u,p=r4-4;ST(u32,4,p,x,5678226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5678231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678237u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5678241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5678242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5678243u);r4=p;}
r0=LD(u32,4,(8474856u),5678244u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678251u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5678256u);
r0=r7;
{u32 t=5680704u,p=r4-4;ST(u32,4,p,5678269u,5678264u);r4=p;pc=t;goto out;}
L56a4bd:steps+=12;
r0=LD(u32,4,(8486772u),5678269u);
ST(u32,4,(4u+r7),r0,5678274u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678280u);r4=p;}
ST(u32,4,(8486772u),r0,5678282u);
r0=LD(u32,4,(96u+r4),5678287u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5678293u);r4=p;}
r5=(96u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678297u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5678305u,5678300u);r4=p;pc=t;goto out;}
L56a4e1:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678305u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5678307u);r4=p;}
r1=(216u+r7);
ST(u8,1,(246u+r7),((r3>>0)&255u),5678314u);
ST(u8,1,(247u+r7),((r3>>0)&255u),5678320u);
ST(u32,4,(248u+r7),2u,5678326u);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5678341u,5678336u);r4=p;pc=t;goto out;}
L56a505:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5678341u);r4=p;}
{u32 x=8110120u,p=r4-4;ST(u32,4,p,x,5678343u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5678348u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(212u+r7),r3,5678351u);
ST(u32,4,(180u+r7),80u,5678357u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5678372u,5678367u);r4=p;pc=t;goto out;}
L56a524:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a56e;
L56a529:steps+=7;
r3=(2u+r0);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678383u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(24u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5678397u,5678392u);r4=p;pc=t;goto out;}
L56a53d:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678397u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5678399u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678401u);r4=p;}
r1=(124u+r7);
ST(u32,4,(96u+r4),0u,5678405u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5678418u,5678413u);r4=p;pc=t;goto out;}
L56a552:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5678418u);
{u32 x=LD(u32,4,(44u+r4),5678426u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a56e;
L56a561:steps+=3;
r1=LD(u32,4,(24u+r4),5678433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5678437u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5678443u,5678438u);r4=p;pc=t;goto out;}
L56a56b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a56e:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5678446u);r4=p;}
{u32 x=8103888u,p=r4-4;ST(u32,4,p,x,5678448u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5678453u);r4=p;}
r0=r3;
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5678461u,5678456u);r4=p;pc=t;goto out;}
L56a57d:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5678464u);
r1=r3;
r6=(20u+r4);
r2=r5;
if(zf)goto L56a617;
L56a592:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678484u);r4=p;}
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5678490u,5678485u);r4=p;pc=t;goto out;}
L56a59a:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678490u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5678492u);r4=p;}
r3=(152u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678500u);r4=p;}
r1=r3;
ST(u32,4,(96u+r4),1u,5678503u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5678516u,5678511u);r4=p;pc=t;goto out;}
L56a5b4:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5678516u);
{u32 x=LD(u32,4,(44u+r4),5678524u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a5d0;
L56a5c3:steps+=3;
r2=LD(u32,4,(24u+r4),5678531u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5678535u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5678541u,5678536u);r4=p;pc=t;goto out;}
L56a5cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a5d0:steps+=5;
r1=LD(u32,4,(92u+r4),5678544u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678548u);r4=p;}
r6=(24u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5678561u,5678556u);r4=p;pc=t;goto out;}
L56a5e1:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678561u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5678563u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678565u);r4=p;}
r1=(184u+r7);
ST(u32,4,(96u+r4),2u,5678572u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5678585u,5678580u);r4=p;pc=t;goto out;}
L56a5f9:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5678585u);
{u32 x=LD(u32,4,(44u+r4),5678593u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a666;
L56a608:steps+=3;
r0=LD(u32,4,(24u+r4),5678600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678604u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5678610u,5678605u);r4=p;pc=t;goto out;}
L56a612:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L56a666;
L56a617:steps+=2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678615u);r4=p;}
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5678622u,5678617u);r4=p;pc=t;goto out;}
L56a61e:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678622u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5678624u);r4=p;}
r3=(152u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678632u);r4=p;}
r1=r3;
ST(u32,4,(96u+r4),3u,5678635u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5678648u,5678643u);r4=p;pc=t;goto out;}
L56a638:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5678648u);
{u32 x=LD(u32,4,(44u+r4),5678656u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a654;
L56a647:steps+=3;
r1=LD(u32,4,(24u+r4),5678663u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5678667u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5678673u,5678668u);r4=p;pc=t;goto out;}
L56a651:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a654:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5678676u);r4=p;}
{u32 x=8103888u,p=r4-4;ST(u32,4,p,x,5678678u);r4=p;}
r1=(184u+r7);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5678694u,5678689u);r4=p;pc=t;goto out;}
L56a666:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5678694u);r4=p;}
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5678700u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5678701u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(104u+r4),58u,5678704u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5678714u,5678709u);r4=p;pc=t;goto out;}
L56a67a:steps+=3;
r5=r0;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56a6fb;
L56a681:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678721u);r4=p;}
r1=(1u+r5);
r6=(24u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5678737u,5678732u);r4=p;pc=t;goto out;}
L56a691:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(24u+r0),5678742u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a6a0;
L56a69b:steps+=2;
r0=LD(u32,4,(4u+r0),5678747u);
goto L56a6a3;
L56a6a0:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56a6a3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678755u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5678761u,5678756u);r4=p;pc=t;goto out;}
L56a6a9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),5678764u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r7),r0,5678768u);
if(cf)goto L56a6c5;
L56a6b8:steps+=3;
r0=LD(u32,4,(24u+r4),5678776u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678780u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5678786u,5678781u);r4=p;pc=t;goto out;}
L56a6c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a6c5:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5678789u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(52u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5678803u,5678798u);r4=p;pc=t;goto out;}
L56a6d3:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678803u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5678805u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678807u);r4=p;}
r1=r3;
ST(u32,4,(96u+r4),4u,5678810u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5678823u,5678818u);r4=p;pc=t;goto out;}
L56a6e7:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5678823u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a6fb;
L56a6ee:steps+=3;
r1=LD(u32,4,(52u+r4),5678830u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5678834u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5678840u,5678835u);r4=p;pc=t;goto out;}
L56a6f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a6fb:steps+=8;
r1=LD(u32,4,(76u+r4),5678843u);
ST(u32,4,(0u+X->fs),r1,5678847u);
{u32 x=LD(u32,4,r4,5678854u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5678855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5678856u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5678857u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5678861u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56a710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678864u:goto L56a710;
case 5678882u:goto L56a722;
case 5678891u:goto L56a72b;
case 5678910u:goto L56a73e;
case 5678913u:goto L56a741;
default:goto out_flags;}
L56a710:steps+=5;
r1=LD(u32,4,(8546724u),5678864u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(244u+r0),((r2>>0)&255u),5678874u);
if(zf)goto L56a72b;
L56a722:steps+=2;
{u32 x=LD(u8,1,(1297u+r1),5678882u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56a741;
L56a72b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678891u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5678892u);r4=p;}
{u32 x=5678208u,p=r4-4;ST(u32,4,p,x,5678894u);r4=p;}
ST(u8,1,(245u+r0),((r2>>0)&255u),5678899u);
{u32 t=7574130u,p=r4-4;ST(u32,4,p,5678910u,5678905u);r4=p;pc=t;goto out;}
L56a73e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a741:steps+=1;
{pc=LD(u32,4,r4,5678913u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56a750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5678928u:goto L56a750;
case 5678995u:goto L56a793;
case 5679019u:goto L56a7ab;
case 5679046u:goto L56a7c6;
case 5679074u:goto L56a7e2;
case 5679097u:goto L56a7f9;
case 5679123u:goto L56a813;
case 5679146u:goto L56a82a;
case 5679157u:goto L56a835;
case 5679167u:goto L56a83f;
case 5679170u:goto L56a842;
case 5679196u:goto L56a85c;
case 5679206u:goto L56a866;
case 5679209u:goto L56a869;
case 5679230u:goto L56a87e;
case 5679240u:goto L56a888;
case 5679243u:goto L56a88b;
case 5679261u:goto L56a89d;
case 5679271u:goto L56a8a7;
case 5679274u:goto L56a8aa;
case 5679295u:goto L56a8bf;
case 5679308u:goto L56a8cc;
case 5679311u:goto L56a8cf;
case 5679318u:goto L56a8d6;
default:goto out_flags;}
L56a750:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5678928u);r4=p;}
{u32 x=7875611u,p=r4-4;ST(u32,4,p,x,5678930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5678935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678941u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5678948u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5678949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5678950u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5678951u);r4=p;}
r0=LD(u32,4,(8474856u),5678952u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678959u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5678967u);
r5=LD(u32,4,(176u+r4),5678973u);
r0=LD(u32,4,(180u+r4),5678980u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5678987u);r4=p;}
r7=r5;
{u32 t=5678224u,p=r4-4;ST(u32,4,p,5678995u,5678990u);r4=p;pc=t;goto out;}
L56a793:steps+=5;
r1=(184u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5679001u);r4=p;}
r7=8110216u;
r6=(136u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5679019u,5679014u);r4=p;pc=t;goto out;}
L56a7ab:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679024u);r4=p;}
r7=8110152u;
r6=(80u+r4);
ST(u32,4,(172u+r4),r3,5679034u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5679046u,5679041u);r4=p;pc=t;goto out;}
L56a7c6:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(152u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5679055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679056u);r4=p;}
r6=(28u+r4);
ST(u8,1,(176u+r4),1u,5679061u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5679074u,5679069u);r4=p;pc=t;goto out;}
L56a7e2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679074u);r4=p;}
r7=8110124u;
r6=(116u+r4);
ST(u8,1,(180u+r4),2u,5679084u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5679097u,5679092u);r4=p;pc=t;goto out;}
L56a7f9:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679100u);r4=p;}
r7=8055656u;
r6=(52u+r4);
ST(u8,1,(172u+r4),3u,5679110u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5679123u,5679118u);r4=p;pc=t;goto out;}
L56a813:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5679126u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5679128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679129u);r4=p;}
r1=(12u+r5);
ST(u8,1,(180u+r4),4u,5679133u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5679146u,5679141u);r4=p;pc=t;goto out;}
L56a82a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),5679151u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56a842;
L56a835:steps+=3;
r0=LD(u32,4,(52u+r4),5679157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679161u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5679167u,5679162u);r4=p;pc=t;goto out;}
L56a83f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a842:steps+=6;
{u32 x=LD(u32,4,(128u+r4),5679170u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(72u+r4),r7,5679182u);
ST(u32,4,(68u+r4),r3,5679186u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5679190u);
if(cf)goto L56a869;
L56a85c:steps+=3;
r1=LD(u32,4,(108u+r4),5679196u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5679200u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5679206u,5679201u);r4=p;pc=t;goto out;}
L56a866:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a869:steps+=5;
{u32 x=LD(u32,4,(44u+r4),5679209u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r7,5679213u);
ST(u32,4,(124u+r4),r3,5679220u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5679224u);
if(cf)goto L56a88b;
L56a87e:steps+=3;
r2=LD(u32,4,(24u+r4),5679230u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5679234u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5679240u,5679235u);r4=p;pc=t;goto out;}
L56a888:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a88b:steps+=5;
{u32 x=LD(u32,4,(100u+r4),5679243u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5679247u);
ST(u32,4,(40u+r4),r3,5679251u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5679255u);
if(cf)goto L56a8aa;
L56a89d:steps+=3;
r0=LD(u32,4,(80u+r4),5679261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679265u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5679271u,5679266u);r4=p;pc=t;goto out;}
L56a8a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a8aa:steps+=5;
{u32 x=LD(u32,4,(156u+r4),5679274u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,5679281u);
ST(u32,4,(96u+r4),r3,5679285u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5679289u);
if(cf)goto L56a8cf;
L56a8bf:steps+=3;
r1=LD(u32,4,(136u+r4),5679295u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5679302u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5679308u,5679303u);r4=p;pc=t;goto out;}
L56a8cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56a8cf:steps+=2;
r0=r5;
{u32 t=5678864u,p=r4-4;ST(u32,4,p,5679318u,5679313u);r4=p;pc=t;goto out;}
L56a8d6:steps+=9;
r1=LD(u32,4,(160u+r4),5679318u);
ST(u32,4,(0u+X->fs),r1,5679325u);
{u32 x=LD(u32,4,r4,5679332u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5679333u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5679334u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5679335u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5679336u);r4+=4;r3=x;}
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5679343u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f56a900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5679360u:goto L56a900;
case 5679427u:goto L56a943;
case 5679455u:goto L56a95f;
case 5679492u:goto L56a984;
case 5679518u:goto L56a99e;
case 5679544u:goto L56a9b8;
case 5679569u:goto L56a9d1;
case 5679592u:goto L56a9e8;
case 5679615u:goto L56a9ff;
case 5679641u:goto L56aa19;
case 5679667u:goto L56aa33;
case 5679693u:goto L56aa4d;
case 5679722u:goto L56aa6a;
case 5679745u:goto L56aa81;
case 5679759u:goto L56aa8f;
case 5679772u:goto L56aa9c;
case 5679775u:goto L56aa9f;
case 5679810u:goto L56aac2;
case 5679823u:goto L56aacf;
case 5679826u:goto L56aad2;
case 5679856u:goto L56aaf0;
case 5679866u:goto L56aafa;
case 5679869u:goto L56aafd;
case 5679896u:goto L56ab18;
case 5679909u:goto L56ab25;
case 5679912u:goto L56ab28;
case 5679939u:goto L56ab43;
case 5679949u:goto L56ab4d;
case 5679952u:goto L56ab50;
case 5679970u:goto L56ab62;
case 5679980u:goto L56ab6c;
case 5679983u:goto L56ab6f;
case 5680001u:goto L56ab81;
case 5680011u:goto L56ab8b;
case 5680014u:goto L56ab8e;
case 5680035u:goto L56aba3;
case 5680048u:goto L56abb0;
case 5680051u:goto L56abb3;
case 5680081u:goto L56abd1;
case 5680094u:goto L56abde;
case 5680097u:goto L56abe1;
case 5680127u:goto L56abff;
case 5680140u:goto L56ac0c;
case 5680143u:goto L56ac0f;
case 5680173u:goto L56ac2d;
case 5680186u:goto L56ac3a;
case 5680189u:goto L56ac3d;
case 5680196u:goto L56ac44;
default:goto out_flags;}
L56a900:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5679360u);r4=p;}
{u32 x=7875533u,p=r4-4;ST(u32,4,p,x,5679362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5679367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679373u);r4=p;}
{u32 x=r4,y=(312u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5679380u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5679381u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5679382u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5679383u);r4=p;}
r0=LD(u32,4,(8474856u),5679384u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679391u);r4=p;}
r0=(332u+r4);
ST(u32,4,(0u+X->fs),r0,5679399u);
r5=LD(u32,4,(348u+r4),5679405u);
r0=LD(u32,4,(352u+r4),5679412u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679419u);r4=p;}
r7=r5;
{u32 t=5678224u,p=r4-4;ST(u32,4,p,5679427u,5679422u);r4=p;pc=t;goto out;}
L56a943:steps+=6;
r1=LD(u32,4,(356u+r4),5679427u);
r0=LD(u32,4,(20u+r1),5679434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679437u);r4=p;}
{u32 x=8057096u,p=r4-4;ST(u32,4,p,x,5679438u);r4=p;}
r6=(312u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5679455u,5679450u);r4=p;pc=t;goto out;}
L56a95f:steps+=8;
ST(u32,4,(28u+r4),r0,5679455u);
r2=(184u+r5);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5679467u);r4=p;}
r7=8110364u;
r6=(260u+r4);
ST(u32,4,(352u+r4),r3,5679480u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5679492u,5679487u);r4=p;pc=t;goto out;}
L56a984:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679492u);r4=p;}
r7=8110300u;
r6=(208u+r4);
ST(u8,1,(356u+r4),1u,5679505u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5679518u,5679513u);r4=p;pc=t;goto out;}
L56a99e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679518u);r4=p;}
r7=8110244u;
r6=(156u+r4);
ST(u8,1,(360u+r4),2u,5679531u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5679544u,5679539u);r4=p;pc=t;goto out;}
L56a9b8:steps+=6;
r1=(152u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5679550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679551u);r4=p;}
r6=(108u+r4);
ST(u8,1,(368u+r4),3u,5679556u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5679569u,5679564u);r4=p;pc=t;goto out;}
L56a9d1:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679569u);r4=p;}
r7=8110224u;
r6=(84u+r4);
ST(u8,1,(372u+r4),4u,5679579u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5679592u,5679587u);r4=p;pc=t;goto out;}
L56a9e8:steps+=6;
r2=LD(u32,4,(52u+r4),5679592u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5679596u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679597u);r4=p;}
r6=(64u+r4);
ST(u8,1,(380u+r4),5u,5679602u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5679615u,5679610u);r4=p;pc=t;goto out;}
L56a9ff:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679615u);r4=p;}
r7=8055656u;
r6=(264u+r4);
ST(u8,1,(384u+r4),6u,5679628u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5679641u,5679636u);r4=p;pc=t;goto out;}
L56aa19:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679641u);r4=p;}
r7=8109164u;
r6=(156u+r4);
ST(u8,1,(388u+r4),7u,5679654u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5679667u,5679662u);r4=p;pc=t;goto out;}
L56aa33:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679667u);r4=p;}
r7=8055656u;
r6=(328u+r4);
ST(u8,1,(392u+r4),8u,5679680u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5679693u,5679688u);r4=p;pc=t;goto out;}
L56aa4d:steps+=6;
r1=LD(u32,4,(408u+r4),5679693u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5679700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679701u);r4=p;}
r6=(224u+r4);
ST(u8,1,(400u+r4),9u,5679709u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5679722u,5679717u);r4=p;pc=t;goto out;}
L56aa6a:steps+=7;
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5679725u);r4=p;}
ST(u8,1,(344u+r4),10u,5679727u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5679735u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679736u);r4=p;}
r1=(12u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5679745u,5679740u);r4=p;pc=t;goto out;}
L56aa81:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(188u+r4),5679750u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56aa9f;
L56aa8f:steps+=3;
r2=LD(u32,4,(168u+r4),5679759u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5679766u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5679772u,5679767u);r4=p;pc=t;goto out;}
L56aa9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56aa9f:steps+=6;
{u32 x=LD(u32,4,(300u+r4),5679775u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(188u+r4),r7,5679787u);
ST(u32,4,(184u+r4),r3,5679794u);
ST(u8,1,(168u+r4),((r3>>0)&255u),5679801u);
if(cf)goto L56aad2;
L56aac2:steps+=3;
r0=LD(u32,4,(280u+r4),5679810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679817u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5679823u,5679818u);r4=p;pc=t;goto out;}
L56aacf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56aad2:steps+=5;
{u32 x=LD(u32,4,(132u+r4),5679826u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r7,5679833u);
ST(u32,4,(296u+r4),r3,5679840u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5679847u);
if(cf)goto L56aafd;
L56aaf0:steps+=3;
r1=LD(u32,4,(112u+r4),5679856u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5679860u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5679866u,5679861u);r4=p;pc=t;goto out;}
L56aafa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56aafd:steps+=5;
{u32 x=LD(u32,4,(244u+r4),5679869u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r7,5679876u);
ST(u32,4,(128u+r4),r3,5679883u);
ST(u8,1,(112u+r4),((r3>>0)&255u),5679890u);
if(cf)goto L56ab28;
L56ab18:steps+=3;
r2=LD(u32,4,(224u+r4),5679896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5679903u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5679909u,5679904u);r4=p;pc=t;goto out;}
L56ab25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56ab28:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5679912u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(244u+r4),r7,5679916u);
ST(u32,4,(240u+r4),r3,5679923u);
ST(u8,1,(224u+r4),((r3>>0)&255u),5679930u);
if(cf)goto L56ab50;
L56ab43:steps+=3;
r0=LD(u32,4,(28u+r4),5679939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5679943u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5679949u,5679944u);r4=p;pc=t;goto out;}
L56ab4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56ab50:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5679952u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,5679956u);
ST(u32,4,(44u+r4),r3,5679960u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5679964u);
if(cf)goto L56ab6f;
L56ab62:steps+=3;
r1=LD(u32,4,(56u+r4),5679970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5679974u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5679980u,5679975u);r4=p;pc=t;goto out;}
L56ab6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56ab6f:steps+=5;
{u32 x=LD(u32,4,(104u+r4),5679983u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5679987u);
ST(u32,4,(72u+r4),r3,5679991u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5679995u);
if(cf)goto L56ab8e;
L56ab81:steps+=3;
r2=LD(u32,4,(84u+r4),5680001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5680005u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5680011u,5680006u);r4=p;pc=t;goto out;}
L56ab8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56ab8e:steps+=5;
{u32 x=LD(u32,4,(160u+r4),5680014u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,5680021u);
ST(u32,4,(100u+r4),r3,5680025u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5680029u);
if(cf)goto L56abb3;
L56aba3:steps+=3;
r0=LD(u32,4,(140u+r4),5680035u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680042u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5680048u,5680043u);r4=p;pc=t;goto out;}
L56abb0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56abb3:steps+=5;
{u32 x=LD(u32,4,(216u+r4),5680051u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r7,5680058u);
ST(u32,4,(156u+r4),r3,5680065u);
ST(u8,1,(140u+r4),((r3>>0)&255u),5680072u);
if(cf)goto L56abe1;
L56abd1:steps+=3;
r1=LD(u32,4,(196u+r4),5680081u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5680088u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5680094u,5680089u);r4=p;pc=t;goto out;}
L56abde:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56abe1:steps+=5;
{u32 x=LD(u32,4,(272u+r4),5680097u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r7,5680104u);
ST(u32,4,(212u+r4),r3,5680111u);
ST(u8,1,(196u+r4),((r3>>0)&255u),5680118u);
if(cf)goto L56ac0f;
L56abff:steps+=3;
r2=LD(u32,4,(252u+r4),5680127u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5680134u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5680140u,5680135u);r4=p;pc=t;goto out;}
L56ac0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56ac0f:steps+=5;
{u32 x=LD(u32,4,(328u+r4),5680143u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r7,5680150u);
ST(u32,4,(268u+r4),r3,5680157u);
ST(u8,1,(252u+r4),((r3>>0)&255u),5680164u);
if(cf)goto L56ac3d;
L56ac2d:steps+=3;
r0=LD(u32,4,(308u+r4),5680173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5680180u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5680186u,5680181u);r4=p;pc=t;goto out;}
L56ac3a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56ac3d:steps+=2;
r0=r5;
{u32 t=5678864u,p=r4-4;ST(u32,4,p,5680196u,5680191u);r4=p;pc=t;goto out;}
L56ac44:steps+=9;
r1=LD(u32,4,(332u+r4),5680196u);
ST(u32,4,(0u+X->fs),r1,5680203u);
{u32 x=LD(u32,4,r4,5680210u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5680211u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5680212u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5680213u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5680214u);r4+=4;r3=x;}
{u32 x=r4,y=(324u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5680221u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
