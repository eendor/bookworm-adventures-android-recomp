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
u32 a1_f4c94c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5018816u:goto L4c94c0;
case 5018875u:goto L4c94fb;
default:goto out_flags;}
L4c94c0:steps+=19;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5018819u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5018819u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),5018821u);
r2=LD(u32,4,(36u+r2),5018823u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5018826u;if(X->exec(X->cpu,30,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5018826u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5018832u;if(X->exec(X->cpu,30,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5018832u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,5018836u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5018840u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5018840u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,5018844u);
ST(u8,1,(24u+r4),((r0>>0)&255u),5018848u);
ST(u8,1,(25u+r4),((r0>>0)&255u),5018852u);
r0=LD(u32,4,(32u+r4),5018856u);
ST(u32,4,(0u+r4),r0,5018860u);
r0=LD(u32,4,(36u+r4),5018863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018867u);r4=p;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5018872u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5018875u,5018873u);r4=p;pc=t;goto out;}
L4c94fb:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5018878u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c9510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5018896u:goto L4c9510;
case 5018910u:goto L4c951e;
case 5018920u:goto L4c9528;
case 5018928u:goto L4c9530;
case 5019003u:goto L4c957b;
case 5019010u:goto L4c9582;
default:goto out_flags;}
L4c9510:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5018896u);r4=p;}
r5=r1;
{u32 x=LD(u8,1,(314u+r5),5018899u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5018906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5018907u);r4=p;}
if(zf)goto L4c9530;
L4c951e:steps+=3;
r1=LD(u32,4,(160u+r5),5018910u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9530;
L4c9528:steps+=4;
r0=LD(u32,4,(0u+r1),5018920u);
r2=LD(u32,4,(0u+r0),5018922u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5018924u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5018928u,5018926u);r4=p;pc=t;goto out;}
L4c9530:steps+=13;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r4),5018928u)))<<0)&255u);
r6=LD(u32,4,(16u+r4),5018932u);
ST(u8,1,(314u+r5),((r0>>0)&255u),5018936u);
ST(u32,4,(288u+r5),1u,5018942u);
r7=(160u+r5);
r1=7u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5018963u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5018963u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5018965u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5018967u);r4=p;}
r1=(132u+r5);
ST(u32,4,(188u+r5),0u,5018978u);
ST(u32,4,(128u+r5),0u,5018988u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5019003u,5018998u);r4=p;pc=t;goto out;}
L4c957b:steps+=2;
r1=r5;
{u32 t=5028976u,p=r4-4;ST(u32,4,p,5019010u,5019005u);r4=p;pc=t;goto out;}
L4c9582:steps+=4;
{u32 x=LD(u32,4,r4,5019010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5019011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5019012u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5019013u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c9590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5019024u:goto L4c9590;
case 5019036u:goto L4c959c;
case 5019046u:goto L4c95a6;
case 5019054u:goto L4c95ae;
case 5019122u:goto L4c95f2;
case 5019156u:goto L4c9614;
default:goto out_flags;}
L4c9590:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019024u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(314u+r6),5019027u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c95ae;
L4c959c:steps+=3;
r1=LD(u32,4,(160u+r6),5019036u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c95ae;
L4c95a6:steps+=4;
r0=LD(u32,4,(0u+r1),5019046u);
r2=LD(u32,4,(0u+r0),5019048u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5019050u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5019054u,5019052u);r4=p;pc=t;goto out;}
L4c95ae:steps+=11;
r1=LD(u32,4,(12u+r4),5019054u);
r0=LD(u32,4,(8u+r4),5019058u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5019062u);r4=p;}
ST(u32,4,(300u+r6),r1,5019064u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5019070u);r4=p;}
r1=(132u+r6);
ST(u32,4,(288u+r6),2u,5019081u);
ST(u32,4,(188u+r6),r0,5019091u);
ST(u32,4,(160u+r6),0u,5019097u);
ST(u32,4,(128u+r6),0u,5019107u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5019122u,5019117u);r4=p;pc=t;goto out;}
L4c95f2:steps+=11;
r0=LD(u32,4,(16u+r4),5019122u);
r2=LD(u32,4,(0u+r0),5019126u);
ST(u32,4,(112u+r6),r2,5019128u);
r1=LD(u32,4,(4u+r0),5019131u);
ST(u32,4,(116u+r6),r1,5019134u);
r2=LD(u32,4,(8u+r0),5019137u);
ST(u32,4,(120u+r6),r2,5019140u);
r0=LD(u32,4,(12u+r0),5019143u);
r1=r6;
ST(u32,4,(124u+r6),r0,5019148u);
{u32 t=5028976u,p=r4-4;ST(u32,4,p,5019156u,5019151u);r4=p;pc=t;goto out;}
L4c9614:steps+=2;
{u32 x=LD(u32,4,r4,5019156u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5019157u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c9620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5019168u:goto L4c9620;
case 5019180u:goto L4c962c;
case 5019190u:goto L4c9636;
case 5019198u:goto L4c963e;
case 5019228u:goto L4c965c;
case 5019305u:goto L4c96a9;
default:goto out_flags;}
L4c9620:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019168u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(314u+r6),5019171u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c963e;
L4c962c:steps+=3;
r1=LD(u32,4,(160u+r6),5019180u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c963e;
L4c9636:steps+=4;
r0=LD(u32,4,(0u+r1),5019190u);
r2=LD(u32,4,(0u+r0),5019192u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5019194u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5019198u,5019196u);r4=p;pc=t;goto out;}
L4c963e:steps+=7;
r0=LD(u32,4,(8u+r4),5019198u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5019202u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5019204u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019206u);r4=p;}
r1=(132u+r6);
ST(u32,4,(288u+r6),3u,5019213u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5019228u,5019223u);r4=p;pc=t;goto out;}
L4c965c:steps+=14;
r1=LD(u32,4,(28u+r4),5019228u);
r2=LD(u32,4,(12u+r4),5019232u);
r0=LD(u32,4,(16u+r4),5019236u);
ST(u32,4,(192u+r6),r2,5019240u);
r2=LD(u32,4,(24u+r4),5019246u);
ST(u32,4,(128u+r6),r1,5019250u);
r1=LD(u32,4,(20u+r4),5019256u);
ST(u32,4,(196u+r6),r0,5019260u);
ST(u32,4,(200u+r6),r1,5019266u);
r1=r6;
ST(u32,4,(160u+r6),0u,5019274u);
ST(u32,4,(188u+r6),0u,5019284u);
ST(u32,4,(204u+r6),r2,5019294u);
{u32 t=5028976u,p=r4-4;ST(u32,4,p,5019305u,5019300u);r4=p;pc=t;goto out;}
L4c96a9:steps+=2;
{u32 x=LD(u32,4,r4,5019305u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5019306u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c96b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5019312u:goto L4c96b0;
default:goto out_flags;}
L4c96b0:steps+=10;
r0=LD(u32,4,(4u+r4),5019312u);
r2=LD(u32,4,(0u+r0),5019316u);
ST(u32,4,(112u+r1),r2,5019318u);
r2=LD(u32,4,(4u+r0),5019321u);
ST(u32,4,(116u+r1),r2,5019324u);
r2=LD(u32,4,(8u+r0),5019327u);
ST(u32,4,(120u+r1),r2,5019330u);
r0=LD(u32,4,(12u+r0),5019333u);
ST(u32,4,(124u+r1),r0,5019336u);
{pc=LD(u32,4,r4,5019339u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c96d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5019344u:goto L4c96d0;
case 5019363u:goto L4c96e3;
case 5019371u:goto L4c96eb;
case 5019377u:goto L4c96f1;
case 5019396u:goto L4c9704;
case 5019400u:goto L4c9708;
case 5019407u:goto L4c970f;
case 5019410u:goto L4c9712;
case 5019420u:goto L4c971c;
case 5019435u:goto L4c972b;
case 5019439u:goto L4c972f;
case 5019454u:goto L4c973e;
case 5019459u:goto L4c9743;
case 5019476u:goto L4c9754;
case 5019480u:goto L4c9758;
case 5019485u:goto L4c975d;
case 5019487u:goto L4c975f;
default:goto out_flags;}
L4c96d0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5019344u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019345u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(272u+r6),5019348u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(268u+r6),5019355u);
if(cf)goto L4c96eb;
L4c96e3:steps+=2;
r0=LD(u32,4,(252u+r6),5019363u);
goto L4c96f1;
L4c96eb:steps+=1;
r0=(252u+r6);
L4c96f1:steps+=8;
r3=LD(u32,4,(12u+r4),5019377u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5019381u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019382u);r4=p;}
r0=LD(u32,4,(20u+r3),5019383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019386u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5019387u);r4=p;}
r1=r3;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5019396u,5019391u);r4=p;pc=t;goto out;}
L4c9704:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c970f;
L4c9708:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5019402u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5019403u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5019404u);r4+=8;goto out;}
L4c970f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019407u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4c9712:steps+=3;
r1=LD(u32,4,(212u+r6),5019410u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c975d;
L4c971c:steps+=5;
r0=LD(u32,4,(216u+r6),5019420u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4c975d;
L4c972b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c973e;
L4c972f:steps+=5;
r0=LD(u32,4,(216u+r6),5019439u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9743;
L4c973e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5019459u,5019454u);r4=p;pc=t;goto out;}
L4c9743:steps+=5;
r1=LD(u32,4,(212u+r6),5019459u);
r0=(0u+r1+(r7<<2));
r1=LD(u32,4,(0u+r0),5019468u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5019470u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,5019476u,5019471u);r4=p;pc=t;goto out;}
L4c9754:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c975f;
L4c9758:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5019410u;goto out_flags;}goto L4c9712;}
L4c975d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c975f:steps+=4;
{u32 x=LD(u32,4,r4,5019487u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5019488u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5019489u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5019490u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c9770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5019504u:goto L4c9770;
case 5019561u:goto L4c97a9;
case 5019578u:goto L4c97ba;
case 5019591u:goto L4c97c7;
case 5019597u:goto L4c97cd;
case 5019601u:goto L4c97d1;
case 5019633u:goto L4c97f1;
case 5019643u:goto L4c97fb;
case 5019651u:goto L4c9803;
case 5019663u:goto L4c980f;
case 5019672u:goto L4c9818;
case 5019679u:goto L4c981f;
default:goto out_flags;}
L4c9770:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5019504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5019510u);r4=p;}
{u32 x=7880635u,p=r4-4;ST(u32,4,p,x,5019512u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5019517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019523u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5019527u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5019528u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019529u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019530u);r4=p;}
r0=LD(u32,4,(8474856u),5019531u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019538u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5019543u);
r5=r1;
{u32 x=316u,p=r4-4;ST(u32,4,p,x,5019551u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5019561u,5019556u);r4=p;pc=t;goto out;}
L4c97a9:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5019564u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5019572u);
if(zf)goto L4c97cd;
L4c97ba:steps+=4;
r1=LD(u32,4,(244u+r5),5019578u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5019584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019585u);r4=p;}
{u32 t=5017568u,p=r4-4;ST(u32,4,p,5019591u,5019586u);r4=p;pc=t;goto out;}
L4c97c7:steps+=2;
ST(u32,4,(28u+r4),r0,5019591u);
goto L4c97d1;
L4c97cd:steps+=1;
ST(u32,4,(28u+r4),r6,5019597u);
L4c97d1:steps+=7;
ST(u32,4,(48u+r4),4294967295u,5019601u);
r0=LD(u32,4,(228u+r5),5019609u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(28u+r4),5019617u);
r7=(224u+r5);
ST(u32,4,(24u+r4),r2,5019627u);
if(zf)goto L4c97fb;
L4c97f1:steps+=4;
r1=LD(u32,4,(8u+r7),5019633u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4c9803;
L4c97fb:steps+=2;
r6=(208u+r5);
goto L4c980f;
L4c9803:steps+=2;
r6=LD(u32,4,(244u+r5),5019651u);
{u32 x=r6,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4c980f:steps+=2;
r3=(24u+r4);
{u32 t=5031376u,p=r4-4;ST(u32,4,p,5019672u,5019667u);r4=p;pc=t;goto out;}
L4c9818:steps+=2;
r6=r7;
{u32 t=5031376u,p=r4-4;ST(u32,4,p,5019679u,5019674u);r4=p;pc=t;goto out;}
L4c981f:steps+=12;
r2=LD(u32,4,(28u+r4),5019679u);
ST(u32,4,(244u+r5),r2,5019683u);
r1=LD(u32,4,(40u+r4),5019689u);
ST(u32,4,(0u+X->fs),r1,5019693u);
{u32 x=LD(u32,4,r4,5019700u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5019701u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5019702u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5019703u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5019704u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5019707u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5019708u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c9840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5019712u:goto L4c9840;
case 5019726u:goto L4c984e;
case 5019741u:goto L4c985d;
case 5019750u:goto L4c9866;
case 5019754u:goto L4c986a;
case 5019767u:goto L4c9877;
case 5019778u:goto L4c9882;
case 5019784u:goto L4c9888;
case 5019795u:goto L4c9893;
case 5019803u:goto L4c989b;
case 5019818u:goto L4c98aa;
case 5019823u:goto L4c98af;
default:goto out_flags;}
L4c9840:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5019712u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019713u);r4=p;}
r6=r1;
r0=LD(u32,4,(228u+r6),5019716u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9877;
L4c984e:steps+=5;
r1=LD(u32,4,(232u+r6),5019726u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4c9866;
L4c985d:steps+=2;
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(232u+r6),r1,5019744u);
L4c9866:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9877;
L4c986a:steps+=4;
r1=LD(u32,4,(232u+r6),5019754u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4c9882;
L4c9877:steps+=4;
ST(u32,4,(244u+r6),r6,5019767u);
{u32 x=LD(u32,4,r4,5019773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5019774u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5019775u);r4+=8;goto out;}
L4c9882:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9893;
L4c9888:steps+=3;
r0=LD(u32,4,(232u+r6),5019784u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4c9893:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019797u);r4=p;}
r7=(4294967295u+r0);
if(zf)goto L4c98aa;
L4c989b:steps+=5;
r0=LD(u32,4,(232u+r6),5019803u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c98af;
L4c98aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5019823u,5019818u);r4=p;pc=t;goto out;}
L4c98af:steps+=7;
r2=LD(u32,4,(228u+r6),5019823u);
r7=LD(u32,4,(0u+r2+(r7<<2)),5019829u);
ST(u32,4,(244u+r6),r7,5019832u);
{u32 x=LD(u32,4,r4,5019838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5019839u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5019840u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5019841u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c98d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5019856u:goto L4c98d0;
case 5019912u:goto L4c9908;
case 5019920u:goto L4c9910;
case 5019924u:goto L4c9914;
case 5019931u:goto L4c991b;
case 5019959u:goto L4c9937;
case 5019964u:goto L4c993c;
case 5019980u:goto L4c994c;
case 5020005u:goto L4c9965;
case 5020025u:goto L4c9979;
case 5020035u:goto L4c9983;
case 5020038u:goto L4c9986;
case 5020062u:goto L4c999e;
case 5020066u:goto L4c99a2;
case 5020094u:goto L4c99be;
case 5020099u:goto L4c99c3;
case 5020117u:goto L4c99d5;
case 5020122u:goto L4c99da;
case 5020125u:goto L4c99dd;
case 5020146u:goto L4c99f2;
case 5020160u:goto L4c9a00;
case 5020162u:goto L4c9a02;
case 5020166u:goto L4c9a06;
case 5020194u:goto L4c9a22;
case 5020199u:goto L4c9a27;
case 5020217u:goto L4c9a39;
case 5020222u:goto L4c9a3e;
case 5020225u:goto L4c9a41;
case 5020246u:goto L4c9a56;
case 5020260u:goto L4c9a64;
case 5020275u:goto L4c9a73;
case 5020283u:goto L4c9a7b;
default:goto out_flags;}
L4c98d0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5019856u);r4=p;}
{u32 x=7804952u,p=r4-4;ST(u32,4,p,x,5019858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5019863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019869u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5019873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5019874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5019875u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019876u);r4=p;}
r0=LD(u32,4,(8474856u),5019877u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5019884u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5019889u);
ST(u32,4,(20u+r4),r1,5019895u);
r6=LD(u32,4,(68u+r4),5019899u);
r1=r6;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5019912u,5019907u);r4=p;pc=t;goto out;}
L4c9908:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4c9a7b;
L4c9910:steps+=1;
ST(u32,4,(68u+r4),r5,5019920u);
L4c9914:steps+=3;
r0=LD(u32,4,(4u+r6),5019924u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9937;
L4c991b:steps+=11;
r1=LD(u32,4,(8u+r6),5019931u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5019941u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5019941u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c993c;
L4c9937:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5019964u,5019959u);r4=p;pc=t;goto out;}
L4c993c:steps+=4;
r3=LD(u32,4,(4u+r6),5019964u);
{u32 x=r3,y=(LD(u32,4,(68u+r4),5019967u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(24u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5019980u,5019975u);r4=p;pc=t;goto out;}
L4c994c:steps+=9;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5019980u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(64u+r4),r7,5019984u);
r1=LD(u32,4,(20u+r0),5019988u);
{u32 x=8087220u,p=r4-4;ST(u32,4,p,x,5019991u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5019996u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5019997u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5020005u,5020000u);r4=p;pc=t;goto out;}
L4c9965:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(60u+r4),4294967295u,5020010u);
{u32 x=LD(u32,4,(48u+r4),5020018u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9986;
L4c9979:steps+=3;
r2=LD(u32,4,(28u+r4),5020025u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5020029u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5020035u,5020030u);r4=p;pc=t;goto out;}
L4c9983:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9986:steps+=6;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5020040u);
ST(u32,4,(48u+r4),15u,5020043u);
ST(u32,4,(44u+r4),r7,5020051u);
ST(u8,1,(28u+r4),0u,5020055u);
if(zf)goto L4c9a02;
L4c999e:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c99be;
L4c99a2:steps+=11;
r1=LD(u32,4,(8u+r6),5020066u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5020076u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5020076u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c99c3;
L4c99be:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5020099u,5020094u);r4=p;pc=t;goto out;}
L4c99c3:steps+=5;
r0=LD(u32,4,(4u+r6),5020099u);
r1=LD(u32,4,(68u+r4),5020102u);
{u32 x=LD(u32,4,(52u+r1+(r0<<0)),5020106u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r1+(r0<<0));
if(cf)goto L4c99da;
L4c99d5:steps+=2;
r0=LD(u32,4,(4u+r0),5020117u);
goto L4c99dd;
L4c99da:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c99dd:steps+=6;
r3=LD(u32,4,(20u+r4),5020125u);
r2=LD(u32,4,(244u+r3),5020129u);
r7=LD(u32,4,(0u+r2),5020135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020137u);r4=p;}
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5020146u,5020141u);r4=p;pc=t;goto out;}
L4c99f2:steps+=5;
r1=LD(u32,4,(244u+r3),5020146u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020155u);r4=p;}
r0=LD(u32,4,(0u+r7),5020156u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5020160u,5020158u);r4=p;pc=t;goto out;}
L4c9a00:steps+=1;
goto L4c9a64;
L4c9a02:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9a22;
L4c9a06:steps+=11;
r1=LD(u32,4,(8u+r6),5020166u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5020176u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5020176u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9a27;
L4c9a22:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5020199u,5020194u);r4=p;pc=t;goto out;}
L4c9a27:steps+=5;
r1=LD(u32,4,(4u+r6),5020199u);
r2=LD(u32,4,(68u+r4),5020202u);
{u32 x=LD(u32,4,(52u+r2+(r1<<0)),5020206u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r2+(r1<<0));
if(cf)goto L4c9a3e;
L4c9a39:steps+=2;
r0=LD(u32,4,(4u+r0),5020217u);
goto L4c9a41;
L4c9a3e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c9a41:steps+=6;
r3=LD(u32,4,(20u+r4),5020225u);
r1=LD(u32,4,(244u+r3),5020229u);
r7=LD(u32,4,(0u+r1),5020235u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020237u);r4=p;}
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5020246u,5020241u);r4=p;pc=t;goto out;}
L4c9a56:steps+=5;
r1=LD(u32,4,(244u+r3),5020246u);
r2=LD(u32,4,(0u+r7),5020252u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020257u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5020260u,5020258u);r4=p;pc=t;goto out;}
L4c9a64:steps+=4;
{u32 x=LD(u32,4,(68u+r4),5020260u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5020260u);}
r1=r6;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5020275u,5020270u);r4=p;pc=t;goto out;}
L4c9a73:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5019924u;goto out_flags;}goto L4c9914;}
L4c9a7b:steps+=9;
r1=LD(u32,4,(52u+r4),5020283u);
ST(u32,4,(0u+X->fs),r1,5020287u);
{u32 x=LD(u32,4,r4,5020294u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5020295u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5020296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5020297u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5020298u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5020302u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c9aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5020320u:goto L4c9aa0;
case 5020405u:goto L4c9af5;
case 5020413u:goto L4c9afd;
case 5020419u:goto L4c9b03;
case 5020421u:goto L4c9b05;
case 5020428u:goto L4c9b0c;
case 5020456u:goto L4c9b28;
case 5020461u:goto L4c9b2d;
case 5020477u:goto L4c9b3d;
case 5020506u:goto L4c9b5a;
case 5020510u:goto L4c9b5e;
case 5020517u:goto L4c9b65;
case 5020545u:goto L4c9b81;
case 5020550u:goto L4c9b86;
case 5020563u:goto L4c9b93;
case 5020568u:goto L4c9b98;
case 5020571u:goto L4c9b9b;
case 5020594u:goto L4c9bb2;
case 5020602u:goto L4c9bba;
case 5020616u:goto L4c9bc8;
case 5020639u:goto L4c9bdf;
case 5020643u:goto L4c9be3;
case 5020650u:goto L4c9bea;
case 5020678u:goto L4c9c06;
case 5020683u:goto L4c9c0b;
case 5020696u:goto L4c9c18;
case 5020701u:goto L4c9c1d;
case 5020704u:goto L4c9c20;
case 5020727u:goto L4c9c37;
case 5020735u:goto L4c9c3f;
case 5020749u:goto L4c9c4d;
case 5020772u:goto L4c9c64;
case 5020779u:goto L4c9c6b;
case 5020783u:goto L4c9c6f;
case 5020811u:goto L4c9c8b;
case 5020816u:goto L4c9c90;
case 5020829u:goto L4c9c9d;
case 5020838u:goto L4c9ca6;
case 5020844u:goto L4c9cac;
case 5020853u:goto L4c9cb5;
case 5020859u:goto L4c9cbb;
case 5020863u:goto L4c9cbf;
case 5020891u:goto L4c9cdb;
case 5020896u:goto L4c9ce0;
case 5020909u:goto L4c9ced;
case 5020914u:goto L4c9cf2;
case 5020917u:goto L4c9cf5;
case 5020923u:goto L4c9cfb;
case 5020927u:goto L4c9cff;
case 5020930u:goto L4c9d02;
case 5020945u:goto L4c9d11;
case 5020955u:goto L4c9d1b;
case 5020958u:goto L4c9d1e;
case 5020994u:goto L4c9d42;
case 5021002u:goto L4c9d4a;
case 5021039u:goto L4c9d6f;
case 5021066u:goto L4c9d8a;
default:goto out_flags;}
L4c9aa0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5020320u);r4=p;}
{u32 x=7804904u,p=r4-4;ST(u32,4,p,x,5020322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5020327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020333u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5020337u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,5020344u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5020348u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5020349u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5020350u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5020351u);r4=p;}
r0=LD(u32,4,(8474856u),5020352u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020359u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5020364u);
r6=LD(u32,4,(92u+r4),5020370u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r1,5020376u);
r1=r6;
ST(u32,4,(36u+r4),r7,5020382u);
ST(u32,4,(32u+r4),r7,5020386u);
ST(u32,4,(28u+r4),r7,5020390u);
ST(u32,4,(40u+r4),r7,5020394u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5020405u,5020400u);r4=p;pc=t;goto out;}
L4c9af5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4c9d4a;
L4c9afd:steps+=2;
ST(u32,4,(20u+r4),r7,5020413u);
goto L4c9b05;
L4c9b03:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4c9b05:steps+=3;
r0=LD(u32,4,(4u+r6),5020421u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9b28;
L4c9b0c:steps+=11;
r1=LD(u32,4,(8u+r6),5020428u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5020438u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5020438u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9b2d;
L4c9b28:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5020461u,5020456u);r4=p;pc=t;goto out;}
L4c9b2d:steps+=4;
r3=LD(u32,4,(4u+r6),5020461u);
{u32 x=r3,y=(LD(u32,4,(20u+r4),5020464u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(44u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5020477u,5020472u);r4=p;pc=t;goto out;}
L4c9b3d:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5020477u);r4=p;}
ST(u32,4,(88u+r4),0u,5020479u);
r0=LD(u32,4,(68u+r4),5020487u);
{u32 x=8069560u,p=r4-4;ST(u32,4,p,x,5020491u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020496u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020497u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5020506u,5020501u);r4=p;pc=t;goto out;}
L4c9b5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c9bc8;
L4c9b5e:steps+=3;
r0=LD(u32,4,(4u+r6),5020510u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9b81;
L4c9b65:steps+=11;
r1=LD(u32,4,(8u+r6),5020517u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5020527u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5020527u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9b86;
L4c9b81:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5020550u,5020545u);r4=p;pc=t;goto out;}
L4c9b86:steps+=4;
r0=LD(u32,4,(4u+r6),5020550u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5020553u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5020557u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9b98;
L4c9b93:steps+=2;
r3=LD(u32,4,(32u+r0),5020563u);
goto L4c9b9b;
L4c9b98:steps+=1;
r3=(32u+r0);
L4c9b9b:steps+=6;
r1=LD(u32,4,(24u+r4),5020571u);
r2=LD(u32,4,(244u+r1),5020575u);
r1=LD(u32,4,(240u+r2),5020581u);
r0=LD(u32,4,(0u+r1),5020587u);
r2=LD(u32,4,(116u+r0),5020589u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5020594u,5020592u);r4=p;pc=t;goto out;}
L4c9bb2:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5020594u);r4=p;}
r7=r0;
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5020602u,5020597u);r4=p;pc=t;goto out;}
L4c9bba:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(36u+r4),r7,5020607u);
goto L4c9d02;
L4c9bc8:steps+=7;
r0=LD(u32,4,(64u+r4),5020616u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5020620u);r4=p;}
{u32 x=8042780u,p=r4-4;ST(u32,4,p,x,5020622u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020627u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020628u);r4=p;}
r1=(60u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5020639u,5020634u);r4=p;pc=t;goto out;}
L4c9bdf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c9c4d;
L4c9be3:steps+=3;
r0=LD(u32,4,(4u+r6),5020643u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9c06;
L4c9bea:steps+=11;
r1=LD(u32,4,(8u+r6),5020650u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5020660u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5020660u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9c0b;
L4c9c06:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5020683u,5020678u);r4=p;pc=t;goto out;}
L4c9c0b:steps+=4;
r0=LD(u32,4,(4u+r6),5020683u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5020686u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5020690u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9c1d;
L4c9c18:steps+=2;
r3=LD(u32,4,(32u+r0),5020696u);
goto L4c9c20;
L4c9c1d:steps+=1;
r3=(32u+r0);
L4c9c20:steps+=6;
r1=LD(u32,4,(24u+r4),5020704u);
r2=LD(u32,4,(244u+r1),5020708u);
r1=LD(u32,4,(240u+r2),5020714u);
r0=LD(u32,4,(0u+r1),5020720u);
r2=LD(u32,4,(120u+r0),5020722u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5020727u,5020725u);r4=p;pc=t;goto out;}
L4c9c37:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5020727u);r4=p;}
r7=r0;
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5020735u,5020730u);r4=p;pc=t;goto out;}
L4c9c3f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r4),r7,5020740u);
goto L4c9d02;
L4c9c4d:steps+=7;
r0=LD(u32,4,(64u+r4),5020749u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5020753u);r4=p;}
{u32 x=8087228u,p=r4-4;ST(u32,4,p,x,5020755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020760u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5020761u);r4=p;}
r1=(60u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5020772u,5020767u);r4=p;pc=t;goto out;}
L4c9c64:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5020774u);
if(!zf)goto L4c9cbb;
L4c9c6b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9c8b;
L4c9c6f:steps+=11;
r1=LD(u32,4,(8u+r6),5020783u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5020793u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5020793u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9c90;
L4c9c8b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5020816u,5020811u);r4=p;pc=t;goto out;}
L4c9c90:steps+=4;
r0=LD(u32,4,(4u+r6),5020816u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5020819u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5020823u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9cac;
L4c9c9d:steps+=3;
r0=LD(u32,4,(32u+r0),5020829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020832u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5020838u,5020833u);r4=p;pc=t;goto out;}
L4c9ca6:steps+=2;
ST(u32,4,(32u+r4),r0,5020838u);
goto L4c9cff;
L4c9cac:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020847u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5020853u,5020848u);r4=p;pc=t;goto out;}
L4c9cb5:steps+=2;
ST(u32,4,(32u+r4),r0,5020853u);
goto L4c9cff;
L4c9cbb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9cdb;
L4c9cbf:steps+=11;
r1=LD(u32,4,(8u+r6),5020863u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5020873u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5020873u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9ce0;
L4c9cdb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5020896u,5020891u);r4=p;pc=t;goto out;}
L4c9ce0:steps+=4;
r0=LD(u32,4,(4u+r6),5020896u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5020899u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5020903u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9cf2;
L4c9ced:steps+=2;
r0=LD(u32,4,(32u+r0),5020909u);
goto L4c9cf5;
L4c9cf2:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4c9cf5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5020917u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5020923u,5020918u);r4=p;pc=t;goto out;}
L4c9cfb:steps+=1;
ST(u32,4,(44u+r4),r0,5020923u);
L4c9cff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9d02:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5020930u);
{u32 x=LD(u32,4,(68u+r4),5020938u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9d1e;
L4c9d11:steps+=3;
r1=LD(u32,4,(48u+r4),5020945u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5020949u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5020955u,5020950u);r4=p;pc=t;goto out;}
L4c9d1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4c9d1e:steps+=7;
{u32 x=LD(u32,4,(20u+r4),5020958u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5020958u);}
r1=r6;
ST(u32,4,(68u+r4),15u,5020965u);
ST(u32,4,(64u+r4),0u,5020973u);
ST(u8,1,(48u+r4),0u,5020981u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5020994u,5020989u);r4=p;pc=t;goto out;}
L4c9d42:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5020419u;goto out_flags;}goto L4c9b03;}
L4c9d4a:steps+=13;
r2=LD(u32,4,(24u+r4),5021002u);
r1=LD(u32,4,(244u+r2),5021006u);
r2=LD(u32,4,(40u+r4),5021012u);
r0=LD(u32,4,(0u+r1),5021016u);
r0=LD(u32,4,(88u+r0),5021018u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5021021u);r4=p;}
r2=LD(u32,4,(32u+r4),5021022u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5021026u);r4=p;}
r2=LD(u32,4,(40u+r4),5021027u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5021031u);r4=p;}
r2=LD(u32,4,(48u+r4),5021032u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5021036u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5021039u,5021037u);r4=p;pc=t;goto out;}
L4c9d6f:steps+=10;
r1=LD(u32,4,(76u+r4),5021039u);
ST(u32,4,(0u+X->fs),r1,5021043u);
{u32 x=LD(u32,4,r4,5021050u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5021051u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5021052u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5021053u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5021054u);r4+=4;r3=x;}
r1=LD(u32,4,(52u+r4),5021055u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5021066u,5021061u);r4=p;pc=t;goto out;}
L4c9d8a:steps+=2;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5021069u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4c9d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5021072u:goto L4c9d90;
case 5021146u:goto L4c9dda;
case 5021154u:goto L4c9de2;
case 5021161u:goto L4c9de9;
case 5021191u:goto L4c9e07;
case 5021196u:goto L4c9e0c;
case 5021210u:goto L4c9e1a;
case 5021242u:goto L4c9e3a;
case 5021246u:goto L4c9e3e;
case 5021253u:goto L4c9e45;
case 5021283u:goto L4c9e63;
case 5021288u:goto L4c9e68;
case 5021305u:goto L4c9e79;
case 5021333u:goto L4c9e95;
case 5021364u:goto L4c9eb4;
case 5021369u:goto L4c9eb9;
case 5021392u:goto L4c9ed0;
case 5021396u:goto L4c9ed4;
case 5021403u:goto L4c9edb;
case 5021433u:goto L4c9ef9;
case 5021438u:goto L4c9efe;
case 5021455u:goto L4c9f0f;
case 5021483u:goto L4c9f2b;
case 5021514u:goto L4c9f4a;
case 5021519u:goto L4c9f4f;
case 5021542u:goto L4c9f66;
case 5021550u:goto L4c9f6e;
case 5021557u:goto L4c9f75;
case 5021587u:goto L4c9f93;
case 5021592u:goto L4c9f98;
case 5021609u:goto L4c9fa9;
case 5021637u:goto L4c9fc5;
case 5021658u:goto L4c9fda;
case 5021669u:goto L4c9fe5;
case 5021679u:goto L4c9fef;
case 5021687u:goto L4c9ff7;
case 5021710u:goto L4ca00e;
case 5021718u:goto L4ca016;
case 5021727u:goto L4ca01f;
case 5021740u:goto L4ca02c;
case 5021745u:goto L4ca031;
case 5021748u:goto L4ca034;
case 5021758u:goto L4ca03e;
case 5021782u:goto L4ca056;
case 5021790u:goto L4ca05e;
case 5021815u:goto L4ca077;
case 5021821u:goto L4ca07d;
case 5021831u:goto L4ca087;
case 5021834u:goto L4ca08a;
case 5021855u:goto L4ca09f;
case 5021873u:goto L4ca0b1;
case 5021883u:goto L4ca0bb;
case 5021886u:goto L4ca0be;
case 5021907u:goto L4ca0d3;
case 5021915u:goto L4ca0db;
case 5021920u:goto L4ca0e0;
case 5021930u:goto L4ca0ea;
case 5021934u:goto L4ca0ee;
case 5021949u:goto L4ca0fd;
case 5021977u:goto L4ca119;
case 5021983u:goto L4ca11f;
case 5021993u:goto L4ca129;
case 5021996u:goto L4ca12c;
case 5022002u:goto L4ca132;
case 5022012u:goto L4ca13c;
case 5022015u:goto L4ca13f;
case 5022042u:goto L4ca15a;
case 5022052u:goto L4ca164;
case 5022055u:goto L4ca167;
case 5022082u:goto L4ca182;
default:goto out_flags;}
L4c9d90:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5021072u);r4=p;}
{u32 x=7830416u,p=r4-4;ST(u32,4,p,x,5021074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5021079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021085u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5021089u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,5021096u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5021100u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5021101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5021102u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5021103u);r4=p;}
r0=LD(u32,4,(8474856u),5021104u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021111u);r4=p;}
r0=(124u+r4);
ST(u32,4,(0u+X->fs),r0,5021116u);
r6=LD(u32,4,(140u+r4),5021122u);
ST(u32,4,(24u+r4),r1,5021129u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r6;
ST(u32,4,(20u+r4),r5,5021137u);
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5021146u,5021141u);r4=p;pc=t;goto out;}
L4c9dda:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ca167;
L4c9de2:steps+=3;
r0=LD(u32,4,(4u+r6),5021154u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9e07;
L4c9de9:steps+=11;
r1=LD(u32,4,(8u+r6),5021161u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5021171u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5021171u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5021185u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9e0c;
L4c9e07:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5021196u,5021191u);r4=p;pc=t;goto out;}
L4c9e0c:steps+=4;
r3=LD(u32,4,(4u+r6),5021196u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(92u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5021210u,5021205u);r4=p;pc=t;goto out;}
L4c9e1a:steps+=8;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5021210u);r4=p;}
ST(u32,4,(136u+r4),0u,5021212u);
r0=LD(u32,4,(116u+r4),5021223u);
{u32 x=8087232u,p=r4-4;ST(u32,4,p,x,5021227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021232u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5021233u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5021242u,5021237u);r4=p;pc=t;goto out;}
L4c9e3a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c9eb9;
L4c9e3e:steps+=3;
r0=LD(u32,4,(4u+r6),5021246u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9e63;
L4c9e45:steps+=11;
r1=LD(u32,4,(8u+r6),5021253u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5021263u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5021263u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5021277u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9e68;
L4c9e63:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5021288u,5021283u);r4=p;pc=t;goto out;}
L4c9e68:steps+=5;
r0=LD(u32,4,(4u+r6),5021288u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(28u+r0);
r7=(36u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5021305u,5021300u);r4=p;pc=t;goto out;}
L4c9e79:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5021305u);r4=p;}
ST(u8,1,(136u+r4),1u,5021307u);
r1=LD(u32,4,(20u+r0),5021315u);
{u32 x=8087240u,p=r4-4;ST(u32,4,p,x,5021318u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5021323u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5021324u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5021333u,5021328u);r4=p;pc=t;goto out;}
L4c9e95:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5021335u);
r1=LD(u32,4,(244u+r0),5021339u);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(32u+r4),((r2>>0)&255u),5021348u);
r2=LD(u32,4,(0u+r1),5021352u);
r0=LD(u32,4,(32u+r4),5021354u);
r2=LD(u32,4,(92u+r2),5021358u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021361u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5021364u,5021362u);r4=p;pc=t;goto out;}
L4c9eb4:steps+=1;
goto L4c9fda;
L4c9eb9:steps+=7;
r1=LD(u32,4,(112u+r4),5021369u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5021373u);r4=p;}
{u32 x=8087248u,p=r4-4;ST(u32,4,p,x,5021375u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5021380u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5021381u);r4=p;}
r1=(108u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5021392u,5021387u);r4=p;pc=t;goto out;}
L4c9ed0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c9f4f;
L4c9ed4:steps+=3;
r0=LD(u32,4,(4u+r6),5021396u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9ef9;
L4c9edb:steps+=11;
r1=LD(u32,4,(8u+r6),5021403u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5021413u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5021413u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5021427u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9efe;
L4c9ef9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5021438u,5021433u);r4=p;pc=t;goto out;}
L4c9efe:steps+=5;
r0=LD(u32,4,(4u+r6),5021438u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(28u+r0);
r7=(36u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5021455u,5021450u);r4=p;pc=t;goto out;}
L4c9f0f:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5021455u);r4=p;}
ST(u8,1,(136u+r4),2u,5021457u);
r2=LD(u32,4,(20u+r0),5021465u);
{u32 x=8087240u,p=r4-4;ST(u32,4,p,x,5021468u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5021473u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5021474u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5021483u,5021478u);r4=p;pc=t;goto out;}
L4c9f2b:steps+=10;
r1=LD(u32,4,(24u+r4),5021483u);
r1=LD(u32,4,(244u+r1),5021487u);
r2=LD(u32,4,(0u+r1),5021493u);
r2=LD(u32,4,(96u+r2),5021495u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(28u+r4),((r0>>0)&255u),5021503u);
r0=LD(u32,4,(28u+r4),5021507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021511u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5021514u,5021512u);r4=p;pc=t;goto out;}
L4c9f4a:steps+=1;
goto L4c9fda;
L4c9f4f:steps+=7;
r1=LD(u32,4,(112u+r4),5021519u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5021523u);r4=p;}
{u32 x=8087256u,p=r4-4;ST(u32,4,p,x,5021525u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5021530u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5021531u);r4=p;}
r1=(108u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5021542u,5021537u);r4=p;pc=t;goto out;}
L4c9f66:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4c9ff7;
L4c9f6e:steps+=3;
r0=LD(u32,4,(4u+r6),5021550u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4c9f93;
L4c9f75:steps+=11;
r1=LD(u32,4,(8u+r6),5021557u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5021567u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5021567u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5021581u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4c9f98;
L4c9f93:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5021592u,5021587u);r4=p;pc=t;goto out;}
L4c9f98:steps+=5;
r0=LD(u32,4,(4u+r6),5021592u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(28u+r0);
r7=(36u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5021609u,5021604u);r4=p;pc=t;goto out;}
L4c9fa9:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5021609u);r4=p;}
ST(u8,1,(136u+r4),3u,5021611u);
r2=LD(u32,4,(20u+r0),5021619u);
{u32 x=8087240u,p=r4-4;ST(u32,4,p,x,5021622u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5021627u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5021628u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5021637u,5021632u);r4=p;pc=t;goto out;}
L4c9fc5:steps+=5;
r1=LD(u32,4,(24u+r4),5021637u);
r2=LD(u32,4,(244u+r1),5021641u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(315u+r2),((r0>>0)&255u),5021652u);
L4c9fda:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5021658u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca09f;
L4c9fe5:steps+=3;
r0=LD(u32,4,(40u+r4),5021669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021673u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5021679u,5021674u);r4=p;pc=t;goto out;}
L4c9fef:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4ca09f;
L4c9ff7:steps+=7;
r1=LD(u32,4,(112u+r4),5021687u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5021691u);r4=p;}
{u32 x=8087264u,p=r4-4;ST(u32,4,p,x,5021693u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5021698u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5021699u);r4=p;}
r1=(108u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5021710u,5021705u);r4=p;pc=t;goto out;}
L4ca00e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca09f;
L4ca016:steps+=2;
r7=LD(u32,4,(20u+r4),5021718u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5021727u,5021722u);r4=p;pc=t;goto out;}
L4ca01f:steps+=4;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=16u;
{u32 x=LD(u32,4,(24u+r0),5021735u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca031;
L4ca02c:steps+=2;
r0=LD(u32,4,(4u+r0),5021740u);
goto L4ca034;
L4ca031:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ca034:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021748u);r4=p;}
r1=(68u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5021758u,5021753u);r4=p;pc=t;goto out;}
L4ca03e:steps+=6;
r7=LD(u32,4,(24u+r4),5021758u);
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5021766u);r4=p;}
r1=r7;
ST(u8,1,(136u+r4),4u,5021769u);
{u32 t=5019344u,p=r4-4;ST(u32,4,p,5021782u,5021777u);r4=p;pc=t;goto out;}
L4ca056:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca0e0;
L4ca05e:steps+=7;
r1=LD(u32,4,(244u+r7),5021790u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5021796u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021798u);r4=p;}
r0=(72u+r4);
{u32 x=r1,y=(248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021809u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5021815u,5021810u);r4=p;pc=t;goto out;}
L4ca077:steps+=2;
{u32 x=LD(u32,4,(88u+r4),5021815u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca08a;
L4ca07d:steps+=3;
r1=LD(u32,4,(68u+r4),5021821u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5021825u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5021831u,5021826u);r4=p;pc=t;goto out;}
L4ca087:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca08a:steps+=3;
ST(u32,4,(88u+r4),15u,5021834u);
ST(u32,4,(84u+r4),0u,5021842u);
ST(u8,1,(68u+r4),0u,5021850u);
L4ca09f:steps+=3;
ST(u32,4,(132u+r4),4294967295u,5021855u);
{u32 x=LD(u32,4,(116u+r4),5021866u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca0be;
L4ca0b1:steps+=3;
r2=LD(u32,4,(96u+r4),5021873u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5021877u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5021883u,5021878u);r4=p;pc=t;goto out;}
L4ca0bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca0be:steps+=6;
r7=LD(u32,4,(20u+r4),5021886u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
ST(u32,4,(20u+r4),r7,5021895u);
{u32 x=r5,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5021907u,5021902u);r4=p;pc=t;goto out;}
L4ca0d3:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5021154u;goto out_flags;}goto L4c9de2;}
L4ca0db:steps+=1;
goto L4ca167;
L4ca0e0:steps+=3;
{u32 x=LD(u32,4,(88u+r4),5021920u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(68u+r4),5021924u);
if(!cf)goto L4ca0ee;
L4ca0ea:steps+=1;
r0=(68u+r4);
L4ca0ee:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021934u);r4=p;}
{u32 x=8087272u,p=r4-4;ST(u32,4,p,x,5021935u);r4=p;}
r6=(44u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5021949u,5021944u);r4=p;pc=t;goto out;}
L4ca0fd:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(132u+r4),5u,5021952u);
r1=LD(u32,4,(8546708u),5021960u);
r2=LD(u32,4,(0u+r1),5021966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5021968u);r4=p;}
r0=LD(u32,4,(128u+r2),5021969u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5021977u,5021975u);r4=p;pc=t;goto out;}
L4ca119:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5021977u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca12c;
L4ca11f:steps+=3;
r1=LD(u32,4,(40u+r4),5021983u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5021987u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5021993u,5021988u);r4=p;pc=t;goto out;}
L4ca129:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca12c:steps+=2;
{u32 x=LD(u32,4,(88u+r4),5021996u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca13f;
L4ca132:steps+=3;
r2=LD(u32,4,(68u+r4),5022002u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5022006u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5022012u,5022007u);r4=p;pc=t;goto out;}
L4ca13c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca13f:steps+=5;
{u32 x=LD(u32,4,(116u+r4),5022015u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,5022019u);
ST(u32,4,(84u+r4),0u,5022027u);
ST(u8,1,(68u+r4),0u,5022035u);
if(cf)goto L4ca167;
L4ca15a:steps+=3;
r0=LD(u32,4,(96u+r4),5022042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022046u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5022052u,5022047u);r4=p;pc=t;goto out;}
L4ca164:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca167:steps+=10;
r1=LD(u32,4,(124u+r4),5022055u);
ST(u32,4,(0u+X->fs),r1,5022059u);
{u32 x=LD(u32,4,r4,5022066u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5022067u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5022068u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5022069u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5022070u);r4+=4;r3=x;}
r1=LD(u32,4,(100u+r4),5022071u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5022082u,5022077u);r4=p;pc=t;goto out;}
L4ca182:steps+=2;
{u32 x=r4,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5022085u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ca190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5022096u:goto L4ca190;
case 5022193u:goto L4ca1f1;
case 5022201u:goto L4ca1f9;
case 5022208u:goto L4ca200;
case 5022210u:goto L4ca202;
case 5022217u:goto L4ca209;
case 5022245u:goto L4ca225;
case 5022250u:goto L4ca22a;
case 5022266u:goto L4ca23a;
case 5022293u:goto L4ca255;
case 5022297u:goto L4ca259;
case 5022304u:goto L4ca260;
case 5022332u:goto L4ca27c;
case 5022337u:goto L4ca281;
case 5022350u:goto L4ca28e;
case 5022360u:goto L4ca298;
case 5022369u:goto L4ca2a1;
case 5022379u:goto L4ca2ab;
case 5022388u:goto L4ca2b4;
case 5022410u:goto L4ca2ca;
case 5022414u:goto L4ca2ce;
case 5022421u:goto L4ca2d5;
case 5022449u:goto L4ca2f1;
case 5022454u:goto L4ca2f6;
case 5022467u:goto L4ca303;
case 5022476u:goto L4ca30c;
case 5022488u:goto L4ca318;
case 5022497u:goto L4ca321;
case 5022509u:goto L4ca32d;
case 5022531u:goto L4ca343;
case 5022535u:goto L4ca347;
case 5022542u:goto L4ca34e;
case 5022570u:goto L4ca36a;
case 5022575u:goto L4ca36f;
case 5022593u:goto L4ca381;
case 5022598u:goto L4ca386;
case 5022601u:goto L4ca389;
case 5022608u:goto L4ca390;
case 5022617u:goto L4ca399;
case 5022630u:goto L4ca3a6;
case 5022644u:goto L4ca3b4;
case 5022648u:goto L4ca3b8;
case 5022659u:goto L4ca3c3;
case 5022669u:goto L4ca3cd;
case 5022672u:goto L4ca3d0;
case 5022703u:goto L4ca3ef;
case 5022711u:goto L4ca3f7;
case 5022743u:goto L4ca417;
case 5022750u:goto L4ca41e;
case 5022760u:goto L4ca428;
case 5022763u:goto L4ca42b;
case 5022790u:goto L4ca446;
default:goto out_flags;}
L4ca190:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5022096u);r4=p;}
{u32 x=7830320u,p=r4-4;ST(u32,4,p,x,5022098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5022103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022109u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5022113u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5022120u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5022124u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5022125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5022126u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5022127u);r4=p;}
r0=LD(u32,4,(8474856u),5022128u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022135u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,5022140u);
r6=LD(u32,4,(116u+r4),5022146u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r1,5022152u);
ST(u32,4,(28u+r4),r3,5022156u);
ST(u32,4,(24u+r4),r3,5022160u);
ST(u32,4,(92u+r4),15u,5022164u);
ST(u32,4,(88u+r4),r3,5022172u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5022176u);
r1=r6;
ST(u32,4,(108u+r4),r3,5022182u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5022193u,5022188u);r4=p;pc=t;goto out;}
L4ca1f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ca3f7;
L4ca1f9:steps+=2;
ST(u32,4,(20u+r4),r3,5022201u);
goto L4ca202;
L4ca200:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4ca202:steps+=3;
r0=LD(u32,4,(4u+r6),5022210u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca225;
L4ca209:steps+=11;
r1=LD(u32,4,(8u+r6),5022217u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5022227u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5022227u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca22a;
L4ca225:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5022250u,5022245u);r4=p;pc=t;goto out;}
L4ca22a:steps+=4;
r3=LD(u32,4,(4u+r6),5022250u);
{u32 x=r3,y=(LD(u32,4,(20u+r4),5022253u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(40u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5022266u,5022261u);r4=p;pc=t;goto out;}
L4ca23a:steps+=9;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5022266u);r4=p;}
ST(u8,1,(112u+r4),1u,5022268u);
r0=LD(u32,4,(64u+r4),5022273u);
{u32 x=8087340u,p=r4-4;ST(u32,4,p,x,5022277u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022282u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5022285u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5022293u,5022288u);r4=p;pc=t;goto out;}
L4ca255:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca2b4;
L4ca259:steps+=3;
r0=LD(u32,4,(4u+r6),5022297u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca27c;
L4ca260:steps+=11;
r1=LD(u32,4,(8u+r6),5022304u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5022314u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5022314u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca281;
L4ca27c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5022337u,5022332u);r4=p;pc=t;goto out;}
L4ca281:steps+=4;
r0=LD(u32,4,(4u+r6),5022337u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5022340u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5022344u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca2a1;
L4ca28e:steps+=3;
r0=LD(u32,4,(32u+r0),5022350u);
r1=r0;
{u32 t=5015264u,p=r4-4;ST(u32,4,p,5022360u,5022355u);r4=p;pc=t;goto out;}
L4ca298:steps+=2;
ST(u32,4,(36u+r4),r0,5022360u);
goto L4ca3b8;
L4ca2a1:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 t=5015264u,p=r4-4;ST(u32,4,p,5022379u,5022374u);r4=p;pc=t;goto out;}
L4ca2ab:steps+=2;
ST(u32,4,(36u+r4),r0,5022379u);
goto L4ca3b8;
L4ca2b4:steps+=7;
r1=LD(u32,4,(60u+r4),5022388u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5022392u);r4=p;}
{u32 x=8087344u,p=r4-4;ST(u32,4,p,x,5022394u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5022399u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5022400u);r4=p;}
r1=(56u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5022410u,5022405u);r4=p;pc=t;goto out;}
L4ca2ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca32d;
L4ca2ce:steps+=3;
r0=LD(u32,4,(4u+r6),5022414u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca2f1;
L4ca2d5:steps+=11;
r1=LD(u32,4,(8u+r6),5022421u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5022431u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5022431u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca2f6;
L4ca2f1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5022454u,5022449u);r4=p;pc=t;goto out;}
L4ca2f6:steps+=4;
r0=LD(u32,4,(4u+r6),5022454u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5022457u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5022461u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca318;
L4ca303:steps+=3;
r0=LD(u32,4,(32u+r0),5022467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022470u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5022476u,5022471u);r4=p;pc=t;goto out;}
L4ca30c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5022479u);
goto L4ca3b8;
L4ca318:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022491u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5022497u,5022492u);r4=p;pc=t;goto out;}
L4ca321:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5022500u);
goto L4ca3b8;
L4ca32d:steps+=7;
r2=LD(u32,4,(60u+r4),5022509u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5022513u);r4=p;}
{u32 x=8087352u,p=r4-4;ST(u32,4,p,x,5022515u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5022520u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5022521u);r4=p;}
r1=(56u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5022531u,5022526u);r4=p;pc=t;goto out;}
L4ca343:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca3b8;
L4ca347:steps+=3;
r0=LD(u32,4,(4u+r6),5022535u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca36a;
L4ca34e:steps+=11;
r1=LD(u32,4,(8u+r6),5022542u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5022552u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5022552u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca36f;
L4ca36a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5022575u,5022570u);r4=p;pc=t;goto out;}
L4ca36f:steps+=5;
r0=LD(u32,4,(4u+r6),5022575u);
r1=LD(u32,4,(20u+r4),5022578u);
{u32 x=LD(u32,4,(52u+r0+(r1<<0)),5022582u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r0+(r1<<0));
if(cf)goto L4ca386;
L4ca381:steps+=2;
r2=LD(u32,4,(4u+r0),5022593u);
goto L4ca389;
L4ca386:steps+=1;
r2=(4u+r0);
L4ca389:steps+=3;
r0=r2;
r7=(1u+r0);
r7=r7;
L4ca390:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5022608u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5022608u;goto out_flags;}goto L4ca390;}
L4ca399:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022619u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5022620u);r4=p;}
r1=(76u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5022630u,5022625u);r4=p;pc=t;goto out;}
L4ca3a6:steps+=4;
r1=LD(u32,4,(32u+r4),5022630u);
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5022638u);r4=p;}
{u32 t=5019344u,p=r4-4;ST(u32,4,p,5022644u,5022639u);r4=p;pc=t;goto out;}
L4ca3b4:steps+=1;
ST(u32,4,(24u+r4),r0,5022644u);
L4ca3b8:steps+=3;
ST(u8,1,(108u+r4),((r3>>0)&255u),5022648u);
{u32 x=LD(u32,4,(64u+r4),5022652u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca3d0;
L4ca3c3:steps+=3;
r0=LD(u32,4,(44u+r4),5022659u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022663u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5022669u,5022664u);r4=p;pc=t;goto out;}
L4ca3cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca3d0:steps+=7;
{u32 x=LD(u32,4,(20u+r4),5022672u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5022672u);}
r1=r6;
ST(u32,4,(64u+r4),15u,5022679u);
ST(u32,4,(60u+r4),r3,5022687u);
ST(u8,1,(44u+r4),((r3>>0)&255u),5022691u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5022703u,5022698u);r4=p;pc=t;goto out;}
L4ca3ef:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5022208u;goto out_flags;}goto L4ca200;}
L4ca3f7:steps+=11;
r0=LD(u32,4,(28u+r4),5022711u);
r1=LD(u32,4,(32u+r4),5022715u);
r1=LD(u32,4,(244u+r1),5022719u);
r2=LD(u32,4,(0u+r1),5022725u);
r2=LD(u32,4,(100u+r2),5022727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022730u);r4=p;}
r0=LD(u32,4,(40u+r4),5022731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022735u);r4=p;}
r0=LD(u32,4,(32u+r4),5022736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022740u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5022743u,5022741u);r4=p;pc=t;goto out;}
L4ca417:steps+=2;
{u32 x=LD(u32,4,(92u+r4),5022743u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca42b;
L4ca41e:steps+=3;
r0=LD(u32,4,(72u+r4),5022750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022754u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5022760u,5022755u);r4=p;pc=t;goto out;}
L4ca428:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca42b:steps+=10;
r1=LD(u32,4,(100u+r4),5022763u);
ST(u32,4,(0u+X->fs),r1,5022767u);
{u32 x=LD(u32,4,r4,5022774u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5022775u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5022776u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5022777u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5022778u);r4+=4;r3=x;}
r1=LD(u32,4,(76u+r4),5022779u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5022790u,5022785u);r4=p;pc=t;goto out;}
L4ca446:steps+=2;
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5022793u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ca450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5022800u:goto L4ca450;
case 5022884u:goto L4ca4a4;
case 5022892u:goto L4ca4ac;
case 5022896u:goto L4ca4b0;
case 5022903u:goto L4ca4b7;
case 5022931u:goto L4ca4d3;
case 5022936u:goto L4ca4d8;
case 5022952u:goto L4ca4e8;
case 5022981u:goto L4ca505;
case 5022989u:goto L4ca50d;
case 5022996u:goto L4ca514;
case 5023024u:goto L4ca530;
case 5023029u:goto L4ca535;
case 5023048u:goto L4ca548;
case 5023076u:goto L4ca564;
case 5023092u:goto L4ca574;
case 5023102u:goto L4ca57e;
case 5023105u:goto L4ca581;
case 5023107u:goto L4ca583;
case 5023125u:goto L4ca595;
case 5023135u:goto L4ca59f;
case 5023138u:goto L4ca5a2;
case 5023169u:goto L4ca5c1;
case 5023177u:goto L4ca5c9;
case 5023209u:goto L4ca5e9;
case 5023242u:goto L4ca60a;
case 5023251u:goto L4ca613;
case 5023273u:goto L4ca629;
case 5023281u:goto L4ca631;
case 5023288u:goto L4ca638;
case 5023316u:goto L4ca654;
case 5023321u:goto L4ca659;
case 5023334u:goto L4ca666;
case 5023339u:goto L4ca66b;
case 5023342u:goto L4ca66e;
case 5023363u:goto L4ca683;
case 5023372u:goto L4ca68c;
case 5023385u:goto L4ca699;
case 5023407u:goto L4ca6af;
case 5023418u:goto L4ca6ba;
case 5023428u:goto L4ca6c4;
case 5023431u:goto L4ca6c7;
case 5023452u:goto L4ca6dc;
case 5023474u:goto L4ca6f2;
case 5023482u:goto L4ca6fa;
case 5023489u:goto L4ca701;
case 5023517u:goto L4ca71d;
case 5023522u:goto L4ca722;
case 5023535u:goto L4ca72f;
case 5023540u:goto L4ca734;
case 5023543u:goto L4ca737;
case 5023573u:goto L4ca755;
case 5023582u:goto L4ca75e;
case 5023598u:goto L4ca76e;
case 5023620u:goto L4ca784;
case 5023634u:goto L4ca792;
case 5023647u:goto L4ca79f;
case 5023650u:goto L4ca7a2;
default:goto out_flags;}
L4ca450:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5022800u);r4=p;}
{u32 x=7804848u,p=r4-4;ST(u32,4,p,x,5022802u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5022807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022813u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5022820u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(132u+r4),r0,5022827u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5022834u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5022835u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5022836u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5022837u);r4=p;}
r0=LD(u32,4,(8474856u),5022838u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022845u);r4=p;}
r0=(156u+r4);
ST(u32,4,(0u+X->fs),r0,5022853u);
r6=LD(u32,4,(172u+r4),5022859u);
ST(u32,4,(24u+r4),r1,5022866u);
r1=r6;
ST(u8,1,(28u+r4),1u,5022872u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5022884u,5022879u);r4=p;pc=t;goto out;}
L4ca4a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ca5c9;
L4ca4ac:steps+=1;
ST(u32,4,(20u+r4),r5,5022892u);
L4ca4b0:steps+=3;
r0=LD(u32,4,(4u+r6),5022896u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca4d3;
L4ca4b7:steps+=11;
r1=LD(u32,4,(8u+r6),5022903u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5022913u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5022913u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca4d8;
L4ca4d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5022936u,5022931u);r4=p;pc=t;goto out;}
L4ca4d8:steps+=4;
r3=LD(u32,4,(4u+r6),5022936u);
{u32 x=r3,y=(LD(u32,4,(20u+r4),5022939u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(68u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5022952u,5022947u);r4=p;pc=t;goto out;}
L4ca4e8:steps+=9;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5022952u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r4),r3,5022956u);
r0=LD(u32,4,(92u+r4),5022963u);
{u32 x=8087220u,p=r4-4;ST(u32,4,p,x,5022967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5022972u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5022973u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5022981u,5022976u);r4=p;pc=t;goto out;}
L4ca505:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca613;
L4ca50d:steps+=3;
r0=LD(u32,4,(4u+r6),5022989u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca530;
L4ca514:steps+=11;
r1=LD(u32,4,(8u+r6),5022996u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5023006u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5023006u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca535;
L4ca530:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5023029u,5023024u);r4=p;pc=t;goto out;}
L4ca535:steps+=5;
r0=LD(u32,4,(4u+r6),5023029u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5023032u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(40u+r4);
r3=(28u+r0);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5023048u,5023043u);r4=p;pc=t;goto out;}
L4ca548:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5023048u);r4=p;}
ST(u8,1,(168u+r4),1u,5023050u);
r1=LD(u32,4,(20u+r0),5023058u);
{u32 x=8087240u,p=r4-4;ST(u32,4,p,x,5023061u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5023066u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5023067u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5023076u,5023071u);r4=p;pc=t;goto out;}
L4ca564:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(64u+r4),5023081u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),((r2>>0)&255u),5023086u);
if(cf)goto L4ca581;
L4ca574:steps+=3;
r0=LD(u32,4,(44u+r4),5023092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023096u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5023102u,5023097u);r4=p;pc=t;goto out;}
L4ca57e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca581:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4ca583:steps+=3;
ST(u32,4,(164u+r4),4294967295u,5023107u);
{u32 x=LD(u32,4,(92u+r4),5023118u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca5a2;
L4ca595:steps+=3;
r1=LD(u32,4,(72u+r4),5023125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5023129u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5023135u,5023130u);r4=p;pc=t;goto out;}
L4ca59f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca5a2:steps+=7;
{u32 x=LD(u32,4,(20u+r4),5023138u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5023138u);}
r1=r6;
ST(u32,4,(92u+r4),15u,5023145u);
ST(u32,4,(88u+r4),r3,5023153u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5023157u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5023169u,5023164u);r4=p;pc=t;goto out;}
L4ca5c1:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5022896u;goto out_flags;}goto L4ca4b0;}
L4ca5c9:steps+=11;
r2=LD(u32,4,(24u+r4),5023177u);
r1=LD(u32,4,(244u+r2),5023181u);
r2=LD(u32,4,(28u+r4),5023187u);
r0=LD(u32,4,(0u+r1),5023191u);
r0=LD(u32,4,(104u+r0),5023193u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5023196u);r4=p;}
r2=LD(u32,4,(40u+r4),5023197u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5023201u);r4=p;}
r2=LD(u32,4,(40u+r4),5023202u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5023206u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5023209u,5023207u);r4=p;pc=t;goto out;}
L4ca5e9:steps+=10;
r1=LD(u32,4,(156u+r4),5023209u);
ST(u32,4,(0u+X->fs),r1,5023216u);
{u32 x=LD(u32,4,r4,5023223u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5023224u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5023225u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5023226u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5023227u);r4+=4;r3=x;}
r1=LD(u32,4,(132u+r4),5023228u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5023242u,5023237u);r4=p;pc=t;goto out;}
L4ca60a:steps+=2;
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5023248u);r4+=8;goto out;}
L4ca613:steps+=7;
r1=LD(u32,4,(88u+r4),5023251u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5023255u);r4=p;}
{u32 x=8087356u,p=r4-4;ST(u32,4,p,x,5023257u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5023262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5023263u);r4=p;}
r1=(84u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5023273u,5023268u);r4=p;pc=t;goto out;}
L4ca629:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca6dc;
L4ca631:steps+=3;
r0=LD(u32,4,(4u+r6),5023281u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca654;
L4ca638:steps+=11;
r1=LD(u32,4,(8u+r6),5023288u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5023298u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5023298u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca659;
L4ca654:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5023321u,5023316u);r4=p;pc=t;goto out;}
L4ca659:steps+=4;
r0=LD(u32,4,(4u+r6),5023321u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5023324u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5023328u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca66b;
L4ca666:steps+=2;
r1=LD(u32,4,(32u+r0),5023334u);
goto L4ca66e;
L4ca66b:steps+=1;
r1=(32u+r0);
L4ca66e:steps+=5;
r0=r1;
ST(u32,4,(120u+r4),15u,5023344u);
ST(u32,4,(116u+r4),r3,5023352u);
ST(u8,1,(100u+r4),((r3>>0)&255u),5023356u);
r7=(1u+r0);
L4ca683:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5023363u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5023363u;goto out_flags;}goto L4ca683;}
L4ca68c:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023374u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5023375u);r4=p;}
r1=(104u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5023385u,5023380u);r4=p;pc=t;goto out;}
L4ca699:steps+=5;
r1=LD(u32,4,(24u+r4),5023385u);
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5023393u);r4=p;}
ST(u8,1,(168u+r4),2u,5023394u);
{u32 t=5019344u,p=r4-4;ST(u32,4,p,5023407u,5023402u);r4=p;pc=t;goto out;}
L4ca6af:steps+=3;
{u32 x=LD(u32,4,(120u+r4),5023407u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5023412u);
if(cf)goto L4ca6c7;
L4ca6ba:steps+=3;
r0=LD(u32,4,(100u+r4),5023418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023422u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5023428u,5023423u);r4=p;pc=t;goto out;}
L4ca6c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca6c7:steps+=4;
ST(u32,4,(120u+r4),15u,5023431u);
ST(u32,4,(116u+r4),r3,5023439u);
ST(u8,1,(100u+r4),((r3>>0)&255u),5023443u);
{if(steps>=X->end){pc=5023107u;goto out_flags;}goto L4ca583;}
L4ca6dc:steps+=7;
r1=LD(u32,4,(88u+r4),5023452u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5023456u);r4=p;}
{u32 x=8087364u,p=r4-4;ST(u32,4,p,x,5023458u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5023463u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5023464u);r4=p;}
r1=(84u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5023474u,5023469u);r4=p;pc=t;goto out;}
L4ca6f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5023107u;goto out_flags;}goto L4ca583;}
L4ca6fa:steps+=3;
r0=LD(u32,4,(4u+r6),5023482u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca71d;
L4ca701:steps+=11;
r1=LD(u32,4,(8u+r6),5023489u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5023499u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5023499u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca722;
L4ca71d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5023522u,5023517u);r4=p;pc=t;goto out;}
L4ca722:steps+=4;
r0=LD(u32,4,(4u+r6),5023522u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5023525u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5023529u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca734;
L4ca72f:steps+=2;
r1=LD(u32,4,(32u+r0),5023535u);
goto L4ca737;
L4ca734:steps+=1;
r1=(32u+r0);
L4ca737:steps+=5;
r0=r1;
ST(u32,4,(148u+r4),15u,5023545u);
ST(u32,4,(144u+r4),r3,5023556u);
ST(u8,1,(128u+r4),((r3>>0)&255u),5023563u);
r7=(1u+r0);
L4ca755:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5023573u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5023573u;goto out_flags;}goto L4ca755;}
L4ca75e:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023584u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5023585u);r4=p;}
r1=(132u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5023598u,5023593u);r4=p;pc=t;goto out;}
L4ca76e:steps+=5;
r1=LD(u32,4,(24u+r4),5023598u);
r2=(124u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5023606u);r4=p;}
ST(u8,1,(168u+r4),3u,5023607u);
{u32 t=5019344u,p=r4-4;ST(u32,4,p,5023620u,5023615u);r4=p;pc=t;goto out;}
L4ca784:steps+=3;
{u32 x=LD(u32,4,(148u+r4),5023620u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5023628u);
if(cf)goto L4ca7a2;
L4ca792:steps+=3;
r0=LD(u32,4,(128u+r4),5023634u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023641u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5023647u,5023642u);r4=p;pc=t;goto out;}
L4ca79f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca7a2:steps+=4;
ST(u32,4,(148u+r4),15u,5023650u);
ST(u32,4,(144u+r4),r3,5023661u);
ST(u8,1,(128u+r4),((r3>>0)&255u),5023668u);
{if(steps>=X->end){pc=5023107u;goto out_flags;}goto L4ca583;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ca7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5023680u:goto L4ca7c0;
case 5023740u:goto L4ca7fc;
case 5023748u:goto L4ca804;
case 5023755u:goto L4ca80b;
case 5023785u:goto L4ca829;
case 5023790u:goto L4ca82e;
case 5023804u:goto L4ca83c;
case 5023832u:goto L4ca858;
case 5023852u:goto L4ca86c;
case 5023862u:goto L4ca876;
case 5023865u:goto L4ca879;
case 5023873u:goto L4ca881;
case 5023880u:goto L4ca888;
case 5023910u:goto L4ca8a6;
case 5023915u:goto L4ca8ab;
case 5023929u:goto L4ca8b9;
case 5023957u:goto L4ca8d5;
case 5023977u:goto L4ca8e9;
case 5023987u:goto L4ca8f3;
case 5023990u:goto L4ca8f6;
case 5023998u:goto L4ca8fe;
case 5024005u:goto L4ca905;
case 5024035u:goto L4ca923;
case 5024040u:goto L4ca928;
case 5024054u:goto L4ca936;
case 5024082u:goto L4ca952;
case 5024102u:goto L4ca966;
case 5024112u:goto L4ca970;
case 5024115u:goto L4ca973;
case 5024142u:goto L4ca98e;
case 5024161u:goto L4ca9a1;
case 5024169u:goto L4ca9a9;
case 5024189u:goto L4ca9bd;
case 5024204u:goto L4ca9cc;
case 5024226u:goto L4ca9e2;
case 5024238u:goto L4ca9ee;
case 5024240u:goto L4ca9f0;
case 5024252u:goto L4ca9fc;
case 5024254u:goto L4ca9fe;
case 5024264u:goto L4caa08;
default:goto out_flags;}
L4ca7c0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5023680u);r4=p;}
{u32 x=7871224u,p=r4-4;ST(u32,4,p,x,5023682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5023687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023693u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5023697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5023698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5023699u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5023700u);r4=p;}
r0=LD(u32,4,(8474856u),5023701u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5023708u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5023713u);
ST(u32,4,(24u+r4),r1,5023719u);
r6=LD(u32,4,(100u+r4),5023723u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r6;
ST(u32,4,(20u+r4),r5,5023731u);
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5023740u,5023735u);r4=p;pc=t;goto out;}
L4ca7fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ca9a9;
L4ca804:steps+=3;
r0=LD(u32,4,(4u+r6),5023748u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca829;
L4ca80b:steps+=11;
r1=LD(u32,4,(8u+r6),5023755u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5023765u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5023765u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5023779u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca82e;
L4ca829:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5023790u,5023785u);r4=p;pc=t;goto out;}
L4ca82e:steps+=4;
r3=LD(u32,4,(4u+r6),5023790u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(56u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5023804u,5023799u);r4=p;pc=t;goto out;}
L4ca83c:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5023804u);r4=p;}
ST(u32,4,(96u+r4),0u,5023806u);
r1=LD(u32,4,(20u+r0),5023814u);
{u32 x=8087372u,p=r4-4;ST(u32,4,p,x,5023817u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5023822u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5023823u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5023832u,5023827u);r4=p;pc=t;goto out;}
L4ca858:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(92u+r4),4294967295u,5023837u);
{u32 x=LD(u32,4,(80u+r4),5023845u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca879;
L4ca86c:steps+=3;
r2=LD(u32,4,(60u+r4),5023852u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5023856u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5023862u,5023857u);r4=p;pc=t;goto out;}
L4ca876:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca879:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca9e2;
L4ca881:steps+=3;
r0=LD(u32,4,(4u+r6),5023873u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca8a6;
L4ca888:steps+=11;
r1=LD(u32,4,(8u+r6),5023880u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5023890u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5023890u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5023904u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca8ab;
L4ca8a6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5023915u,5023910u);r4=p;pc=t;goto out;}
L4ca8ab:steps+=4;
r3=LD(u32,4,(4u+r6),5023915u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(56u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5023929u,5023924u);r4=p;pc=t;goto out;}
L4ca8b9:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5023929u);r4=p;}
ST(u32,4,(96u+r4),1u,5023931u);
r1=LD(u32,4,(20u+r0),5023939u);
{u32 x=8087380u,p=r4-4;ST(u32,4,p,x,5023942u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5023947u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5023948u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5023957u,5023952u);r4=p;pc=t;goto out;}
L4ca8d5:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(92u+r4),4294967295u,5023962u);
{u32 x=LD(u32,4,(80u+r4),5023970u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca8f6;
L4ca8e9:steps+=3;
r2=LD(u32,4,(60u+r4),5023977u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5023981u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5023987u,5023982u);r4=p;pc=t;goto out;}
L4ca8f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca8f6:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ca9f0;
L4ca8fe:steps+=3;
r0=LD(u32,4,(4u+r6),5023998u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ca923;
L4ca905:steps+=11;
r1=LD(u32,4,(8u+r6),5024005u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5024015u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5024015u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5024029u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca928;
L4ca923:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5024040u,5024035u);r4=p;pc=t;goto out;}
L4ca928:steps+=4;
r3=LD(u32,4,(4u+r6),5024040u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(28u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5024054u,5024049u);r4=p;pc=t;goto out;}
L4ca936:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5024054u);r4=p;}
ST(u32,4,(96u+r4),2u,5024056u);
r1=LD(u32,4,(20u+r0),5024064u);
{u32 x=8087388u,p=r4-4;ST(u32,4,p,x,5024067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5024072u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5024073u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5024082u,5024077u);r4=p;pc=t;goto out;}
L4ca952:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(92u+r4),4294967295u,5024087u);
{u32 x=LD(u32,4,(52u+r4),5024095u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ca973;
L4ca966:steps+=3;
r2=LD(u32,4,(32u+r4),5024102u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5024106u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5024112u,5024107u);r4=p;pc=t;goto out;}
L4ca970:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ca973:steps+=6;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,5024117u);
ST(u32,4,(48u+r4),0u,5024125u);
ST(u8,1,(32u+r4),0u,5024133u);
r1=r6;
if(!zf)goto L4ca9fe;
L4ca98e:steps+=5;
r7=LD(u32,4,(20u+r4),5024142u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,5024149u);
{u32 x=r5,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5024161u,5024156u);r4=p;pc=t;goto out;}
L4ca9a1:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5023748u;goto out_flags;}goto L4ca804;}
L4ca9a9:steps+=3;
r0=LD(u32,4,(24u+r4),5024169u);
r1=LD(u32,4,(244u+r0),5024173u);
ST(u32,4,(288u+r1),0u,5024179u);
L4ca9bd:steps+=3;
r2=LD(u32,4,(24u+r4),5024189u);
r1=LD(u32,4,(244u+r2),5024193u);
{u32 t=5028976u,p=r4-4;ST(u32,4,p,5024204u,5024199u);r4=p;pc=t;goto out;}
L4ca9cc:steps+=9;
r1=LD(u32,4,(84u+r4),5024204u);
ST(u32,4,(0u+X->fs),r1,5024208u);
{u32 x=LD(u32,4,r4,5024215u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5024216u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5024217u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5024218u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5024219u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5024223u);r4+=8;goto out;}
L4ca9e2:steps+=4;
r0=LD(u32,4,(24u+r4),5024226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024230u);r4=p;}
r1=r6;
{u32 t=5024272u,p=r4-4;ST(u32,4,p,5024238u,5024233u);r4=p;pc=t;goto out;}
L4ca9ee:steps+=1;
{if(steps>=X->end){pc=5024189u;goto out_flags;}goto L4ca9bd;}
L4ca9f0:steps+=4;
r1=LD(u32,4,(24u+r4),5024240u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5024244u);r4=p;}
r1=r6;
{u32 t=5025232u,p=r4-4;ST(u32,4,p,5024252u,5024247u);r4=p;pc=t;goto out;}
L4ca9fc:steps+=1;
{if(steps>=X->end){pc=5024189u;goto out_flags;}goto L4ca9bd;}
L4ca9fe:steps+=3;
r2=LD(u32,4,(24u+r4),5024254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5024258u);r4=p;}
{u32 t=5026096u,p=r4-4;ST(u32,4,p,5024264u,5024259u);r4=p;pc=t;goto out;}
L4caa08:steps+=1;
{if(steps>=X->end){pc=5024189u;goto out_flags;}goto L4ca9bd;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4caa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5024272u:goto L4caa10;
case 5024344u:goto L4caa58;
case 5024379u:goto L4caa7b;
case 5024387u:goto L4caa83;
case 5024400u:goto L4caa90;
case 5024402u:goto L4caa92;
case 5024409u:goto L4caa99;
case 5024437u:goto L4caab5;
case 5024442u:goto L4caaba;
case 5024458u:goto L4caaca;
case 5024488u:goto L4caae8;
case 5024492u:goto L4caaec;
case 5024499u:goto L4caaf3;
case 5024527u:goto L4cab0f;
case 5024532u:goto L4cab14;
case 5024545u:goto L4cab21;
case 5024554u:goto L4cab2a;
case 5024566u:goto L4cab36;
case 5024575u:goto L4cab3f;
case 5024587u:goto L4cab4b;
case 5024609u:goto L4cab61;
case 5024613u:goto L4cab65;
case 5024620u:goto L4cab6c;
case 5024648u:goto L4cab88;
case 5024653u:goto L4cab8d;
case 5024666u:goto L4cab9a;
case 5024675u:goto L4caba3;
case 5024687u:goto L4cabaf;
case 5024696u:goto L4cabb8;
case 5024708u:goto L4cabc4;
case 5024730u:goto L4cabda;
case 5024734u:goto L4cabde;
case 5024741u:goto L4cabe5;
case 5024769u:goto L4cac01;
case 5024774u:goto L4cac06;
case 5024787u:goto L4cac13;
case 5024796u:goto L4cac1c;
case 5024808u:goto L4cac28;
case 5024817u:goto L4cac31;
case 5024829u:goto L4cac3d;
case 5024851u:goto L4cac53;
case 5024855u:goto L4cac57;
case 5024862u:goto L4cac5e;
case 5024871u:goto L4cac67;
case 5024880u:goto L4cac70;
case 5024892u:goto L4cac7c;
case 5024901u:goto L4cac85;
case 5024913u:goto L4cac91;
case 5024935u:goto L4caca7;
case 5024939u:goto L4cacab;
case 5024946u:goto L4cacb2;
case 5024955u:goto L4cacbb;
case 5024960u:goto L4cacc0;
case 5024963u:goto L4cacc3;
case 5024976u:goto L4cacd0;
case 5024985u:goto L4cacd9;
case 5024994u:goto L4cace2;
case 5025016u:goto L4cacf8;
case 5025020u:goto L4cacfc;
case 5025027u:goto L4cad03;
case 5025036u:goto L4cad0c;
case 5025041u:goto L4cad11;
case 5025044u:goto L4cad14;
case 5025054u:goto L4cad1e;
case 5025065u:goto L4cad29;
case 5025075u:goto L4cad33;
case 5025078u:goto L4cad36;
case 5025109u:goto L4cad55;
case 5025117u:goto L4cad5d;
case 5025176u:goto L4cad98;
case 5025183u:goto L4cad9f;
case 5025193u:goto L4cada9;
case 5025196u:goto L4cadac;
case 5025223u:goto L4cadc7;
default:goto out_flags;}
L4caa10:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5024272u);r4=p;}
{u32 x=7830256u,p=r4-4;ST(u32,4,p,x,5024274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5024279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024285u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5024289u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,5024296u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5024300u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5024301u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5024302u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5024303u);r4=p;}
r0=LD(u32,4,(8474856u),5024304u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024311u);r4=p;}
r0=(116u+r4);
ST(u32,4,(0u+X->fs),r0,5024316u);
r0=LD(u32,4,(132u+r4),5024322u);
ST(u32,4,(32u+r4),r0,5024329u);
r0=(36u+r4);
r6=r1;
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5024344u,5024339u);r4=p;pc=t;goto out;}
L4caa58:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5024346u);
ST(u32,4,(104u+r4),15u,5024350u);
ST(u32,4,(100u+r4),r3,5024358u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5024362u);
r1=r6;
ST(u32,4,(124u+r4),r3,5024368u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5024379u,5024374u);r4=p;pc=t;goto out;}
L4caa7b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4cad5d;
L4caa83:steps+=2;
ST(u32,4,(24u+r4),r3,5024387u);
goto L4caa92;
L4caa90:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4caa92:steps+=3;
r0=LD(u32,4,(4u+r6),5024402u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4caab5;
L4caa99:steps+=11;
r1=LD(u32,4,(8u+r6),5024409u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5024419u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5024419u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4caaba;
L4caab5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5024442u,5024437u);r4=p;pc=t;goto out;}
L4caaba:steps+=4;
r3=LD(u32,4,(4u+r6),5024442u);
{u32 x=r3,y=(LD(u32,4,(24u+r4),5024445u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(52u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5024458u,5024453u);r4=p;pc=t;goto out;}
L4caaca:steps+=9;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5024458u);r4=p;}
ST(u8,1,(128u+r4),1u,5024460u);
r1=LD(u32,4,(76u+r4),5024468u);
{u32 x=8087396u,p=r4-4;ST(u32,4,p,x,5024472u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5024477u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5024480u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5024488u,5024483u);r4=p;pc=t;goto out;}
L4caae8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cab4b;
L4caaec:steps+=3;
r0=LD(u32,4,(4u+r6),5024492u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cab0f;
L4caaf3:steps+=11;
r1=LD(u32,4,(8u+r6),5024499u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5024509u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5024509u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cab14;
L4cab0f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5024532u,5024527u);r4=p;pc=t;goto out;}
L4cab14:steps+=4;
r0=LD(u32,4,(4u+r6),5024532u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),5024535u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5024539u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cab36;
L4cab21:steps+=3;
r0=LD(u32,4,(32u+r0),5024545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024548u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5024554u,5024549u);r4=p;pc=t;goto out;}
L4cab2a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,5024557u);
goto L4cad1e;
L4cab36:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024569u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5024575u,5024570u);r4=p;pc=t;goto out;}
L4cab3f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,5024578u);
goto L4cad1e;
L4cab4b:steps+=7;
r2=LD(u32,4,(72u+r4),5024587u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5024591u);r4=p;}
{u32 x=8087404u,p=r4-4;ST(u32,4,p,x,5024593u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5024598u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5024599u);r4=p;}
r1=(68u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5024609u,5024604u);r4=p;pc=t;goto out;}
L4cab61:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cabc4;
L4cab65:steps+=3;
r0=LD(u32,4,(4u+r6),5024613u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cab88;
L4cab6c:steps+=11;
r1=LD(u32,4,(8u+r6),5024620u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5024630u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5024630u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cab8d;
L4cab88:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5024653u,5024648u);r4=p;pc=t;goto out;}
L4cab8d:steps+=4;
r0=LD(u32,4,(4u+r6),5024653u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),5024656u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5024660u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cabaf;
L4cab9a:steps+=3;
r0=LD(u32,4,(32u+r0),5024666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024669u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5024675u,5024670u);r4=p;pc=t;goto out;}
L4caba3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,5024678u);
goto L4cad1e;
L4cabaf:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024690u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5024696u,5024691u);r4=p;pc=t;goto out;}
L4cabb8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,5024699u);
goto L4cad1e;
L4cabc4:steps+=7;
r0=LD(u32,4,(72u+r4),5024708u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5024712u);r4=p;}
{u32 x=8087412u,p=r4-4;ST(u32,4,p,x,5024714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024719u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5024720u);r4=p;}
r1=(68u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5024730u,5024725u);r4=p;pc=t;goto out;}
L4cabda:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cac3d;
L4cabde:steps+=3;
r0=LD(u32,4,(4u+r6),5024734u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cac01;
L4cabe5:steps+=11;
r1=LD(u32,4,(8u+r6),5024741u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5024751u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5024751u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cac06;
L4cac01:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5024774u,5024769u);r4=p;pc=t;goto out;}
L4cac06:steps+=4;
r0=LD(u32,4,(4u+r6),5024774u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),5024777u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5024781u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cac28;
L4cac13:steps+=3;
r0=LD(u32,4,(32u+r0),5024787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024790u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5024796u,5024791u);r4=p;pc=t;goto out;}
L4cac1c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,5024799u);
goto L4cad1e;
L4cac28:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024811u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5024817u,5024812u);r4=p;pc=t;goto out;}
L4cac31:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,5024820u);
goto L4cad1e;
L4cac3d:steps+=7;
r1=LD(u32,4,(72u+r4),5024829u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5024833u);r4=p;}
{u32 x=8087420u,p=r4-4;ST(u32,4,p,x,5024835u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5024840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5024841u);r4=p;}
r1=(68u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5024851u,5024846u);r4=p;pc=t;goto out;}
L4cac53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cac91;
L4cac57:steps+=2;
r7=r5;
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5024862u,5024857u);r4=p;pc=t;goto out;}
L4cac5e:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5024865u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cac7c;
L4cac67:steps+=3;
r0=LD(u32,4,(4u+r0),5024871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024874u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5024880u,5024875u);r4=p;pc=t;goto out;}
L4cac70:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5024883u);
goto L4cad1e;
L4cac7c:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024895u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5024901u,5024896u);r4=p;pc=t;goto out;}
L4cac85:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5024904u);
goto L4cad1e;
L4cac91:steps+=7;
r2=LD(u32,4,(72u+r4),5024913u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5024917u);r4=p;}
{u32 x=8087428u,p=r4-4;ST(u32,4,p,x,5024919u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5024924u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5024925u);r4=p;}
r1=(68u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5024935u,5024930u);r4=p;pc=t;goto out;}
L4caca7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cace2;
L4cacab:steps+=2;
r7=r5;
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5024946u,5024941u);r4=p;pc=t;goto out;}
L4cacb2:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5024949u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cacc0;
L4cacbb:steps+=2;
r0=LD(u32,4,(4u+r0),5024955u);
goto L4cacc3;
L4cacc0:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cacc3:steps+=4;
r7=LD(u32,4,(32u+r4),5024963u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024967u);r4=p;}
r0=LD(u32,4,(276u+r7),5024968u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5024976u,5024974u);r4=p;pc=t;goto out;}
L4cacd0:steps+=3;
r1=LD(u32,4,(284u+r7),5024976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5024982u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5024985u,5024983u);r4=p;pc=t;goto out;}
L4cacd9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5024988u);
goto L4cad1e;
L4cace2:steps+=7;
r2=LD(u32,4,(72u+r4),5024994u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5024998u);r4=p;}
{u32 x=8087372u,p=r4-4;ST(u32,4,p,x,5025000u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5025005u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5025006u);r4=p;}
r1=(68u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5025016u,5025011u);r4=p;pc=t;goto out;}
L4cacf8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cad1e;
L4cacfc:steps+=2;
r7=r5;
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5025027u,5025022u);r4=p;pc=t;goto out;}
L4cad03:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5025030u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cad11;
L4cad0c:steps+=2;
r0=LD(u32,4,(4u+r0),5025036u);
goto L4cad14;
L4cad11:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cad14:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025044u);r4=p;}
r1=(84u+r4);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,5025054u,5025049u);r4=p;pc=t;goto out;}
L4cad1e:steps+=3;
ST(u8,1,(124u+r4),((r3>>0)&255u),5025054u);
{u32 x=LD(u32,4,(76u+r4),5025058u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cad36;
L4cad29:steps+=3;
r0=LD(u32,4,(56u+r4),5025065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025069u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5025075u,5025070u);r4=p;pc=t;goto out;}
L4cad33:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cad36:steps+=7;
{u32 x=LD(u32,4,(24u+r4),5025078u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5025078u);}
r1=r6;
ST(u32,4,(76u+r4),15u,5025085u);
ST(u32,4,(72u+r4),r3,5025093u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5025097u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5025109u,5025104u);r4=p;pc=t;goto out;}
L4cad55:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5024400u;goto out_flags;}goto L4caa90;}
L4cad5d:steps+=19;
r0=LD(u32,4,(28u+r4),5025117u);
r6=LD(u32,4,(36u+r4),5025121u);
r1=LD(u32,4,(32u+r4),5025125u);
r1=LD(u32,4,(244u+r1),5025129u);
r2=LD(u32,4,(0u+r1),5025135u);
r2=LD(u32,4,(28u+r2),5025137u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025140u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r6,5025146u);
r6=LD(u32,4,(60u+r4),5025148u);
ST(u32,4,(4u+r0),r6,5025152u);
r6=LD(u32,4,(64u+r4),5025155u);
ST(u32,4,(8u+r0),r6,5025159u);
r6=LD(u32,4,(68u+r4),5025162u);
ST(u32,4,(12u+r0),r6,5025166u);
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025173u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5025176u,5025174u);r4=p;pc=t;goto out;}
L4cad98:steps+=2;
{u32 x=LD(u32,4,(104u+r4),5025176u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cadac;
L4cad9f:steps+=3;
r0=LD(u32,4,(84u+r4),5025183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025187u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5025193u,5025188u);r4=p;pc=t;goto out;}
L4cada9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cadac:steps+=10;
r1=LD(u32,4,(116u+r4),5025196u);
ST(u32,4,(0u+X->fs),r1,5025200u);
{u32 x=LD(u32,4,r4,5025207u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5025208u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5025209u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5025210u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5025211u);r4+=4;r3=x;}
r1=LD(u32,4,(88u+r4),5025212u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5025223u,5025218u);r4=p;pc=t;goto out;}
L4cadc7:steps+=2;
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5025226u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cadd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5025232u:goto L4cadd0;
case 5025345u:goto L4cae41;
case 5025353u:goto L4cae49;
case 5025360u:goto L4cae50;
case 5025367u:goto L4cae57;
case 5025395u:goto L4cae73;
case 5025400u:goto L4cae78;
case 5025416u:goto L4cae88;
case 5025446u:goto L4caea6;
case 5025454u:goto L4caeae;
case 5025461u:goto L4caeb5;
case 5025489u:goto L4caed1;
case 5025494u:goto L4caed6;
case 5025512u:goto L4caee8;
case 5025517u:goto L4caeed;
case 5025520u:goto L4caef0;
case 5025525u:goto L4caef5;
case 5025534u:goto L4caefe;
case 5025547u:goto L4caf0b;
case 5025558u:goto L4caf16;
case 5025562u:goto L4caf1a;
case 5025575u:goto L4caf27;
case 5025584u:goto L4caf30;
case 5025596u:goto L4caf3c;
case 5025618u:goto L4caf52;
case 5025622u:goto L4caf56;
case 5025629u:goto L4caf5d;
case 5025657u:goto L4caf79;
case 5025662u:goto L4caf7e;
case 5025675u:goto L4caf8b;
case 5025684u:goto L4caf94;
case 5025693u:goto L4caf9d;
case 5025702u:goto L4cafa6;
case 5025711u:goto L4cafaf;
case 5025733u:goto L4cafc5;
case 5025737u:goto L4cafc9;
case 5025744u:goto L4cafd0;
case 5025772u:goto L4cafec;
case 5025777u:goto L4caff1;
case 5025790u:goto L4caffe;
case 5025799u:goto L4cb007;
case 5025805u:goto L4cb00d;
case 5025814u:goto L4cb016;
case 5025820u:goto L4cb01c;
case 5025842u:goto L4cb032;
case 5025846u:goto L4cb036;
case 5025853u:goto L4cb03d;
case 5025862u:goto L4cb046;
case 5025867u:goto L4cb04b;
case 5025870u:goto L4cb04e;
case 5025876u:goto L4cb054;
case 5025880u:goto L4cb058;
case 5025883u:goto L4cb05b;
case 5025897u:goto L4cb069;
case 5025907u:goto L4cb073;
case 5025910u:goto L4cb076;
case 5025941u:goto L4cb095;
case 5025951u:goto L4cb09f;
case 5025955u:goto L4cb0a3;
case 5025963u:goto L4cb0ab;
case 5025966u:goto L4cb0ae;
case 5025974u:goto L4cb0b6;
case 5025981u:goto L4cb0bd;
case 5025988u:goto L4cb0c4;
case 5026036u:goto L4cb0f4;
case 5026043u:goto L4cb0fb;
case 5026048u:goto L4cb100;
case 5026053u:goto L4cb105;
case 5026056u:goto L4cb108;
case 5026083u:goto L4cb123;
default:goto out_flags;}
L4cadd0:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5025232u);r4=p;}
{u32 x=7830192u,p=r4-4;ST(u32,4,p,x,5025234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5025239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025245u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5025249u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,5025256u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5025260u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5025261u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5025262u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5025263u);r4=p;}
r0=LD(u32,4,(8474856u),5025264u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025271u);r4=p;}
r0=(124u+r4);
ST(u32,4,(0u+X->fs),r0,5025276u);
r0=LD(u32,4,(140u+r4),5025282u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r0,5025293u);
r6=r1;
ST(u32,4,(36u+r4),r7,5025299u);
ST(u32,4,(112u+r4),15u,5025303u);
ST(u32,4,(108u+r4),r3,5025311u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5025315u);
ST(u32,4,(132u+r4),r3,5025319u);
ST(u32,4,(32u+r4),r3,5025326u);
ST(u32,4,(40u+r4),r3,5025330u);
ST(u32,4,(24u+r4),r3,5025334u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5025345u,5025340u);r4=p;pc=t;goto out;}
L4cae41:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4cb0a3;
L4cae49:steps+=2;
ST(u32,4,(20u+r4),r3,5025353u);
r1=(0u+r1);
L4cae50:steps+=3;
r0=LD(u32,4,(4u+r6),5025360u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cae73;
L4cae57:steps+=11;
r1=LD(u32,4,(8u+r6),5025367u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5025377u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5025377u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cae78;
L4cae73:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5025400u,5025395u);r4=p;pc=t;goto out;}
L4cae78:steps+=4;
r3=LD(u32,4,(4u+r6),5025400u);
{u32 x=r3,y=(LD(u32,4,(20u+r4),5025403u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(60u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5025416u,5025411u);r4=p;pc=t;goto out;}
L4cae88:steps+=9;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5025416u);r4=p;}
ST(u8,1,(136u+r4),1u,5025418u);
r1=LD(u32,4,(84u+r4),5025426u);
{u32 x=8087380u,p=r4-4;ST(u32,4,p,x,5025430u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5025435u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5025438u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5025446u,5025441u);r4=p;pc=t;goto out;}
L4caea6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4caf3c;
L4caeae:steps+=3;
r0=LD(u32,4,(4u+r6),5025454u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4caed1;
L4caeb5:steps+=11;
r1=LD(u32,4,(8u+r6),5025461u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5025471u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5025471u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4caed6;
L4caed1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5025494u,5025489u);r4=p;pc=t;goto out;}
L4caed6:steps+=5;
r2=LD(u32,4,(4u+r6),5025494u);
r0=LD(u32,4,(20u+r4),5025497u);
{u32 x=LD(u32,4,(52u+r2+(r0<<0)),5025501u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r2+(r0<<0));
if(cf)goto L4caeed;
L4caee8:steps+=2;
r2=LD(u32,4,(4u+r0),5025512u);
goto L4caef0;
L4caeed:steps+=1;
r2=(4u+r0);
L4caef0:steps+=2;
r0=r2;
r7=(1u+r0);
L4caef5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5025525u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5025525u;goto out_flags;}goto L4caef5;}
L4caefe:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025536u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5025537u);r4=p;}
r1=(96u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5025547u,5025542u);r4=p;pc=t;goto out;}
L4caf0b:steps+=3;
{u32 x=LD(u32,4,(112u+r4),5025547u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5025552u);
if(!cf)goto L4caf1a;
L4caf16:steps+=1;
r0=(92u+r4);
L4caf1a:steps+=4;
r7=LD(u32,4,(28u+r4),5025562u);
r1=LD(u32,4,(276u+r7),5025566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025572u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5025575u,5025573u);r4=p;pc=t;goto out;}
L4caf27:steps+=3;
r2=LD(u32,4,(280u+r7),5025575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025581u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5025584u,5025582u);r4=p;pc=t;goto out;}
L4caf30:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,5025587u);
goto L4cb05b;
L4caf3c:steps+=7;
r0=LD(u32,4,(80u+r4),5025596u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5025600u);r4=p;}
{u32 x=8087436u,p=r4-4;ST(u32,4,p,x,5025602u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025607u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5025608u);r4=p;}
r1=(76u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5025618u,5025613u);r4=p;pc=t;goto out;}
L4caf52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cafaf;
L4caf56:steps+=3;
r0=LD(u32,4,(4u+r6),5025622u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4caf79;
L4caf5d:steps+=11;
r1=LD(u32,4,(8u+r6),5025629u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5025639u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5025639u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4caf7e;
L4caf79:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5025662u,5025657u);r4=p;pc=t;goto out;}
L4caf7e:steps+=4;
r0=LD(u32,4,(4u+r6),5025662u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5025665u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5025669u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4caf9d;
L4caf8b:steps+=3;
r0=LD(u32,4,(32u+r0),5025675u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025678u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5025684u,5025679u);r4=p;pc=t;goto out;}
L4caf94:steps+=2;
ST(u32,4,(36u+r4),r0,5025684u);
goto L4cb058;
L4caf9d:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025696u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5025702u,5025697u);r4=p;pc=t;goto out;}
L4cafa6:steps+=2;
ST(u32,4,(36u+r4),r0,5025702u);
goto L4cb058;
L4cafaf:steps+=7;
r1=LD(u32,4,(80u+r4),5025711u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5025715u);r4=p;}
{u32 x=8087440u,p=r4-4;ST(u32,4,p,x,5025717u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5025722u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5025723u);r4=p;}
r1=(76u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5025733u,5025728u);r4=p;pc=t;goto out;}
L4cafc5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cb01c;
L4cafc9:steps+=3;
r0=LD(u32,4,(4u+r6),5025737u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cafec;
L4cafd0:steps+=11;
r1=LD(u32,4,(8u+r6),5025744u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5025754u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5025754u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4caff1;
L4cafec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5025777u,5025772u);r4=p;pc=t;goto out;}
L4caff1:steps+=4;
r0=LD(u32,4,(4u+r6),5025777u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5025780u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5025784u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb00d;
L4caffe:steps+=3;
r0=LD(u32,4,(32u+r0),5025790u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025793u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5025799u,5025794u);r4=p;pc=t;goto out;}
L4cb007:steps+=2;
ST(u32,4,(44u+r4),r0,5025799u);
goto L4cb058;
L4cb00d:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025808u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5025814u,5025809u);r4=p;pc=t;goto out;}
L4cb016:steps+=2;
ST(u32,4,(44u+r4),r0,5025814u);
goto L4cb058;
L4cb01c:steps+=7;
r2=LD(u32,4,(80u+r4),5025820u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5025824u);r4=p;}
{u32 x=8087448u,p=r4-4;ST(u32,4,p,x,5025826u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5025831u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5025832u);r4=p;}
r1=(76u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5025842u,5025837u);r4=p;pc=t;goto out;}
L4cb032:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cb05b;
L4cb036:steps+=2;
r7=r5;
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5025853u,5025848u);r4=p;pc=t;goto out;}
L4cb03d:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5025856u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb04b;
L4cb046:steps+=2;
r0=LD(u32,4,(4u+r0),5025862u);
goto L4cb04e;
L4cb04b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cb04e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025870u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5025876u,5025871u);r4=p;pc=t;goto out;}
L4cb054:steps+=1;
ST(u32,4,(28u+r4),r0,5025876u);
L4cb058:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cb05b:steps+=3;
ST(u8,1,(132u+r4),((r3>>0)&255u),5025883u);
{u32 x=LD(u32,4,(84u+r4),5025890u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb076;
L4cb069:steps+=3;
r0=LD(u32,4,(64u+r4),5025897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5025901u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5025907u,5025902u);r4=p;pc=t;goto out;}
L4cb073:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cb076:steps+=7;
{u32 x=LD(u32,4,(20u+r4),5025910u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5025910u);}
r1=r6;
ST(u32,4,(84u+r4),15u,5025917u);
ST(u32,4,(80u+r4),r3,5025925u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5025929u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5025941u,5025936u);r4=p;pc=t;goto out;}
L4cb095:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5025360u;goto out_flags;}goto L4cae50;}
L4cb09f:steps+=1;
r7=LD(u32,4,(36u+r4),5025951u);
L4cb0a3:steps+=3;
r0=LD(u32,4,(48u+r7),5025955u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4cb0ae;
L4cb0ab:steps+=1;
r0=LD(u32,4,(44u+r7),5025963u);
L4cb0ae:steps+=3;
r2=LD(u32,4,(32u+r4),5025966u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cb0c4;
L4cb0b6:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5025974u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb108;
L4cb0bd:steps+=3;
r1=LD(u32,4,(92u+r4),5025981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5025985u);r4=p;}
goto L4cb100;
L4cb0c4:steps+=15;
r0=LD(u32,4,(40u+r4),5025988u);
r1=LD(u32,4,(24u+r4),5025992u);
ST(u32,4,(52u+r4),r0,5025996u);
r0=LD(u32,4,(28u+r4),5026000u);
ST(u32,4,(56u+r4),r1,5026004u);
r1=LD(u32,4,(244u+r0),5026008u);
r6=(44u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026018u);r4=p;}
ST(u32,4,(48u+r4),r3,5026019u);
ST(u32,4,(52u+r4),r3,5026023u);
r0=LD(u32,4,(0u+r1),5026027u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5026029u);r4=p;}
r2=LD(u32,4,(40u+r0),5026030u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5026033u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5026036u,5026034u);r4=p;pc=t;goto out;}
L4cb0f4:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5026036u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb108;
L4cb0fb:steps+=2;
r0=LD(u32,4,(92u+r4),5026043u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026047u);r4=p;}
L4cb100:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5026053u,5026048u);r4=p;pc=t;goto out;}
L4cb105:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cb108:steps+=10;
r1=LD(u32,4,(124u+r4),5026056u);
ST(u32,4,(0u+X->fs),r1,5026060u);
{u32 x=LD(u32,4,r4,5026067u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5026068u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5026069u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5026070u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5026071u);r4+=4;r3=x;}
r1=LD(u32,4,(96u+r4),5026072u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5026083u,5026078u);r4=p;pc=t;goto out;}
L4cb123:steps+=2;
{u32 x=r4,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5026086u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cb130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5026096u:goto L4cb130;
case 5026183u:goto L4cb187;
case 5026203u:goto L4cb19b;
case 5026209u:goto L4cb1a1;
case 5026215u:goto L4cb1a7;
case 5026219u:goto L4cb1ab;
case 5026276u:goto L4cb1e4;
case 5026333u:goto L4cb21d;
case 5026341u:goto L4cb225;
case 5026343u:goto L4cb227;
case 5026345u:goto L4cb229;
case 5026352u:goto L4cb230;
case 5026382u:goto L4cb24e;
case 5026387u:goto L4cb253;
case 5026427u:goto L4cb27b;
case 5026462u:goto L4cb29e;
case 5026470u:goto L4cb2a6;
case 5026477u:goto L4cb2ad;
case 5026507u:goto L4cb2cb;
case 5026512u:goto L4cb2d0;
case 5026525u:goto L4cb2dd;
case 5026530u:goto L4cb2e2;
case 5026533u:goto L4cb2e5;
case 5026555u:goto L4cb2fb;
case 5026571u:goto L4cb30b;
case 5026581u:goto L4cb315;
case 5026585u:goto L4cb319;
case 5026614u:goto L4cb336;
case 5026622u:goto L4cb33e;
case 5026629u:goto L4cb345;
case 5026657u:goto L4cb361;
case 5026662u:goto L4cb366;
case 5026679u:goto L4cb377;
case 5026688u:goto L4cb380;
case 5026700u:goto L4cb38c;
case 5026729u:goto L4cb3a9;
case 5026737u:goto L4cb3b1;
case 5026748u:goto L4cb3bc;
case 5026776u:goto L4cb3d8;
case 5026781u:goto L4cb3dd;
case 5026794u:goto L4cb3ea;
case 5026799u:goto L4cb3ef;
case 5026802u:goto L4cb3f2;
case 5026817u:goto L4cb401;
case 5026829u:goto L4cb40d;
case 5026834u:goto L4cb412;
case 5026843u:goto L4cb41b;
case 5026855u:goto L4cb427;
case 5026884u:goto L4cb444;
case 5026888u:goto L4cb448;
case 5026895u:goto L4cb44f;
case 5026923u:goto L4cb46b;
case 5026928u:goto L4cb470;
case 5026941u:goto L4cb47d;
case 5026950u:goto L4cb486;
case 5026962u:goto L4cb492;
case 5026971u:goto L4cb49b;
case 5026983u:goto L4cb4a7;
case 5027012u:goto L4cb4c4;
case 5027016u:goto L4cb4c8;
case 5027023u:goto L4cb4cf;
case 5027051u:goto L4cb4eb;
case 5027056u:goto L4cb4f0;
case 5027069u:goto L4cb4fd;
case 5027078u:goto L4cb506;
case 5027090u:goto L4cb512;
case 5027099u:goto L4cb51b;
case 5027111u:goto L4cb527;
case 5027140u:goto L4cb544;
case 5027144u:goto L4cb548;
case 5027149u:goto L4cb54d;
case 5027158u:goto L4cb556;
case 5027167u:goto L4cb55f;
case 5027179u:goto L4cb56b;
case 5027188u:goto L4cb574;
case 5027200u:goto L4cb580;
case 5027229u:goto L4cb59d;
case 5027233u:goto L4cb5a1;
case 5027243u:goto L4cb5ab;
case 5027272u:goto L4cb5c8;
case 5027276u:goto L4cb5cc;
case 5027286u:goto L4cb5d6;
case 5027303u:goto L4cb5e7;
case 5027307u:goto L4cb5eb;
case 5027320u:goto L4cb5f8;
case 5027329u:goto L4cb601;
case 5027334u:goto L4cb606;
case 5027337u:goto L4cb609;
case 5027346u:goto L4cb612;
case 5027352u:goto L4cb618;
case 5027362u:goto L4cb622;
case 5027364u:goto L4cb624;
case 5027381u:goto L4cb635;
case 5027389u:goto L4cb63d;
case 5027402u:goto L4cb64a;
case 5027419u:goto L4cb65b;
case 5027439u:goto L4cb66f;
case 5027448u:goto L4cb678;
case 5027453u:goto L4cb67d;
case 5027457u:goto L4cb681;
case 5027478u:goto L4cb696;
case 5027491u:goto L4cb6a3;
case 5027494u:goto L4cb6a6;
case 5027542u:goto L4cb6d6;
case 5027550u:goto L4cb6de;
case 5027565u:goto L4cb6ed;
case 5027575u:goto L4cb6f7;
case 5027592u:goto L4cb708;
case 5027596u:goto L4cb70c;
case 5027609u:goto L4cb719;
case 5027623u:goto L4cb727;
case 5027643u:goto L4cb73b;
case 5027657u:goto L4cb749;
case 5027674u:goto L4cb75a;
case 5027678u:goto L4cb75e;
case 5027691u:goto L4cb76b;
case 5027700u:goto L4cb774;
case 5027717u:goto L4cb785;
case 5027734u:goto L4cb796;
case 5027751u:goto L4cb7a7;
case 5027755u:goto L4cb7ab;
case 5027768u:goto L4cb7b8;
case 5027777u:goto L4cb7c1;
case 5027782u:goto L4cb7c6;
case 5027785u:goto L4cb7c9;
case 5027800u:goto L4cb7d8;
case 5027810u:goto L4cb7e2;
case 5027815u:goto L4cb7e7;
case 5027832u:goto L4cb7f8;
case 5027836u:goto L4cb7fc;
case 5027849u:goto L4cb809;
case 5027858u:goto L4cb812;
case 5027875u:goto L4cb823;
case 5027892u:goto L4cb834;
case 5027909u:goto L4cb845;
case 5027913u:goto L4cb849;
case 5027926u:goto L4cb856;
case 5027935u:goto L4cb85f;
case 5027944u:goto L4cb868;
case 5027956u:goto L4cb874;
case 5027965u:goto L4cb87d;
case 5027977u:goto L4cb889;
case 5027994u:goto L4cb89a;
case 5027998u:goto L4cb89e;
case 5028011u:goto L4cb8ab;
case 5028020u:goto L4cb8b4;
case 5028029u:goto L4cb8bd;
case 5028041u:goto L4cb8c9;
case 5028050u:goto L4cb8d2;
case 5028062u:goto L4cb8de;
case 5028079u:goto L4cb8ef;
case 5028083u:goto L4cb8f3;
case 5028096u:goto L4cb900;
case 5028105u:goto L4cb909;
case 5028110u:goto L4cb90e;
case 5028113u:goto L4cb911;
case 5028119u:goto L4cb917;
case 5028137u:goto L4cb929;
case 5028154u:goto L4cb93a;
case 5028158u:goto L4cb93e;
case 5028171u:goto L4cb94b;
case 5028180u:goto L4cb954;
case 5028189u:goto L4cb95d;
case 5028201u:goto L4cb969;
case 5028210u:goto L4cb972;
case 5028222u:goto L4cb97e;
case 5028239u:goto L4cb98f;
case 5028243u:goto L4cb993;
case 5028256u:goto L4cb9a0;
case 5028265u:goto L4cb9a9;
case 5028274u:goto L4cb9b2;
case 5028286u:goto L4cb9be;
case 5028295u:goto L4cb9c7;
case 5028307u:goto L4cb9d3;
case 5028324u:goto L4cb9e4;
case 5028328u:goto L4cb9e8;
case 5028346u:goto L4cb9fa;
case 5028355u:goto L4cba03;
case 5028360u:goto L4cba08;
case 5028363u:goto L4cba0b;
case 5028369u:goto L4cba11;
case 5028395u:goto L4cba2b;
case 5028412u:goto L4cba3c;
case 5028416u:goto L4cba40;
case 5028429u:goto L4cba4d;
case 5028438u:goto L4cba56;
case 5028447u:goto L4cba5f;
case 5028459u:goto L4cba6b;
case 5028468u:goto L4cba74;
case 5028480u:goto L4cba80;
case 5028497u:goto L4cba91;
case 5028505u:goto L4cba99;
case 5028518u:goto L4cbaa6;
case 5028527u:goto L4cbaaf;
case 5028536u:goto L4cbab8;
case 5028548u:goto L4cbac4;
case 5028557u:goto L4cbacd;
case 5028569u:goto L4cbad9;
case 5028576u:goto L4cbae0;
case 5028581u:goto L4cbae5;
case 5028617u:goto L4cbb09;
case 5028626u:goto L4cbb12;
case 5028641u:goto L4cbb21;
case 5028651u:goto L4cbb2b;
case 5028668u:goto L4cbb3c;
case 5028681u:goto L4cbb49;
case 5028696u:goto L4cbb58;
case 5028708u:goto L4cbb64;
case 5028721u:goto L4cbb71;
case 5028727u:goto L4cbb77;
case 5028729u:goto L4cbb79;
case 5028737u:goto L4cbb81;
case 5028745u:goto L4cbb89;
case 5028758u:goto L4cbb96;
case 5028765u:goto L4cbb9d;
case 5028794u:goto L4cbbba;
case 5028804u:goto L4cbbc4;
case 5028816u:goto L4cbbd0;
case 5028818u:goto L4cbbd2;
case 5028837u:goto L4cbbe5;
case 5028847u:goto L4cbbef;
case 5028857u:goto L4cbbf9;
case 5028859u:goto L4cbbfb;
case 5028889u:goto L4cbc19;
case 5028891u:goto L4cbc1b;
case 5028903u:goto L4cbc27;
case 5028927u:goto L4cbc3f;
case 5028959u:goto L4cbc5f;
default:goto out_flags;}
L4cb130:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5026096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5026102u);r4=p;}
{u32 x=7850390u,p=r4-4;ST(u32,4,p,x,5026104u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5026109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026115u);r4=p;}
{u32 x=r4,y=(192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5026122u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(184u+r4),r0,5026129u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5026136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5026137u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5026138u);r4=p;}
r0=LD(u32,4,(8474856u),5026139u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026146u);r4=p;}
r0=(208u+r4);
ST(u32,4,(0u+X->fs),r0,5026154u);
r0=LD(u32,4,(8u+r5),5026160u);
r6=r1;
{u32 x=156u,p=r4-4;ST(u32,4,p,x,5026165u);r4=p;}
ST(u32,4,(56u+r4),r0,5026170u);
ST(u32,4,(20u+r4),r6,5026174u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5026183u,5026178u);r4=p;pc=t;goto out;}
L4cb187:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r4),r0,5026186u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),r3,5026194u);
if(zf)goto L4cb1a7;
L4cb19b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026203u);r4=p;}
{u32 t=7006368u,p=r4-4;ST(u32,4,p,5026209u,5026204u);r4=p;pc=t;goto out;}
L4cb1a1:steps+=2;
ST(u32,4,(24u+r4),r0,5026209u);
goto L4cb1ab;
L4cb1a7:steps+=1;
ST(u32,4,(24u+r4),r3,5026215u);
L4cb1ab:steps+=14;
r1=LD(u32,4,(24u+r4),5026219u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(216u+r4),r2,5026226u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5026233u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5026233u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5026235u;if(X->exec(X->cpu,30,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5026235u;}LOAD_REGS;LOAD_FLAGS;
r0=(56u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5026243u;if(X->exec(X->cpu,30,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5026243u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(108u+r4),r3,5026247u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5026251u;if(X->exec(X->cpu,30,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5026251u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(104u+r4),r3,5026255u);
ST(u8,1,(112u+r4),((r3>>0)&255u),5026259u);
ST(u8,1,(113u+r4),((r3>>0)&255u),5026263u);
ST(u32,4,(88u+r4),r1,5026267u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5026276u,5026271u);r4=p;pc=t;goto out;}
L4cb1e4:steps+=14;
SAVE_REGS;SAVE_FLAGS;*X->eip=5026276u;if(X->exec(X->cpu,4,70171183851652ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5026276u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5026282u;if(X->exec(X->cpu,30,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5026282u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5026288u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5026288u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(30u+r4),((r3>>0)&255u),5026292u);
ST(u8,1,(31u+r4),((r3>>0)&255u),5026296u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5026300u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5026300u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(29u+r4),((r3>>0)&255u),5026304u);
ST(u32,4,(72u+r4),r2,5026308u);
ST(u32,4,(76u+r4),r2,5026312u);
ST(u32,4,(44u+r4),r3,5026316u);
ST(u32,4,(80u+r4),r3,5026320u);
ST(u32,4,(20u+r4),r3,5026324u);
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5026333u,5026328u);r4=p;pc=t;goto out;}
L4cb21d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4cbc1b;
L4cb225:steps+=1;
goto L4cb229;
L4cb227:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4cb229:steps+=3;
r0=LD(u32,4,(4u+r6),5026345u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb24e;
L4cb230:steps+=11;
r1=LD(u32,4,(8u+r6),5026352u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5026362u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5026362u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5026376u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb253;
L4cb24e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5026387u,5026382u);r4=p;pc=t;goto out;}
L4cb253:steps+=11;
r1=LD(u32,4,(20u+r4),5026387u);
r3=LD(u32,4,(4u+r6),5026391u);
r0=(0u+(r1<<3));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(172u+r4);
ST(u32,4,(32u+r4),r0,5026418u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5026427u,5026422u);r4=p;pc=t;goto out;}
L4cb27b:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5026427u);r4=p;}
ST(u32,4,(220u+r4),1u,5026429u);
r2=LD(u32,4,(196u+r4),5026440u);
{u32 x=8087388u,p=r4-4;ST(u32,4,p,x,5026447u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5026452u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5026453u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5026462u,5026457u);r4=p;pc=t;goto out;}
L4cb29e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cb38c;
L4cb2a6:steps+=3;
r0=LD(u32,4,(4u+r6),5026470u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb2cb;
L4cb2ad:steps+=11;
r1=LD(u32,4,(8u+r6),5026477u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5026487u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5026487u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5026501u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb2d0;
L4cb2cb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5026512u,5026507u);r4=p;pc=t;goto out;}
L4cb2d0:steps+=4;
r0=LD(u32,4,(4u+r6),5026512u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5026515u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5026519u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb2e2;
L4cb2dd:steps+=2;
r0=LD(u32,4,(32u+r0),5026525u);
goto L4cb2e5;
L4cb2e2:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cb2e5:steps+=7;
r3=LD(u32,4,(24u+r4),5026533u);
r7=LD(u32,4,(0u+r3),5026537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026539u);r4=p;}
r0=LD(u32,4,(56u+r4),5026540u);
r1=LD(u32,4,(276u+r0),5026544u);
{u32 x=r7,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5026555u,5026553u);r4=p;pc=t;goto out;}
L4cb2fb:steps+=5;
r2=LD(u32,4,(56u+r4),5026555u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026562u);r4=p;}
r0=LD(u32,4,(280u+r2),5026563u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5026571u,5026569u);r4=p;pc=t;goto out;}
L4cb30b:steps+=5;
r2=LD(u32,4,(0u+r7),5026571u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026576u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5026581u,5026579u);r4=p;pc=t;goto out;}
L4cb315:steps+=1;
r7=LD(u32,4,(20u+r4),5026581u);
L4cb319:steps+=7;
r0=LD(u32,4,(192u+r4),5026585u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5026592u);r4=p;}
{u32 x=8087396u,p=r4-4;ST(u32,4,p,x,5026594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026599u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5026600u);r4=p;}
r1=(188u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5026614u,5026609u);r4=p;pc=t;goto out;}
L4cb336:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cb427;
L4cb33e:steps+=3;
r0=LD(u32,4,(4u+r6),5026622u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb361;
L4cb345:steps+=11;
r1=LD(u32,4,(8u+r6),5026629u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5026639u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5026639u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb366;
L4cb361:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5026662u,5026657u);r4=p;pc=t;goto out;}
L4cb366:steps+=4;
r0=LD(u32,4,(4u+r6),5026662u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5026665u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5026669u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb412;
L4cb377:steps+=3;
r0=LD(u32,4,(32u+r0),5026679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026682u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5026688u,5026683u);r4=p;pc=t;goto out;}
L4cb380:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r0,5026691u);
goto L4cb681;
L4cb38c:steps+=7;
r0=LD(u32,4,(192u+r4),5026700u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5026707u);r4=p;}
{u32 x=8087456u,p=r4-4;ST(u32,4,p,x,5026709u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026714u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5026715u);r4=p;}
r1=(188u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5026729u,5026724u);r4=p;pc=t;goto out;}
L4cb3a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5026581u;goto out_flags;}goto L4cb315;}
L4cb3b1:steps+=4;
r0=LD(u32,4,(4u+r6),5026737u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r4),5026742u);
if(zf)goto L4cb3d8;
L4cb3bc:steps+=11;
r1=LD(u32,4,(8u+r6),5026748u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5026758u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5026758u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb3dd;
L4cb3d8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5026781u,5026776u);r4=p;pc=t;goto out;}
L4cb3dd:steps+=4;
r0=LD(u32,4,(4u+r6),5026781u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5026784u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5026788u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb3ef;
L4cb3ea:steps+=2;
r0=LD(u32,4,(32u+r0),5026794u);
goto L4cb3f2;
L4cb3ef:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cb3f2:steps+=5;
r1=LD(u32,4,(24u+r4),5026802u);
r3=LD(u32,4,(0u+r1),5026806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026808u);r4=p;}
{u32 x=r3,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5026817u,5026812u);r4=p;pc=t;goto out;}
L4cb401:steps+=5;
r1=LD(u32,4,(28u+r4),5026817u);
r2=LD(u32,4,(0u+r3),5026821u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026826u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5026829u,5026827u);r4=p;pc=t;goto out;}
L4cb40d:steps+=1;
{if(steps>=X->end){pc=5026585u;goto out_flags;}goto L4cb319;}
L4cb412:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026837u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5026843u,5026838u);r4=p;pc=t;goto out;}
L4cb41b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r0,5026846u);
goto L4cb681;
L4cb427:steps+=7;
r1=LD(u32,4,(192u+r4),5026855u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5026862u);r4=p;}
{u32 x=8087404u,p=r4-4;ST(u32,4,p,x,5026864u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5026869u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5026870u);r4=p;}
r1=(188u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5026884u,5026879u);r4=p;pc=t;goto out;}
L4cb444:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cb4a7;
L4cb448:steps+=3;
r0=LD(u32,4,(4u+r6),5026888u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb46b;
L4cb44f:steps+=11;
r1=LD(u32,4,(8u+r6),5026895u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5026905u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5026905u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb470;
L4cb46b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5026928u,5026923u);r4=p;pc=t;goto out;}
L4cb470:steps+=4;
r0=LD(u32,4,(4u+r6),5026928u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5026931u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5026935u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb492;
L4cb47d:steps+=3;
r0=LD(u32,4,(32u+r0),5026941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026944u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5026950u,5026945u);r4=p;pc=t;goto out;}
L4cb486:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,5026953u);
goto L4cb681;
L4cb492:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5026965u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5026971u,5026966u);r4=p;pc=t;goto out;}
L4cb49b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,5026974u);
goto L4cb681;
L4cb4a7:steps+=7;
r2=LD(u32,4,(192u+r4),5026983u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5026990u);r4=p;}
{u32 x=8087412u,p=r4-4;ST(u32,4,p,x,5026992u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5026997u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5026998u);r4=p;}
r1=(188u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5027012u,5027007u);r4=p;pc=t;goto out;}
L4cb4c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cb527;
L4cb4c8:steps+=3;
r0=LD(u32,4,(4u+r6),5027016u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb4eb;
L4cb4cf:steps+=11;
r1=LD(u32,4,(8u+r6),5027023u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5027033u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5027033u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb4f0;
L4cb4eb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5027056u,5027051u);r4=p;pc=t;goto out;}
L4cb4f0:steps+=4;
r0=LD(u32,4,(4u+r6),5027056u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5027059u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),5027063u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb512;
L4cb4fd:steps+=3;
r0=LD(u32,4,(32u+r0),5027069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5027072u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5027078u,5027073u);r4=p;pc=t;goto out;}
L4cb506:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,5027081u);
goto L4cb681;
L4cb512:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5027093u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5027099u,5027094u);r4=p;pc=t;goto out;}
L4cb51b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,5027102u);
goto L4cb681;
L4cb527:steps+=7;
r0=LD(u32,4,(192u+r4),5027111u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5027118u);r4=p;}
{u32 x=8087420u,p=r4-4;ST(u32,4,p,x,5027120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5027125u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5027126u);r4=p;}
r1=(188u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5027140u,5027135u);r4=p;pc=t;goto out;}
L4cb544:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cb580;
L4cb548:steps+=1;
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5027149u,5027144u);r4=p;pc=t;goto out;}
L4cb54d:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5027152u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb56b;
L4cb556:steps+=3;
r0=LD(u32,4,(4u+r0),5027158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5027161u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5027167u,5027162u);r4=p;pc=t;goto out;}
L4cb55f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(68u+r4),r0,5027170u);
goto L4cb67d;
L4cb56b:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5027182u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5027188u,5027183u);r4=p;pc=t;goto out;}
L4cb574:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(68u+r4),r0,5027191u);
goto L4cb67d;
L4cb580:steps+=7;
r1=LD(u32,4,(192u+r4),5027200u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5027207u);r4=p;}
{u32 x=8087464u,p=r4-4;ST(u32,4,p,x,5027209u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5027214u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5027215u);r4=p;}
r1=(188u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5027229u,5027224u);r4=p;pc=t;goto out;}
L4cb59d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cb5ab;
L4cb5a1:steps+=2;
ST(u8,1,(30u+r4),1u,5027233u);
goto L4cb681;
L4cb5ab:steps+=7;
r2=LD(u32,4,(192u+r4),5027243u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5027250u);r4=p;}
{u32 x=8087476u,p=r4-4;ST(u32,4,p,x,5027252u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5027257u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5027258u);r4=p;}
r1=(188u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5027272u,5027267u);r4=p;pc=t;goto out;}
L4cb5c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cb5d6;
L4cb5cc:steps+=2;
ST(u8,1,(31u+r4),1u,5027276u);
goto L4cb681;
L4cb5d6:steps+=3;
r6=8087340u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5027303u,5027298u);r4=p;pc=t;goto out;}
L4cb5e7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb624;
L4cb5eb:steps+=3;
r7=LD(u32,4,(20u+r4),5027307u);
r6=LD(u32,4,(16u+r4),5027311u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5027320u,5027315u);r4=p;pc=t;goto out;}
L4cb5f8:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5027323u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb606;
L4cb601:steps+=2;
r0=LD(u32,4,(4u+r0),5027329u);
goto L4cb609;
L4cb606:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cb609:steps+=3;
r6=LD(u32,4,(24u+r4),5027337u);
r7=LD(u32,4,(0u+r6),5027341u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4cb612:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5027346u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5027352u,5027347u);r4=p;pc=t;goto out;}
L4cb618:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5027355u);r4=p;}
r0=LD(u32,4,(0u+r7),5027356u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5027362u,5027360u);r4=p;pc=t;goto out;}
L4cb622:steps+=1;
goto L4cb67d;
L4cb624:steps+=3;
r6=8087488u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5027381u,5027376u);r4=p;pc=t;goto out;}
L4cb635:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb6f7;
L4cb63d:steps+=3;
r7=LD(u32,4,(20u+r4),5027389u);
r6=LD(u32,4,(16u+r4),5027393u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5027402u,5027397u);r4=p;pc=t;goto out;}
L4cb64a:steps+=4;
r3=r0;
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(144u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5027419u,5027414u);r4=p;pc=t;goto out;}
L4cb65b:steps+=4;
r6=8087240u;
r1=r0;
ST(u8,1,(216u+r4),2u,5027426u);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5027439u,5027434u);r4=p;pc=t;goto out;}
L4cb66f:steps+=3;
r1=LD(u32,4,(24u+r4),5027439u);
ST(u8,1,(69u+r1),((r0>>0)&255u),5027443u);
r1=r7;
L4cb678:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5027453u,5027448u);r4=p;pc=t;goto out;}
L4cb67d:steps+=1;
r6=LD(u32,4,(16u+r4),5027453u);
L4cb681:steps+=3;
ST(u32,4,(216u+r4),4294967295u,5027457u);
{u32 x=LD(u32,4,(196u+r4),5027468u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb6a6;
L4cb696:steps+=3;
r1=LD(u32,4,(176u+r4),5027478u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5027485u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5027491u,5027486u);r4=p;pc=t;goto out;}
L4cb6a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cb6a6:steps+=8;
r7=LD(u32,4,(20u+r4),5027494u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
ST(u32,4,(196u+r4),15u,5027503u);
ST(u32,4,(192u+r4),0u,5027514u);
ST(u8,1,(176u+r4),0u,5027525u);
ST(u32,4,(20u+r4),r7,5027533u);
{u32 t=4432912u,p=r4-4;ST(u32,4,p,5027542u,5027537u);r4=p;pc=t;goto out;}
L4cb6d6:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5026343u;goto out_flags;}goto L4cb227;}
L4cb6de:steps+=3;
{u32 x=LD(u8,1,(30u+r4),5027550u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),5027555u);
if(zf)goto L4cbad9;
L4cb6ed:steps+=3;
r2=LD(u32,4,(0u+r6),5027565u);
r2=LD(u32,4,(32u+r2),5027567u);
goto L4cbae5;
L4cb6f7:steps+=3;
r6=8087500u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5027592u,5027587u);r4=p;pc=t;goto out;}
L4cb708:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb749;
L4cb70c:steps+=3;
r7=LD(u32,4,(20u+r4),5027596u);
r6=LD(u32,4,(16u+r4),5027600u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5027609u,5027604u);r4=p;pc=t;goto out;}
L4cb719:steps+=4;
r3=r0;
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(116u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5027623u,5027618u);r4=p;pc=t;goto out;}
L4cb727:steps+=4;
r6=8087240u;
r1=r0;
ST(u8,1,(216u+r4),3u,5027630u);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5027643u,5027638u);r4=p;pc=t;goto out;}
L4cb73b:steps+=4;
r2=LD(u32,4,(24u+r4),5027643u);
ST(u8,1,(71u+r2),((r0>>0)&255u),5027647u);
r1=r7;
{if(steps>=X->end){pc=5027448u;goto out_flags;}goto L4cb678;}
L4cb749:steps+=3;
r6=8087516u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5027674u,5027669u);r4=p;pc=t;goto out;}
L4cb75a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb796;
L4cb75e:steps+=3;
r7=LD(u32,4,(20u+r4),5027678u);
r6=LD(u32,4,(16u+r4),5027682u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5027691u,5027686u);r4=p;pc=t;goto out;}
L4cb76b:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5027694u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb785;
L4cb774:steps+=5;
r6=LD(u32,4,(24u+r4),5027700u);
r7=LD(u32,4,(0u+r6),5027704u);
r0=LD(u32,4,(4u+r0),5027706u);
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5027346u;goto out_flags;}goto L4cb612;}
L4cb785:steps+=5;
r6=LD(u32,4,(24u+r4),5027717u);
r7=LD(u32,4,(0u+r6),5027721u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5027346u;goto out_flags;}goto L4cb612;}
L4cb796:steps+=3;
r6=8087524u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5027751u,5027746u);r4=p;pc=t;goto out;}
L4cb7a7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb7e7;
L4cb7ab:steps+=3;
r7=LD(u32,4,(20u+r4),5027755u);
r6=LD(u32,4,(16u+r4),5027759u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5027768u,5027763u);r4=p;pc=t;goto out;}
L4cb7b8:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5027771u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb7c6;
L4cb7c1:steps+=2;
r0=LD(u32,4,(4u+r0),5027777u);
goto L4cb7c9;
L4cb7c6:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cb7c9:steps+=5;
r6=LD(u32,4,(24u+r4),5027785u);
r7=LD(u32,4,(0u+r6),5027789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5027791u);r4=p;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5027800u,5027795u);r4=p;pc=t;goto out;}
L4cb7d8:steps+=5;
r2=LD(u32,4,(0u+r7),5027800u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5027805u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5027810u,5027808u);r4=p;pc=t;goto out;}
L4cb7e2:steps+=1;
{if(steps>=X->end){pc=5027453u;goto out_flags;}goto L4cb67d;}
L4cb7e7:steps+=3;
r6=8087532u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5027832u,5027827u);r4=p;pc=t;goto out;}
L4cb7f8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb834;
L4cb7fc:steps+=3;
r7=LD(u32,4,(20u+r4),5027836u);
r6=LD(u32,4,(16u+r4),5027840u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5027849u,5027844u);r4=p;pc=t;goto out;}
L4cb809:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5027852u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb823;
L4cb812:steps+=5;
r6=LD(u32,4,(24u+r4),5027858u);
r7=LD(u32,4,(0u+r6),5027862u);
r0=LD(u32,4,(4u+r0),5027864u);
{u32 x=r7,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5027346u;goto out_flags;}goto L4cb612;}
L4cb823:steps+=5;
r6=LD(u32,4,(24u+r4),5027875u);
r7=LD(u32,4,(0u+r6),5027879u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5027346u;goto out_flags;}goto L4cb612;}
L4cb834:steps+=3;
r6=8087544u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5027909u,5027904u);r4=p;pc=t;goto out;}
L4cb845:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb889;
L4cb849:steps+=3;
r7=LD(u32,4,(20u+r4),5027913u);
r6=LD(u32,4,(16u+r4),5027917u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5027926u,5027921u);r4=p;pc=t;goto out;}
L4cb856:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5027929u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb874;
L4cb85f:steps+=3;
r0=LD(u32,4,(4u+r0),5027935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5027938u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5027944u,5027939u);r4=p;pc=t;goto out;}
L4cb868:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r4),r0,5027947u);
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cb874:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5027959u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5027965u,5027960u);r4=p;pc=t;goto out;}
L4cb87d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r4),r0,5027968u);
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cb889:steps+=3;
r6=8087556u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5027994u,5027989u);r4=p;pc=t;goto out;}
L4cb89a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb8de;
L4cb89e:steps+=3;
r7=LD(u32,4,(20u+r4),5027998u);
r6=LD(u32,4,(16u+r4),5028002u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5028011u,5028006u);r4=p;pc=t;goto out;}
L4cb8ab:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5028014u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb8c9;
L4cb8b4:steps+=3;
r0=LD(u32,4,(4u+r0),5028020u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028023u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5028029u,5028024u);r4=p;pc=t;goto out;}
L4cb8bd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r0,5028032u);
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cb8c9:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028044u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5028050u,5028045u);r4=p;pc=t;goto out;}
L4cb8d2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r0,5028053u);
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cb8de:steps+=3;
r6=8087564u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5028079u,5028074u);r4=p;pc=t;goto out;}
L4cb8ef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb929;
L4cb8f3:steps+=3;
r7=LD(u32,4,(20u+r4),5028083u);
r6=LD(u32,4,(16u+r4),5028087u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5028096u,5028091u);r4=p;pc=t;goto out;}
L4cb900:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5028099u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb90e;
L4cb909:steps+=2;
r0=LD(u32,4,(4u+r0),5028105u);
goto L4cb911;
L4cb90e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cb911:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028113u);r4=p;}
{u32 t=7563519u,p=r4-4;ST(u32,4,p,5028119u,5028114u);r4=p;pc=t;goto out;}
L4cb917:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028119u;if(X->exec(X->cpu,20,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028119u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5028128u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028128u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cb929:steps+=3;
r6=8087576u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5028154u,5028149u);r4=p;pc=t;goto out;}
L4cb93a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb97e;
L4cb93e:steps+=3;
r7=LD(u32,4,(20u+r4),5028158u);
r6=LD(u32,4,(16u+r4),5028162u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5028171u,5028166u);r4=p;pc=t;goto out;}
L4cb94b:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5028174u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb969;
L4cb954:steps+=3;
r0=LD(u32,4,(4u+r0),5028180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028183u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5028189u,5028184u);r4=p;pc=t;goto out;}
L4cb95d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,5028192u);
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cb969:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028204u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5028210u,5028205u);r4=p;pc=t;goto out;}
L4cb972:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r4),r0,5028213u);
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cb97e:steps+=3;
r6=8087588u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5028239u,5028234u);r4=p;pc=t;goto out;}
L4cb98f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cb9d3;
L4cb993:steps+=3;
r7=LD(u32,4,(20u+r4),5028243u);
r6=LD(u32,4,(16u+r4),5028247u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5028256u,5028251u);r4=p;pc=t;goto out;}
L4cb9a0:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5028259u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cb9be;
L4cb9a9:steps+=3;
r0=LD(u32,4,(4u+r0),5028265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028268u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5028274u,5028269u);r4=p;pc=t;goto out;}
L4cb9b2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(80u+r4),r0,5028277u);
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cb9be:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028289u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5028295u,5028290u);r4=p;pc=t;goto out;}
L4cb9c7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(80u+r4),r0,5028298u);
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cb9d3:steps+=3;
r6=8087600u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5028324u,5028319u);r4=p;pc=t;goto out;}
L4cb9e4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cba2b;
L4cb9e8:steps+=4;
r7=LD(u32,4,(20u+r4),5028328u);
r6=LD(u32,4,(16u+r4),5028332u);
ST(u8,1,(29u+r4),1u,5028336u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5028346u,5028341u);r4=p;pc=t;goto out;}
L4cb9fa:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5028349u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cba08;
L4cba03:steps+=2;
r0=LD(u32,4,(4u+r0),5028355u);
goto L4cba0b;
L4cba08:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cba0b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028363u);r4=p;}
{u32 t=7563519u,p=r4-4;ST(u32,4,p,5028369u,5028364u);r4=p;pc=t;goto out;}
L4cba11:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028369u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028369u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028373u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028373u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5028380u;if(X->exec(X->cpu,27,70239903327976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028380u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028386u;if(X->exec(X->cpu,5,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028386u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cba2b:steps+=3;
r6=8087608u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5028412u,5028407u);r4=p;pc=t;goto out;}
L4cba3c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cba80;
L4cba40:steps+=3;
r7=LD(u32,4,(20u+r4),5028416u);
r6=LD(u32,4,(16u+r4),5028420u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5028429u,5028424u);r4=p;pc=t;goto out;}
L4cba4d:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5028432u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cba6b;
L4cba56:steps+=3;
r0=LD(u32,4,(4u+r0),5028438u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028441u);r4=p;}
{u32 t=7563519u,p=r4-4;ST(u32,4,p,5028447u,5028442u);r4=p;pc=t;goto out;}
L4cba5f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028447u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028447u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cba6b:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028462u);r4=p;}
{u32 t=7563519u,p=r4-4;ST(u32,4,p,5028468u,5028463u);r4=p;pc=t;goto out;}
L4cba74:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028468u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028468u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cba80:steps+=3;
r6=8087616u;
r1=(172u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5028497u,5028492u);r4=p;pc=t;goto out;}
L4cba91:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5027453u;goto out_flags;}goto L4cb67d;}
L4cba99:steps+=3;
r7=LD(u32,4,(20u+r4),5028505u);
r6=LD(u32,4,(16u+r4),5028509u);
{u32 t=4532336u,p=r4-4;ST(u32,4,p,5028518u,5028513u);r4=p;pc=t;goto out;}
L4cbaa6:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5028521u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cbac4;
L4cbaaf:steps+=3;
r0=LD(u32,4,(4u+r0),5028527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028530u);r4=p;}
{u32 t=7563519u,p=r4-4;ST(u32,4,p,5028536u,5028531u);r4=p;pc=t;goto out;}
L4cbab8:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028536u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028536u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cbac4:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028551u);r4=p;}
{u32 t=7563519u,p=r4-4;ST(u32,4,p,5028557u,5028552u);r4=p;pc=t;goto out;}
L4cbacd:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028557u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028557u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5027457u;goto out_flags;}goto L4cb681;}
L4cbad9:steps+=2;
{u32 x=LD(u8,1,(31u+r4),5028569u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cbb09;
L4cbae0:steps+=2;
r2=LD(u32,4,(0u+r6),5028576u);
r2=LD(u32,4,(40u+r2),5028578u);
L4cbae5:steps+=12;
r1=LD(u32,4,(56u+r4),5028581u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r1,5028590u);
r1=LD(u32,4,(76u+r4),5028592u);
ST(u32,4,(4u+r0),r1,5028596u);
r1=LD(u32,4,(80u+r4),5028599u);
ST(u32,4,(8u+r0),r1,5028603u);
r1=LD(u32,4,(84u+r4),5028606u);
ST(u32,4,(12u+r0),r1,5028610u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5028617u,5028615u);r4=p;pc=t;goto out;}
L4cbb09:steps+=3;
r0=LD(u32,4,(76u+r4),5028617u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cbb2b;
L4cbb12:steps+=7;
r2=LD(u32,4,(0u+r6),5028626u);
r7=LD(u32,4,(72u+r4),5028628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028632u);r4=p;}
r0=LD(u32,4,(20u+r2),5028633u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5028636u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5028641u,5028639u);r4=p;pc=t;goto out;}
L4cbb21:steps+=5;
r2=LD(u32,4,(0u+r6),5028641u);
r0=LD(u32,4,(84u+r2),5028643u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5028646u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5028651u,5028649u);r4=p;pc=t;goto out;}
L4cbb2b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028651u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028651u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028653u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028653u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028657u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028657u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028659u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028659u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028661u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028661u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cbb77;
L4cbb3c:steps+=3;
ST(u8,1,(112u+r4),1u,5028668u);
r1=LD(u32,4,(112u+r6),5028673u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,5028681u,5028676u);r4=p;pc=t;goto out;}
L4cbb49:steps+=4;
ST(u32,4,(36u+r4),r0,5028681u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5028685u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028685u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028689u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028689u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5028696u,5028691u);r4=p;pc=t;goto out;}
L4cbb58:steps+=3;
ST(u32,4,(104u+r4),r0,5028696u);
r1=LD(u32,4,(112u+r6),5028700u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,5028708u,5028703u);r4=p;pc=t;goto out;}
L4cbb64:steps+=3;
ST(u32,4,(36u+r4),r0,5028708u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5028712u;if(X->exec(X->cpu,35,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028712u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5028721u,5028716u);r4=p;pc=t;goto out;}
L4cbb71:steps+=2;
ST(u32,4,(108u+r4),r0,5028721u);
goto L4cbb79;
L4cbb77:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028727u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028727u;}LOAD_REGS;LOAD_FLAGS;
L4cbb79:steps+=3;
r1=LD(u32,4,(80u+r4),5028729u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cbb96;
L4cbb81:steps+=3;
r0=LD(u32,4,(44u+r4),5028737u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cbb96;
L4cbb89:steps+=3;
ST(u8,1,(112u+r4),1u,5028745u);
ST(u32,4,(104u+r4),r0,5028750u);
ST(u32,4,(108u+r4),r1,5028754u);
L4cbb96:steps+=2;
{u32 x=LD(u8,1,(29u+r4),5028758u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cbc19;
L4cbb9d:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028765u;if(X->exec(X->cpu,4,70171183851652ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028771u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028771u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028773u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028777u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028779u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028779u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028781u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028781u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5028786u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028786u;}LOAD_REGS;LOAD_FLAGS;
if(pf)goto L4cbbd0;
L4cbbba:steps+=3;
r1=LD(u32,4,(112u+r6),5028794u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5028797u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028797u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,5028804u,5028799u);r4=p;pc=t;goto out;}
L4cbbc4:steps+=4;
ST(u32,4,(44u+r4),r0,5028804u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5028808u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028808u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028812u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028812u;}LOAD_REGS;LOAD_FLAGS;
goto L4cbbd2;
L4cbbd0:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028816u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5028816u;}LOAD_REGS;LOAD_FLAGS;
L4cbbd2:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028818u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028818u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028822u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028822u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028826u;if(X->exec(X->cpu,36,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028826u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028828u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028828u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028830u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028830u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4cbbf9;
L4cbbe5:steps+=3;
r1=LD(u32,4,(112u+r6),5028837u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5028840u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028840u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,5028847u,5028842u);r4=p;pc=t;goto out;}
L4cbbef:steps+=3;
ST(u32,4,(48u+r4),r0,5028847u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5028851u;if(X->exec(X->cpu,35,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028851u;}LOAD_REGS;LOAD_FLAGS;
goto L4cbbfb;
L4cbbf9:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028857u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028857u;}LOAD_REGS;LOAD_FLAGS;
L4cbbfb:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028859u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028859u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(113u+r4),1u,5028863u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5028868u;if(X->exec(X->cpu,5,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028868u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(112u+r4),0u,5028872u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5028877u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028877u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028881u;if(X->exec(X->cpu,5,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5028885u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5028885u;}LOAD_REGS;LOAD_FLAGS;
L4cbc19:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4cbc1b:steps+=5;
r1=LD(u32,4,(24u+r4),5028891u);
r2=LD(u32,4,(0u+r1),5028895u);
r0=LD(u32,4,(8u+r2),5028897u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5028900u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5028903u,5028901u);r4=p;pc=t;goto out;}
L4cbc27:steps+=8;
r1=LD(u32,4,(52u+r4),5028903u);
r1=LD(u32,4,(244u+r1),5028907u);
r2=LD(u32,4,(0u+r1),5028913u);
r2=LD(u32,4,(36u+r2),5028915u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5028918u);r4=p;}
r0=(92u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028924u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5028927u,5028925u);r4=p;pc=t;goto out;}
L4cbc3f:steps+=9;
r1=LD(u32,4,(208u+r4),5028927u);
ST(u32,4,(0u+X->fs),r1,5028934u);
{u32 x=LD(u32,4,r4,5028941u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5028942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5028943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5028944u);r4+=4;r3=x;}
r1=LD(u32,4,(184u+r4),5028945u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5028959u,5028954u);r4=p;pc=t;goto out;}
L4cbc5f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5028961u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5028962u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cbc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5028976u:goto L4cbc70;
case 5029033u:goto L4cbca9;
case 5029055u:goto L4cbcbf;
case 5029069u:goto L4cbccd;
case 5029086u:goto L4cbcde;
case 5029095u:goto L4cbce7;
case 5029102u:goto L4cbcee;
case 5029113u:goto L4cbcf9;
case 5029132u:goto L4cbd0c;
case 5029139u:goto L4cbd13;
case 5029150u:goto L4cbd1e;
case 5029169u:goto L4cbd31;
case 5029174u:goto L4cbd36;
case 5029187u:goto L4cbd43;
case 5029197u:goto L4cbd4d;
case 5029202u:goto L4cbd52;
case 5029209u:goto L4cbd59;
case 5029220u:goto L4cbd64;
case 5029229u:goto L4cbd6d;
case 5029236u:goto L4cbd74;
case 5029247u:goto L4cbd7f;
case 5029256u:goto L4cbd88;
case 5029267u:goto L4cbd93;
case 5029280u:goto L4cbda0;
case 5029283u:goto L4cbda3;
case 5029291u:goto L4cbdab;
case 5029297u:goto L4cbdb1;
case 5029308u:goto L4cbdbc;
case 5029316u:goto L4cbdc4;
case 5029336u:goto L4cbdd8;
case 5029345u:goto L4cbde1;
case 5029352u:goto L4cbde8;
case 5029363u:goto L4cbdf3;
case 5029383u:goto L4cbe07;
case 5029390u:goto L4cbe0e;
case 5029401u:goto L4cbe19;
case 5029421u:goto L4cbe2d;
case 5029436u:goto L4cbe3c;
case 5029461u:goto L4cbe55;
case 5029481u:goto L4cbe69;
case 5029497u:goto L4cbe79;
case 5029513u:goto L4cbe89;
case 5029522u:goto L4cbe92;
case 5029529u:goto L4cbe99;
case 5029540u:goto L4cbea4;
case 5029556u:goto L4cbeb4;
case 5029563u:goto L4cbebb;
case 5029574u:goto L4cbec6;
case 5029590u:goto L4cbed6;
case 5029605u:goto L4cbee5;
case 5029630u:goto L4cbefe;
case 5029646u:goto L4cbf0e;
case 5029662u:goto L4cbf1e;
case 5029670u:goto L4cbf26;
case 5029676u:goto L4cbf2c;
case 5029680u:goto L4cbf30;
case 5029690u:goto L4cbf3a;
case 5029705u:goto L4cbf49;
case 5029709u:goto L4cbf4d;
case 5029724u:goto L4cbf5c;
case 5029729u:goto L4cbf61;
case 5029743u:goto L4cbf6f;
case 5029748u:goto L4cbf74;
case 5029757u:goto L4cbf7d;
default:goto out_flags;}
L4cbc70:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5028976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5028982u);r4=p;}
{u32 x=7871160u,p=r4-4;ST(u32,4,p,x,5028984u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5028989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5028995u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5028999u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5029000u);r4=p;}
r0=LD(u32,4,(8474856u),5029001u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5029008u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,5029013u);
r6=r1;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5029025u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5029033u,5029028u);r4=p;pc=t;goto out;}
L4cbca9:steps+=4;
ST(u32,4,(128u+r4),0u,5029033u);
r0=LD(u32,4,(292u+r6),5029044u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cbccd;
L4cbcbf:steps+=3;
r1=LD(u32,4,(96u+r6),5029055u);
ST(u32,4,(304u+r6),r1,5029058u);
goto L4cbdb1;
L4cbccd:steps+=4;
r2=LD(u32,4,(244u+r6),5029069u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(288u+r2),5029078u);
if(!zf)goto L4cbd4d;
L4cbcde:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4cbdb1;
L4cbce7:steps+=1;
{pc=LD(u32,4,(5029776u+(r0<<2)),5029095u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4cbcee:steps+=2;
r0=(160u+r6);
{u32 t=5015200u,p=r4-4;ST(u32,4,p,5029113u,5029108u);r4=p;pc=t;goto out;}
L4cbcf9:steps+=5;
r1=LD(u32,4,(104u+r6),5029113u);
{u32 x=r1,y=(LD(u32,4,(96u+r6),5029116u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(304u+r6),r1,5029121u);
goto L4cbdb1;
L4cbd0c:steps+=3;
r0=LD(u32,4,(120u+r6),5029132u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4cbd1e;
L4cbd13:steps+=2;
r1=LD(u32,4,(188u+r6),5029139u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,5029150u,5029145u);r4=p;pc=t;goto out;}
L4cbd1e:steps+=5;
r2=LD(u32,4,(104u+r6),5029150u);
{u32 x=r2,y=(LD(u32,4,(96u+r6),5029153u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(304u+r6),r2,5029158u);
goto L4cbdb1;
L4cbd31:steps+=2;
r0=LD(u32,4,(96u+r6),5029169u);
goto L4cbdab;
L4cbd36:steps+=4;
r1=LD(u32,4,(240u+r6),5029174u);
r2=LD(u32,4,(0u+r1),5029180u);
r0=LD(u32,4,(124u+r2),5029182u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5029187u,5029185u);r4=p;pc=t;goto out;}
L4cbd43:steps+=4;
r1=LD(u32,4,(96u+r6),5029187u);
{u32 x=r1,y=(LD(u32,4,(104u+r6),5029190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4cbdab;
L4cbd4d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4cbdb1;
L4cbd52:steps+=1;
{pc=LD(u32,4,(5029792u+(r0<<2)),5029202u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4cbd59:steps+=2;
r0=(160u+r6);
{u32 t=5015200u,p=r4-4;ST(u32,4,p,5029220u,5029215u);r4=p;pc=t;goto out;}
L4cbd64:steps+=4;
r1=LD(u32,4,(104u+r6),5029220u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
goto L4cbda3;
L4cbd6d:steps+=3;
r0=LD(u32,4,(120u+r6),5029229u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4cbd7f;
L4cbd74:steps+=2;
r1=LD(u32,4,(188u+r6),5029236u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,5029247u,5029242u);r4=p;pc=t;goto out;}
L4cbd7f:steps+=4;
r1=r0;
r0=LD(u32,4,(104u+r6),5029249u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4cbda3;
L4cbd88:steps+=3;
r2=LD(u32,4,(96u+r6),5029256u);
ST(u32,4,(304u+r6),r2,5029259u);
goto L4cbdb1;
L4cbd93:steps+=4;
r1=LD(u32,4,(240u+r6),5029267u);
r0=LD(u32,4,(0u+r1),5029273u);
r2=LD(u32,4,(124u+r0),5029275u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5029280u,5029278u);r4=p;pc=t;goto out;}
L4cbda0:steps+=1;
{u32 x=r0,y=(LD(u32,4,(104u+r6),5029280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cbda3:steps+=4;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(96u+r6),5029288u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cbdab:steps+=1;
ST(u32,4,(304u+r6),r0,5029291u);
L4cbdb1:steps+=3;
r0=LD(u32,4,(296u+r6),5029297u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cbdc4;
L4cbdbc:steps+=2;
r0=LD(u32,4,(100u+r6),5029308u);
goto L4cbf26;
L4cbdc4:steps+=4;
r1=LD(u32,4,(244u+r6),5029316u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(288u+r1),5029324u);
if(!zf)goto L4cbe89;
L4cbdd8:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4cbf2c;
L4cbde1:steps+=1;
{pc=LD(u32,4,(5029808u+(r0<<2)),5029345u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4cbde8:steps+=2;
r0=(160u+r6);
{u32 t=5015232u,p=r4-4;ST(u32,4,p,5029363u,5029358u);r4=p;pc=t;goto out;}
L4cbdf3:steps+=8;
r2=LD(u32,4,(108u+r6),5029363u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(100u+r6),5029375u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4cbf26;
L4cbe07:steps+=3;
r0=LD(u32,4,(124u+r6),5029383u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4cbe19;
L4cbe0e:steps+=2;
r1=LD(u32,4,(188u+r6),5029390u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,5029401u,5029396u);r4=p;pc=t;goto out;}
L4cbe19:steps+=8;
r1=r0;
r0=LD(u32,4,(108u+r6),5029403u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(100u+r6),5029413u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4cbf26;
L4cbe2d:steps+=3;
r1=LD(u32,4,(128u+r6),5029421u);
r0=(12u+r4);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5029436u,5029431u);r4=p;pc=t;goto out;}
L4cbe3c:steps+=9;
r1=LD(u32,4,(104u+r6),5029436u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5029439u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5029441u);r4=p;}
r0=(132u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5029449u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5029450u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5029455u);r4=p;}
{u32 t=5205104u,p=r4-4;ST(u32,4,p,5029461u,5029456u);r4=p;pc=t;goto out;}
L4cbe55:steps+=8;
r1=LD(u32,4,(108u+r6),5029461u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(100u+r6),5029473u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4cbf26;
L4cbe69:steps+=4;
r1=LD(u32,4,(240u+r6),5029481u);
r2=LD(u32,4,(0u+r1),5029487u);
r0=LD(u32,4,(128u+r2),5029489u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5029497u,5029495u);r4=p;pc=t;goto out;}
L4cbe79:steps+=6;
{u32 x=r0,y=(LD(u32,4,(108u+r6),5029497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(100u+r6),5029505u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4cbf26;
L4cbe89:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4cbf2c;
L4cbe92:steps+=1;
{pc=LD(u32,4,(5029824u+(r0<<2)),5029522u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4cbe99:steps+=2;
r0=(160u+r6);
{u32 t=5015232u,p=r4-4;ST(u32,4,p,5029540u,5029535u);r4=p;pc=t;goto out;}
L4cbea4:steps+=5;
r2=LD(u32,4,(108u+r6),5029540u);
{u32 x=r2,y=(LD(u32,4,(100u+r6),5029543u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(308u+r6),r2,5029548u);
goto L4cbf2c;
L4cbeb4:steps+=3;
r0=LD(u32,4,(124u+r6),5029556u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4cbec6;
L4cbebb:steps+=2;
r1=LD(u32,4,(188u+r6),5029563u);
{u32 t=5206000u,p=r4-4;ST(u32,4,p,5029574u,5029569u);r4=p;pc=t;goto out;}
L4cbec6:steps+=5;
r1=LD(u32,4,(108u+r6),5029574u);
{u32 x=r1,y=(LD(u32,4,(100u+r6),5029577u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(308u+r6),r1,5029582u);
goto L4cbf2c;
L4cbed6:steps+=3;
r1=LD(u32,4,(128u+r6),5029590u);
r0=(12u+r4);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5029605u,5029600u);r4=p;pc=t;goto out;}
L4cbee5:steps+=9;
r0=LD(u32,4,(104u+r6),5029605u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5029608u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5029610u);r4=p;}
r2=(132u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5029618u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5029619u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5029624u);r4=p;}
{u32 t=5205104u,p=r4-4;ST(u32,4,p,5029630u,5029625u);r4=p;pc=t;goto out;}
L4cbefe:steps+=5;
r2=LD(u32,4,(108u+r6),5029630u);
{u32 x=r2,y=(LD(u32,4,(100u+r6),5029633u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(308u+r6),r2,5029638u);
goto L4cbf2c;
L4cbf0e:steps+=4;
r1=LD(u32,4,(240u+r6),5029646u);
r0=LD(u32,4,(0u+r1),5029652u);
r2=LD(u32,4,(128u+r0),5029654u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5029662u,5029660u);r4=p;pc=t;goto out;}
L4cbf1e:steps+=3;
r1=LD(u32,4,(100u+r6),5029662u);
{u32 x=r1,y=(LD(u32,4,(108u+r6),5029665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cbf26:steps+=1;
ST(u32,4,(308u+r6),r0,5029670u);
L4cbf2c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=r7;
L4cbf30:steps+=3;
r1=LD(u32,4,(212u+r6),5029680u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cbf74;
L4cbf3a:steps+=5;
r0=LD(u32,4,(216u+r6),5029690u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4cbf74;
L4cbf49:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cbf5c;
L4cbf4d:steps+=5;
r0=LD(u32,4,(216u+r6),5029709u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cbf61;
L4cbf5c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5029729u,5029724u);r4=p;pc=t;goto out;}
L4cbf61:steps+=3;
r2=LD(u32,4,(212u+r6),5029729u);
r1=LD(u32,4,(0u+r2+(r7<<2)),5029735u);
{u32 t=5028976u,p=r4-4;ST(u32,4,p,5029743u,5029738u);r4=p;pc=t;goto out;}
L4cbf6f:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5029680u;goto out_flags;}goto L4cbf30;}
L4cbf74:steps+=2;
r1=(12u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5029757u,5029752u);r4=p;pc=t;goto out;}
L4cbf7d:steps+=8;
r1=LD(u32,4,(120u+r4),5029757u);
ST(u32,4,(0u+X->fs),r1,5029761u);
{u32 x=LD(u32,4,r4,5029768u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5029769u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5029770u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5029773u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5029774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cbfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5029840u:goto L4cbfd0;
case 5029865u:goto L4cbfe9;
case 5029878u:goto L4cbff6;
case 5029886u:goto L4cbffe;
case 5029904u:goto L4cc010;
case 5029913u:goto L4cc019;
case 5029937u:goto L4cc031;
case 5029946u:goto L4cc03a;
case 5029967u:goto L4cc04f;
case 5029976u:goto L4cc058;
case 5030000u:goto L4cc070;
case 5030009u:goto L4cc079;
case 5030026u:goto L4cc08a;
case 5030039u:goto L4cc097;
case 5030048u:goto L4cc0a0;
case 5030065u:goto L4cc0b1;
case 5030078u:goto L4cc0be;
case 5030087u:goto L4cc0c7;
case 5030096u:goto L4cc0d0;
case 5030103u:goto L4cc0d7;
case 5030113u:goto L4cc0e1;
case 5030126u:goto L4cc0ee;
case 5030135u:goto L4cc0f7;
case 5030161u:goto L4cc111;
case 5030170u:goto L4cc11a;
case 5030196u:goto L4cc134;
case 5030197u:goto L4cc135;
default:goto out_flags;}
L4cbfd0:steps+=11;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5029843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5029844u);r4=p;}
r7=LD(u32,4,(28u+r4),5029845u);
r0=LD(u32,4,(0u+r7),5029849u);
r2=LD(u32,4,(112u+r0),5029851u);
r6=r1;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5029860u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5029865u,5029863u);r4=p;pc=t;goto out;}
L4cbfe9:steps+=3;
r0=LD(u32,4,(32u+r4),5029865u);
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4cc135;
L4cbff6:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5029878u);r4=p;}
{pc=LD(u32,4,(5030208u+(r0<<2)),5029879u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4cbffe:steps+=7;
r1=LD(u32,4,(12u+r4),5029886u);
{u32 x=r1,y=(LD(u32,4,(40u+r4),5029890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r6),5029894u);
r2=LD(u32,4,(64u+r0),5029896u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5029899u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5029904u,5029902u);r4=p;pc=t;goto out;}
L4cc010:steps+=5;
{u32 x=LD(u32,4,r4,5029904u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5029905u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5029906u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5029910u);r4+=16;goto out;}
L4cc019:steps+=9;
r1=LD(u32,4,(12u+r4),5029913u);
r2=LD(u32,4,(20u+r4),5029917u);
r0=LD(u32,4,(0u+r6),5029921u);
r0=LD(u32,4,(64u+r0),5029923u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(40u+r4),5029928u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5029934u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5029937u,5029935u);r4=p;pc=t;goto out;}
L4cc031:steps+=5;
{u32 x=LD(u32,4,r4,5029937u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5029938u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5029939u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5029943u);r4+=16;goto out;}
L4cc03a:steps+=8;
r0=LD(u32,4,(16u+r4),5029946u);
{u32 x=r0,y=(LD(u32,4,(108u+r6),5029950u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r6),5029953u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),5029955u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(68u+r2),5029959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5029962u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5029967u,5029965u);r4=p;pc=t;goto out;}
L4cc04f:steps+=5;
{u32 x=LD(u32,4,r4,5029967u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5029968u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5029969u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5029973u);r4+=16;goto out;}
L4cc058:steps+=9;
r1=LD(u32,4,(16u+r4),5029976u);
r2=LD(u32,4,(24u+r4),5029980u);
r0=LD(u32,4,(0u+r6),5029984u);
r0=LD(u32,4,(68u+r0),5029986u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(40u+r4),5029991u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5029997u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5030000u,5029998u);r4=p;pc=t;goto out;}
L4cc070:steps+=5;
{u32 x=LD(u32,4,r4,5030000u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5030001u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5030002u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5030006u);r4+=16;goto out;}
L4cc079:steps+=8;
r3=LD(u32,4,(40u+r4),5030009u);
r2=LD(u32,4,(0u+r6),5030013u);
r0=LD(u32,4,(100u+r2),5030015u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5030018u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5030019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5030021u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5030026u,5030024u);r4=p;pc=t;goto out;}
L4cc08a:steps+=7;
r2=LD(u32,4,(0u+r6),5030026u);
r0=LD(u32,4,(100u+r2),5030028u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5030031u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5030032u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5030034u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5030039u,5030037u);r4=p;pc=t;goto out;}
L4cc097:steps+=5;
{u32 x=LD(u32,4,r4,5030039u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5030040u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5030041u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5030045u);r4+=16;goto out;}
L4cc0a0:steps+=8;
r3=LD(u32,4,(40u+r4),5030048u);
r2=LD(u32,4,(0u+r6),5030052u);
r0=LD(u32,4,(100u+r2),5030054u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5030057u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5030058u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5030060u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5030065u,5030063u);r4=p;pc=t;goto out;}
L4cc0b1:steps+=7;
r2=LD(u32,4,(0u+r6),5030065u);
r0=LD(u32,4,(100u+r2),5030067u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5030070u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5030071u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5030073u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5030078u,5030076u);r4=p;pc=t;goto out;}
L4cc0be:steps+=5;
{u32 x=LD(u32,4,r4,5030078u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5030079u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5030080u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5030084u);r4+=16;goto out;}
L4cc0c7:steps+=4;
r3=LD(u32,4,(40u+r4),5030087u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5030091u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5030092u);r4=p;}
goto L4cc0d7;
L4cc0d0:steps+=3;
r3=LD(u32,4,(40u+r4),5030096u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5030100u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5030101u);r4=p;}
L4cc0d7:steps+=5;
r2=LD(u32,4,(0u+r6),5030103u);
r0=LD(u32,4,(100u+r2),5030105u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5030108u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5030113u,5030111u);r4=p;pc=t;goto out;}
L4cc0e1:steps+=7;
r2=LD(u32,4,(0u+r6),5030113u);
r0=LD(u32,4,(100u+r2),5030115u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5030118u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5030119u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5030121u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5030126u,5030124u);r4=p;pc=t;goto out;}
L4cc0ee:steps+=5;
{u32 x=LD(u32,4,r4,5030126u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5030127u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5030128u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5030132u);r4+=16;goto out;}
L4cc0f7:steps+=11;
r0=LD(u32,4,(20u+r4),5030135u);
{u32 x=r0,y=(LD(u32,4,(104u+r6),5030139u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(0u+r6),5030142u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r7),5030147u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(12u+r4),5030152u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5030158u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5030161u,5030159u);r4=p;pc=t;goto out;}
L4cc111:steps+=5;
{u32 x=LD(u32,4,r4,5030161u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5030162u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5030163u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5030167u);r4+=16;goto out;}
L4cc11a:steps+=11;
r0=LD(u32,4,(24u+r4),5030170u);
{u32 x=r0,y=(LD(u32,4,(108u+r6),5030174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(0u+r6),5030177u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r4),5030184u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5030190u);r4=p;}
r0=LD(u32,4,(68u+r7),5030191u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5030196u,5030194u);r4=p;pc=t;goto out;}
L4cc134:steps+=1;
{u32 x=LD(u32,4,r4,5030196u);r4+=4;r3=x;}
L4cc135:steps+=4;
{u32 x=LD(u32,4,r4,5030197u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5030198u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5030202u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5030256u:goto L4cc170;
case 5030275u:goto L4cc183;
case 5030282u:goto L4cc18a;
case 5030298u:goto L4cc19a;
case 5030304u:goto L4cc1a0;
case 5030306u:goto L4cc1a2;
case 5030315u:goto L4cc1ab;
case 5030329u:goto L4cc1b9;
case 5030337u:goto L4cc1c1;
case 5030339u:goto L4cc1c3;
case 5030348u:goto L4cc1cc;
case 5030359u:goto L4cc1d7;
case 5030371u:goto L4cc1e3;
case 5030393u:goto L4cc1f9;
case 5030400u:goto L4cc200;
case 5030407u:goto L4cc207;
case 5030423u:goto L4cc217;
case 5030429u:goto L4cc21d;
case 5030431u:goto L4cc21f;
case 5030440u:goto L4cc228;
case 5030454u:goto L4cc236;
case 5030462u:goto L4cc23e;
case 5030464u:goto L4cc240;
case 5030476u:goto L4cc24c;
case 5030487u:goto L4cc257;
case 5030499u:goto L4cc263;
case 5030521u:goto L4cc279;
default:goto out_flags;}
L4cc170:steps+=9;
{u32 x=LD(u8,1,(12u+r4),5030256u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5030261u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5030262u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5030263u);r4=p;}
r6=LD(u32,4,(16u+r4),5030264u);
r3=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5030270u);r4=p;}
r1=r6;
if(zf)goto L4cc200;
L4cc183:steps+=3;
r0=LD(u32,4,(0u+r6),5030275u);
r2=LD(u32,4,(116u+r0),5030277u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5030282u,5030280u);r4=p;pc=t;goto out;}
L4cc18a:steps+=6;
r5=LD(u32,4,(24u+r4),5030282u);
r7=r0;
r0=LD(u32,4,(0u+r5),5030288u);
r2=LD(u32,4,(116u+r0),5030291u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5030298u,5030296u);r4=p;pc=t;goto out;}
L4cc19a:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if((sf^of))goto L4cc1a2;
L4cc1a0:steps+=1;
r7=r5;
L4cc1a2:steps+=4;
r0=LD(u32,4,(0u+r6),5030306u);
r2=LD(u32,4,(116u+r0),5030308u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5030315u,5030313u);r4=p;pc=t;goto out;}
L4cc1ab:steps+=5;
r2=LD(u32,4,(0u+r5),5030315u);
r2=LD(u32,4,(116u+r2),5030318u);
r1=r5;
ST(u32,4,(28u+r4),r0,5030323u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5030329u,5030327u);r4=p;pc=t;goto out;}
L4cc1b9:steps+=3;
r1=LD(u32,4,(28u+r4),5030329u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4cc1c3;
L4cc1c1:steps+=1;
r5=r6;
L4cc1c3:steps+=4;
r0=LD(u32,4,(0u+r7),5030339u);
r2=LD(u32,4,(124u+r0),5030341u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5030348u,5030346u);r4=p;pc=t;goto out;}
L4cc1cc:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r7),5030350u);
r2=LD(u32,4,(116u+r0),5030352u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5030359u,5030357u);r4=p;pc=t;goto out;}
L4cc1d7:steps+=5;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r5),5030361u);
r2=LD(u32,4,(116u+r0),5030364u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5030371u,5030369u);r4=p;pc=t;goto out;}
L4cc1e3:steps+=11;
r7=LD(u32,4,(0u+r3),5030371u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(104u+r3),5030375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5030387u);r4=p;}
r0=LD(u32,4,(64u+r7),5030388u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5030393u,5030391u);r4=p;pc=t;goto out;}
L4cc1f9:steps+=5;
{u32 x=LD(u32,4,r4,5030393u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5030394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5030395u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5030396u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5030397u);r4+=16;goto out;}
L4cc200:steps+=3;
r2=LD(u32,4,(0u+r6),5030400u);
r0=LD(u32,4,(120u+r2),5030402u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5030407u,5030405u);r4=p;pc=t;goto out;}
L4cc207:steps+=6;
r5=LD(u32,4,(24u+r4),5030407u);
r2=LD(u32,4,(0u+r5),5030411u);
r7=r0;
r0=LD(u32,4,(120u+r2),5030416u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5030423u,5030421u);r4=p;pc=t;goto out;}
L4cc217:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if((sf^of))goto L4cc21f;
L4cc21d:steps+=1;
r7=r5;
L4cc21f:steps+=4;
r2=LD(u32,4,(0u+r6),5030431u);
r0=LD(u32,4,(120u+r2),5030433u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5030440u,5030438u);r4=p;pc=t;goto out;}
L4cc228:steps+=5;
r2=LD(u32,4,(0u+r5),5030440u);
r2=LD(u32,4,(120u+r2),5030443u);
r1=r5;
ST(u32,4,(28u+r4),r0,5030448u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5030454u,5030452u);r4=p;pc=t;goto out;}
L4cc236:steps+=3;
r1=LD(u32,4,(28u+r4),5030454u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4cc240;
L4cc23e:steps+=1;
r5=r6;
L4cc240:steps+=4;
r0=LD(u32,4,(0u+r7),5030464u);
r2=LD(u32,4,(128u+r0),5030466u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5030476u,5030474u);r4=p;pc=t;goto out;}
L4cc24c:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r7),5030478u);
r2=LD(u32,4,(120u+r0),5030480u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5030487u,5030485u);r4=p;pc=t;goto out;}
L4cc257:steps+=5;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r5),5030489u);
r2=LD(u32,4,(120u+r0),5030492u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5030499u,5030497u);r4=p;pc=t;goto out;}
L4cc263:steps+=11;
r7=LD(u32,4,(0u+r3),5030499u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(108u+r3),5030503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5030515u);r4=p;}
r0=LD(u32,4,(68u+r7),5030516u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5030521u,5030519u);r4=p;pc=t;goto out;}
L4cc279:steps+=5;
{u32 x=LD(u32,4,r4,5030521u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5030522u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5030523u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5030524u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5030525u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5030528u:goto L4cc280;
case 5030540u:goto L4cc28c;
case 5030557u:goto L4cc29d;
case 5030570u:goto L4cc2aa;
default:goto out_flags;}
L4cc280:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5030528u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(288u+r6),5030531u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cc2aa;
L4cc28c:steps+=6;
r1=LD(u32,4,(160u+r6),5030540u);
r0=LD(u32,4,(0u+r1),5030546u);
r2=LD(u32,4,(28u+r1),5030548u);
r0=LD(u32,4,(84u+r0),5030551u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5030554u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5030557u,5030555u);r4=p;pc=t;goto out;}
L4cc29d:steps+=2;
r1=LD(u32,4,(160u+r6),5030557u);
ST(u32,4,(56u+r1),0u,5030563u);
L4cc2aa:steps+=2;
{u32 x=LD(u32,4,r4,5030570u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5030571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5030576u:goto L4cc2b0;
case 5030588u:goto L4cc2bc;
case 5030597u:goto L4cc2c5;
case 5030612u:goto L4cc2d4;
case 5030624u:goto L4cc2e0;
case 5030634u:goto L4cc2ea;
case 5030649u:goto L4cc2f9;
case 5030653u:goto L4cc2fd;
case 5030668u:goto L4cc30c;
case 5030673u:goto L4cc311;
case 5030689u:goto L4cc321;
case 5030694u:goto L4cc326;
case 5030695u:goto L4cc327;
default:goto out_flags;}
L4cc2b0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5030576u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(313u+r6),5030579u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc327;
L4cc2bc:steps+=2;
{u32 x=LD(u32,4,(288u+r6),5030588u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cc2d4;
L4cc2c5:steps+=5;
r1=LD(u32,4,(160u+r6),5030597u);
r0=LD(u32,4,(0u+r1),5030603u);
r2=LD(u32,4,(4u+r0),5030605u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5030608u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5030612u,5030610u);r4=p;pc=t;goto out;}
L4cc2d4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5030612u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4cc2e0;
L4cc2e0:steps+=3;
r1=LD(u32,4,(212u+r6),5030624u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc326;
L4cc2ea:steps+=5;
r0=LD(u32,4,(216u+r6),5030634u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4cc326;
L4cc2f9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc30c;
L4cc2fd:steps+=5;
r0=LD(u32,4,(216u+r6),5030653u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cc311;
L4cc30c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5030673u,5030668u);r4=p;pc=t;goto out;}
L4cc311:steps+=5;
r0=LD(u32,4,(212u+r6),5030673u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5030679u);
r2=LD(u32,4,(0u+r1),5030682u);
r0=LD(u32,4,(24u+r2),5030684u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5030689u,5030687u);r4=p;pc=t;goto out;}
L4cc321:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5030624u;goto out_flags;}goto L4cc2e0;}
L4cc326:steps+=1;
{u32 x=LD(u32,4,r4,5030694u);r4+=4;r7=x;}
L4cc327:steps+=2;
{u32 x=LD(u32,4,r4,5030695u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5030696u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5030704u:goto L4cc330;
case 5030731u:goto L4cc34b;
case 5030743u:goto L4cc357;
case 5030751u:goto L4cc35f;
case 5030762u:goto L4cc36a;
case 5030767u:goto L4cc36f;
case 5030776u:goto L4cc378;
case 5030789u:goto L4cc385;
case 5030802u:goto L4cc392;
case 5030870u:goto L4cc3d6;
case 5030872u:goto L4cc3d8;
case 5030878u:goto L4cc3de;
case 5030880u:goto L4cc3e0;
case 5030907u:goto L4cc3fb;
case 5030912u:goto L4cc400;
case 5030922u:goto L4cc40a;
case 5030937u:goto L4cc419;
case 5030941u:goto L4cc41d;
case 5030956u:goto L4cc42c;
case 5030961u:goto L4cc431;
case 5030978u:goto L4cc442;
case 5030983u:goto L4cc447;
default:goto out_flags;}
L4cc330:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5030704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5030713u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5030714u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5030715u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(312u+r7),5030718u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc447;
L4cc34b:steps+=3;
{u32 x=LD(u8,1,(315u+r7),5030731u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r5),5030738u);
if(zf)goto L4cc35f;
L4cc357:steps+=4;
r0=LD(u32,4,(0u+r7),5030743u);
r2=LD(u32,4,(12u+r0),5030745u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5030748u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5030751u,5030749u);r4=p;pc=t;goto out;}
L4cc35f:steps+=3;
r0=LD(u32,4,(288u+r7),5030751u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4cc3e0;
L4cc36a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4cc3d8;
L4cc36f:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4cc3fb;
L4cc378:steps+=3;
r1=LD(u32,4,(128u+r7),5030776u);
r0=r3;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5030789u,5030784u);r4=p;pc=t;goto out;}
L4cc385:steps+=3;
r0=(192u+r7);
r1=r3;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5030802u,5030797u);r4=p;pc=t;goto out;}
L4cc392:steps+=20;
r1=LD(u32,4,(308u+r7),5030802u);
r0=LD(u32,4,(304u+r7),5030808u);
r2=LD(u32,4,(104u+r7),5030814u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5030817u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5030819u);r4=p;}
ST(u32,4,(28u+r4),r1,5030821u);
r1=LD(u32,4,(292u+r7),5030825u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5030831u);r4=p;}
ST(u32,4,(28u+r4),r0,5030832u);
r0=LD(u32,4,(108u+r7),5030836u);
ST(u32,4,(36u+r4),r2,5030839u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5030843u);r4=p;}
r2=(132u+r7);
ST(u32,4,(44u+r4),r0,5030851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5030855u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5030860u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 t=5203840u,p=r4-4;ST(u32,4,p,5030870u,5030865u);r4=p;pc=t;goto out;}
L4cc3d6:steps+=1;
goto L4cc3fb;
L4cc3d8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5030872u);r4=p;}
{u32 t=5030992u,p=r4-4;ST(u32,4,p,5030878u,5030873u);r4=p;pc=t;goto out;}
L4cc3de:steps+=1;
goto L4cc3fb;
L4cc3e0:steps+=7;
r1=LD(u32,4,(308u+r7),5030880u);
r2=LD(u32,4,(304u+r7),5030886u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5030892u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5030893u);r4=p;}
r0=(160u+r7);
r2=r3;
{u32 t=5015840u,p=r4-4;ST(u32,4,p,5030907u,5030902u);r4=p;pc=t;goto out;}
L4cc3fb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r1);
L4cc400:steps+=3;
r1=LD(u32,4,(212u+r7),5030912u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc447;
L4cc40a:steps+=5;
r0=LD(u32,4,(216u+r7),5030922u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4cc447;
L4cc419:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc42c;
L4cc41d:steps+=5;
r0=LD(u32,4,(216u+r7),5030941u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cc431;
L4cc42c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5030961u,5030956u);r4=p;pc=t;goto out;}
L4cc431:steps+=6;
r0=LD(u32,4,(212u+r7),5030961u);
r1=LD(u32,4,(0u+r0+(r6<<2)),5030967u);
r2=LD(u32,4,(0u+r1),5030970u);
r0=LD(u32,4,(20u+r2),5030972u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5030975u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5030978u,5030976u);r4=p;pc=t;goto out;}
L4cc442:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5030912u;goto out_flags;}goto L4cc400;}
L4cc447:steps+=6;
{u32 x=LD(u32,4,r4,5030983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5030984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5030985u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5030988u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5030989u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5030992u:goto L4cc450;
case 5031005u:goto L4cc45d;
case 5031019u:goto L4cc46b;
case 5031023u:goto L4cc46f;
case 5031029u:goto L4cc475;
case 5031034u:goto L4cc47a;
case 5031042u:goto L4cc482;
case 5031044u:goto L4cc484;
case 5031057u:goto L4cc491;
case 5031106u:goto L4cc4c2;
case 5031115u:goto L4cc4cb;
case 5031151u:goto L4cc4ef;
default:goto out_flags;}
L4cc450:steps+=7;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5030995u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5030996u);r4=p;}
r5=LD(u32,4,(120u+r7),5030997u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5031002u);r4=p;}
if(((sf^of)|zf))goto L4cc4cb;
L4cc45d:steps+=4;
r3=LD(u32,4,(188u+r7),5031005u);
r0=LD(u32,4,(48u+r3),5031011u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cc46f;
L4cc46b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4cc475;
L4cc46f:steps+=1;
r1=LD(u32,4,(300u+r7),5031023u);
L4cc475:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4cc482;
L4cc47a:steps+=2;
r0=LD(u32,4,(300u+r7),5031034u);
goto L4cc484;
L4cc482:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cc484:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5031044u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5031045u);r4=p;}
r6=(40u+r4);
r1=r3;
{u32 t=5206096u,p=r4-4;ST(u32,4,p,5031057u,5031052u);r4=p;pc=t;goto out;}
L4cc491:steps+=14;
r0=LD(u32,4,(304u+r7),5031057u);
r1=LD(u32,4,(308u+r7),5031063u);
r2=LD(u32,4,(124u+r7),5031069u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5031072u);r4=p;}
ST(u32,4,(20u+r4),r0,5031073u);
r0=r6;
ST(u32,4,(24u+r4),r1,5031079u);
r1=LD(u32,4,(56u+r4),5031083u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5031087u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5031088u);r4=p;}
r3=(28u+r4);
ST(u32,4,(36u+r4),r5,5031093u);
ST(u32,4,(40u+r4),r2,5031097u);
{u32 t=5201136u,p=r4-4;ST(u32,4,p,5031106u,5031101u);r4=p;pc=t;goto out;}
L4cc4c2:steps+=5;
{u32 x=LD(u32,4,r4,5031106u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5031107u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5031108u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5031112u);r4+=8;goto out;}
L4cc4cb:steps+=9;
r2=LD(u32,4,(308u+r7),5031115u);
r0=LD(u32,4,(304u+r7),5031121u);
r1=LD(u32,4,(52u+r4),5031127u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5031131u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5031132u);r4=p;}
r0=LD(u32,4,(300u+r7),5031133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5031139u);r4=p;}
r1=LD(u32,4,(188u+r7),5031140u);
{u32 t=5202448u,p=r4-4;ST(u32,4,p,5031151u,5031146u);r4=p;pc=t;goto out;}
L4cc4ef:steps+=5;
{u32 x=LD(u32,4,r4,5031151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5031152u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5031153u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5031157u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5031168u:goto L4cc500;
case 5031191u:goto L4cc517;
case 5031212u:goto L4cc52c;
case 5031219u:goto L4cc533;
case 5031228u:goto L4cc53c;
case 5031235u:goto L4cc543;
default:goto out_flags;}
L4cc500:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5031168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5031177u);r4=p;}
r6=LD(u32,4,(8u+r5),5031178u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5031181u);r4=p;}
r7=r1;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,5031191u,5031186u);r4=p;pc=t;goto out;}
L4cc517:steps+=5;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5031191u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=255u;
r0=(12u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5031212u,5031207u);r4=p;pc=t;goto out;}
L4cc52c:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5031219u,5031214u);r4=p;pc=t;goto out;}
L4cc533:steps+=3;
r0=(96u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5031222u);r4=p;}
{u32 t=5192640u,p=r4-4;ST(u32,4,p,5031228u,5031223u);r4=p;pc=t;goto out;}
L4cc53c:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,5031235u,5031230u);r4=p;pc=t;goto out;}
L4cc543:steps+=5;
{u32 x=LD(u32,4,r4,5031235u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5031236u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5031239u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5031240u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5031248u:goto L4cc550;
case 5031264u:goto L4cc560;
case 5031271u:goto L4cc567;
case 5031277u:goto L4cc56d;
case 5031280u:goto L4cc570;
case 5031322u:goto L4cc59a;
case 5031363u:goto L4cc5c3;
case 5031368u:goto L4cc5c8;
default:goto out_flags;}
L4cc550:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5031250u);
ST(u32,4,(8u+r0),r1,5031253u);
ST(u32,4,(12u+r0),r1,5031256u);
{pc=LD(u32,4,r4,5031259u);r4+=4;goto out;}
L4cc560:steps+=3;
r0=LD(u32,4,(4u+r6),5031264u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc570;
L4cc567:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5031271u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5031277u,5031272u);r4=p;pc=t;goto out;}
L4cc56d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cc570:steps+=4;
ST(u32,4,(4u+r6),0u,5031280u);
ST(u32,4,(8u+r6),0u,5031287u);
ST(u32,4,(12u+r6),0u,5031294u);
{pc=LD(u32,4,r4,5031301u);r4+=4;goto out;}
L4cc59a:steps+=4;
r0=LD(u32,4,(8u+r0),5031322u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5031330u);r4+=4;goto out;}
L4cc5c3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5031368u,5031363u);r4=p;pc=t;goto out;}
L4cc5c8:steps+=3;
r0=LD(u32,4,(4u+r6),5031368u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,5031374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5031376u:goto L4cc5d0;
case 5031387u:goto L4cc5db;
case 5031391u:goto L4cc5df;
case 5031399u:goto L4cc5e7;
case 5031403u:goto L4cc5eb;
case 5031415u:goto L4cc5f7;
case 5031433u:goto L4cc609;
case 5031440u:goto L4cc610;
case 5031445u:goto L4cc615;
case 5031460u:goto L4cc624;
case 5031500u:goto L4cc64c;
default:goto out_flags;}
L4cc5d0:steps+=5;
r1=LD(u32,4,(4u+r6),5031376u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5031384u);r4=p;}
if(!zf)goto L4cc5df;
L4cc5db:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4cc5e7;
L4cc5df:steps+=3;
r2=LD(u32,4,(8u+r6),5031391u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4cc5e7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc609;
L4cc5eb:steps+=5;
r0=LD(u32,4,(12u+r6),5031403u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4cc609;
L4cc5f7:steps+=8;
r0=LD(u32,4,(8u+r6),5031415u);
r1=LD(u32,4,(0u+r3),5031418u);
ST(u32,4,(0u+r0),r1,5031420u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,5031425u);
{u32 x=LD(u32,4,r4,5031428u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5031432u);r4+=4;goto out;}
L4cc609:steps+=3;
r7=LD(u32,4,(8u+r6),5031433u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4cc615;
L4cc610:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5031445u,5031440u);r4=p;pc=t;goto out;}
L4cc615:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5031445u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5031446u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5031447u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5031452u);r4=p;}
r0=r6;
{u32 t=5031712u,p=r4-4;ST(u32,4,p,5031460u,5031455u);r4=p;pc=t;goto out;}
L4cc624:steps+=3;
{u32 x=LD(u32,4,r4,5031460u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5031464u);r4+=4;goto out;}
L4cc64c:steps+=2;
{u32 x=LD(u32,4,r4,5031500u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5031501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5031504u:goto L4cc650;
case 5031520u:goto L4cc660;
case 5031525u:goto L4cc665;
case 5031533u:goto L4cc66d;
case 5031538u:goto L4cc672;
case 5031552u:goto L4cc680;
case 5031578u:goto L4cc69a;
default:goto out_flags;}
L4cc650:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5031507u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5031508u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5031511u);r4=p;}
r7=LD(u32,4,(8u+r3),5031512u);
{u32 x=LD(u32,4,(4u+r3),5031515u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4cc665;
L4cc660:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5031525u,5031520u);r4=p;pc=t;goto out;}
L4cc665:steps+=3;
r6=LD(u32,4,(4u+r3),5031525u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5031528u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4cc672;
L4cc66d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5031538u,5031533u);r4=p;pc=t;goto out;}
L4cc672:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5031538u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5031539u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5031540u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5031541u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5031546u);r4=p;}
{u32 t=5031856u,p=r4-4;ST(u32,4,p,5031552u,5031547u);r4=p;pc=t;goto out;}
L4cc680:steps+=5;
{u32 x=LD(u32,4,r4,5031552u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5031553u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5031554u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5031558u);r4+=4;goto out;}
L4cc69a:steps+=4;
r0=LD(u32,4,(12u+r0),5031578u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5031586u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5031600u:goto L4cc6b0;
case 5031615u:goto L4cc6bf;
case 5031620u:goto L4cc6c4;
default:goto out_flags;}
L4cc6b0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5031600u);r4=p;}
r3=LD(u32,4,(4u+r7),5031601u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5031604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5031607u);
if((cf|zf))goto L4cc6c4;
L4cc6bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5031620u,5031615u);r4=p;pc=t;goto out;}
L4cc6c4:steps+=5;
ST(u32,4,(4u+r6),r3,5031620u);
ST(u32,4,(0u+r6),r7,5031623u);
r0=r6;
{u32 x=LD(u32,4,r4,5031627u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5031628u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5031632u:goto L4cc6d0;
case 5031647u:goto L4cc6df;
case 5031652u:goto L4cc6e4;
case 5031681u:goto L4cc701;
default:goto out_flags;}
L4cc6d0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5031632u);r4=p;}
r3=LD(u32,4,(8u+r7),5031633u);
{u32 x=LD(u32,4,(4u+r7),5031636u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5031639u);
if((cf|zf))goto L4cc6e4;
L4cc6df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5031652u,5031647u);r4=p;pc=t;goto out;}
L4cc6e4:steps+=5;
ST(u32,4,(4u+r6),r3,5031652u);
ST(u32,4,(0u+r6),r7,5031655u);
r0=r6;
{u32 x=LD(u32,4,r4,5031659u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5031660u);r4+=4;goto out;}
L4cc701:steps+=8;
r0=LD(u32,4,(8u+r0),5031681u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5031698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5031712u:goto L4cc720;
case 5031730u:goto L4cc732;
case 5031742u:goto L4cc73e;
case 5031746u:goto L4cc742;
case 5031750u:goto L4cc746;
case 5031755u:goto L4cc74b;
case 5031759u:goto L4cc74f;
case 5031763u:goto L4cc753;
case 5031768u:goto L4cc758;
case 5031777u:goto L4cc761;
case 5031793u:goto L4cc771;
case 5031801u:goto L4cc779;
case 5031806u:goto L4cc77e;
case 5031818u:goto L4cc78a;
case 5031823u:goto L4cc78f;
case 5031828u:goto L4cc794;
default:goto out_flags;}
L4cc720:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5031712u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5031713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5031714u);r4=p;}
r5=LD(u32,4,(24u+r4),5031715u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5031719u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5031722u);r4=p;}
r7=LD(u32,4,(4u+r6),5031723u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc73e;
L4cc732:steps+=5;
r0=LD(u32,4,(8u+r6),5031730u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4cc742;
L4cc73e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4cc761;
L4cc742:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4cc74b;
L4cc746:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5031755u,5031750u);r4=p;pc=t;goto out;}
L4cc74b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc753;
L4cc74f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc758;
L4cc753:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5031768u,5031763u);r4=p;pc=t;goto out;}
L4cc758:steps+=3;
r3=LD(u32,4,(36u+r4),5031768u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L4cc761:steps+=6;
r2=LD(u32,4,(36u+r4),5031777u);
r0=LD(u32,4,(28u+r4),5031781u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5031785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5031786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5031787u);r4=p;}
{u32 t=5032176u,p=r4-4;ST(u32,4,p,5031793u,5031788u);r4=p;pc=t;goto out;}
L4cc771:steps+=3;
r7=LD(u32,4,(4u+r6),5031793u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5031796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4cc77e;
L4cc779:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5031806u,5031801u);r4=p;pc=t;goto out;}
L4cc77e:steps+=4;
ST(u32,4,(36u+r4),r7,5031806u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5031813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4cc78f;
L4cc78a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5031818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4cc794;
L4cc78f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5031828u,5031823u);r4=p;pc=t;goto out;}
L4cc794:steps+=9;
r0=LD(u32,4,(24u+r4),5031828u);
ST(u32,4,(4u+r0),r7,5031832u);
{u32 x=LD(u32,4,r4,5031835u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,5031836u);
{u32 x=LD(u32,4,r4,5031838u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5031839u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5031840u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5031841u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5031842u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5031856u:goto L4cc7b0;
case 5031871u:goto L4cc7bf;
case 5031877u:goto L4cc7c5;
case 5031882u:goto L4cc7ca;
case 5031894u:goto L4cc7d6;
case 5031916u:goto L4cc7ec;
case 5031925u:goto L4cc7f5;
case 5031928u:goto L4cc7f8;
case 5031935u:goto L4cc7ff;
case 5031965u:goto L4cc81d;
case 5031969u:goto L4cc821;
case 5031976u:goto L4cc828;
case 5031994u:goto L4cc83a;
case 5032001u:goto L4cc841;
case 5032048u:goto L4cc870;
default:goto out_flags;}
L4cc7b0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5031856u);r4=p;}
r5=LD(u32,4,(8u+r4),5031857u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5031861u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5031862u);r4=p;}
r7=LD(u32,4,(20u+r4),5031863u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc7c5;
L4cc7bf:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5031871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc7ca;
L4cc7c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5031882u,5031877u);r4=p;pc=t;goto out;}
L4cc7ca:steps+=4;
r6=LD(u32,4,(24u+r4),5031882u);
r2=LD(u32,4,(32u+r4),5031886u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cc7ff;
L4cc7d6:steps+=7;
r0=LD(u32,4,(8u+r3),5031894u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L4cc7f8;
L4cc7ec:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5031916u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5031917u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5031918u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5031919u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5031925u,5031920u);r4=p;pc=t;goto out;}
L4cc7f5:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cc7f8:steps+=2;
ST(u32,4,(8u+r3),r7,5031928u);
r7=LD(u32,4,(20u+r4),5031931u);
L4cc7ff:steps+=7;
ST(u32,4,(0u+r5),r7,5031935u);
{u32 x=LD(u32,4,r4,5031938u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5031939u);
{u32 x=LD(u32,4,r4,5031942u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5031945u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5031946u);r4+=24;goto out;}
L4cc81d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4cc83a;
L4cc821:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5031969u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5031976u,5031971u);r4=p;pc=t;goto out;}
L4cc828:steps+=7;
ST(u32,4,(4u+r7),r0,5031976u);
ST(u32,4,(8u+r7),r0,5031979u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5031985u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5031993u);r4+=4;goto out;}
L4cc83a:steps+=2;
r1=r6;
{u32 t=5033584u,p=r4-4;ST(u32,4,p,5032001u,5031996u);r4=p;pc=t;goto out;}
L4cc841:steps+=6;
ST(u32,4,(4u+r7),r0,5032001u);
ST(u32,4,(8u+r7),r0,5032004u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,5032010u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5032015u);r4+=4;goto out;}
L4cc870:steps+=4;
ST(u32,4,(4u+r6),0u,5032048u);
ST(u32,4,(8u+r6),0u,5032055u);
ST(u32,4,(12u+r6),0u,5032062u);
{pc=LD(u32,4,r4,5032069u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5032080u:goto L4cc890;
case 5032088u:goto L4cc898;
case 5032096u:goto L4cc8a0;
case 5032110u:goto L4cc8ae;
case 5032111u:goto L4cc8af;
default:goto out_flags;}
L4cc890:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L4cc8af;
L4cc898:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5032088u);r4=p;}
r4=(0u+r4);
L4cc8a0:steps+=6;
r3=LD(u32,4,(0u+r2),5032096u);
ST(u32,4,(0u+r1),r3,5032098u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5032096u;goto out_flags;}goto L4cc8a0;}
L4cc8ae:steps+=1;
{u32 x=LD(u32,4,r4,5032110u);r4+=4;r3=x;}
L4cc8af:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,5032114u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5032160u:goto L4cc8e0;
default:goto out_flags;}
L4cc8e0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5032165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cc8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5032176u:goto L4cc8f0;
case 5032200u:goto L4cc908;
case 5032204u:goto L4cc90c;
case 5032214u:goto L4cc916;
case 5032218u:goto L4cc91a;
case 5032222u:goto L4cc91e;
case 5032230u:goto L4cc926;
case 5032242u:goto L4cc932;
case 5032247u:goto L4cc937;
case 5032251u:goto L4cc93b;
case 5032255u:goto L4cc93f;
case 5032263u:goto L4cc947;
case 5032274u:goto L4cc952;
case 5032289u:goto L4cc961;
case 5032303u:goto L4cc96f;
case 5032309u:goto L4cc975;
case 5032313u:goto L4cc979;
case 5032317u:goto L4cc97d;
case 5032325u:goto L4cc985;
case 5032332u:goto L4cc98c;
case 5032336u:goto L4cc990;
case 5032340u:goto L4cc994;
case 5032348u:goto L4cc99c;
case 5032357u:goto L4cc9a5;
case 5032361u:goto L4cc9a9;
case 5032368u:goto L4cc9b0;
case 5032379u:goto L4cc9bb;
case 5032386u:goto L4cc9c2;
case 5032392u:goto L4cc9c8;
case 5032418u:goto L4cc9e2;
case 5032427u:goto L4cc9eb;
case 5032430u:goto L4cc9ee;
case 5032444u:goto L4cc9fc;
case 5032454u:goto L4cca06;
case 5032467u:goto L4cca13;
case 5032470u:goto L4cca16;
case 5032477u:goto L4cca1d;
case 5032481u:goto L4cca21;
case 5032489u:goto L4cca29;
case 5032493u:goto L4cca2d;
case 5032499u:goto L4cca33;
case 5032502u:goto L4cca36;
case 5032536u:goto L4cca58;
case 5032557u:goto L4cca6d;
case 5032567u:goto L4cca77;
case 5032593u:goto L4cca91;
case 5032609u:goto L4ccaa1;
case 5032622u:goto L4ccaae;
case 5032632u:goto L4ccab8;
case 5032644u:goto L4ccac4;
case 5032658u:goto L4ccad2;
case 5032665u:goto L4ccad9;
case 5032672u:goto L4ccae0;
case 5032685u:goto L4ccaed;
default:goto out_flags;}
L4cc8f0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),5032179u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5032181u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5032182u);r4=p;}
r5=LD(u32,4,(20u+r4),5032183u);
r0=LD(u32,4,(4u+r5),5032187u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5032192u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5032193u);r4=p;}
ST(u32,4,(16u+r4),r1,5032194u);
if(!zf)goto L4cc90c;
L4cc908:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4cc916;
L4cc90c:steps+=4;
r1=LD(u32,4,(12u+r5),5032204u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L4cc916:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cc91e;
L4cc91a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4cc926;
L4cc91e:steps+=3;
r1=LD(u32,4,(8u+r5),5032222u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4cc926:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4cc937;
L4cc932:steps+=1;
{u32 t=5032704u,p=r4-4;ST(u32,4,p,5032247u,5032242u);r4=p;pc=t;goto out;}
L4cc937:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cc93f;
L4cc93b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4cc947;
L4cc93f:steps+=3;
r1=LD(u32,4,(8u+r5),5032255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4cc947:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4cca58;
L4cc952:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4cc96f;
L4cc961:steps+=3;
ST(u32,4,(28u+r4),0u,5032289u);
r2=LD(u32,4,(28u+r4),5032297u);
goto L4cc975;
L4cc96f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,5032305u);
L4cc975:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cc97d;
L4cc979:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4cc985;
L4cc97d:steps+=3;
r1=LD(u32,4,(8u+r5),5032317u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4cc985:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4cc9a5;
L4cc98c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cc994;
L4cc990:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4cc99c;
L4cc994:steps+=3;
r1=LD(u32,4,(8u+r5),5032340u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4cc99c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5032351u);
r2=r1;
L4cc9a5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4cc9bb;
L4cc9a9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5032361u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5032368u,5032363u);r4=p;pc=t;goto out;}
L4cc9b0:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,5032373u);
goto L4cc9c8;
L4cc9bb:steps+=2;
r1=r2;
{u32 t=5033584u,p=r4-4;ST(u32,4,p,5032386u,5032381u);r4=p;pc=t;goto out;}
L4cc9c2:steps+=2;
ST(u32,4,(20u+r4),r0,5032386u);
r2=r0;
L4cc9c8:steps+=8;
r3=LD(u32,4,(36u+r4),5032392u);
r1=LD(u32,4,(4u+r5),5032396u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L4cc9ee;
L4cc9e2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5032418u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5032419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5032420u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5032421u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5032427u,5032422u);r4=p;pc=t;goto out;}
L4cc9eb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cc9ee:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=5032080u,p=r4-4;ST(u32,4,p,5032444u,5032439u);r4=p;pc=t;goto out;}
L4cc9fc:steps+=4;
r1=LD(u32,4,(8u+r5),5032444u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L4cca16;
L4cca06:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5032458u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5032459u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5032460u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5032461u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5032467u,5032462u);r4=p;pc=t;goto out;}
L4cca13:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cca16:steps+=3;
r0=LD(u32,4,(4u+r5),5032470u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cca21;
L4cca1d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4cca29;
L4cca21:steps+=3;
r6=LD(u32,4,(8u+r5),5032481u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4cca29:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cca36;
L4cca2d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5032493u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5032499u,5032494u);r4=p;pc=t;goto out;}
L4cca33:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cca36:steps+=13;
r0=LD(u32,4,(20u+r4),5032502u);
r2=LD(u32,4,(28u+r4),5032506u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,5032517u);
ST(u32,4,(8u+r5),r2,5032520u);
ST(u32,4,(4u+r5),r0,5032523u);
{u32 x=LD(u32,4,r4,5032526u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5032527u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5032528u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5032529u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5032533u);r4+=16;goto out;}
L4cca58:steps+=8;
r7=LD(u32,4,(8u+r5),5032536u);
r3=LD(u32,4,(36u+r4),5032539u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L4ccab8;
L4cca6d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=5033472u,p=r4-4;ST(u32,4,p,5032567u,5032562u);r4=p;pc=t;goto out;}
L4cca77:steps+=8;
r7=LD(u32,4,(8u+r5),5032567u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=5032080u,p=r4-4;ST(u32,4,p,5032593u,5032588u);r4=p;pc=t;goto out;}
L4cca91:steps+=6;
{u32 x=LD(u32,4,(8u+r5),5032593u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5032593u);}
r5=LD(u32,4,(8u+r5),5032597u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L4ccaed;
L4ccaa1:steps+=5;
r2=LD(u32,4,(16u+r4),5032609u);
ST(u32,4,(0u+r0),r2,5032613u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5032609u;goto out_flags;}goto L4ccaa1;}
L4ccaae:steps+=6;
{u32 x=LD(u32,4,r4,5032622u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5032623u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5032624u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5032625u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5032629u);r4+=16;goto out;}
L4ccab8:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=5033472u,p=r4-4;ST(u32,4,p,5032644u,5032639u);r4=p;pc=t;goto out;}
L4ccac4:steps+=5;
ST(u32,4,(8u+r5),r0,5032644u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=5033536u,p=r4-4;ST(u32,4,p,5032658u,5032653u);r4=p;pc=t;goto out;}
L4ccad2:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ccaed;
L4ccad9:steps+=1;
r4=(0u+r4);
L4ccae0:steps+=5;
r1=LD(u32,4,(16u+r4),5032672u);
ST(u32,4,(0u+r3),r1,5032676u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5032672u;goto out_flags;}goto L4ccae0;}
L4ccaed:steps+=6;
{u32 x=LD(u32,4,r4,5032685u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5032686u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5032687u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5032688u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5032692u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ccb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5032704u:goto L4ccb00;
case 5032782u:goto L4ccb4e;
case 5032804u:goto L4ccb64;
case 5032827u:goto L4ccb7b;
case 5032879u:goto L4ccbaf;
case 5032916u:goto L4ccbd4;
case 5032921u:goto L4ccbd9;
case 5032960u:goto L4ccc00;
case 5032972u:goto L4ccc0c;
case 5032977u:goto L4ccc11;
case 5032982u:goto L4ccc16;
case 5033018u:goto L4ccc3a;
case 5033023u:goto L4ccc3f;
case 5033050u:goto L4ccc5a;
case 5033055u:goto L4ccc5f;
default:goto out_flags;}
L4ccb00:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5032704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5032710u);r4=p;}
{u32 x=7830136u,p=r4-4;ST(u32,4,p,x,5032712u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5032717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5032723u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5032727u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5032734u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5032739u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5032745u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,5032747u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5032756u);
ST(u32,4,(36u+r4),0u,5032764u);
ST(u8,1,(20u+r4),0u,5032772u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5032782u,5032777u);r4=p;pc=t;goto out;}
L4ccb4e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5032786u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,5032791u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5032804u,5032799u);r4=p;pc=t;goto out;}
L4ccb64:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5032804u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5032813u);r4=p;}
ST(u32,4,(44u+r4),7964372u,5032814u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5032827u,5032822u);r4=p;pc=t;goto out;}
L4ccb7b:steps+=1;
X->fpc=5032827u;X->fault=2;goto fault;
L4ccbaf:steps+=1;
{pc=5033584u;goto out_flags;}
L4ccbd4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5032921u,5032916u);r4=p;pc=t;goto out;}
L4ccbd9:steps+=4;
ST(u32,4,(0u+r7),r6,5032921u);
ST(u32,4,(4u+r7),r3,5032923u);
r0=r7;
{pc=LD(u32,4,r4,5032928u);r4+=4;goto out;}
L4ccc00:steps+=4;
r0=LD(u32,4,(12u+r4),5032960u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),5032967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ccc11;
L4ccc0c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5032972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ccc16;
L4ccc11:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5032982u,5032977u);r4=p;pc=t;goto out;}
L4ccc16:steps+=6;
ST(u32,4,(4u+r3),r7,5032982u);
{u32 x=LD(u32,4,r4,5032985u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5032986u);
r0=r3;
{u32 x=LD(u32,4,r4,5032990u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5032991u);r4+=8;goto out;}
L4ccc3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5033023u,5033018u);r4=p;pc=t;goto out;}
L4ccc3f:steps+=4;
r0=LD(u32,4,(4u+r7),5033023u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5033026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5033032u);r4+=4;goto out;}
L4ccc5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5033055u,5033050u);r4=p;pc=t;goto out;}
L4ccc5f:steps+=6;
r0=LD(u32,4,(4u+r7),5033055u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5033060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5033068u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ccc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033072u:goto L4ccc70;
case 5033098u:goto L4ccc8a;
case 5033119u:goto L4ccc9f;
case 5033124u:goto L4ccca4;
case 5033129u:goto L4ccca9;
case 5033172u:goto L4cccd4;
case 5033177u:goto L4cccd9;
case 5033210u:goto L4cccfa;
case 5033215u:goto L4cccff;
case 5033242u:goto L4ccd1a;
case 5033247u:goto L4ccd1f;
default:goto out_flags;}
L4ccc70:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5033077u);r4+=4;goto out;}
L4ccc8a:steps+=9;
r0=LD(u32,4,(4u+r6),5033098u);
r1=LD(u32,4,(0u+r6),5033101u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5033103u);r4=p;}
r7=LD(u32,4,(8u+r4),5033104u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5033114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ccca4;
L4ccc9f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5033119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ccca9;
L4ccca4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5033129u,5033124u);r4=p;pc=t;goto out;}
L4ccca9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5033129u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5033129u);}
r0=r6;
{u32 x=LD(u32,4,r4,5033134u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5033135u);r4+=8;goto out;}
L4cccd4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5033177u,5033172u);r4=p;pc=t;goto out;}
L4cccd9:steps+=4;
ST(u32,4,(0u+r7),r6,5033177u);
ST(u32,4,(4u+r7),r3,5033179u);
r0=r7;
{pc=LD(u32,4,r4,5033184u);r4+=4;goto out;}
L4cccfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5033215u,5033210u);r4=p;pc=t;goto out;}
L4cccff:steps+=4;
r0=LD(u32,4,(4u+r7),5033215u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5033218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5033224u);r4+=4;goto out;}
L4ccd1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5033247u,5033242u);r4=p;pc=t;goto out;}
L4ccd1f:steps+=6;
r0=LD(u32,4,(4u+r7),5033247u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5033252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5033260u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ccd30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033264u:goto L4ccd30;
case 5033290u:goto L4ccd4a;
case 5033311u:goto L4ccd5f;
case 5033316u:goto L4ccd64;
case 5033321u:goto L4ccd69;
default:goto out_flags;}
L4ccd30:steps+=2;
ST(u32,4,(0u+r0),0u,5033264u);
{pc=LD(u32,4,r4,5033270u);r4+=4;goto out;}
L4ccd4a:steps+=9;
r0=LD(u32,4,(4u+r6),5033290u);
r1=LD(u32,4,(0u+r6),5033293u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5033295u);r4=p;}
r7=LD(u32,4,(8u+r4),5033296u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),5033306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ccd64;
L4ccd5f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),5033311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ccd69;
L4ccd64:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5033321u,5033316u);r4=p;pc=t;goto out;}
L4ccd69:steps+=4;
{u32 x=LD(u32,4,(4u+r6),5033321u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5033321u);}
r0=r6;
{u32 x=LD(u32,4,r4,5033326u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5033327u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ccd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033344u:goto L4ccd80;
default:goto out_flags;}
L4ccd80:steps+=3;
ST(u32,4,(4u+r0),r1,5033344u);
ST(u32,4,(0u+r0),r2,5033347u);
{pc=LD(u32,4,r4,5033349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ccd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033360u:goto L4ccd90;
case 5033408u:goto L4ccdc0;
case 5033445u:goto L4ccde5;
case 5033459u:goto L4ccdf3;
case 5033460u:goto L4ccdf4;
default:goto out_flags;}
L4ccd90:steps+=3;
ST(u32,4,(4u+r0),r1,5033360u);
ST(u32,4,(0u+r0),r2,5033363u);
{pc=LD(u32,4,r4,5033365u);r4+=4;goto out;}
L4ccdc0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5033410u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5033411u);r4+=4;goto out;}
L4ccde5:steps+=6;
r6=LD(u32,4,(0u+r2),5033445u);
ST(u32,4,(0u+r1),r6,5033447u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5033445u;goto out_flags;}goto L4ccde5;}
L4ccdf3:steps+=1;
{u32 x=LD(u32,4,r4,5033459u);r4+=4;r6=x;}
L4ccdf4:steps+=1;
{pc=LD(u32,4,r4,5033460u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cce00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033472u:goto L4cce00;
case 5033490u:goto L4cce12;
case 5033499u:goto L4cce1b;
case 5033502u:goto L4cce1e;
case 5033526u:goto L4cce36;
case 5033535u:goto L4cce3f;
default:goto out_flags;}
L4cce00:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5033484u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L4cce1e;
L4cce12:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5033490u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5033491u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5033492u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5033493u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5033499u,5033494u);r4=p;pc=t;goto out;}
L4cce1b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cce1e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5033504u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5033505u);r4+=4;goto out;}
L4cce36:steps+=4;
ST(u32,4,(0u+r0),r2,5033526u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5033526u;goto out_flags;}goto L4cce36;}
L4cce3f:steps+=1;
{pc=LD(u32,4,r4,5033535u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cce40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033536u:goto L4cce40;
case 5033557u:goto L4cce55;
case 5033566u:goto L4cce5e;
case 5033569u:goto L4cce61;
default:goto out_flags;}
L4cce40:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5033552u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L4cce61;
L4cce55:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5033557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5033558u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5033559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5033560u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5033566u,5033561u);r4=p;pc=t;goto out;}
L4cce5e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cce61:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5033571u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5033572u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cce70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033584u:goto L4cce70;
case 5033599u:goto L4cce7f;
case 5033620u:goto L4cce94;
case 5033643u:goto L4cceab;
case 5033656u:goto L4cceb8;
default:goto out_flags;}
L4cce70:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5033589u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5033589u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4cceab;
L4cce7f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5033602u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5033607u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5033620u,5033615u);r4=p;pc=t;goto out;}
L4cce94:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5033620u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5033629u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5033630u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5033643u,5033638u);r4=p;pc=t;goto out;}
L4cceab:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5033650u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5033656u,5033651u);r4=p;pc=t;goto out;}
L4cceb8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5033662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ccec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033664u:goto L4ccec0;
default:goto out_flags;}
L4ccec0:steps+=3;
ST(u32,4,(4u+r0),r1,5033664u);
ST(u32,4,(0u+r0),r2,5033667u);
{pc=LD(u32,4,r4,5033669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cced0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033680u:goto L4cced0;
default:goto out_flags;}
L4cced0:steps+=3;
ST(u32,4,(4u+r0),r1,5033680u);
ST(u32,4,(0u+r0),r2,5033683u);
{pc=LD(u32,4,r4,5033685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ccee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033696u:goto L4ccee0;
default:goto out_flags;}
L4ccee0:steps+=2;
r0=LD(u32,4,(0u+r0),5033696u);
{pc=LD(u32,4,r4,5033698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ccf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033728u:goto L4ccf00;
case 5033797u:goto L4ccf45;
case 5033811u:goto L4ccf53;
case 5033812u:goto L4ccf54;
case 5033854u:goto L4ccf7e;
case 5033878u:goto L4ccf96;
case 5033887u:goto L4ccf9f;
default:goto out_flags;}
L4ccf00:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5033728u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5033729u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5033733u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5033734u);r4+=4;goto out;}
L4ccf45:steps+=6;
r6=LD(u32,4,(0u+r2),5033797u);
ST(u32,4,(0u+r1),r6,5033799u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5033797u;goto out_flags;}goto L4ccf45;}
L4ccf53:steps+=1;
{u32 x=LD(u32,4,r4,5033811u);r4+=4;r6=x;}
L4ccf54:steps+=1;
{pc=LD(u32,4,r4,5033812u);r4+=4;goto out;}
L4ccf7e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5033856u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5033857u);r4+=4;goto out;}
L4ccf96:steps+=4;
ST(u32,4,(0u+r0),r1,5033878u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5033878u;goto out_flags;}goto L4ccf96;}
L4ccf9f:steps+=1;
{pc=LD(u32,4,r4,5033887u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ccfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033888u:goto L4ccfa0;
case 5033937u:goto L4ccfd1;
default:goto out_flags;}
L4ccfa0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5033888u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5033889u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5033893u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5033894u);r4+=4;goto out;}
L4ccfd1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5033939u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5033940u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4ccff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033968u:goto L4ccff0;
default:goto out_flags;}
L4ccff0:steps+=3;
ST(u32,4,(4u+r0),r1,5033968u);
ST(u32,4,(0u+r0),r2,5033971u);
{pc=LD(u32,4,r4,5033973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5033984u:goto L4cd000;
default:goto out_flags;}
L4cd000:steps+=3;
ST(u32,4,(4u+r0),r1,5033984u);
ST(u32,4,(0u+r0),r2,5033987u);
{pc=LD(u32,4,r4,5033989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034000u:goto L4cd010;
case 5034021u:goto L4cd025;
case 5034035u:goto L4cd033;
case 5034036u:goto L4cd034;
case 5034078u:goto L4cd05e;
default:goto out_flags;}
L4cd010:steps+=2;
r0=LD(u32,4,(0u+r0),5034000u);
{pc=LD(u32,4,r4,5034002u);r4+=4;goto out;}
L4cd025:steps+=6;
r6=LD(u32,4,(0u+r2),5034021u);
ST(u32,4,(0u+r1),r6,5034023u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5034021u;goto out_flags;}goto L4cd025;}
L4cd033:steps+=1;
{u32 x=LD(u32,4,r4,5034035u);r4+=4;r6=x;}
L4cd034:steps+=1;
{pc=LD(u32,4,r4,5034036u);r4+=4;goto out;}
L4cd05e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5034080u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5034081u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034128u:goto L4cd090;
default:goto out_flags;}
L4cd090:steps+=3;
ST(u32,4,(0u+r0),r1,5034128u);
r0=LD(u32,4,(4u+r4),5034130u);
{pc=LD(u32,4,r4,5034134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034144u:goto L4cd0a0;
case 5034181u:goto L4cd0c5;
case 5034195u:goto L4cd0d3;
case 5034196u:goto L4cd0d4;
case 5034238u:goto L4cd0fe;
case 5034261u:goto L4cd115;
case 5034275u:goto L4cd123;
case 5034276u:goto L4cd124;
case 5034356u:goto L4cd174;
default:goto out_flags;}
L4cd0a0:steps+=3;
ST(u32,4,(0u+r0),r1,5034144u);
r0=LD(u32,4,(4u+r4),5034146u);
{pc=LD(u32,4,r4,5034150u);r4+=4;goto out;}
L4cd0c5:steps+=6;
r6=LD(u32,4,(0u+r2),5034181u);
ST(u32,4,(0u+r1),r6,5034183u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5034181u;goto out_flags;}goto L4cd0c5;}
L4cd0d3:steps+=1;
{u32 x=LD(u32,4,r4,5034195u);r4+=4;r6=x;}
L4cd0d4:steps+=1;
{pc=LD(u32,4,r4,5034196u);r4+=4;goto out;}
L4cd0fe:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5034240u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5034241u);r4+=4;goto out;}
L4cd115:steps+=6;
r6=LD(u32,4,(0u+r2),5034261u);
ST(u32,4,(0u+r1),r6,5034263u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5034261u;goto out_flags;}goto L4cd115;}
L4cd123:steps+=1;
{u32 x=LD(u32,4,r4,5034275u);r4+=4;r6=x;}
L4cd124:steps+=1;
{pc=LD(u32,4,r4,5034276u);r4+=4;goto out;}
L4cd174:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5034358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034368u:goto L4cd180;
case 5034374u:goto L4cd186;
case 5034382u:goto L4cd18e;
case 5034397u:goto L4cd19d;
default:goto out_flags;}
L4cd180:steps+=3;
r2=LD(u32,4,(0u+r1),5034368u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),5034370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cd19d;
L4cd186:steps+=3;
r1=LD(u32,4,(4u+r1),5034374u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5034377u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4cd19d;
L4cd18e:steps+=6;
r0=1u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5034396u);r4+=4;goto out;}
L4cd19d:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5034408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034416u:goto L4cd1b0;
case 5034441u:goto L4cd1c9;
case 5034453u:goto L4cd1d5;
case 5034459u:goto L4cd1db;
default:goto out_flags;}
L4cd1b0:steps+=13;
r1=LD(u32,4,(4u+r0),5034416u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5034419u);r4=p;}
r3=LD(u32,4,(0u+r0),5034420u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5034422u);r4=p;}
r6=LD(u32,4,(0u+r2),5034423u);
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5034430u);r4=p;}
r7=LD(u32,4,(4u+r2),5034431u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5034435u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034435u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4cd1db;
L4cd1c9:steps+=6;
r0=r3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5034447u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034447u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4cd1db;
L4cd1d5:steps+=5;
{u32 x=LD(u32,4,r4,5034453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5034454u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5034457u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5034458u);r4+=4;goto out;}
L4cd1db:steps+=5;
{u32 x=LD(u32,4,r4,5034459u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5034460u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,5034466u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5034467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034496u:goto L4cd200;
case 5034511u:goto L4cd20f;
default:goto out_flags;}
L4cd200:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5034496u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034496u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5034503u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034503u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5034511u,5034506u);r4=p;pc=t;goto out;}
L4cd20f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5034511u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034511u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5034518u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034518u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5034522u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034560u:goto L4cd240;
case 5034575u:goto L4cd24f;
default:goto out_flags;}
L4cd240:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5034560u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034560u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5034567u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034567u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5034575u,5034570u);r4=p;pc=t;goto out;}
L4cd24f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5034575u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034575u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5034582u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034582u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5034586u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034640u:goto L4cd290;
case 5034655u:goto L4cd29f;
default:goto out_flags;}
L4cd290:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5034640u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034640u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5034647u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034647u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5034655u,5034650u);r4=p;pc=t;goto out;}
L4cd29f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5034655u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034655u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5034662u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034662u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5034666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034672u:goto L4cd2b0;
case 5034687u:goto L4cd2bf;
default:goto out_flags;}
L4cd2b0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5034672u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034672u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5034679u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034679u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758784u,p=r4-4;ST(u32,4,p,5034687u,5034682u);r4=p;pc=t;goto out;}
L4cd2bf:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5034687u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034687u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5034694u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5034694u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5034698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034768u:goto L4cd310;
default:goto out_flags;}
L4cd310:steps+=2;
r0=LD(u32,4,(4u+r0),5034768u);
{pc=LD(u32,4,r4,5034771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034784u:goto L4cd320;
default:goto out_flags;}
L4cd320:steps+=2;
r0=LD(u32,4,(4u+r0),5034784u);
{pc=LD(u32,4,r4,5034787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034800u:goto L4cd330;
default:goto out_flags;}
L4cd330:steps+=2;
r0=LD(u32,4,(8u+r0),5034800u);
{pc=LD(u32,4,r4,5034803u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034816u:goto L4cd340;
default:goto out_flags;}
L4cd340:steps+=2;
r0=LD(u32,4,(12u+r0),5034816u);
{pc=LD(u32,4,r4,5034819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5034832u:goto L4cd350;
case 5034876u:goto L4cd37c;
case 5034917u:goto L4cd3a5;
case 5035016u:goto L4cd408;
default:goto out_flags;}
L4cd350:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5034832u);r4=p;}
{u32 x=7795416u,p=r4-4;ST(u32,4,p,x,5034834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5034839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5034845u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5034846u);r4=p;}
r0=LD(u32,4,(8474856u),5034847u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5034854u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5034859u);
r6=LD(u32,4,(24u+r4),5034865u);
r1=r6;
{u32 t=7554725u,p=r4-4;ST(u32,4,p,5034876u,5034871u);r4=p;pc=t;goto out;}
L4cd37c:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5034878u);
r1=(12u+r6);
ST(u32,4,(0u+r6),8093632u,5034885u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5034891u);r4=p;}
ST(u32,4,(20u+r1),r0,5034893u);
ST(u32,4,(24u+r1),15u,5034896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5034903u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),5034904u);
r0=LD(u32,4,(36u+r4),5034907u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5034911u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5034917u,5034912u);r4=p;pc=t;goto out;}
L4cd3a5:steps+=7;
r0=r6;
r1=LD(u32,4,(8u+r4),5034919u);
ST(u32,4,(0u+X->fs),r1,5034923u);
{u32 x=LD(u32,4,r4,5034930u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5034931u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5034935u);r4+=12;goto out;}
L4cd408:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5035018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5035024u:goto L4cd410;
default:goto out_flags;}
L4cd410:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(186u+r0),5035024u)))<<0)&255u);
{pc=LD(u32,4,r4,5035030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5035040u:goto L4cd420;
case 5035049u:goto L4cd429;
case 5035058u:goto L4cd432;
case 5035061u:goto L4cd435;
case 5035083u:goto L4cd44b;
case 5035090u:goto L4cd452;
case 5035096u:goto L4cd458;
case 5035099u:goto L4cd45b;
default:goto out_flags;}
L4cd420:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5035040u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(36u+r6),5035043u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cd435;
L4cd429:steps+=3;
r0=LD(u32,4,(16u+r6),5035049u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5035052u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5035058u,5035053u);r4=p;pc=t;goto out;}
L4cd432:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cd435:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5035063u);
ST(u32,4,(32u+r6),r0,5035070u);
r1=r6;
ST(u8,1,(16u+r6),((r0>>0)&255u),5035075u);
{u32 t=7555018u,p=r4-4;ST(u32,4,p,5035083u,5035078u);r4=p;pc=t;goto out;}
L4cd44b:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5035083u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cd45b;
L4cd452:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5035090u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5035096u,5035091u);r4=p;pc=t;goto out;}
L4cd458:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cd45b:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5035101u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5035102u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5035120u:goto L4cd470;
case 5035129u:goto L4cd479;
case 5035138u:goto L4cd482;
case 5035141u:goto L4cd485;
case 5035184u:goto L4cd4b0;
case 5035193u:goto L4cd4b9;
default:goto out_flags;}
L4cd470:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5035120u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(36u+r6),5035123u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cd485;
L4cd479:steps+=3;
r0=LD(u32,4,(16u+r6),5035129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5035132u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5035138u,5035133u);r4=p;pc=t;goto out;}
L4cd482:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cd485:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5035143u);
ST(u32,4,(32u+r6),r0,5035150u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5035153u);
r1=r6;
{u32 x=LD(u32,4,r4,5035158u);r4+=4;r6=x;}
{pc=7555018u;goto out_flags;}
L4cd4b0:steps+=3;
r1=LD(u32,4,(0u+r0),5035184u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5035186u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5035187u),p=r4-4;ST(u32,4,p,5035193u,5035187u);r4=p;pc=t;goto out;}
L4cd4b9:steps+=1;
{pc=LD(u32,4,r4,5035193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5035200u:goto L4cd4c0;
default:goto out_flags;}
L4cd4c0:steps+=3;
r0=r1;
ST(u32,4,(16u+r0),0u,5035202u);
{pc=LD(u32,4,r4,5035209u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5035216u:goto L4cd4d0;
case 5035262u:goto L4cd4fe;
case 5035282u:goto L4cd512;
case 5035298u:goto L4cd522;
case 5035309u:goto L4cd52d;
case 5035320u:goto L4cd538;
case 5035349u:goto L4cd555;
case 5035615u:goto L4cd65f;
case 5035631u:goto L4cd66f;
case 5035637u:goto L4cd675;
case 5035639u:goto L4cd677;
case 5035641u:goto L4cd679;
case 5035670u:goto L4cd696;
case 5035689u:goto L4cd6a9;
default:goto out_flags;}
L4cd4d0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5035216u);r4=p;}
{u32 x=7850313u,p=r4-4;ST(u32,4,p,x,5035218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5035223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5035229u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5035230u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5035231u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5035232u);r4=p;}
r0=LD(u32,4,(8474856u),5035233u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5035240u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5035245u);
r7=LD(u32,4,(32u+r4),5035251u);
r0=r7;
{u32 t=5205280u,p=r4-4;ST(u32,4,p,5035262u,5035257u);r4=p;pc=t;goto out;}
L4cd4fe:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,5035264u);
r6=(60u+r7);
ST(u32,4,(0u+r7),8093556u,5035271u);
{u32 t=5687088u,p=r4-4;ST(u32,4,p,5035282u,5035277u);r4=p;pc=t;goto out;}
L4cd512:steps+=3;
r0=(132u+r7);
ST(u8,1,(24u+r4),1u,5035288u);
{u32 t=5758288u,p=r4-4;ST(u32,4,p,5035298u,5035293u);r4=p;pc=t;goto out;}
L4cd522:steps+=2;
r0=(148u+r7);
{u32 t=5758288u,p=r4-4;ST(u32,4,p,5035309u,5035304u);r4=p;pc=t;goto out;}
L4cd52d:steps+=2;
r0=(168u+r7);
{u32 t=5758288u,p=r4-4;ST(u32,4,p,5035320u,5035315u);r4=p;pc=t;goto out;}
L4cd538:steps+=5;
ST(u32,4,(176u+r7),r3,5035320u);
ST(u32,4,(180u+r7),r3,5035326u);
ST(u32,4,(184u+r7),r3,5035332u);
ST(u32,4,(188u+r7),r3,5035338u);
{u32 t=5299328u,p=r4-4;ST(u32,4,p,5035349u,5035344u);r4=p;pc=t;goto out;}
L4cd555:steps+=52;
ST(u32,4,(3316u+r7),r0,5035349u);
ST(u8,1,(17u+r0),1u,5035355u);
r0=LD(u32,4,(3316u+r7),5035359u);
ST(u32,4,(4u+r0),r0,5035365u);
r0=LD(u32,4,(3316u+r7),5035368u);
ST(u32,4,(0u+r0),r0,5035374u);
r0=LD(u32,4,(3316u+r7),5035376u);
ST(u32,4,(8u+r0),r0,5035382u);
ST(u32,4,(3320u+r7),r3,5035385u);
ST(u32,4,(3404u+r7),15u,5035391u);
ST(u32,4,(3400u+r7),r3,5035401u);
ST(u8,1,(3384u+r7),((r3>>0)&255u),5035407u);
ST(u8,1,(24u+r4),3u,5035413u);
r0=LD(u32,4,(36u+r4),5035418u);
ST(u32,4,(44u+r7),r0,5035422u);
r0=64u;
ST(u32,4,(3332u+r7),r0,5035430u);
ST(u32,4,(3336u+r7),r0,5035436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r7),r3,5035444u);
ST(u32,4,(104u+r7),r3,5035447u);
ST(u32,4,(100u+r7),r3,5035450u);
ST(u32,4,(3304u+r7),r3,5035453u);
ST(u32,4,(3308u+r7),r3,5035459u);
ST(u32,4,(88u+r7),r3,5035465u);
ST(u32,4,(92u+r7),r3,5035468u);
ST(u32,4,(208u+r7),r3,5035471u);
ST(u32,4,(212u+r7),r3,5035477u);
ST(u32,4,(216u+r7),r3,5035483u);
ST(u8,1,(3292u+r7),((r3>>0)&255u),5035489u);
ST(u8,1,(3324u+r7),((r3>>0)&255u),5035495u);
ST(u32,4,(204u+r7),r3,5035501u);
ST(u32,4,(3340u+r7),r3,5035507u);
ST(u32,4,(3344u+r7),r3,5035513u);
ST(u32,4,(3348u+r7),r3,5035519u);
ST(u32,4,(3352u+r7),r3,5035525u);
ST(u8,1,(84u+r7),((r3>>0)&255u),5035531u);
ST(u32,4,(3356u+r7),r3,5035534u);
ST(u8,1,(3360u+r7),((r3>>0)&255u),5035540u);
ST(u32,4,(3364u+r7),r3,5035546u);
ST(u32,4,(3368u+r7),r3,5035552u);
ST(u32,4,(3376u+r7),r3,5035558u);
ST(u32,4,(3372u+r7),r3,5035564u);
ST(u32,4,(3328u+r7),r3,5035570u);
ST(u32,4,(196u+r7),60u,5035576u);
ST(u32,4,(200u+r7),16u,5035586u);
ST(u32,4,(108u+r7),r0,5035596u);
ST(u32,4,(112u+r7),r0,5035599u);
ST(u32,4,(116u+r7),r0,5035602u);
{u32 x=88u,p=r4-4;ST(u32,4,p,x,5035605u);r4=p;}
ST(u32,4,(120u+r7),r0,5035607u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5035615u,5035610u);r4=p;pc=t;goto out;}
L4cd65f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,5035618u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),4u,5035624u);
if(zf)goto L4cd677;
L4cd66f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5035631u);r4=p;}
{u32 t=5050256u,p=r4-4;ST(u32,4,p,5035637u,5035632u);r4=p;pc=t;goto out;}
L4cd675:steps+=1;
goto L4cd679;
L4cd677:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4cd679:steps+=8;
r1=LD(u32,4,(8546728u),5035641u);
r6=LD(u32,4,(7962944u),5035647u);
{u32 x=8089584u,p=r4-4;ST(u32,4,p,x,5035653u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5035658u);r4=p;}
ST(u32,4,(48u+r7),r0,5035659u);
ST(u8,1,(56u+r7),((r3>>0)&255u),5035662u);
ST(u32,4,(52u+r7),r3,5035665u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5035670u,5035668u);r4=p;pc=t;goto out;}
L4cd696:steps+=5;
r2=LD(u32,4,(8546728u),5035670u);
{u32 x=8089604u,p=r4-4;ST(u32,4,p,x,5035676u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5035681u);r4=p;}
ST(u32,4,(8546688u),r0,5035682u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5035689u,5035687u);r4=p;pc=t;goto out;}
L4cd6a9:steps+=10;
ST(u32,4,(8546692u),r0,5035689u);
r0=r7;
r1=LD(u32,4,(16u+r4),5035696u);
ST(u32,4,(0u+X->fs),r1,5035700u);
{u32 x=LD(u32,4,r4,5035707u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5035708u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5035709u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5035710u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5035714u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5035728u:goto L4cd6d0;
case 5035736u:goto L4cd6d8;
case 5035743u:goto L4cd6df;
case 5035749u:goto L4cd6e5;
case 5035752u:goto L4cd6e8;
default:goto out_flags;}
L4cd6d0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5035728u);r4=p;}
r6=r1;
{u32 t=5035776u,p=r4-4;ST(u32,4,p,5035736u,5035731u);r4=p;pc=t;goto out;}
L4cd6d8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5035736u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cd6e8;
L4cd6df:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5035743u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5035749u,5035744u);r4=p;pc=t;goto out;}
L4cd6e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cd6e8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5035754u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5035755u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5035760u:goto L4cd6f0;
default:goto out_flags;}
L4cd6f0:steps+=1;
{pc=5284784u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5035776u:goto L4cd700;
case 5035842u:goto L4cd742;
case 5035854u:goto L4cd74e;
case 5035866u:goto L4cd75a;
case 5035874u:goto L4cd762;
case 5035881u:goto L4cd769;
case 5035889u:goto L4cd771;
case 5035896u:goto L4cd778;
case 5035904u:goto L4cd780;
case 5035913u:goto L4cd789;
case 5035925u:goto L4cd795;
case 5035928u:goto L4cd798;
case 5035971u:goto L4cd7c3;
case 5035979u:goto L4cd7cb;
case 5035986u:goto L4cd7d2;
default:goto out_flags;}
L4cd700:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5035776u);r4=p;}
{u32 x=7861646u,p=r4-4;ST(u32,4,p,x,5035778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5035783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5035789u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5035790u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5035791u);r4=p;}
r0=LD(u32,4,(8474856u),5035792u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5035799u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5035804u);
r6=r1;
ST(u32,4,(8u+r4),r6,5035812u);
ST(u32,4,(0u+r6),8093556u,5035816u);
ST(u32,4,(20u+r4),3u,5035822u);
r0=LD(u32,4,(208u+r6),5035830u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5035836u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5035842u,5035837u);r4=p;pc=t;goto out;}
L4cd742:steps+=3;
r0=LD(u32,4,(212u+r6),5035842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5035848u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5035854u,5035849u);r4=p;pc=t;goto out;}
L4cd74e:steps+=3;
r0=LD(u32,4,(216u+r6),5035854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5035860u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5035866u,5035861u);r4=p;pc=t;goto out;}
L4cd75a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5043280u,p=r4-4;ST(u32,4,p,5035874u,5035869u);r4=p;pc=t;goto out;}
L4cd762:steps+=3;
r1=LD(u32,4,(48u+r6),5035874u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cd771;
L4cd769:steps+=4;
r0=LD(u32,4,(0u+r1),5035881u);
r2=LD(u32,4,(0u+r0),5035883u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5035885u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5035889u,5035887u);r4=p;pc=t;goto out;}
L4cd771:steps+=3;
r1=LD(u32,4,(52u+r6),5035889u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4cd780;
L4cd778:steps+=4;
r0=LD(u32,4,(0u+r1),5035896u);
r2=LD(u32,4,(0u+r0),5035898u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5035900u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5035904u,5035902u);r4=p;pc=t;goto out;}
L4cd780:steps+=2;
{u32 x=LD(u32,4,(3404u+r6),5035904u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cd798;
L4cd789:steps+=3;
r0=LD(u32,4,(3384u+r6),5035913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5035919u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5035925u,5035920u);r4=p;pc=t;goto out;}
L4cd795:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cd798:steps+=6;
ST(u32,4,(3404u+r6),15u,5035928u);
ST(u32,4,(3400u+r6),0u,5035938u);
r0=(3312u+r6);
ST(u8,1,(3384u+r6),0u,5035954u);
ST(u8,1,(20u+r4),1u,5035961u);
{u32 t=5284784u,p=r4-4;ST(u32,4,p,5035971u,5035966u);r4=p;pc=t;goto out;}
L4cd7c3:steps+=2;
r0=(60u+r6);
{u32 t=5687104u,p=r4-4;ST(u32,4,p,5035979u,5035974u);r4=p;pc=t;goto out;}
L4cd7cb:steps+=2;
r1=r6;
{u32 t=5205360u,p=r4-4;ST(u32,4,p,5035986u,5035981u);r4=p;pc=t;goto out;}
L4cd7d2:steps+=6;
r1=LD(u32,4,(12u+r4),5035986u);
ST(u32,4,(0u+X->fs),r1,5035990u);
{u32 x=LD(u32,4,r4,5035997u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5035998u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5036002u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5036016u:goto L4cd7f0;
case 5036027u:goto L4cd7fb;
case 5036034u:goto L4cd802;
case 5036046u:goto L4cd80e;
case 5036050u:goto L4cd812;
case 5036062u:goto L4cd81e;
case 5036066u:goto L4cd822;
case 5036078u:goto L4cd82e;
case 5036082u:goto L4cd832;
case 5036094u:goto L4cd83e;
case 5036098u:goto L4cd842;
case 5036110u:goto L4cd84e;
case 5036114u:goto L4cd852;
case 5036126u:goto L4cd85e;
case 5036130u:goto L4cd862;
case 5036142u:goto L4cd86e;
case 5036146u:goto L4cd872;
case 5036173u:goto L4cd88d;
default:goto out_flags;}
L4cd7f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5036016u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r4),r1,5036022u);
if(!(cf|zf))goto L4cd872;
L4cd7fb:steps+=1;
{pc=LD(u32,4,(5036180u+(r0<<2)),5036027u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4cd802:steps+=3;
{u32 x=8089624u,p=r4-4;ST(u32,4,p,x,5036034u);r4=p;}
r1=r6;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5036046u,5036041u);r4=p;pc=t;goto out;}
L4cd80e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5036048u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5036049u);r4+=4;goto out;}
L4cd812:steps+=3;
{u32 x=8089636u,p=r4-4;ST(u32,4,p,x,5036050u);r4=p;}
r1=r6;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5036062u,5036057u);r4=p;pc=t;goto out;}
L4cd81e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5036064u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5036065u);r4+=4;goto out;}
L4cd822:steps+=3;
{u32 x=8089648u,p=r4-4;ST(u32,4,p,x,5036066u);r4=p;}
r1=r6;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5036078u,5036073u);r4=p;pc=t;goto out;}
L4cd82e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5036080u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5036081u);r4+=4;goto out;}
L4cd832:steps+=3;
{u32 x=8089672u,p=r4-4;ST(u32,4,p,x,5036082u);r4=p;}
r1=r6;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5036094u,5036089u);r4=p;pc=t;goto out;}
L4cd83e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5036096u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5036097u);r4+=4;goto out;}
L4cd842:steps+=3;
{u32 x=8089692u,p=r4-4;ST(u32,4,p,x,5036098u);r4=p;}
r1=r6;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5036110u,5036105u);r4=p;pc=t;goto out;}
L4cd84e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5036112u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5036113u);r4+=4;goto out;}
L4cd852:steps+=3;
{u32 x=8089716u,p=r4-4;ST(u32,4,p,x,5036114u);r4=p;}
r1=r6;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5036126u,5036121u);r4=p;pc=t;goto out;}
L4cd85e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5036128u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5036129u);r4+=4;goto out;}
L4cd862:steps+=3;
{u32 x=8089740u,p=r4-4;ST(u32,4,p,x,5036130u);r4=p;}
r1=r6;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5036142u,5036137u);r4=p;pc=t;goto out;}
L4cd86e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5036144u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5036145u);r4+=4;goto out;}
L4cd872:steps+=7;
ST(u32,4,(20u+r6),r1,5036146u);
ST(u32,4,(24u+r6),15u,5036149u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5036156u);r4=p;}
ST(u8,1,(4u+r6),((r1>>0)&255u),5036158u);
{u32 x=8089768u,p=r4-4;ST(u32,4,p,x,5036161u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5036173u,5036168u);r4=p;pc=t;goto out;}
L4cd88d:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5036175u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5036176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4cd8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5036208u:goto L4cd8b0;
case 5036263u:goto L4cd8e7;
case 5036273u:goto L4cd8f1;
case 5036295u:goto L4cd907;
case 5036299u:goto L4cd90b;
case 5036315u:goto L4cd91b;
case 5036339u:goto L4cd933;
case 5036346u:goto L4cd93a;
case 5036356u:goto L4cd944;
case 5036359u:goto L4cd947;
case 5036366u:goto L4cd94e;
case 5036376u:goto L4cd958;
case 5036379u:goto L4cd95b;
case 5036383u:goto L4cd95f;
case 5036385u:goto L4cd961;
case 5036409u:goto L4cd979;
default:goto out_flags;}
L4cd8b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5036208u);r4=p;}
{u32 x=7830080u,p=r4-4;ST(u32,4,p,x,5036210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5036215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036221u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5036225u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5036232u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5036236u);r4=p;}
r0=LD(u32,4,(8474856u),5036237u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036244u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,5036249u);
r0=LD(u32,4,(84u+r4),5036255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4cd95f;
L4cd8e7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036263u);r4=p;}
r6=(40u+r4);
{u32 t=5681488u,p=r4-4;ST(u32,4,p,5036273u,5036268u);r4=p;pc=t;goto out;}
L4cd8f1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),0u,5036276u);
{u32 x=LD(u32,4,(60u+r4),5036284u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(40u+r4),5036289u);
if(!cf)goto L4cd90b;
L4cd907:steps+=1;
r0=(40u+r4);
L4cd90b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036299u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5036300u);r4=p;}
{u32 x=8089784u,p=r4-4;ST(u32,4,p,x,5036301u);r4=p;}
r6=(20u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5036315u,5036310u);r4=p;pc=t;goto out;}
L4cd91b:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5036318u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5036320u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036322u);r4=p;}
r1=(3380u+r7);
ST(u8,1,(88u+r4),1u,5036329u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5036339u,5036334u);r4=p;pc=t;goto out;}
L4cd933:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5036339u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cd947;
L4cd93a:steps+=3;
r0=LD(u32,4,(12u+r4),5036346u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5036350u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5036356u,5036351u);r4=p;pc=t;goto out;}
L4cd944:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cd947:steps+=2;
{u32 x=LD(u32,4,(60u+r4),5036359u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4cd95b;
L4cd94e:steps+=3;
r1=LD(u32,4,(40u+r4),5036366u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5036370u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5036376u,5036371u);r4=p;pc=t;goto out;}
L4cd958:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4cd95b:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4cd961;
L4cd95f:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4cd961:steps+=7;
r1=LD(u32,4,(68u+r4),5036385u);
ST(u32,4,(0u+X->fs),r1,5036389u);
{u32 x=LD(u32,4,r4,5036396u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5036397u);r4+=4;r6=x;}
r1=LD(u32,4,(56u+r4),5036398u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5036409u,5036404u);r4=p;pc=t;goto out;}
L4cd979:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5036412u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
