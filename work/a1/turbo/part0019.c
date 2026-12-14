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
u32 a1_f454370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4539248u:goto L454370;
case 4539326u:goto L4543be;
case 4539348u:goto L4543d4;
case 4539371u:goto L4543eb;
case 4539423u:goto L45441f;
default:goto out_flags;}
L454370:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4539248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4539254u);r4=p;}
{u32 x=7836568u,p=r4-4;ST(u32,4,p,x,4539256u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4539261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539267u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4539271u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539278u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4539283u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4539289u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4539291u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4539300u);
ST(u32,4,(36u+r4),0u,4539308u);
ST(u8,1,(20u+r4),0u,4539316u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4539326u,4539321u);r4=p;pc=t;goto out;}
L4543be:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539330u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4539335u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4539348u,4539343u);r4=p;pc=t;goto out;}
L4543d4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4539348u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4539357u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4539358u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4539371u,4539366u);r4=p;pc=t;goto out;}
L4543eb:steps+=1;
X->fpc=4539371u;X->fault=2;goto fault;
L45441f:steps+=1;
{pc=4558000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4539440u:goto L454430;
default:goto out_flags;}
L454430:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4539445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4539472u:goto L454450;
case 4539496u:goto L454468;
case 4539500u:goto L45446c;
case 4539510u:goto L454476;
case 4539514u:goto L45447a;
case 4539518u:goto L45447e;
case 4539526u:goto L454486;
case 4539538u:goto L454492;
case 4539543u:goto L454497;
case 4539547u:goto L45449b;
case 4539551u:goto L45449f;
case 4539559u:goto L4544a7;
case 4539570u:goto L4544b2;
case 4539585u:goto L4544c1;
case 4539599u:goto L4544cf;
case 4539605u:goto L4544d5;
case 4539609u:goto L4544d9;
case 4539613u:goto L4544dd;
case 4539621u:goto L4544e5;
case 4539628u:goto L4544ec;
case 4539632u:goto L4544f0;
case 4539636u:goto L4544f4;
case 4539644u:goto L4544fc;
case 4539653u:goto L454505;
case 4539657u:goto L454509;
case 4539664u:goto L454510;
case 4539675u:goto L45451b;
case 4539682u:goto L454522;
case 4539688u:goto L454528;
case 4539714u:goto L454542;
case 4539723u:goto L45454b;
case 4539726u:goto L45454e;
case 4539740u:goto L45455c;
case 4539750u:goto L454566;
case 4539763u:goto L454573;
case 4539766u:goto L454576;
case 4539773u:goto L45457d;
case 4539777u:goto L454581;
case 4539785u:goto L454589;
case 4539789u:goto L45458d;
case 4539795u:goto L454593;
case 4539798u:goto L454596;
case 4539832u:goto L4545b8;
case 4539853u:goto L4545cd;
case 4539863u:goto L4545d7;
case 4539889u:goto L4545f1;
case 4539905u:goto L454601;
case 4539918u:goto L45460e;
case 4539928u:goto L454618;
case 4539940u:goto L454624;
case 4539954u:goto L454632;
case 4539961u:goto L454639;
case 4539968u:goto L454640;
case 4539981u:goto L45464d;
default:goto out_flags;}
L454450:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4539475u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4539477u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4539478u);r4=p;}
r5=LD(u32,4,(20u+r4),4539479u);
r0=LD(u32,4,(4u+r5),4539483u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4539488u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4539489u);r4=p;}
ST(u32,4,(16u+r4),r1,4539490u);
if(!zf)goto L45446c;
L454468:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L454476;
L45446c:steps+=4;
r1=LD(u32,4,(12u+r5),4539500u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L454476:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45447e;
L45447a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L454486;
L45447e:steps+=3;
r1=LD(u32,4,(8u+r5),4539518u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L454486:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L454497;
L454492:steps+=1;
{u32 t=4540000u,p=r4-4;ST(u32,4,p,4539543u,4539538u);r4=p;pc=t;goto out;}
L454497:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45449f;
L45449b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4544a7;
L45449f:steps+=3;
r1=LD(u32,4,(8u+r5),4539551u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4544a7:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4545b8;
L4544b2:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4544cf;
L4544c1:steps+=3;
ST(u32,4,(28u+r4),0u,4539585u);
r2=LD(u32,4,(28u+r4),4539593u);
goto L4544d5;
L4544cf:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4539601u);
L4544d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4544dd;
L4544d9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4544e5;
L4544dd:steps+=3;
r1=LD(u32,4,(8u+r5),4539613u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4544e5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L454505;
L4544ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4544f4;
L4544f0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4544fc;
L4544f4:steps+=3;
r1=LD(u32,4,(8u+r5),4539636u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4544fc:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4539647u);
r2=r1;
L454505:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45451b;
L454509:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4539657u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4539664u,4539659u);r4=p;pc=t;goto out;}
L454510:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4539669u);
goto L454528;
L45451b:steps+=2;
r1=r2;
{u32 t=4558208u,p=r4-4;ST(u32,4,p,4539682u,4539677u);r4=p;pc=t;goto out;}
L454522:steps+=2;
ST(u32,4,(20u+r4),r0,4539682u);
r2=r0;
L454528:steps+=8;
r3=LD(u32,4,(36u+r4),4539688u);
r1=LD(u32,4,(4u+r5),4539692u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L45454e;
L454542:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539714u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4539715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539716u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4539717u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4539723u,4539718u);r4=p;pc=t;goto out;}
L45454b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45454e:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=4535200u,p=r4-4;ST(u32,4,p,4539740u,4539735u);r4=p;pc=t;goto out;}
L45455c:steps+=4;
r1=LD(u32,4,(8u+r5),4539740u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L454576;
L454566:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4539754u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4539755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4539756u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539757u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4539763u,4539758u);r4=p;pc=t;goto out;}
L454573:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454576:steps+=3;
r0=LD(u32,4,(4u+r5),4539766u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454581;
L45457d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L454589;
L454581:steps+=3;
r6=LD(u32,4,(8u+r5),4539777u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L454589:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L454596;
L45458d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539789u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4539795u,4539790u);r4=p;pc=t;goto out;}
L454593:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454596:steps+=13;
r0=LD(u32,4,(20u+r4),4539798u);
r2=LD(u32,4,(28u+r4),4539802u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4539813u);
ST(u32,4,(8u+r5),r2,4539816u);
ST(u32,4,(4u+r5),r0,4539819u);
{u32 x=LD(u32,4,r4,4539822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4539823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4539824u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4539825u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4539829u);r4+=16;goto out;}
L4545b8:steps+=8;
r7=LD(u32,4,(8u+r5),4539832u);
r3=LD(u32,4,(36u+r4),4539835u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L454618;
L4545cd:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=4558096u,p=r4-4;ST(u32,4,p,4539863u,4539858u);r4=p;pc=t;goto out;}
L4545d7:steps+=8;
r7=LD(u32,4,(8u+r5),4539863u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4535200u,p=r4-4;ST(u32,4,p,4539889u,4539884u);r4=p;pc=t;goto out;}
L4545f1:steps+=6;
{u32 x=LD(u32,4,(8u+r5),4539889u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4539889u);}
r5=LD(u32,4,(8u+r5),4539893u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L45464d;
L454601:steps+=5;
r2=LD(u32,4,(16u+r4),4539905u);
ST(u32,4,(0u+r0),r2,4539909u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4539905u;goto out_flags;}goto L454601;}
L45460e:steps+=6;
{u32 x=LD(u32,4,r4,4539918u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4539919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4539920u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4539921u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4539925u);r4+=16;goto out;}
L454618:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=4558096u,p=r4-4;ST(u32,4,p,4539940u,4539935u);r4=p;pc=t;goto out;}
L454624:steps+=5;
ST(u32,4,(8u+r5),r0,4539940u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4558160u,p=r4-4;ST(u32,4,p,4539954u,4539949u);r4=p;pc=t;goto out;}
L454632:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45464d;
L454639:steps+=1;
r4=(0u+r4);
L454640:steps+=5;
r1=LD(u32,4,(16u+r4),4539968u);
ST(u32,4,(0u+r3),r1,4539972u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4539968u;goto out_flags;}goto L454640;}
L45464d:steps+=6;
{u32 x=LD(u32,4,r4,4539981u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4539982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4539983u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4539984u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4539988u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4540000u:goto L454660;
case 4540078u:goto L4546ae;
case 4540100u:goto L4546c4;
case 4540123u:goto L4546db;
case 4540175u:goto L45470f;
default:goto out_flags;}
L454660:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4540000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4540006u);r4=p;}
{u32 x=7836520u,p=r4-4;ST(u32,4,p,x,4540008u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4540013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540019u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4540023u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540030u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4540035u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4540041u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4540043u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4540052u);
ST(u32,4,(36u+r4),0u,4540060u);
ST(u8,1,(20u+r4),0u,4540068u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4540078u,4540073u);r4=p;pc=t;goto out;}
L4546ae:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540082u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4540087u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4540100u,4540095u);r4=p;pc=t;goto out;}
L4546c4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4540100u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4540109u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4540110u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4540123u,4540118u);r4=p;pc=t;goto out;}
L4546db:steps+=1;
X->fpc=4540123u;X->fault=2;goto fault;
L45470f:steps+=1;
{pc=4558208u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4540192u:goto L454720;
default:goto out_flags;}
L454720:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4540195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4540208u:goto L454730;
default:goto out_flags;}
L454730:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4540213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4540224u:goto L454740;
case 4540243u:goto L454753;
case 4540247u:goto L454757;
case 4540252u:goto L45475c;
case 4540260u:goto L454764;
case 4540271u:goto L45476f;
case 4540275u:goto L454773;
case 4540280u:goto L454778;
case 4540286u:goto L45477e;
case 4540300u:goto L45478c;
case 4540352u:goto L4547c0;
case 4540356u:goto L4547c4;
case 4540362u:goto L4547ca;
case 4540367u:goto L4547cf;
case 4540373u:goto L4547d5;
case 4540382u:goto L4547de;
case 4540395u:goto L4547eb;
case 4540405u:goto L4547f5;
case 4540496u:goto L454850;
case 4540501u:goto L454855;
case 4540506u:goto L45485a;
case 4540510u:goto L45485e;
case 4540516u:goto L454864;
default:goto out_flags;}
L454740:steps+=9;
r0=LD(u32,4,(4u+r7),4540224u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4540230u);r4=p;}
r3=LD(u32,4,(24u+r4),4540231u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4540237u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4540238u);r4=p;}
r6=LD(u32,4,(0u+r0),4540239u);
if(zf)goto L454757;
L454753:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45475c;
L454757:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4540252u,4540247u);r4=p;pc=t;goto out;}
L45475c:steps+=3;
r5=LD(u32,4,(36u+r4),4540252u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4547c0;
L454764:steps+=4;
r0=LD(u32,4,(40u+r4),4540260u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4540266u);
if(zf)goto L454773;
L45476f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L454778;
L454773:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4540280u,4540275u);r4=p;pc=t;goto out;}
L454778:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4540280u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4547c0;
L45477e:steps+=5;
r1=LD(u32,4,(4u+r7),4540286u);
r2=LD(u32,4,(4u+r1),4540289u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4540292u);r4=p;}
r1=r7;
{u32 t=4535472u,p=r4-4;ST(u32,4,p,4540300u,4540295u);r4=p;pc=t;goto out;}
L45478c:steps+=17;
r0=LD(u32,4,(4u+r7),4540300u);
ST(u32,4,(4u+r0),r0,4540303u);
r0=LD(u32,4,(4u+r7),4540306u);
ST(u32,4,(8u+r7),0u,4540309u);
ST(u32,4,(0u+r0),r0,4540316u);
r0=LD(u32,4,(4u+r7),4540318u);
ST(u32,4,(8u+r0),r0,4540321u);
r0=LD(u32,4,(4u+r7),4540324u);
r1=LD(u32,4,(0u+r0),4540327u);
r0=LD(u32,4,(28u+r4),4540329u);
ST(u32,4,(4u+r0),r1,4540333u);
ST(u32,4,(0u+r0),r7,4540336u);
{u32 x=LD(u32,4,r4,4540338u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4540339u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4540340u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4540344u);r4+=24;goto out;}
L4547c0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4547ca;
L4547c4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4540356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4547cf;
L4547ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4540367u,4540362u);r4=p;pc=t;goto out;}
L4547cf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4540367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4547f5;
L4547d5:steps+=2;
r6=(32u+r4);
{u32 t=4543312u,p=r4-4;ST(u32,4,p,4540382u,4540377u);r4=p;pc=t;goto out;}
L4547de:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4540382u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4540383u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4540388u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4540389u);r4=p;}
{u32 t=4531376u,p=r4-4;ST(u32,4,p,4540395u,4540390u);r4=p;pc=t;goto out;}
L4547eb:steps+=3;
r5=LD(u32,4,(36u+r4),4540395u);
r3=LD(u32,4,(32u+r4),4540399u);
{if(steps>=X->end){pc=4540352u;goto out_flags;}goto L4547c0;}
L4547f5:steps+=8;
r0=LD(u32,4,(28u+r4),4540405u);
{u32 x=LD(u32,4,r4,4540409u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4540410u);
{u32 x=LD(u32,4,r4,4540413u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4540414u);
{u32 x=LD(u32,4,r4,4540416u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4540420u);r4+=24;goto out;}
L454850:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4540496u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45485a;
L454855:steps+=2;
r1=LD(u32,4,(8u+r1),4540501u);
goto L45485e;
L45485a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),4540508u);
L45485e:steps+=2;
{u32 x=LD(u8,1,(17u+r1),4540510u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4540496u;goto out_flags;}goto L454850;}
L454864:steps+=1;
{pc=LD(u32,4,r4,4540516u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4540528u:goto L454870;
case 4540538u:goto L45487a;
case 4540544u:goto L454880;
case 4540579u:goto L4548a3;
default:goto out_flags;}
L454870:steps+=2;
r1=1u;
{u32 t=4558688u,p=r4-4;ST(u32,4,p,4540538u,4540533u);r4=p;pc=t;goto out;}
L45487a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4548a3;
L454880:steps+=11;
r2=LD(u32,4,(4u+r4),4540544u);
ST(u32,4,(0u+r0),r2,4540548u);
r2=LD(u32,4,(8u+r4),4540550u);
ST(u32,4,(4u+r0),r2,4540554u);
r2=LD(u32,4,(12u+r4),4540557u);
ST(u32,4,(8u+r0),r2,4540561u);
r2=LD(u32,4,(16u+r4),4540564u);
r2=LD(u32,4,(0u+r2),4540568u);
ST(u32,4,(12u+r0),r2,4540570u);
ST(u8,1,(16u+r0),((r1>>0)&255u),4540573u);
ST(u8,1,(17u+r0),((r1>>0)&255u),4540576u);
L4548a3:steps+=1;
{pc=LD(u32,4,r4,4540579u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4548d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4540624u:goto L4548d0;
default:goto out_flags;}
L4548d0:steps+=2;
r0=76695844u;
{pc=LD(u32,4,r4,4540629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4548e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4540640u:goto L4548e0;
case 4540655u:goto L4548ef;
default:goto out_flags;}
L4548e0:steps+=5;
r0=LD(u32,4,(4u+r4),4540640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540644u);r4=p;}
r0=LD(u32,4,(8u+r4),4540645u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4540649u);r4=p;}
{u32 t=4564608u,p=r4-4;ST(u32,4,p,4540655u,4540650u);r4=p;pc=t;goto out;}
L4548ef:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4540658u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4540672u:goto L454900;
case 4540732u:goto L45493c;
case 4540744u:goto L454948;
case 4540760u:goto L454958;
case 4540768u:goto L454960;
case 4540772u:goto L454964;
case 4540776u:goto L454968;
case 4540800u:goto L454980;
case 4540812u:goto L45498c;
case 4540817u:goto L454991;
case 4540821u:goto L454995;
case 4540825u:goto L454999;
case 4540849u:goto L4549b1;
case 4540860u:goto L4549bc;
case 4540875u:goto L4549cb;
case 4540879u:goto L4549cf;
case 4540881u:goto L4549d1;
case 4540885u:goto L4549d5;
case 4540889u:goto L4549d9;
case 4540913u:goto L4549f1;
case 4540920u:goto L4549f8;
case 4540927u:goto L4549ff;
case 4540932u:goto L454a04;
case 4540936u:goto L454a08;
case 4540943u:goto L454a0f;
case 4540951u:goto L454a17;
case 4540958u:goto L454a1e;
case 4540961u:goto L454a21;
case 4540993u:goto L454a41;
case 4541028u:goto L454a64;
case 4541062u:goto L454a86;
case 4541072u:goto L454a90;
case 4541076u:goto L454a94;
case 4541100u:goto L454aac;
case 4541110u:goto L454ab6;
case 4541125u:goto L454ac5;
case 4541134u:goto L454ace;
case 4541140u:goto L454ad4;
case 4541181u:goto L454afd;
case 4541193u:goto L454b09;
case 4541199u:goto L454b0f;
case 4541211u:goto L454b1b;
case 4541246u:goto L454b3e;
case 4541255u:goto L454b47;
case 4541300u:goto L454b74;
case 4541329u:goto L454b91;
case 4541334u:goto L454b96;
case 4541355u:goto L454bab;
case 4541364u:goto L454bb4;
case 4541375u:goto L454bbf;
case 4541388u:goto L454bcc;
case 4541402u:goto L454bda;
case 4541405u:goto L454bdd;
case 4541415u:goto L454be7;
case 4541424u:goto L454bf0;
case 4541427u:goto L454bf3;
case 4541450u:goto L454c0a;
case 4541459u:goto L454c13;
case 4541462u:goto L454c16;
case 4541486u:goto L454c2e;
default:goto out_flags;}
L454900:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4540672u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4540675u);r4=p;}
{u32 x=7836472u,p=r4-4;ST(u32,4,p,x,4540677u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4540682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540688u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4540692u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4540699u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4540702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4540703u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4540704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540705u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4540709u);
ST(u32,4,(4294967280u+r5),r4,4540715u);
r0=(4294967220u+r5);
r3=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540723u);r4=p;}
ST(u32,4,(4294967216u+r5),r3,4540724u);
{u32 t=4543968u,p=r4-4;ST(u32,4,p,4540732u,4540727u);r4=p;pc=t;goto out;}
L45493c:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,4540734u);
r1=LD(u32,4,(4u+r3),4540737u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L454960;
L454948:steps+=9;
r6=LD(u32,4,(12u+r3),4540744u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4540754u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4540754u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L454960;
L454958:steps+=3;
{u32 x=r0,y=(4022467211u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4540765u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4540765u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L454960:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454968;
L454964:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L454980;
L454968:steps+=9;
r6=LD(u32,4,(8u+r3),4540776u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4540786u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4540786u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L454980:steps+=4;
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L454991;
L45498c:steps+=1;
{u32 t=4541504u,p=r4-4;ST(u32,4,p,4540817u,4540812u);r4=p;pc=t;goto out;}
L454991:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454999;
L454995:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4549b1;
L454999:steps+=9;
r6=LD(u32,4,(8u+r3),4540825u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4540835u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4540835u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4549b1:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L454b1b;
L4549bc:steps+=6;
r0=r7;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=76695844u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4549cf;
L4549cb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4549d1;
L4549cf:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4549d1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4549d9;
L4549d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4549f1;
L4549d9:steps+=9;
r6=LD(u32,4,(8u+r3),4540889u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4540899u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4540899u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4549f1:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L454a04;
L4549f8:steps+=2;
r1=r3;
{u32 t=4432912u,p=r4-4;ST(u32,4,p,4540927u,4540922u);r4=p;pc=t;goto out;}
L4549ff:steps+=2;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L454a04:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L454a17;
L454a08:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4540936u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4540943u,4540938u);r4=p;pc=t;goto out;}
L454a0f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967212u+r5),r0,4540946u);
goto L454a21;
L454a17:steps+=2;
r1=r7;
{u32 t=4557744u,p=r4-4;ST(u32,4,p,4540958u,4540953u);r4=p;pc=t;goto out;}
L454a1e:steps+=1;
ST(u32,4,(4294967212u+r5),r0,4540958u);
L454a21:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4540961u);
r1=LD(u32,4,(4u+r3),4540965u);
ST(u8,1,(4294967216u+r5),0u,4540968u);
r2=LD(u32,4,(4294967216u+r5),4540972u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4540975u);r4=p;}
r2=LD(u32,4,(4294967216u+r5),4540976u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4540979u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540980u);r4=p;}
ST(u32,4,(4294967208u+r5),r0,4540981u);
r0=LD(u32,4,(12u+r5),4540984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4540987u);r4=p;}
{u32 t=4578720u,p=r4-4;ST(u32,4,p,4540993u,4540988u);r4=p;pc=t;goto out;}
L454a41:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967216u+r5),0u,4540996u);
r1=LD(u32,4,(4294967216u+r5),4541000u);
r2=LD(u32,4,(4294967216u+r5),4541003u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541006u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541009u);r4=p;}
r0=(4294967220u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541013u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4541014u);r4=p;}
r1=1u;
ST(u32,4,(4294967208u+r5),r6,4541020u);
{u32 t=4563904u,p=r4-4;ST(u32,4,p,4541028u,4541023u);r4=p;pc=t;goto out;}
L454a64:steps+=13;
r0=LD(u32,4,(8u+r3),4541028u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967216u+r5),0u,4541034u);
r1=LD(u32,4,(4294967216u+r5),4541038u);
r2=LD(u32,4,(4294967216u+r5),4541041u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541044u);r4=p;}
r1=LD(u32,4,(12u+r5),4541045u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541048u);r4=p;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4541052u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541053u);r4=p;}
ST(u32,4,(4294967208u+r5),r6,4541054u);
{u32 t=4578720u,p=r4-4;ST(u32,4,p,4541062u,4541057u);r4=p;pc=t;goto out;}
L454a86:steps+=4;
r6=LD(u32,4,(4u+r3),4541062u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454a94;
L454a90:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L454aac;
L454a94:steps+=9;
r1=LD(u32,4,(8u+r3),4541076u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4541086u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4541086u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L454aac:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967216u+r5),r0,4541105u);
if(zf)goto L454ad4;
L454ab6:steps+=6;
r0=LD(u32,4,(4294967216u+r5),4541110u);
r1=LD(u32,4,(8u+r3),4541113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541116u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541117u);r4=p;}
r0=r6;
{u32 t=4564608u,p=r4-4;ST(u32,4,p,4541125u,4541120u);r4=p;pc=t;goto out;}
L454ac5:steps+=3;
r2=LD(u32,4,(4u+r3),4541125u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541128u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4541134u,4541129u);r4=p;pc=t;goto out;}
L454ace:steps+=2;
r0=LD(u32,4,(4294967216u+r5),4541134u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454ad4:steps+=11;
r1=LD(u32,4,(4294967212u+r5),4541140u);
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(0u+r1+(r2<<3));
ST(u32,4,(12u+r3),r2,4541155u);
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(0u+r1+(r2<<3));
ST(u32,4,(8u+r3),r0,4541170u);
ST(u32,4,(4u+r3),r1,4541173u);
goto L454bdd;
L454afd:steps+=4;
r6=LD(u32,4,(4294967212u+r5),4541181u);
r1=LD(u32,4,(4294967208u+r5),4541184u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4541187u);r4=p;}
{u32 t=4540640u,p=r4-4;ST(u32,4,p,4541193u,4541188u);r4=p;pc=t;goto out;}
L454b09:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4541193u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4541199u,4541194u);r4=p;pc=t;goto out;}
L454b0f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4541202u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4541204u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4541211u,4541206u);r4=p;pc=t;goto out;}
L454b1b:steps+=14;
r7=LD(u32,4,(8u+r3),4541211u);
r6=LD(u32,4,(12u+r5),4541214u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4541226u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4541226u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4541243u);r4=p;}
if(!cf)goto L454bb4;
L454b3e:steps+=3;
r2=(56u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4541249u);r4=p;}
{u32 t=4558336u,p=r4-4;ST(u32,4,p,4541255u,4541250u);r4=p;pc=t;goto out;}
L454b47:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4541255u);
r7=LD(u32,4,(8u+r3),4541259u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4541271u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4541271u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967220u+r5);
{u32 t=4536784u,p=r4-4;ST(u32,4,p,4541300u,4541295u);r4=p;pc=t;goto out;}
L454b74:steps+=8;
r0=LD(u32,4,(12u+r5),4541300u);
ST(u32,4,(4294967292u+r5),0u,4541303u);
{u32 x=LD(u32,4,(8u+r3),4541310u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4541310u);}
r3=LD(u32,4,(8u+r3),4541314u);
{u32 x=r3,y=(4294967240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4541320u);r4=p;}
r3=(4294967220u+r5);
{u32 t=4564768u,p=r4-4;ST(u32,4,p,4541329u,4541324u);r4=p;pc=t;goto out;}
L454b91:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L454bdd;
L454b96:steps+=7;
r1=LD(u32,4,(4294967216u+r5),4541334u);
r2=LD(u32,4,(12u+r5),4541337u);
r1=LD(u32,4,(8u+r1),4541340u);
{u32 x=r2,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541349u);r4=p;}
{u32 t=4540640u,p=r4-4;ST(u32,4,p,4541355u,4541350u);r4=p;pc=t;goto out;}
L454bab:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4541355u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4541357u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4541364u,4541359u);r4=p;pc=t;goto out;}
L454bb4:steps+=4;
r0=(4294967240u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541367u);r4=p;}
r2=r7;
{u32 t=4558336u,p=r4-4;ST(u32,4,p,4541375u,4541370u);r4=p;pc=t;goto out;}
L454bbf:steps+=5;
ST(u32,4,(8u+r3),r0,4541375u);
r0=(4294967240u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541381u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4541382u);r4=p;}
{u32 t=4558400u,p=r4-4;ST(u32,4,p,4541388u,4541383u);r4=p;pc=t;goto out;}
L454bcc:steps+=5;
r0=(56u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541391u);r4=p;}
r3=(4294967220u+r5);
r0=r6;
{u32 t=4564768u,p=r4-4;ST(u32,4,p,4541402u,4541397u);r4=p;pc=t;goto out;}
L454bda:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454bdd:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967272u+r5),4541410u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L454bf3;
L454be7:steps+=3;
r1=LD(u32,4,(4294967252u+r5),4541415u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541418u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4541424u,4541419u);r4=p;pc=t;goto out;}
L454bf0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454bf3:steps+=5;
{u32 x=LD(u32,4,(4294967244u+r5),4541427u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),15u,4541430u);
ST(u32,4,(4294967268u+r5),0u,4541437u);
ST(u8,1,(4294967252u+r5),0u,4541444u);
if(cf)goto L454c16;
L454c0a:steps+=3;
r2=LD(u32,4,(4294967224u+r5),4541450u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541453u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4541459u,4541454u);r4=p;pc=t;goto out;}
L454c13:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454c16:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4541462u);
ST(u32,4,(0u+X->fs),r1,4541465u);
{u32 x=LD(u32,4,r4,4541472u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4541473u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4541474u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4541475u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4541476u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4541486u,4541481u);r4=p;pc=t;goto out;}
L454c2e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4541488u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4541489u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4541504u:goto L454c40;
case 4541506u:goto L454c42;
case 4541507u:goto L454c43;
case 4541508u:goto L454c44;
case 4541510u:goto L454c46;
case 4541513u:goto L454c49;
case 4541524u:goto L454c54;
case 4541582u:goto L454c8e;
case 4541604u:goto L454ca4;
case 4541627u:goto L454cbb;
default:goto out_flags;}
L454c40:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4541504u);r4=p;}
r5=r4;
goto L454c43;
L454c42:steps+=1;
X->fpc=4541506u;X->fault=2;goto fault;
L454c43:steps+=1;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L454c46;
L454c44:steps+=1;
X->fpc=4541508u;X->fault=2;goto fault;
L454c46:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4541510u);r4=p;}
{u32 x=7836424u,p=r4-4;ST(u32,4,p,x,4541512u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4541517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541523u);r4=p;}
goto L454c54;
L454c49:steps+=4;
{u32 x=LD(u8,1,(2707685495u+r3),4541513u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2707685495u+r3),z,4541513u);}
{u32 x=LD(u8,1,(0u+r0),4541519u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4541519u);}
{u32 x=LD(u8,1,(0u+r0),4541521u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4541521u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541523u);r4=p;}
L454c54:steps+=13;
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4541527u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541534u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4541539u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4541545u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4541547u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4541556u);
ST(u32,4,(36u+r4),0u,4541564u);
ST(u8,1,(20u+r4),0u,4541572u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4541582u,4541577u);r4=p;pc=t;goto out;}
L454c8e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541586u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4541591u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4541604u,4541599u);r4=p;pc=t;goto out;}
L454ca4:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4541604u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541613u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4541614u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4541627u,4541622u);r4=p;pc=t;goto out;}
L454cbb:steps+=1;
X->fpc=4541627u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4541632u:goto L454cc0;
default:goto out_flags;}
L454cc0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4541637u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4541664u:goto L454ce0;
case 4541688u:goto L454cf8;
case 4541692u:goto L454cfc;
case 4541702u:goto L454d06;
case 4541706u:goto L454d0a;
case 4541710u:goto L454d0e;
case 4541718u:goto L454d16;
case 4541730u:goto L454d22;
case 4541735u:goto L454d27;
case 4541739u:goto L454d2b;
case 4541743u:goto L454d2f;
case 4541751u:goto L454d37;
case 4541762u:goto L454d42;
case 4541775u:goto L454d4f;
case 4541777u:goto L454d51;
case 4541791u:goto L454d5f;
case 4541797u:goto L454d65;
case 4541801u:goto L454d69;
case 4541805u:goto L454d6d;
case 4541813u:goto L454d75;
case 4541820u:goto L454d7c;
case 4541824u:goto L454d80;
case 4541828u:goto L454d84;
case 4541836u:goto L454d8c;
case 4541845u:goto L454d95;
case 4541849u:goto L454d99;
case 4541856u:goto L454da0;
case 4541867u:goto L454dab;
case 4541874u:goto L454db2;
case 4541880u:goto L454db8;
case 4541906u:goto L454dd2;
case 4541915u:goto L454ddb;
case 4541918u:goto L454dde;
case 4541932u:goto L454dec;
case 4541942u:goto L454df6;
case 4541955u:goto L454e03;
case 4541958u:goto L454e06;
case 4541965u:goto L454e0d;
case 4541969u:goto L454e11;
case 4541977u:goto L454e19;
case 4541981u:goto L454e1d;
case 4541987u:goto L454e23;
case 4541990u:goto L454e26;
case 4542024u:goto L454e48;
case 4542031u:goto L454e4f;
case 4542045u:goto L454e5d;
case 4542055u:goto L454e67;
case 4542081u:goto L454e81;
case 4542097u:goto L454e91;
case 4542110u:goto L454e9e;
case 4542120u:goto L454ea8;
case 4542132u:goto L454eb4;
case 4542146u:goto L454ec2;
case 4542153u:goto L454ec9;
case 4542160u:goto L454ed0;
case 4542173u:goto L454edd;
default:goto out_flags;}
L454ce0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),4541667u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4541669u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4541670u);r4=p;}
r5=LD(u32,4,(20u+r4),4541671u);
r0=LD(u32,4,(4u+r5),4541675u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4541680u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4541681u);r4=p;}
ST(u32,4,(16u+r4),r1,4541682u);
if(!zf)goto L454cfc;
L454cf8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L454d06;
L454cfc:steps+=4;
r1=LD(u32,4,(12u+r5),4541692u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L454d06:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454d0e;
L454d0a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L454d16;
L454d0e:steps+=3;
r1=LD(u32,4,(8u+r5),4541710u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L454d16:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L454d27;
L454d22:steps+=1;
{u32 t=4542192u,p=r4-4;ST(u32,4,p,4541735u,4541730u);r4=p;pc=t;goto out;}
L454d27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454d2f;
L454d2b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L454d37;
L454d2f:steps+=3;
r1=LD(u32,4,(8u+r5),4541743u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L454d37:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L454e48;
L454d42:steps+=5;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L454d4f:steps+=1;
if(!cf)goto L454d5f;
L454d51:steps+=3;
ST(u32,4,(28u+r4),0u,4541777u);
r2=LD(u32,4,(28u+r4),4541785u);
goto L454d65;
L454d5f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,4541793u);
L454d65:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454d6d;
L454d69:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L454d75;
L454d6d:steps+=3;
r1=LD(u32,4,(8u+r5),4541805u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L454d75:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L454d95;
L454d7c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454d84;
L454d80:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L454d8c;
L454d84:steps+=3;
r1=LD(u32,4,(8u+r5),4541828u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L454d8c:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,4541839u);
r2=r1;
L454d95:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L454dab;
L454d99:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4541849u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4541856u,4541851u);r4=p;pc=t;goto out;}
L454da0:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,4541861u);
goto L454db8;
L454dab:steps+=2;
r1=r2;
{u32 t=4558576u,p=r4-4;ST(u32,4,p,4541874u,4541869u);r4=p;pc=t;goto out;}
L454db2:steps+=2;
ST(u32,4,(20u+r4),r0,4541874u);
r2=r0;
L454db8:steps+=8;
r3=LD(u32,4,(36u+r4),4541880u);
r1=LD(u32,4,(4u+r5),4541884u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L454dde;
L454dd2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541906u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541908u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4541909u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4541915u,4541910u);r4=p;pc=t;goto out;}
L454ddb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454dde:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=4537296u,p=r4-4;ST(u32,4,p,4541932u,4541927u);r4=p;pc=t;goto out;}
L454dec:steps+=4;
r1=LD(u32,4,(8u+r5),4541932u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L454e06;
L454df6:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541946u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4541947u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4541948u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541949u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4541955u,4541950u);r4=p;pc=t;goto out;}
L454e03:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454e06:steps+=3;
r0=LD(u32,4,(4u+r5),4541958u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454e11;
L454e0d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L454e19;
L454e11:steps+=3;
r6=LD(u32,4,(8u+r5),4541969u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L454e19:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L454e26;
L454e1d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4541981u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4541987u,4541982u);r4=p;pc=t;goto out;}
L454e23:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454e26:steps+=13;
r0=LD(u32,4,(20u+r4),4541990u);
r2=LD(u32,4,(28u+r4),4541994u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,4542005u);
ST(u32,4,(8u+r5),r2,4542008u);
ST(u32,4,(4u+r5),r0,4542011u);
{u32 x=LD(u32,4,r4,4542014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4542015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4542016u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4542017u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4542021u);r4+=16;goto out;}
L454e48:steps+=2;
r7=LD(u32,4,(8u+r5),4542024u);
r3=LD(u32,4,(36u+r4),4542027u);
L454e4f:steps+=6;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L454ea8;
L454e5d:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=4558464u,p=r4-4;ST(u32,4,p,4542055u,4542050u);r4=p;pc=t;goto out;}
L454e67:steps+=8;
r7=LD(u32,4,(8u+r5),4542055u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=4537296u,p=r4-4;ST(u32,4,p,4542081u,4542076u);r4=p;pc=t;goto out;}
L454e81:steps+=6;
{u32 x=LD(u32,4,(8u+r5),4542081u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4542081u);}
r5=LD(u32,4,(8u+r5),4542085u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L454edd;
L454e91:steps+=5;
r2=LD(u32,4,(16u+r4),4542097u);
ST(u32,4,(0u+r0),r2,4542101u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4542097u;goto out_flags;}goto L454e91;}
L454e9e:steps+=6;
{u32 x=LD(u32,4,r4,4542110u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4542111u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4542112u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4542113u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4542117u);r4+=16;goto out;}
L454ea8:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=4558464u,p=r4-4;ST(u32,4,p,4542132u,4542127u);r4=p;pc=t;goto out;}
L454eb4:steps+=5;
ST(u32,4,(8u+r5),r0,4542132u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=4558528u,p=r4-4;ST(u32,4,p,4542146u,4542141u);r4=p;pc=t;goto out;}
L454ec2:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L454edd;
L454ec9:steps+=1;
r4=(0u+r4);
L454ed0:steps+=5;
r1=LD(u32,4,(16u+r4),4542160u);
ST(u32,4,(0u+r3),r1,4542164u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4542160u;goto out_flags;}goto L454ed0;}
L454edd:steps+=6;
{u32 x=LD(u32,4,r4,4542173u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4542174u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4542175u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4542176u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4542180u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4542192u:goto L454ef0;
case 4542270u:goto L454f3e;
case 4542292u:goto L454f54;
case 4542315u:goto L454f6b;
case 4542367u:goto L454f9f;
default:goto out_flags;}
L454ef0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4542192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4542198u);r4=p;}
{u32 x=7836376u,p=r4-4;ST(u32,4,p,x,4542200u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4542205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4542211u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4542215u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4542222u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4542227u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4542233u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,4542235u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4542244u);
ST(u32,4,(36u+r4),0u,4542252u);
ST(u8,1,(20u+r4),0u,4542260u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4542270u,4542265u);r4=p;pc=t;goto out;}
L454f3e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4542274u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,4542279u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4542292u,4542287u);r4=p;pc=t;goto out;}
L454f54:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4542292u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4542301u);r4=p;}
ST(u32,4,(44u+r4),7964372u,4542302u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4542315u,4542310u);r4=p;pc=t;goto out;}
L454f6b:steps+=1;
X->fpc=4542315u;X->fault=2;goto fault;
L454f9f:steps+=1;
{pc=4558576u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4542400u:goto L454fc0;
default:goto out_flags;}
L454fc0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4542403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4542416u:goto L454fd0;
default:goto out_flags;}
L454fd0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4542419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4542432u:goto L454fe0;
default:goto out_flags;}
L454fe0:steps+=5;
r2=LD(u32,4,(4u+r1),4542432u);
r2=LD(u32,4,(0u+r2),4542435u);
ST(u32,4,(4u+r0),r2,4542437u);
ST(u32,4,(0u+r0),r1,4542440u);
{pc=LD(u32,4,r4,4542442u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4542448u:goto L454ff0;
default:goto out_flags;}
L454ff0:steps+=4;
r2=LD(u32,4,(4u+r1),4542448u);
ST(u32,4,(4u+r0),r2,4542451u);
ST(u32,4,(0u+r0),r1,4542454u);
{pc=LD(u32,4,r4,4542456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4542464u:goto L455000;
case 4542483u:goto L455013;
case 4542487u:goto L455017;
case 4542492u:goto L45501c;
case 4542500u:goto L455024;
case 4542511u:goto L45502f;
case 4542515u:goto L455033;
case 4542520u:goto L455038;
case 4542526u:goto L45503e;
case 4542540u:goto L45504c;
case 4542592u:goto L455080;
case 4542596u:goto L455084;
case 4542602u:goto L45508a;
case 4542607u:goto L45508f;
case 4542613u:goto L455095;
case 4542622u:goto L45509e;
case 4542635u:goto L4550ab;
case 4542645u:goto L4550b5;
case 4542802u:goto L455152;
case 4542826u:goto L45516a;
case 4542836u:goto L455174;
case 4542841u:goto L455179;
default:goto out_flags;}
L455000:steps+=9;
r0=LD(u32,4,(4u+r7),4542464u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4542470u);r4=p;}
r3=LD(u32,4,(24u+r4),4542471u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4542477u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4542478u);r4=p;}
r6=LD(u32,4,(0u+r0),4542479u);
if(zf)goto L455017;
L455013:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45501c;
L455017:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4542492u,4542487u);r4=p;pc=t;goto out;}
L45501c:steps+=3;
r5=LD(u32,4,(36u+r4),4542492u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455080;
L455024:steps+=4;
r0=LD(u32,4,(40u+r4),4542500u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4542506u);
if(zf)goto L455033;
L45502f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455038;
L455033:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4542520u,4542515u);r4=p;pc=t;goto out;}
L455038:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4542520u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455080;
L45503e:steps+=5;
r1=LD(u32,4,(4u+r7),4542526u);
r2=LD(u32,4,(4u+r1),4542529u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4542532u);r4=p;}
r1=r7;
{u32 t=4546240u,p=r4-4;ST(u32,4,p,4542540u,4542535u);r4=p;pc=t;goto out;}
L45504c:steps+=17;
r0=LD(u32,4,(4u+r7),4542540u);
ST(u32,4,(4u+r0),r0,4542543u);
r0=LD(u32,4,(4u+r7),4542546u);
ST(u32,4,(8u+r7),0u,4542549u);
ST(u32,4,(0u+r0),r0,4542556u);
r0=LD(u32,4,(4u+r7),4542558u);
ST(u32,4,(8u+r0),r0,4542561u);
r0=LD(u32,4,(4u+r7),4542564u);
r1=LD(u32,4,(0u+r0),4542567u);
r0=LD(u32,4,(28u+r4),4542569u);
ST(u32,4,(4u+r0),r1,4542573u);
ST(u32,4,(0u+r0),r7,4542576u);
{u32 x=LD(u32,4,r4,4542578u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4542579u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4542580u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4542584u);r4+=24;goto out;}
L455080:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45508a;
L455084:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4542596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45508f;
L45508a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4542607u,4542602u);r4=p;pc=t;goto out;}
L45508f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4542607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4550b5;
L455095:steps+=2;
r6=(32u+r4);
{u32 t=4546992u,p=r4-4;ST(u32,4,p,4542622u,4542617u);r4=p;pc=t;goto out;}
L45509e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4542622u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4542623u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4542628u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4542629u);r4=p;}
{u32 t=4544368u,p=r4-4;ST(u32,4,p,4542635u,4542630u);r4=p;pc=t;goto out;}
L4550ab:steps+=3;
r5=LD(u32,4,(36u+r4),4542635u);
r3=LD(u32,4,(32u+r4),4542639u);
{if(steps>=X->end){pc=4542592u;goto out_flags;}goto L455080;}
L4550b5:steps+=8;
r0=LD(u32,4,(28u+r4),4542645u);
{u32 x=LD(u32,4,r4,4542649u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4542650u);
{u32 x=LD(u32,4,r4,4542653u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4542654u);
{u32 x=LD(u32,4,r4,4542656u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4542660u);r4+=24;goto out;}
L455152:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4542804u);
{pc=LD(u32,4,r4,4542806u);r4+=4;goto out;}
L45516a:steps+=4;
r0=LD(u32,4,(0u+r6),4542826u);
r1=LD(u32,4,(4u+r6),4542828u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4542831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455179;
L455174:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4542841u,4542836u);r4=p;pc=t;goto out;}
L455179:steps+=3;
r0=LD(u32,4,(4u+r6),4542841u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4542847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4542848u:goto L455180;
case 4542853u:goto L455185;
case 4542858u:goto L45518a;
case 4542867u:goto L455193;
case 4542872u:goto L455198;
case 4542881u:goto L4551a1;
case 4542889u:goto L4551a9;
case 4542896u:goto L4551b0;
case 4542906u:goto L4551ba;
case 4542910u:goto L4551be;
case 4542919u:goto L4551c7;
case 4542927u:goto L4551cf;
case 4542941u:goto L4551dd;
default:goto out_flags;}
L455180:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4542848u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45518a;
L455185:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4542858u,4542853u);r4=p;pc=t;goto out;}
L45518a:steps+=3;
r0=LD(u32,4,(4u+r6),4542858u);
{u32 x=LD(u8,1,(21u+r0),4542861u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455198;
L455193:steps+=1;
{pc=7556434u;goto out_flags;}
L455198:steps+=3;
r1=LD(u32,4,(8u+r0),4542872u);
{u32 x=LD(u8,1,(21u+r1),4542875u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4551be;
L4551a1:steps+=3;
r0=LD(u32,4,(0u+r1),4542881u);
{u32 x=LD(u8,1,(21u+r0),4542883u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4551ba;
L4551a9:steps+=1;
r4=(0u+r4);
L4551b0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4542898u);
{u32 x=LD(u8,1,(21u+r0),4542900u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4542896u;goto out_flags;}goto L4551b0;}
L4551ba:steps+=2;
ST(u32,4,(4u+r6),r1,4542906u);
{pc=LD(u32,4,r4,4542909u);r4+=4;goto out;}
L4551be:steps+=3;
r0=LD(u32,4,(4u+r0),4542910u);
{u32 x=LD(u8,1,(21u+r0),4542913u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4551dd;
L4551c7:steps+=3;
r1=LD(u32,4,(4u+r6),4542919u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4542922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4551dd;
L4551cf:steps+=5;
ST(u32,4,(4u+r6),r0,4542927u);
r2=r0;
r0=LD(u32,4,(4u+r2),4542932u);
{u32 x=LD(u8,1,(21u+r0),4542935u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4542919u;goto out_flags;}goto L4551c7;}
L4551dd:steps+=2;
ST(u32,4,(4u+r6),r0,4542941u);
{pc=LD(u32,4,r4,4542944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4551f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4542960u:goto L4551f0;
case 4542972u:goto L4551fc;
case 4542976u:goto L455200;
case 4542980u:goto L455204;
case 4542987u:goto L45520b;
case 4542992u:goto L455210;
case 4542996u:goto L455214;
case 4543004u:goto L45521c;
case 4543007u:goto L45521f;
case 4543013u:goto L455225;
case 4543024u:goto L455230;
case 4543045u:goto L455245;
case 4543050u:goto L45524a;
case 4543060u:goto L455254;
case 4543061u:goto L455255;
case 4543063u:goto L455257;
case 4543065u:goto L455259;
case 4543069u:goto L45525d;
case 4543091u:goto L455273;
case 4543101u:goto L45527d;
case 4543106u:goto L455282;
case 4543136u:goto L4552a0;
case 4543148u:goto L4552ac;
case 4543153u:goto L4552b1;
case 4543158u:goto L4552b6;
case 4543194u:goto L4552da;
case 4543199u:goto L4552df;
case 4543236u:goto L455304;
case 4543241u:goto L455309;
case 4543282u:goto L455332;
case 4543301u:goto L455345;
default:goto out_flags;}
L4551f0:steps+=4;
r1=LD(u32,4,(4u+r4),4542960u);
r0=LD(u32,4,(12u+r1),4542964u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4542967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L455200;
L4551fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455204;
L455200:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45521f;
L455204:steps+=3;
r1=LD(u32,4,(0u+r0),4542980u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L45521c;
L45520b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L455214;
L455210:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45521f;
L455214:steps+=3;
r0=LD(u32,4,(8u+r0),4542996u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L45521f;
L45521c:steps+=1;
r0=LD(u32,4,(8u+r0),4543004u);
L45521f:steps+=3;
r0=LD(u32,4,(0u+r0),4543007u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455230;
L455225:steps+=5;
r2=LD(u32,4,(0u+r0),4543013u);
r1=r0;
r0=LD(u32,4,(68u+r2),4543017u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4543020u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4543024u,4543022u);r4=p;pc=t;goto out;}
L455230:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4543026u);r4+=4;goto out;}
L455245:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543050u,4543045u);r4=p;pc=t;goto out;}
L45524a:steps+=4;
r0=LD(u32,4,(0u+r6),4543050u);
r1=LD(u32,4,(4u+r6),4543052u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4543055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45525d;
L455254:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543065u,4543060u);r4=p;pc=t;goto out;}
L455255:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4543061u;if(X->exec(X->cpu,43,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4543061u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=4543062u;X->fault=2;goto fault;
L455257:steps+=2;
{u32 x=r0,y=(71731968u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4543068u);r4+=4;goto out;}
L455259:steps+=2;
r0=LD(u32,4,(4u+r6),4543065u);
{pc=LD(u32,4,r4,4543068u);r4+=4;goto out;}
L45525d:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,4543071u);r4+=4;goto out;}
L455273:steps+=4;
r2=LD(u32,4,(0u+r6),4543091u);
r0=LD(u32,4,(4u+r6),4543093u);
{u32 x=r0,y=(LD(u32,4,(8u+r2),4543096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455282;
L45527d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543106u,4543101u);r4=p;pc=t;goto out;}
L455282:steps+=3;
{u32 x=LD(u32,4,(4u+r6),4543106u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4543106u);}
r0=r7;
{pc=LD(u32,4,r4,4543112u);r4+=4;goto out;}
L4552a0:steps+=4;
r0=LD(u32,4,(12u+r4),4543136u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4543143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4552b1;
L4552ac:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4543148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4552b6;
L4552b1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543158u,4543153u);r4=p;pc=t;goto out;}
L4552b6:steps+=6;
ST(u32,4,(4u+r3),r7,4543158u);
{u32 x=LD(u32,4,r4,4543161u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4543162u);
r0=r3;
{u32 x=LD(u32,4,r4,4543166u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4543167u);r4+=8;goto out;}
L4552da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543199u,4543194u);r4=p;pc=t;goto out;}
L4552df:steps+=4;
r0=LD(u32,4,(4u+r7),4543199u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4543202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4543208u);r4+=4;goto out;}
L455304:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543241u,4543236u);r4=p;pc=t;goto out;}
L455309:steps+=4;
ST(u32,4,(0u+r7),r6,4543241u);
ST(u32,4,(4u+r7),r3,4543243u);
r0=r7;
{pc=LD(u32,4,r4,4543248u);r4+=4;goto out;}
L455332:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4543284u);
{pc=LD(u32,4,r4,4543286u);r4+=4;goto out;}
L455345:steps+=3;
{u32 x=LD(u8,1,(0u+r0),4543301u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4543301u);}
{u32 x=LD(u8,1,(3435355846u+r3),4543303u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3435355846u+r3),z,4543303u);}
X->fpc=4543309u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4543312u:goto L455350;
case 4543317u:goto L455355;
case 4543322u:goto L45535a;
case 4543331u:goto L455363;
case 4543336u:goto L455368;
case 4543345u:goto L455371;
case 4543353u:goto L455379;
case 4543360u:goto L455380;
case 4543370u:goto L45538a;
case 4543374u:goto L45538e;
case 4543383u:goto L455397;
case 4543391u:goto L45539f;
case 4543405u:goto L4553ad;
case 4543444u:goto L4553d4;
case 4543449u:goto L4553d9;
default:goto out_flags;}
L455350:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4543312u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45535a;
L455355:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543322u,4543317u);r4=p;pc=t;goto out;}
L45535a:steps+=3;
r0=LD(u32,4,(4u+r6),4543322u);
{u32 x=LD(u8,1,(17u+r0),4543325u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455368;
L455363:steps+=1;
{pc=7556434u;goto out_flags;}
L455368:steps+=3;
r1=LD(u32,4,(8u+r0),4543336u);
{u32 x=LD(u8,1,(17u+r1),4543339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45538e;
L455371:steps+=3;
r0=LD(u32,4,(0u+r1),4543345u);
{u32 x=LD(u8,1,(17u+r0),4543347u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45538a;
L455379:steps+=1;
r4=(0u+r4);
L455380:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4543362u);
{u32 x=LD(u8,1,(17u+r0),4543364u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4543360u;goto out_flags;}goto L455380;}
L45538a:steps+=2;
ST(u32,4,(4u+r6),r1,4543370u);
{pc=LD(u32,4,r4,4543373u);r4+=4;goto out;}
L45538e:steps+=3;
r0=LD(u32,4,(4u+r0),4543374u);
{u32 x=LD(u8,1,(17u+r0),4543377u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4553ad;
L455397:steps+=3;
r1=LD(u32,4,(4u+r6),4543383u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4543386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4553ad;
L45539f:steps+=5;
ST(u32,4,(4u+r6),r0,4543391u);
r2=r0;
r0=LD(u32,4,(4u+r2),4543396u);
{u32 x=LD(u8,1,(17u+r0),4543399u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4543383u;goto out_flags;}goto L455397;}
L4553ad:steps+=2;
ST(u32,4,(4u+r6),r0,4543405u);
{pc=LD(u32,4,r4,4543408u);r4+=4;goto out;}
L4553d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543449u,4543444u);r4=p;pc=t;goto out;}
L4553d9:steps+=4;
ST(u32,4,(0u+r7),r6,4543449u);
ST(u32,4,(4u+r7),r3,4543451u);
r0=r7;
{pc=LD(u32,4,r4,4543456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4553f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4543472u:goto L4553f0;
case 4543491u:goto L455403;
case 4543496u:goto L455408;
case 4543506u:goto L455412;
case 4543511u:goto L455417;
case 4543516u:goto L45541c;
case 4543546u:goto L45543a;
case 4543551u:goto L45543f;
case 4543553u:goto L455441;
case 4543573u:goto L455455;
case 4543578u:goto L45545a;
case 4543583u:goto L45545f;
case 4543610u:goto L45547a;
case 4543615u:goto L45547f;
case 4543668u:goto L4554b4;
case 4543673u:goto L4554b9;
case 4543712u:goto L4554e0;
case 4543724u:goto L4554ec;
case 4543729u:goto L4554f1;
case 4543734u:goto L4554f6;
case 4543770u:goto L45551a;
case 4543775u:goto L45551f;
case 4543802u:goto L45553a;
case 4543807u:goto L45553f;
default:goto out_flags;}
L4553f0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4543472u);r4=p;}
r3=LD(u32,4,(4u+r0),4543473u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4543476u);r4=p;}
r5=LD(u32,4,(12u+r4),4543477u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4543481u);r4=p;}
r6=LD(u32,4,(0u+r0),4543482u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4543486u);r4=p;}
r7=r1;
if(!zf)goto L455408;
L455403:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543496u,4543491u);r4=p;pc=t;goto out;}
L455408:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4543501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L455417;
L455412:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4543506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45541c;
L455417:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543516u,4543511u);r4=p;pc=t;goto out;}
L45541c:steps+=8;
ST(u32,4,(4u+r5),r7,4543516u);
{u32 x=LD(u32,4,r4,4543519u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,4543520u);
{u32 x=LD(u32,4,r4,4543523u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4543526u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4543527u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4543528u);r4+=8;goto out;}
L45543a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543551u,4543546u);r4=p;pc=t;goto out;}
L45543f:steps+=4;
r0=LD(u32,4,(4u+r7),4543551u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4543554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4543560u);r4+=4;goto out;}
L455441:steps+=6;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(193u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4543558u;if(X->exec(X->cpu,9,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4543558u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,4543559u);r4=p;}
{pc=LD(u32,4,r4,4543560u);r4+=4;goto out;}
L455455:steps+=3;
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=43u,p=r4-2;ST(u16,2,p,x,4543575u);r4=p;}
if(zf)goto L45545f;
L45545a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543583u,4543578u);r4=p;pc=t;goto out;}
L45545f:steps+=6;
r0=LD(u32,4,(4u+r7),4543583u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4543588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4543596u);r4+=4;goto out;}
L45547a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543615u,4543610u);r4=p;pc=t;goto out;}
L45547f:steps+=10;
r1=LD(u32,4,(4u+r7),4543615u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4543618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4543626u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4543626u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4543640u);r4+=4;goto out;}
L4554b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543673u,4543668u);r4=p;pc=t;goto out;}
L4554b9:steps+=4;
ST(u32,4,(0u+r7),r6,4543673u);
ST(u32,4,(4u+r7),r3,4543675u);
r0=r7;
{pc=LD(u32,4,r4,4543680u);r4+=4;goto out;}
L4554e0:steps+=4;
r0=LD(u32,4,(12u+r4),4543712u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4543719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4554f1;
L4554ec:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4543724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4554f6;
L4554f1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543734u,4543729u);r4=p;pc=t;goto out;}
L4554f6:steps+=6;
ST(u32,4,(4u+r3),r7,4543734u);
{u32 x=LD(u32,4,r4,4543737u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,4543738u);
r0=r3;
{u32 x=LD(u32,4,r4,4543742u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4543743u);r4+=8;goto out;}
L45551a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543775u,4543770u);r4=p;pc=t;goto out;}
L45551f:steps+=4;
r0=LD(u32,4,(4u+r7),4543775u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4543778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4543784u);r4+=4;goto out;}
L45553a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4543807u,4543802u);r4=p;pc=t;goto out;}
L45553f:steps+=6;
r0=LD(u32,4,(4u+r7),4543807u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4543812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4543820u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4543824u:goto L455550;
case 4543888u:goto L455590;
case 4543920u:goto L4555b0;
default:goto out_flags;}
L455550:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4543824u);r4=p;}
{u32 x=7797256u,p=r4-4;ST(u32,4,p,x,4543826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4543831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4543837u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4543838u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4543839u);r4=p;}
r0=LD(u32,4,(8474856u),4543840u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4543847u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4543852u);
r6=LD(u32,4,(28u+r4),4543858u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4543864u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4543866u);r4=p;}
ST(u32,4,(24u+r6),15u,4543867u);
ST(u32,4,(20u+r6),r3,4543874u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4543877u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4543880u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4543888u,4543883u);r4=p;pc=t;goto out;}
L455590:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4543888u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4543893u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4543897u);r4=p;}
r0=(28u+r7);
ST(u32,4,(24u+r1),15u,4543901u);
ST(u32,4,(20u+r1),r3,4543908u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4543911u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4543912u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4543920u,4543915u);r4=p;pc=t;goto out;}
L4555b0:steps+=12;
r1=LD(u32,4,(56u+r7),4543920u);
ST(u32,4,(56u+r6),r1,4543923u);
r2=LD(u32,4,(60u+r7),4543926u);
ST(u32,4,(60u+r6),r2,4543929u);
r0=r6;
r1=LD(u32,4,(12u+r4),4543934u);
ST(u32,4,(0u+X->fs),r1,4543938u);
{u32 x=LD(u32,4,r4,4543945u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4543946u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4543947u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4543951u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4555e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4543968u:goto L4555e0;
case 4544035u:goto L455623;
case 4544067u:goto L455643;
default:goto out_flags;}
L4555e0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4543968u);r4=p;}
{u32 x=7797208u,p=r4-4;ST(u32,4,p,x,4543970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4543975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4543981u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4543982u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4543983u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4543984u);r4=p;}
r0=LD(u32,4,(8474856u),4543985u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4543992u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4543997u);
r7=r1;
r6=LD(u32,4,(32u+r4),4544005u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4544011u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4544013u);r4=p;}
ST(u32,4,(24u+r6),15u,4544014u);
ST(u32,4,(20u+r6),r3,4544021u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4544024u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4544027u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4544035u,4544030u);r4=p;pc=t;goto out;}
L455623:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4544035u);r4=p;}
r1=(28u+r6);
ST(u32,4,(28u+r4),r3,4544040u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4544044u);r4=p;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,4544048u);
ST(u32,4,(20u+r1),r3,4544055u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4544058u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4544059u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4544067u,4544062u);r4=p;pc=t;goto out;}
L455643:steps+=9;
r0=r6;
r1=LD(u32,4,(16u+r4),4544069u);
ST(u32,4,(0u+X->fs),r1,4544073u);
{u32 x=LD(u32,4,r4,4544080u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4544081u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4544082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4544083u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4544087u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4544096u:goto L455660;
default:goto out_flags;}
L455660:steps+=2;
ST(u32,4,(0u+r0),0u,4544096u);
{pc=LD(u32,4,r4,4544102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4544112u:goto L455670;
default:goto out_flags;}
L455670:steps+=2;
ST(u32,4,(0u+r0),0u,4544112u);
{pc=LD(u32,4,r4,4544118u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4544128u:goto L455680;
default:goto out_flags;}
L455680:steps+=2;
ST(u32,4,(0u+r0),0u,4544128u);
{pc=LD(u32,4,r4,4544134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4544144u:goto L455690;
default:goto out_flags;}
L455690:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4544147u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4556a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4544160u:goto L4556a0;
case 4544168u:goto L4556a8;
case 4544178u:goto L4556b2;
default:goto out_flags;}
L4556a0:steps+=3;
r1=LD(u32,4,(0u+r0),4544160u);
{u32 x=LD(u8,1,(21u+r1),4544162u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4556b2;
L4556a8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4544170u);
{u32 x=LD(u8,1,(21u+r1),4544172u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4544168u;goto out_flags;}goto L4556a8;}
L4556b2:steps+=1;
{pc=LD(u32,4,r4,4544178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4556c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4544192u:goto L4556c0;
default:goto out_flags;}
L4556c0:steps+=2;
r0=76695844u;
{pc=LD(u32,4,r4,4544197u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4556d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4544208u:goto L4556d0;
default:goto out_flags;}
L4556d0:steps+=2;
r0=67108863u;
{pc=LD(u32,4,r4,4544213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4556e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4544224u:goto L4556e0;
default:goto out_flags;}
L4556e0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4544229u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4556f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4544240u:goto L4556f0;
case 4544250u:goto L4556fa;
case 4544254u:goto L4556fe;
case 4544260u:goto L455704;
case 4544267u:goto L45570b;
case 4544273u:goto L455711;
case 4544280u:goto L455718;
case 4544286u:goto L45571e;
default:goto out_flags;}
L4556f0:steps+=2;
r1=1u;
{u32 t=4558688u,p=r4-4;ST(u32,4,p,4544250u,4544245u);r4=p;pc=t;goto out;}
L4556fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455704;
L4556fe:steps+=1;
ST(u32,4,(0u+r0),0u,4544254u);
L455704:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455711;
L45570b:steps+=1;
ST(u32,4,(0u+r1),0u,4544267u);
L455711:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45571e;
L455718:steps+=1;
ST(u32,4,(0u+r1),0u,4544280u);
L45571e:steps+=3;
ST(u8,1,(16u+r0),1u,4544286u);
ST(u8,1,(17u+r0),0u,4544290u);
{pc=LD(u32,4,r4,4544294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4544320u:goto L455740;
default:goto out_flags;}
L455740:steps+=2;
r1=1u;
{pc=4558688u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4544336u:goto L455750;
default:goto out_flags;}
L455750:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,4544341u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4544352u:goto L455760;
default:goto out_flags;}
L455760:steps+=2;
{u32 x=r0,y=(49u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4544355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4544368u:goto L455770;
case 4544417u:goto L4557a1;
case 4544452u:goto L4557c4;
case 4544470u:goto L4557d6;
case 4544493u:goto L4557ed;
case 4544504u:goto L4557f8;
case 4544513u:goto L455801;
case 4544518u:goto L455806;
case 4544527u:goto L45580f;
case 4544531u:goto L455813;
case 4544542u:goto L45581e;
case 4544551u:goto L455827;
case 4544554u:goto L45582a;
case 4544566u:goto L455836;
case 4544571u:goto L45583b;
case 4544575u:goto L45583f;
case 4544579u:goto L455843;
case 4544582u:goto L455846;
case 4544589u:goto L45584d;
case 4544595u:goto L455853;
case 4544597u:goto L455855;
case 4544599u:goto L455857;
case 4544606u:goto L45585e;
case 4544610u:goto L455862;
case 4544612u:goto L455864;
case 4544620u:goto L45586c;
case 4544626u:goto L455872;
case 4544633u:goto L455879;
case 4544640u:goto L455880;
case 4544649u:goto L455889;
case 4544662u:goto L455896;
case 4544666u:goto L45589a;
case 4544675u:goto L4558a3;
case 4544678u:goto L4558a6;
case 4544692u:goto L4558b4;
case 4544704u:goto L4558c0;
case 4544709u:goto L4558c5;
case 4544716u:goto L4558cc;
case 4544720u:goto L4558d0;
case 4544723u:goto L4558d3;
case 4544745u:goto L4558e9;
case 4544756u:goto L4558f4;
case 4544768u:goto L455900;
case 4544777u:goto L455909;
case 4544783u:goto L45590f;
case 4544792u:goto L455918;
case 4544807u:goto L455927;
case 4544814u:goto L45592e;
case 4544820u:goto L455934;
case 4544827u:goto L45593b;
case 4544835u:goto L455943;
case 4544843u:goto L45594b;
case 4544858u:goto L45595a;
case 4544865u:goto L455961;
case 4544888u:goto L455978;
case 4544890u:goto L45597a;
case 4544896u:goto L455980;
case 4544911u:goto L45598f;
case 4544917u:goto L455995;
case 4544923u:goto L45599b;
case 4544931u:goto L4559a3;
case 4544938u:goto L4559aa;
case 4544942u:goto L4559ae;
case 4544959u:goto L4559bf;
case 4544961u:goto L4559c1;
case 4544968u:goto L4559c8;
case 4544984u:goto L4559d8;
case 4544990u:goto L4559de;
case 4545012u:goto L4559f4;
case 4545015u:goto L4559f7;
case 4545021u:goto L4559fd;
case 4545030u:goto L455a06;
case 4545033u:goto L455a09;
case 4545057u:goto L455a21;
case 4545071u:goto L455a2f;
case 4545077u:goto L455a35;
case 4545091u:goto L455a43;
default:goto out_flags;}
L455770:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4544368u);r4=p;}
{u32 x=7836328u,p=r4-4;ST(u32,4,p,x,4544370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4544375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4544381u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4544385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4544386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4544387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4544388u);r4=p;}
r0=LD(u32,4,(8474856u),4544389u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4544396u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4544401u);
r0=LD(u32,4,(116u+r4),4544407u);
{u32 x=LD(u8,1,(49u+r0),4544411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4557ed;
L4557a1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4544417u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,4544421u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4544430u);
ST(u32,4,(48u+r4),r6,4544438u);
ST(u8,1,(32u+r4),0u,4544442u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4544452u,4544447u);r4=p;pc=t;goto out;}
L4557c4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4544456u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4544461u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4544470u,4544465u);r4=p;pc=t;goto out;}
L4557d6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4544470u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4544479u);r4=p;}
ST(u32,4,(56u+r4),7964384u,4544480u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4544493u,4544488u);r4=p;pc=t;goto out;}
L4557ed:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=4546992u,p=r4-4;ST(u32,4,p,4544504u,4544499u);r4=p;pc=t;goto out;}
L4557f8:steps+=3;
r0=LD(u32,4,(0u+r5),4544504u);
{u32 x=LD(u8,1,(49u+r0),4544507u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455806;
L455801:steps+=2;
r7=LD(u32,4,(8u+r5),4544513u);
goto L45581e;
L455806:steps+=3;
r2=LD(u32,4,(8u+r5),4544518u);
{u32 x=LD(u8,1,(49u+r2),4544521u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455813;
L45580f:steps+=2;
r7=r0;
goto L45581e;
L455813:steps+=4;
r1=LD(u32,4,(116u+r4),4544531u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4544537u);
if(!zf)goto L455889;
L45581e:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4544542u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4544546u);
if(!zf)goto L45582a;
L455827:steps+=1;
ST(u32,4,(4u+r7),r6,4544551u);
L45582a:steps+=4;
r2=LD(u32,4,(104u+r4),4544554u);
r0=LD(u32,4,(4u+r2),4544558u);
{u32 x=LD(u32,4,(4u+r0),4544561u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45583b;
L455836:steps+=2;
ST(u32,4,(4u+r0),r7,4544566u);
goto L455846;
L45583b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4544571u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455843;
L45583f:steps+=2;
ST(u32,4,(0u+r6),r7,4544575u);
goto L455846;
L455843:steps+=1;
ST(u32,4,(8u+r6),r7,4544579u);
L455846:steps+=3;
r3=LD(u32,4,(4u+r2),4544582u);
{u32 x=LD(u32,4,(0u+r3),4544585u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455864;
L45584d:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4544589u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455857;
L455853:steps+=1;
r0=r6;
L455855:steps+=1;
goto L455862;
L455857:steps+=2;
r0=r7;
{u32 t=4546448u,p=r4-4;ST(u32,4,p,4544606u,4544601u);r4=p;pc=t;goto out;}
L45585e:steps+=1;
r2=LD(u32,4,(104u+r4),4544606u);
L455862:steps+=1;
ST(u32,4,(0u+r3),r0,4544610u);
L455864:steps+=3;
r3=LD(u32,4,(4u+r2),4544612u);
{u32 x=LD(u32,4,(8u+r3),4544615u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4558e9;
L45586c:steps+=2;
{u32 x=LD(u8,1,(49u+r7),4544620u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455879;
L455872:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4544628u);
goto L4558e9;
L455879:steps+=2;
r0=r7;
{u32 t=4546416u,p=r4-4;ST(u32,4,p,4544640u,4544635u);r4=p;pc=t;goto out;}
L455880:steps+=3;
r2=LD(u32,4,(104u+r4),4544640u);
ST(u32,4,(8u+r3),r0,4544644u);
goto L4558e9;
L455889:steps+=5;
ST(u32,4,(4u+r0),r1,4544649u);
r0=LD(u32,4,(0u+r5),4544652u);
ST(u32,4,(0u+r1),r0,4544655u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4544657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45589a;
L455896:steps+=2;
r6=r1;
goto L4558b4;
L45589a:steps+=3;
{u32 x=LD(u8,1,(49u+r7),4544666u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4544670u);
if(!zf)goto L4558a6;
L4558a3:steps+=1;
ST(u32,4,(4u+r7),r6,4544675u);
L4558a6:steps+=5;
ST(u32,4,(0u+r6),r7,4544678u);
r2=LD(u32,4,(8u+r5),4544680u);
ST(u32,4,(8u+r1),r2,4544683u);
r0=LD(u32,4,(8u+r5),4544686u);
ST(u32,4,(4u+r0),r1,4544689u);
L4558b4:steps+=4;
r2=LD(u32,4,(104u+r4),4544692u);
r0=LD(u32,4,(4u+r2),4544696u);
{u32 x=LD(u32,4,(4u+r0),4544699u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4558c5;
L4558c0:steps+=2;
ST(u32,4,(4u+r0),r1,4544704u);
goto L4558d3;
L4558c5:steps+=3;
r0=LD(u32,4,(4u+r5),4544709u);
{u32 x=LD(u32,4,(0u+r0),4544712u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4558d0;
L4558cc:steps+=2;
ST(u32,4,(0u+r0),r1,4544716u);
goto L4558d3;
L4558d0:steps+=1;
ST(u32,4,(8u+r0),r1,4544720u);
L4558d3:steps+=7;
r0=LD(u32,4,(4u+r5),4544723u);
ST(u32,4,(4u+r1),r0,4544726u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r5),4544729u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1),4544732u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),4544735u);
r2=LD(u32,4,(104u+r4),4544738u);
ST(u8,1,(48u+r5),((r0>>0)&255u),4544742u);
L4558e9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(48u+r5),4544747u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4559f7;
L4558f4:steps+=3;
r0=LD(u32,4,(4u+r2),4544756u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4544759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4559f4;
L455900:steps+=2;
{u32 x=LD(u8,1,(48u+r7),4544768u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4559f4;
L455909:steps+=3;
r1=LD(u32,4,(0u+r6),4544777u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45597a;
L45590f:steps+=3;
r1=LD(u32,4,(8u+r6),4544783u);
{u32 x=LD(u8,1,(48u+r1),4544786u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45592e;
L455918:steps+=5;
ST(u8,1,(48u+r1),((r3>>0)&255u),4544792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4544795u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4544798u);
{u32 t=4546336u,p=r4-4;ST(u32,4,p,4544807u,4544802u);r4=p;pc=t;goto out;}
L455927:steps+=2;
r1=LD(u32,4,(8u+r6),4544807u);
r2=LD(u32,4,(104u+r4),4544810u);
L45592e:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4544814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4559ae;
L455934:steps+=3;
r0=LD(u32,4,(0u+r1),4544820u);
{u32 x=LD(u8,1,(48u+r0),4544822u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455943;
L45593b:steps+=3;
r0=LD(u32,4,(8u+r1),4544827u);
{u32 x=LD(u8,1,(48u+r0),4544830u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4559aa;
L455943:steps+=3;
r0=LD(u32,4,(8u+r1),4544835u);
{u32 x=LD(u8,1,(48u+r0),4544838u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455961;
L45594b:steps+=5;
r0=LD(u32,4,(0u+r1),4544843u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4544845u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4544848u);r4=p;}
ST(u8,1,(48u+r1),0u,4544849u);
{u32 t=4546480u,p=r4-4;ST(u32,4,p,4544858u,4544853u);r4=p;pc=t;goto out;}
L45595a:steps+=2;
r1=LD(u32,4,(8u+r6),4544858u);
r2=LD(u32,4,(104u+r4),4544861u);
L455961:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4544865u)))<<0)&255u);
ST(u8,1,(48u+r1),((r0>>0)&255u),4544868u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4544871u);
r1=LD(u32,4,(8u+r1),4544874u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4544877u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4544880u);r4=p;}
r1=r6;
{u32 t=4546336u,p=r4-4;ST(u32,4,p,4544888u,4544883u);r4=p;pc=t;goto out;}
L455978:steps+=1;
goto L4559f4;
L45597a:steps+=2;
{u32 x=LD(u8,1,(48u+r1),4544890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455995;
L455980:steps+=5;
ST(u8,1,(48u+r1),((r3>>0)&255u),4544896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4544899u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,4544902u);
{u32 t=4546480u,p=r4-4;ST(u32,4,p,4544911u,4544906u);r4=p;pc=t;goto out;}
L45598f:steps+=2;
r1=LD(u32,4,(0u+r6),4544911u);
r2=LD(u32,4,(104u+r4),4544913u);
L455995:steps+=2;
{u32 x=LD(u8,1,(49u+r1),4544917u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4559ae;
L45599b:steps+=3;
r0=LD(u32,4,(8u+r1),4544923u);
{u32 x=LD(u8,1,(48u+r0),4544926u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4559c1;
L4559a3:steps+=3;
r0=LD(u32,4,(0u+r1),4544931u);
{u32 x=LD(u8,1,(48u+r0),4544933u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4559c1;
L4559aa:steps+=1;
ST(u8,1,(48u+r1),0u,4544938u);
L4559ae:steps+=5;
r1=LD(u32,4,(4u+r2),4544942u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4544947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4544950u);
if(!zf){if(steps>=X->end){pc=4544768u;goto out_flags;}goto L455900;}
L4559bf:steps+=1;
goto L4559f4;
L4559c1:steps+=3;
r0=LD(u32,4,(0u+r1),4544961u);
{u32 x=LD(u8,1,(48u+r0),4544963u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4559de;
L4559c8:steps+=5;
r0=LD(u32,4,(8u+r1),4544968u);
ST(u8,1,(48u+r0),((r3>>0)&255u),4544971u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4544974u);r4=p;}
ST(u8,1,(48u+r1),0u,4544975u);
{u32 t=4546336u,p=r4-4;ST(u32,4,p,4544984u,4544979u);r4=p;pc=t;goto out;}
L4559d8:steps+=2;
r1=LD(u32,4,(0u+r6),4544984u);
r2=LD(u32,4,(104u+r4),4544986u);
L4559de:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),4544990u)))<<0)&255u);
ST(u8,1,(48u+r1),((r0>>0)&255u),4544993u);
ST(u8,1,(48u+r6),((r3>>0)&255u),4544996u);
r1=LD(u32,4,(0u+r1),4544999u);
ST(u8,1,(48u+r1),((r3>>0)&255u),4545001u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4545004u);r4=p;}
r1=r6;
{u32 t=4546480u,p=r4-4;ST(u32,4,p,4545012u,4545007u);r4=p;pc=t;goto out;}
L4559f4:steps+=1;
ST(u8,1,(48u+r7),((r3>>0)&255u),4545012u);
L4559f7:steps+=2;
{u32 x=LD(u32,4,(44u+r5),4545015u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455a09;
L4559fd:steps+=3;
r2=LD(u32,4,(24u+r5),4545021u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4545024u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4545030u,4545025u);r4=p;pc=t;goto out;}
L455a06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455a09:steps+=5;
ST(u32,4,(44u+r5),15u,4545033u);
ST(u32,4,(40u+r5),0u,4545040u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4545047u);r4=p;}
ST(u8,1,(24u+r5),0u,4545048u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4545057u,4545052u);r4=p;pc=t;goto out;}
L455a21:steps+=5;
r1=LD(u32,4,(108u+r4),4545057u);
r0=LD(u32,4,(8u+r1),4545061u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L455a35;
L455a2f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4545074u);
L455a35:steps+=4;
r0=LD(u32,4,(108u+r4),4545077u);
r1=LD(u32,4,(112u+r4),4545081u);
r2=LD(u32,4,(116u+r4),4545085u);
ST(u32,4,(0u+r0),r1,4545089u);
L455a43:steps+=10;
ST(u32,4,(4u+r0),r2,4545091u);
r1=LD(u32,4,(88u+r4),4545094u);
ST(u32,4,(0u+X->fs),r1,4545098u);
{u32 x=LD(u32,4,r4,4545105u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4545106u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4545107u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4545108u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4545109u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4545113u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4545168u:goto L455a90;
default:goto out_flags;}
L455a90:steps+=2;
r0=LD(u32,4,(4u+r0),4545168u);
{pc=LD(u32,4,r4,4545171u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4545184u:goto L455aa0;
default:goto out_flags;}
L455aa0:steps+=3;
r0=LD(u32,4,(4u+r0),4545184u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4545190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4545200u:goto L455ab0;
default:goto out_flags;}
L455ab0:steps+=3;
r0=LD(u32,4,(4u+r0),4545200u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4545206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4545216u:goto L455ac0;
case 4545226u:goto L455aca;
case 4545230u:goto L455ace;
case 4545236u:goto L455ad4;
case 4545243u:goto L455adb;
case 4545249u:goto L455ae1;
case 4545256u:goto L455ae8;
case 4545262u:goto L455aee;
case 4545306u:goto L455b1a;
case 4545316u:goto L455b24;
case 4545321u:goto L455b29;
case 4545338u:goto L455b3a;
case 4545359u:goto L455b4f;
case 4545364u:goto L455b54;
case 4545369u:goto L455b59;
case 4545402u:goto L455b7a;
case 4545412u:goto L455b84;
case 4545417u:goto L455b89;
case 4545421u:goto L455b8d;
case 4545434u:goto L455b9a;
case 4545439u:goto L455b9f;
default:goto out_flags;}
L455ac0:steps+=2;
r1=1u;
{u32 t=4558832u,p=r4-4;ST(u32,4,p,4545226u,4545221u);r4=p;pc=t;goto out;}
L455aca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455ad4;
L455ace:steps+=1;
ST(u32,4,(0u+r0),0u,4545230u);
L455ad4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455ae1;
L455adb:steps+=1;
ST(u32,4,(0u+r1),0u,4545243u);
L455ae1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455aee;
L455ae8:steps+=1;
ST(u32,4,(0u+r1),0u,4545256u);
L455aee:steps+=3;
ST(u8,1,(48u+r0),1u,4545262u);
ST(u8,1,(49u+r0),0u,4545266u);
{pc=LD(u32,4,r4,4545270u);r4+=4;goto out;}
L455b1a:steps+=4;
r0=LD(u32,4,(0u+r6),4545306u);
r1=LD(u32,4,(4u+r6),4545308u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4545311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455b29;
L455b24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545321u,4545316u);r4=p;pc=t;goto out;}
L455b29:steps+=3;
{u32 x=LD(u32,4,(4u+r6),4545321u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4545321u);}
r0=r6;
{pc=LD(u32,4,r4,4545327u);r4+=4;goto out;}
L455b3a:steps+=9;
r0=LD(u32,4,(4u+r6),4545338u);
r1=LD(u32,4,(0u+r6),4545341u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4545343u);r4=p;}
r7=LD(u32,4,(8u+r4),4545344u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4545354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L455b54;
L455b4f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4545359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L455b59;
L455b54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545369u,4545364u);r4=p;pc=t;goto out;}
L455b59:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4545369u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4545369u);}
r0=r6;
{u32 x=LD(u32,4,r4,4545374u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4545375u);r4+=8;goto out;}
L455b7a:steps+=4;
r0=LD(u32,4,(0u+r6),4545402u);
r1=LD(u32,4,(4u+r6),4545404u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4545407u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L455b8d;
L455b84:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545417u,4545412u);r4=p;pc=t;goto out;}
L455b89:steps+=2;
r0=LD(u32,4,(4u+r6),4545417u);
{pc=LD(u32,4,r4,4545420u);r4+=4;goto out;}
L455b8d:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,4545423u);r4+=4;goto out;}
L455b9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545439u,4545434u);r4=p;pc=t;goto out;}
L455b9f:steps+=4;
r0=LD(u32,4,(4u+r7),4545439u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4545442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4545448u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4545488u:goto L455bd0;
case 4545493u:goto L455bd5;
case 4545498u:goto L455bda;
case 4545507u:goto L455be3;
case 4545519u:goto L455bef;
case 4545524u:goto L455bf4;
case 4545532u:goto L455bfc;
case 4545541u:goto L455c05;
case 4545552u:goto L455c10;
case 4545556u:goto L455c14;
case 4545565u:goto L455c1d;
case 4545568u:goto L455c20;
case 4545575u:goto L455c27;
case 4545589u:goto L455c35;
case 4545598u:goto L455c3e;
case 4545603u:goto L455c43;
case 4545606u:goto L455c46;
case 4545629u:goto L455c5d;
case 4545644u:goto L455c6c;
case 4545649u:goto L455c71;
case 4545654u:goto L455c76;
case 4545684u:goto L455c94;
case 4545689u:goto L455c99;
case 4545722u:goto L455cba;
case 4545727u:goto L455cbf;
case 4545754u:goto L455cda;
case 4545759u:goto L455cdf;
case 4545786u:goto L455cfa;
case 4545791u:goto L455cff;
case 4545834u:goto L455d2a;
case 4545855u:goto L455d3f;
case 4545860u:goto L455d44;
case 4545865u:goto L455d49;
case 4545908u:goto L455d74;
case 4545913u:goto L455d79;
case 4545946u:goto L455d9a;
case 4545951u:goto L455d9f;
case 4545978u:goto L455dba;
case 4545983u:goto L455dbf;
default:goto out_flags;}
L455bd0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4545488u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455bda;
L455bd5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545498u,4545493u);r4=p;pc=t;goto out;}
L455bda:steps+=3;
r0=LD(u32,4,(4u+r6),4545498u);
{u32 x=LD(u8,1,(17u+r0),4545501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455bf4;
L455be3:steps+=4;
r0=LD(u32,4,(8u+r0),4545507u);
ST(u32,4,(4u+r6),r0,4545510u);
{u32 x=LD(u8,1,(17u+r0),4545513u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455c46;
L455bef:steps+=1;
{pc=7556434u;goto out_flags;}
L455bf4:steps+=3;
r1=LD(u32,4,(0u+r0),4545524u);
{u32 x=LD(u8,1,(17u+r1),4545526u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455c14;
L455bfc:steps+=3;
r0=LD(u32,4,(8u+r1),4545532u);
{u32 x=LD(u8,1,(17u+r0),4545535u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455c10;
L455c05:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4545543u);
{u32 x=LD(u8,1,(17u+r0),4545546u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4545541u;goto out_flags;}goto L455c05;}
L455c10:steps+=2;
ST(u32,4,(4u+r6),r1,4545552u);
{pc=LD(u32,4,r4,4545555u);r4+=4;goto out;}
L455c14:steps+=3;
r0=LD(u32,4,(4u+r0),4545556u);
{u32 x=LD(u8,1,(17u+r0),4545559u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455c35;
L455c1d:steps+=1;
r1=(0u+r1);
L455c20:steps+=3;
r1=LD(u32,4,(4u+r6),4545568u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),4545571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455c35;
L455c27:steps+=5;
ST(u32,4,(4u+r6),r0,4545575u);
r2=r0;
r0=LD(u32,4,(4u+r2),4545580u);
{u32 x=LD(u8,1,(17u+r0),4545583u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4545568u;goto out_flags;}goto L455c20;}
L455c35:steps+=3;
r1=LD(u32,4,(4u+r6),4545589u);
{u32 x=LD(u8,1,(17u+r1),4545592u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455c43;
L455c3e:steps+=1;
{pc=7556434u;goto out_flags;}
L455c43:steps+=1;
ST(u32,4,(4u+r6),r0,4545603u);
L455c46:steps+=1;
{pc=LD(u32,4,r4,4545606u);r4+=4;goto out;}
L455c5d:steps+=6;
r0=LD(u32,4,(4u+r6),4545629u);
r1=LD(u32,4,(0u+r6),4545632u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4545639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L455c71;
L455c6c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4545644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L455c76;
L455c71:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545654u,4545649u);r4=p;pc=t;goto out;}
L455c76:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4545654u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4545654u);}
r0=r6;
{u32 x=LD(u32,4,r4,4545659u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4545660u);r4+=4;goto out;}
L455c94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545689u,4545684u);r4=p;pc=t;goto out;}
L455c99:steps+=4;
ST(u32,4,(0u+r7),r6,4545689u);
ST(u32,4,(4u+r7),r3,4545691u);
r0=r7;
{pc=LD(u32,4,r4,4545696u);r4+=4;goto out;}
L455cba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545727u,4545722u);r4=p;pc=t;goto out;}
L455cbf:steps+=4;
r0=LD(u32,4,(4u+r7),4545727u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4545730u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4545736u);r4+=4;goto out;}
L455cda:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545759u,4545754u);r4=p;pc=t;goto out;}
L455cdf:steps+=6;
r0=LD(u32,4,(4u+r7),4545759u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4545764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4545772u);r4+=4;goto out;}
L455cfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545791u,4545786u);r4=p;pc=t;goto out;}
L455cff:steps+=10;
r1=LD(u32,4,(4u+r7),4545791u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4545794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4545802u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4545802u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4545816u);r4+=4;goto out;}
L455d2a:steps+=9;
r0=LD(u32,4,(4u+r6),4545834u);
r1=LD(u32,4,(0u+r6),4545837u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4545839u);r4=p;}
r7=LD(u32,4,(8u+r4),4545840u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4545850u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L455d44;
L455d3f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4545855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L455d49;
L455d44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545865u,4545860u);r4=p;pc=t;goto out;}
L455d49:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4545865u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4545865u);}
r0=r6;
{u32 x=LD(u32,4,r4,4545870u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4545871u);r4+=8;goto out;}
L455d74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545913u,4545908u);r4=p;pc=t;goto out;}
L455d79:steps+=4;
ST(u32,4,(0u+r7),r6,4545913u);
ST(u32,4,(4u+r7),r3,4545915u);
r0=r7;
{pc=LD(u32,4,r4,4545920u);r4+=4;goto out;}
L455d9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545951u,4545946u);r4=p;pc=t;goto out;}
L455d9f:steps+=4;
r0=LD(u32,4,(4u+r7),4545951u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),4545954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4545960u);r4+=4;goto out;}
L455dba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4545983u,4545978u);r4=p;pc=t;goto out;}
L455dbf:steps+=6;
r0=LD(u32,4,(4u+r7),4545983u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4545988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4545996u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546000u:goto L455dd0;
case 4546050u:goto L455e02;
default:goto out_flags;}
L455dd0:steps+=11;
ST(u32,4,(0u+r0),r1,4546000u);
r1=LD(u32,4,(4u+r4),4546002u);
ST(u32,4,(4u+r0),r2,4546006u);
r2=LD(u32,4,(8u+r4),4546009u);
ST(u32,4,(8u+r0),r1,4546013u);
r1=LD(u32,4,(0u+r2),4546016u);
ST(u32,4,(12u+r0),r1,4546018u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(16u+r0),((r1>>0)&255u),4546023u);
ST(u8,1,(17u+r0),((r1>>0)&255u),4546026u);
{pc=LD(u32,4,r4,4546029u);r4+=12;goto out;}
L455e02:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4546052u);
{pc=LD(u32,4,r4,4546054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546096u:goto L455e30;
case 4546102u:goto L455e36;
case 4546106u:goto L455e3a;
case 4546111u:goto L455e3f;
case 4546138u:goto L455e5a;
case 4546143u:goto L455e5f;
default:goto out_flags;}
L455e30:steps+=3;
r0=LD(u32,4,(0u+r7),4546096u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455e3a;
L455e36:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),4546102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L455e3f;
L455e3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4546111u,4546106u);r4=p;pc=t;goto out;}
L455e3f:steps+=6;
r0=LD(u32,4,(4u+r7),4546111u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4546116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4546124u);r4+=4;goto out;}
L455e5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4546143u,4546138u);r4=p;pc=t;goto out;}
L455e5f:steps+=6;
r0=LD(u32,4,(4u+r7),4546143u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4546148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4546156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546160u:goto L455e70;
default:goto out_flags;}
L455e70:steps+=2;
ST(u32,4,(0u+r0),0u,4546160u);
{pc=LD(u32,4,r4,4546166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546176u:goto L455e80;
case 4546216u:goto L455ea8;
default:goto out_flags;}
L455e80:steps+=2;
ST(u32,4,(0u+r0),0u,4546176u);
{pc=LD(u32,4,r4,4546182u);r4+=4;goto out;}
L455ea8:steps+=1;
{pc=LD(u32,4,r4,4546216u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546224u:goto L455eb0;
default:goto out_flags;}
L455eb0:steps+=2;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4546227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546240u:goto L455ec0;
case 4546259u:goto L455ed3;
case 4546270u:goto L455ede;
case 4546278u:goto L455ee6;
case 4546287u:goto L455eef;
case 4546290u:goto L455ef2;
case 4546309u:goto L455f05;
case 4546319u:goto L455f0f;
default:goto out_flags;}
L455ec0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4546240u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4546241u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4546242u);r4=p;}
r6=LD(u32,4,(16u+r4),4546243u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(49u+r6),4546249u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4546252u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L455f0f;
L455ed3:steps+=4;
r0=LD(u32,4,(8u+r7),4546259u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4546262u);r4=p;}
r1=r5;
{u32 t=4546240u,p=r4-4;ST(u32,4,p,4546270u,4546265u);r4=p;pc=t;goto out;}
L455ede:steps+=3;
{u32 x=LD(u32,4,(44u+r6),4546270u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4546274u);
if(cf)goto L455ef2;
L455ee6:steps+=3;
r1=LD(u32,4,(24u+r6),4546278u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4546281u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4546287u,4546282u);r4=p;pc=t;goto out;}
L455eef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L455ef2:steps+=5;
ST(u32,4,(44u+r6),15u,4546290u);
ST(u32,4,(40u+r6),r3,4546297u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4546300u);r4=p;}
ST(u8,1,(24u+r6),((r3>>0)&255u),4546301u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4546309u,4546304u);r4=p;pc=t;goto out;}
L455f05:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r7),4546312u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=4546259u;goto out_flags;}goto L455ed3;}
L455f0f:steps+=5;
{u32 x=LD(u32,4,r4,4546319u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4546320u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4546321u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4546322u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4546323u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546336u:goto L455f20;
case 4546352u:goto L455f30;
case 4546355u:goto L455f33;
case 4546373u:goto L455f45;
case 4546384u:goto L455f50;
case 4546391u:goto L455f57;
case 4546401u:goto L455f61;
default:goto out_flags;}
L455f20:steps+=6;
r0=LD(u32,4,(8u+r1),4546336u);
r2=LD(u32,4,(0u+r0),4546339u);
ST(u32,4,(8u+r1),r2,4546341u);
r2=LD(u32,4,(0u+r0),4546344u);
{u32 x=LD(u8,1,(49u+r2),4546346u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455f33;
L455f30:steps+=1;
ST(u32,4,(4u+r2),r1,4546352u);
L455f33:steps+=6;
r2=LD(u32,4,(4u+r1),4546355u);
ST(u32,4,(4u+r0),r2,4546358u);
r2=LD(u32,4,(4u+r4),4546361u);
r2=LD(u32,4,(4u+r2),4546365u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4546368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455f50;
L455f45:steps+=4;
ST(u32,4,(4u+r2),r0,4546373u);
ST(u32,4,(0u+r0),r1,4546376u);
ST(u32,4,(4u+r1),r0,4546378u);
{pc=LD(u32,4,r4,4546381u);r4+=8;goto out;}
L455f50:steps+=3;
r2=LD(u32,4,(4u+r1),4546384u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4546387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455f61;
L455f57:steps+=4;
ST(u32,4,(0u+r2),r0,4546391u);
ST(u32,4,(0u+r0),r1,4546393u);
ST(u32,4,(4u+r1),r0,4546395u);
{pc=LD(u32,4,r4,4546398u);r4+=8;goto out;}
L455f61:steps+=4;
ST(u32,4,(8u+r2),r0,4546401u);
ST(u32,4,(0u+r0),r1,4546404u);
ST(u32,4,(4u+r1),r0,4546406u);
{pc=LD(u32,4,r4,4546409u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546416u:goto L455f70;
case 4546425u:goto L455f79;
case 4546432u:goto L455f80;
case 4546443u:goto L455f8b;
default:goto out_flags;}
L455f70:steps+=3;
r1=LD(u32,4,(8u+r0),4546416u);
{u32 x=LD(u8,1,(49u+r1),4546419u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455f8b;
L455f79:steps+=1;
r4=(0u+r4);
L455f80:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4546434u);
{u32 x=LD(u8,1,(49u+r1),4546437u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4546432u;goto out_flags;}goto L455f80;}
L455f8b:steps+=1;
{pc=LD(u32,4,r4,4546443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546448u:goto L455f90;
case 4546456u:goto L455f98;
case 4546466u:goto L455fa2;
default:goto out_flags;}
L455f90:steps+=3;
r1=LD(u32,4,(0u+r0),4546448u);
{u32 x=LD(u8,1,(49u+r1),4546450u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455fa2;
L455f98:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4546458u);
{u32 x=LD(u8,1,(49u+r1),4546460u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4546456u;goto out_flags;}goto L455f98;}
L455fa2:steps+=1;
{pc=LD(u32,4,r4,4546466u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f455fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546480u:goto L455fb0;
case 4546496u:goto L455fc0;
case 4546499u:goto L455fc3;
case 4546517u:goto L455fd5;
case 4546529u:goto L455fe1;
case 4546537u:goto L455fe9;
case 4546549u:goto L455ff5;
default:goto out_flags;}
L455fb0:steps+=6;
r0=LD(u32,4,(0u+r1),4546480u);
r2=LD(u32,4,(8u+r0),4546482u);
ST(u32,4,(0u+r1),r2,4546485u);
r2=LD(u32,4,(8u+r0),4546487u);
{u32 x=LD(u8,1,(49u+r2),4546490u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455fc3;
L455fc0:steps+=1;
ST(u32,4,(4u+r2),r1,4546496u);
L455fc3:steps+=6;
r2=LD(u32,4,(4u+r1),4546499u);
ST(u32,4,(4u+r0),r2,4546502u);
r2=LD(u32,4,(4u+r4),4546505u);
r2=LD(u32,4,(4u+r2),4546509u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4546512u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455fe1;
L455fd5:steps+=4;
ST(u32,4,(4u+r2),r0,4546517u);
ST(u32,4,(8u+r0),r1,4546520u);
ST(u32,4,(4u+r1),r0,4546523u);
{pc=LD(u32,4,r4,4546526u);r4+=8;goto out;}
L455fe1:steps+=3;
r2=LD(u32,4,(4u+r1),4546529u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4546532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L455ff5;
L455fe9:steps+=4;
ST(u32,4,(8u+r2),r0,4546537u);
ST(u32,4,(8u+r0),r1,4546540u);
ST(u32,4,(4u+r1),r0,4546543u);
{pc=LD(u32,4,r4,4546546u);r4+=8;goto out;}
L455ff5:steps+=4;
ST(u32,4,(0u+r2),r0,4546549u);
ST(u32,4,(8u+r0),r1,4546551u);
ST(u32,4,(4u+r1),r0,4546554u);
{pc=LD(u32,4,r4,4546557u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f456010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546576u:goto L456010;
case 4546610u:goto L456032;
case 4546648u:goto L456058;
case 4546666u:goto L45606a;
case 4546676u:goto L456074;
case 4546681u:goto L456079;
case 4546698u:goto L45608a;
case 4546719u:goto L45609f;
case 4546724u:goto L4560a4;
case 4546729u:goto L4560a9;
case 4546765u:goto L4560cd;
case 4546780u:goto L4560dc;
case 4546785u:goto L4560e1;
case 4546790u:goto L4560e6;
case 4546810u:goto L4560fa;
case 4546831u:goto L45610f;
case 4546836u:goto L456114;
case 4546841u:goto L456119;
case 4546898u:goto L456152;
default:goto out_flags;}
L456010:steps+=2;
r1=1u;
{pc=4558832u;goto out_flags;}
L456032:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),15u,4546612u);
ST(u32,4,(40u+r6),r0,4546619u);
ST(u8,1,(24u+r6),((r0>>0)&255u),4546622u);
{pc=LD(u32,4,r4,4546625u);r4+=4;goto out;}
L456058:steps+=1;
{pc=LD(u32,4,r4,4546648u);r4+=4;goto out;}
L45606a:steps+=4;
r0=LD(u32,4,(0u+r6),4546666u);
r1=LD(u32,4,(4u+r6),4546668u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4546671u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456079;
L456074:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4546681u,4546676u);r4=p;pc=t;goto out;}
L456079:steps+=3;
{u32 x=LD(u32,4,(4u+r6),4546681u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4546681u);}
r0=r6;
{pc=LD(u32,4,r4,4546687u);r4+=4;goto out;}
L45608a:steps+=9;
r0=LD(u32,4,(4u+r6),4546698u);
r1=LD(u32,4,(0u+r6),4546701u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4546703u);r4=p;}
r7=LD(u32,4,(8u+r4),4546704u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4546714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4560a4;
L45609f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4546719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4560a9;
L4560a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4546729u,4546724u);r4=p;pc=t;goto out;}
L4560a9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4546729u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4546729u);}
r0=r6;
{u32 x=LD(u32,4,r4,4546734u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4546735u);r4+=8;goto out;}
L4560cd:steps+=6;
r0=LD(u32,4,(4u+r6),4546765u);
r1=LD(u32,4,(0u+r6),4546768u);
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4546775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4560e1;
L4560dc:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4546780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4560e6;
L4560e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4546790u,4546785u);r4=p;pc=t;goto out;}
L4560e6:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4546790u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4546790u);}
r0=r6;
{u32 x=LD(u32,4,r4,4546795u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4546796u);r4+=4;goto out;}
L4560fa:steps+=9;
r0=LD(u32,4,(4u+r6),4546810u);
r1=LD(u32,4,(0u+r6),4546813u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4546815u);r4=p;}
r7=LD(u32,4,(8u+r4),4546816u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4546826u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L456114;
L45610f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),4546831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L456119;
L456114:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4546841u,4546836u);r4=p;pc=t;goto out;}
L456119:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4546841u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4546841u);}
r0=r6;
{u32 x=LD(u32,4,r4,4546846u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4546847u);r4+=8;goto out;}
L456152:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4546900u);
{pc=LD(u32,4,r4,4546902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f456160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546912u:goto L456160;
default:goto out_flags;}
L456160:steps+=2;
r0=LD(u32,4,(4u+r0),4546912u);
{pc=LD(u32,4,r4,4546915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f456170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546928u:goto L456170;
default:goto out_flags;}
L456170:steps+=2;
ST(u32,4,(0u+r0),0u,4546928u);
{pc=LD(u32,4,r4,4546934u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4561b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4546992u:goto L4561b0;
case 4546997u:goto L4561b5;
case 4547002u:goto L4561ba;
case 4547011u:goto L4561c3;
case 4547016u:goto L4561c8;
case 4547025u:goto L4561d1;
case 4547033u:goto L4561d9;
case 4547040u:goto L4561e0;
case 4547050u:goto L4561ea;
case 4547054u:goto L4561ee;
case 4547063u:goto L4561f7;
case 4547071u:goto L4561ff;
case 4547085u:goto L45620d;
default:goto out_flags;}
L4561b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4546992u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4561ba;
L4561b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4547002u,4546997u);r4=p;pc=t;goto out;}
L4561ba:steps+=3;
r0=LD(u32,4,(4u+r6),4547002u);
{u32 x=LD(u8,1,(49u+r0),4547005u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4561c8;
L4561c3:steps+=1;
{pc=7556434u;goto out_flags;}
L4561c8:steps+=3;
r1=LD(u32,4,(8u+r0),4547016u);
{u32 x=LD(u8,1,(49u+r1),4547019u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4561ee;
L4561d1:steps+=3;
r0=LD(u32,4,(0u+r1),4547025u);
{u32 x=LD(u8,1,(49u+r0),4547027u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4561ea;
L4561d9:steps+=1;
r4=(0u+r4);
L4561e0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4547042u);
{u32 x=LD(u8,1,(49u+r0),4547044u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4547040u;goto out_flags;}goto L4561e0;}
L4561ea:steps+=2;
ST(u32,4,(4u+r6),r1,4547050u);
{pc=LD(u32,4,r4,4547053u);r4+=4;goto out;}
L4561ee:steps+=3;
r0=LD(u32,4,(4u+r0),4547054u);
{u32 x=LD(u8,1,(49u+r0),4547057u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45620d;
L4561f7:steps+=3;
r1=LD(u32,4,(4u+r6),4547063u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4547066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45620d;
L4561ff:steps+=5;
ST(u32,4,(4u+r6),r0,4547071u);
r2=r0;
r0=LD(u32,4,(4u+r2),4547076u);
{u32 x=LD(u8,1,(49u+r0),4547079u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4547063u;goto out_flags;}goto L4561f7;}
L45620d:steps+=2;
ST(u32,4,(4u+r6),r0,4547085u);
{pc=LD(u32,4,r4,4547088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f456220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4547104u:goto L456220;
case 4547168u:goto L456260;
case 4547177u:goto L456269;
case 4547190u:goto L456276;
case 4547211u:goto L45628b;
case 4547235u:goto L4562a3;
case 4547242u:goto L4562aa;
case 4547252u:goto L4562b4;
case 4547255u:goto L4562b7;
default:goto out_flags;}
L456220:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4547104u);r4=p;}
{u32 x=7812536u,p=r4-4;ST(u32,4,p,x,4547106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4547111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547117u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547121u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4547122u);r4=p;}
r0=LD(u32,4,(8474856u),4547123u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547130u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4547135u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
ST(u32,4,(12u+r4),r3,4547145u);
ST(u32,4,(40u+r4),15u,4547149u);
ST(u32,4,(36u+r4),r3,4547157u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4547161u);
r5=(1u+r0);
L456260:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4547168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4547168u;goto out_flags;}goto L456260;}
L456269:steps+=5;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547179u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4547180u);r4=p;}
r1=(24u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4547190u,4547185u);r4=p;pc=t;goto out;}
L456276:steps+=7;
r0=LD(u32,4,(60u+r4),4547190u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4547194u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547196u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547197u);r4=p;}
r1=(28u+r4);
ST(u32,4,(64u+r4),r3,4547202u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4547211u,4547206u);r4=p;pc=t;goto out;}
L45628b:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4547211u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547213u);r4=p;}
ST(u32,4,(24u+r6),15u,4547214u);
ST(u32,4,(20u+r6),r3,4547221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547224u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4547227u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4547235u,4547230u);r4=p;pc=t;goto out;}
L4562a3:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4547235u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4562b7;
L4562aa:steps+=3;
r1=LD(u32,4,(20u+r4),4547242u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4547246u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4547252u,4547247u);r4=p;pc=t;goto out;}
L4562b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4562b7:steps+=8;
r0=r6;
r1=LD(u32,4,(44u+r4),4547257u);
ST(u32,4,(0u+X->fs),r1,4547261u);
{u32 x=LD(u32,4,r4,4547268u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4547269u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4547270u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4547274u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4562d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4547280u:goto L4562d0;
case 4547333u:goto L456305;
case 4547340u:goto L45630c;
case 4547355u:goto L45631b;
case 4547372u:goto L45632c;
case 4547378u:goto L456332;
case 4547382u:goto L456336;
case 4547414u:goto L456356;
case 4547423u:goto L45635f;
case 4547440u:goto L456370;
case 4547472u:goto L456390;
case 4547481u:goto L456399;
case 4547494u:goto L4563a6;
case 4547530u:goto L4563ca;
case 4547541u:goto L4563d5;
case 4547551u:goto L4563df;
case 4547554u:goto L4563e2;
case 4547576u:goto L4563f8;
case 4547586u:goto L456402;
case 4547589u:goto L456405;
default:goto out_flags;}
L4562d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4547280u);r4=p;}
{u32 x=7933899u,p=r4-4;ST(u32,4,p,x,4547282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4547287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547293u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4547298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4547299u);r4=p;}
r0=LD(u32,4,(8474856u),4547300u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547307u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4547312u);
r5=LD(u32,4,(92u+r4),4547318u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4547324u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L456405;
L456305:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4547333u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4547340u,4547335u);r4=p;pc=t;goto out;}
L45630c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4547343u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4547349u);
if(zf)goto L456332;
L45631b:steps+=6;
r1=LD(u32,4,(100u+r4),4547355u);
r2=LD(u32,4,(96u+r4),4547359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4547363u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4547364u);r4=p;}
r6=r0;
{u32 t=4559168u,p=r4-4;ST(u32,4,p,4547372u,4547367u);r4=p;pc=t;goto out;}
L45632c:steps+=2;
ST(u32,4,(92u+r4),r0,4547372u);
goto L456336;
L456332:steps+=1;
ST(u32,4,(92u+r4),r3,4547378u);
L456336:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4547382u);
r0=8042196u;
ST(u32,4,(72u+r4),15u,4547395u);
ST(u32,4,(68u+r4),r3,4547403u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4547407u);
r2=(1u+r0);
L456356:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4547414u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4547414u;goto out_flags;}goto L456356;}
L45635f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547425u);r4=p;}
{u32 x=8042196u,p=r4-4;ST(u32,4,p,x,4547426u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4547440u,4547435u);r4=p;pc=t;goto out;}
L456370:steps+=7;
ST(u32,4,(84u+r4),1u,4547440u);
r1=LD(u32,4,(0u+r5),4547448u);
r0=r1;
ST(u32,4,(44u+r4),15u,4547453u);
ST(u32,4,(40u+r4),r3,4547461u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4547465u);
r6=(1u+r0);
L456390:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4547472u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4547472u;goto out_flags;}goto L456390;}
L456399:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547483u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4547484u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4547494u,4547489u);r4=p;pc=t;goto out;}
L4563a6:steps+=11;
ST(u8,1,(84u+r4),2u,4547494u);
r0=LD(u32,4,(92u+r4),4547499u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547503u);r4=p;}
r0=LD(u32,4,(8547524u),4547504u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4547509u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4547518u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4547523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547524u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4547530u,4547525u);r4=p;pc=t;goto out;}
L4563ca:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4547535u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4563e2;
L4563d5:steps+=3;
r1=LD(u32,4,(24u+r4),4547541u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4547545u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4547551u,4547546u);r4=p;pc=t;goto out;}
L4563df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4563e2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4547554u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4547558u);
ST(u32,4,(40u+r4),r3,4547566u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4547570u);
if(cf)goto L456405;
L4563f8:steps+=3;
r2=LD(u32,4,(52u+r4),4547576u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4547580u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4547586u,4547581u);r4=p;pc=t;goto out;}
L456402:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456405:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4547591u);
ST(u32,4,(0u+X->fs),r1,4547595u);
{u32 x=LD(u32,4,r4,4547602u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4547603u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4547604u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4547605u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4547609u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f456420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4547616u:goto L456420;
case 4547669u:goto L456455;
case 4547676u:goto L45645c;
case 4547691u:goto L45646b;
case 4547708u:goto L45647c;
case 4547714u:goto L456482;
case 4547718u:goto L456486;
case 4547748u:goto L4564a4;
case 4547757u:goto L4564ad;
case 4547770u:goto L4564ba;
case 4547798u:goto L4564d6;
case 4547807u:goto L4564df;
case 4547820u:goto L4564ec;
case 4547856u:goto L456510;
case 4547867u:goto L45651b;
case 4547877u:goto L456525;
case 4547880u:goto L456528;
case 4547902u:goto L45653e;
case 4547912u:goto L456548;
case 4547915u:goto L45654b;
default:goto out_flags;}
L456420:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4547616u);r4=p;}
{u32 x=7933835u,p=r4-4;ST(u32,4,p,x,4547618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4547623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547629u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547633u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4547634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4547635u);r4=p;}
r0=LD(u32,4,(8474856u),4547636u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547643u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4547648u);
r5=LD(u32,4,(92u+r4),4547654u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4547660u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45654b;
L456455:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4547669u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4547676u,4547671u);r4=p;pc=t;goto out;}
L45645c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4547679u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4547685u);
if(zf)goto L456482;
L45646b:steps+=6;
r1=LD(u32,4,(100u+r4),4547691u);
r2=LD(u32,4,(96u+r4),4547695u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4547699u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4547700u);r4=p;}
r6=r0;
{u32 t=4559280u,p=r4-4;ST(u32,4,p,4547708u,4547703u);r4=p;pc=t;goto out;}
L45647c:steps+=2;
ST(u32,4,(92u+r4),r0,4547708u);
goto L456486;
L456482:steps+=1;
ST(u32,4,(92u+r4),r3,4547714u);
L456486:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4547718u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4547733u);
ST(u32,4,(68u+r4),r3,4547737u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4547741u);
r2=(1u+r0);
L4564a4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4547748u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4547748u;goto out_flags;}goto L4564a4;}
L4564ad:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547759u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4547760u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4547770u,4547765u);r4=p;pc=t;goto out;}
L4564ba:steps+=7;
ST(u32,4,(84u+r4),1u,4547770u);
r1=LD(u32,4,(0u+r5),4547778u);
r0=r1;
ST(u32,4,(44u+r4),r6,4547783u);
ST(u32,4,(40u+r4),r3,4547787u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4547791u);
r6=(1u+r0);
L4564d6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4547798u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4547798u;goto out_flags;}goto L4564d6;}
L4564df:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547809u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4547810u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4547820u,4547815u);r4=p;pc=t;goto out;}
L4564ec:steps+=11;
ST(u8,1,(84u+r4),2u,4547820u);
r0=LD(u32,4,(92u+r4),4547825u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547829u);r4=p;}
r0=LD(u32,4,(8547524u),4547830u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4547835u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4547844u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4547849u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547850u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4547856u,4547851u);r4=p;pc=t;goto out;}
L456510:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4547861u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456528;
L45651b:steps+=3;
r1=LD(u32,4,(24u+r4),4547867u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4547871u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4547877u,4547872u);r4=p;pc=t;goto out;}
L456525:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456528:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4547880u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4547884u);
ST(u32,4,(40u+r4),r3,4547892u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4547896u);
if(cf)goto L45654b;
L45653e:steps+=3;
r2=LD(u32,4,(52u+r4),4547902u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4547906u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4547912u,4547907u);r4=p;pc=t;goto out;}
L456548:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45654b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4547917u);
ST(u32,4,(0u+X->fs),r1,4547921u);
{u32 x=LD(u32,4,r4,4547928u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4547929u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4547930u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4547931u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4547935u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f456570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4547952u:goto L456570;
case 4548005u:goto L4565a5;
case 4548012u:goto L4565ac;
case 4548027u:goto L4565bb;
case 4548044u:goto L4565cc;
case 4548050u:goto L4565d2;
case 4548054u:goto L4565d6;
case 4548086u:goto L4565f6;
case 4548095u:goto L4565ff;
case 4548112u:goto L456610;
case 4548144u:goto L456630;
case 4548153u:goto L456639;
case 4548166u:goto L456646;
case 4548202u:goto L45666a;
case 4548213u:goto L456675;
case 4548223u:goto L45667f;
case 4548226u:goto L456682;
case 4548248u:goto L456698;
case 4548258u:goto L4566a2;
case 4548261u:goto L4566a5;
default:goto out_flags;}
L456570:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4547952u);r4=p;}
{u32 x=7933771u,p=r4-4;ST(u32,4,p,x,4547954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4547959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547965u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4547969u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4547970u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4547971u);r4=p;}
r0=LD(u32,4,(8474856u),4547972u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4547979u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4547984u);
r5=LD(u32,4,(92u+r4),4547990u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4547996u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4566a5;
L4565a5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4548005u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4548012u,4548007u);r4=p;pc=t;goto out;}
L4565ac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4548015u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4548021u);
if(zf)goto L4565d2;
L4565bb:steps+=6;
r1=LD(u32,4,(100u+r4),4548027u);
r2=LD(u32,4,(96u+r4),4548031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548035u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4548036u);r4=p;}
r6=r0;
{u32 t=4559376u,p=r4-4;ST(u32,4,p,4548044u,4548039u);r4=p;pc=t;goto out;}
L4565cc:steps+=2;
ST(u32,4,(92u+r4),r0,4548044u);
goto L4565d6;
L4565d2:steps+=1;
ST(u32,4,(92u+r4),r3,4548050u);
L4565d6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4548054u);
r0=8050304u;
ST(u32,4,(72u+r4),15u,4548067u);
ST(u32,4,(68u+r4),r3,4548075u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4548079u);
r2=(1u+r0);
L4565f6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4548086u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4548086u;goto out_flags;}goto L4565f6;}
L4565ff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548097u);r4=p;}
{u32 x=8050304u,p=r4-4;ST(u32,4,p,x,4548098u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4548112u,4548107u);r4=p;pc=t;goto out;}
L456610:steps+=7;
ST(u32,4,(84u+r4),1u,4548112u);
r1=LD(u32,4,(0u+r5),4548120u);
r0=r1;
ST(u32,4,(44u+r4),15u,4548125u);
ST(u32,4,(40u+r4),r3,4548133u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4548137u);
r6=(1u+r0);
L456630:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4548144u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4548144u;goto out_flags;}goto L456630;}
L456639:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548155u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548156u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4548166u,4548161u);r4=p;pc=t;goto out;}
L456646:steps+=11;
ST(u8,1,(84u+r4),2u,4548166u);
r0=LD(u32,4,(92u+r4),4548171u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548175u);r4=p;}
r0=LD(u32,4,(8547524u),4548176u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4548181u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548190u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4548195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548196u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4548202u,4548197u);r4=p;pc=t;goto out;}
L45666a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4548207u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456682;
L456675:steps+=3;
r1=LD(u32,4,(24u+r4),4548213u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548217u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4548223u,4548218u);r4=p;pc=t;goto out;}
L45667f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456682:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4548226u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4548230u);
ST(u32,4,(40u+r4),r3,4548238u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4548242u);
if(cf)goto L4566a5;
L456698:steps+=3;
r2=LD(u32,4,(52u+r4),4548248u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4548252u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4548258u,4548253u);r4=p;pc=t;goto out;}
L4566a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4566a5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4548263u);
ST(u32,4,(0u+X->fs),r1,4548267u);
{u32 x=LD(u32,4,r4,4548274u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4548275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4548276u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4548277u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4548281u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4566c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4548288u:goto L4566c0;
case 4548341u:goto L4566f5;
case 4548348u:goto L4566fc;
case 4548363u:goto L45670b;
case 4548380u:goto L45671c;
case 4548386u:goto L456722;
case 4548390u:goto L456726;
case 4548422u:goto L456746;
case 4548431u:goto L45674f;
case 4548448u:goto L456760;
case 4548480u:goto L456780;
case 4548489u:goto L456789;
case 4548502u:goto L456796;
case 4548538u:goto L4567ba;
case 4548549u:goto L4567c5;
case 4548559u:goto L4567cf;
case 4548562u:goto L4567d2;
case 4548584u:goto L4567e8;
case 4548594u:goto L4567f2;
case 4548597u:goto L4567f5;
default:goto out_flags;}
L4566c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4548288u);r4=p;}
{u32 x=7933707u,p=r4-4;ST(u32,4,p,x,4548290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4548295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548301u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4548305u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4548306u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4548307u);r4=p;}
r0=LD(u32,4,(8474856u),4548308u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548315u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4548320u);
r5=LD(u32,4,(92u+r4),4548326u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4548332u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4567f5;
L4566f5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4548341u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4548348u,4548343u);r4=p;pc=t;goto out;}
L4566fc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4548351u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4548357u);
if(zf)goto L456722;
L45670b:steps+=6;
r1=LD(u32,4,(100u+r4),4548363u);
r2=LD(u32,4,(96u+r4),4548367u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548371u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4548372u);r4=p;}
r6=r0;
{u32 t=4559472u,p=r4-4;ST(u32,4,p,4548380u,4548375u);r4=p;pc=t;goto out;}
L45671c:steps+=2;
ST(u32,4,(92u+r4),r0,4548380u);
goto L456726;
L456722:steps+=1;
ST(u32,4,(92u+r4),r3,4548386u);
L456726:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4548390u);
r0=8050320u;
ST(u32,4,(72u+r4),15u,4548403u);
ST(u32,4,(68u+r4),r3,4548411u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4548415u);
r2=(1u+r0);
L456746:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4548422u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4548422u;goto out_flags;}goto L456746;}
L45674f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548433u);r4=p;}
{u32 x=8050320u,p=r4-4;ST(u32,4,p,x,4548434u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4548448u,4548443u);r4=p;pc=t;goto out;}
L456760:steps+=7;
ST(u32,4,(84u+r4),1u,4548448u);
r1=LD(u32,4,(0u+r5),4548456u);
r0=r1;
ST(u32,4,(44u+r4),15u,4548461u);
ST(u32,4,(40u+r4),r3,4548469u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4548473u);
r6=(1u+r0);
L456780:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4548480u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4548480u;goto out_flags;}goto L456780;}
L456789:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548491u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548492u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4548502u,4548497u);r4=p;pc=t;goto out;}
L456796:steps+=11;
ST(u8,1,(84u+r4),2u,4548502u);
r0=LD(u32,4,(92u+r4),4548507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548511u);r4=p;}
r0=LD(u32,4,(8547524u),4548512u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4548517u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548526u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4548531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548532u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4548538u,4548533u);r4=p;pc=t;goto out;}
L4567ba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4548543u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4567d2;
L4567c5:steps+=3;
r1=LD(u32,4,(24u+r4),4548549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548553u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4548559u,4548554u);r4=p;pc=t;goto out;}
L4567cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4567d2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4548562u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4548566u);
ST(u32,4,(40u+r4),r3,4548574u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4548578u);
if(cf)goto L4567f5;
L4567e8:steps+=3;
r2=LD(u32,4,(52u+r4),4548584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4548588u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4548594u,4548589u);r4=p;pc=t;goto out;}
L4567f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4567f5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4548599u);
ST(u32,4,(0u+X->fs),r1,4548603u);
{u32 x=LD(u32,4,r4,4548610u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4548611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4548612u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4548613u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4548617u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f456810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4548624u:goto L456810;
case 4548677u:goto L456845;
case 4548684u:goto L45684c;
case 4548699u:goto L45685b;
case 4548716u:goto L45686c;
case 4548722u:goto L456872;
case 4548726u:goto L456876;
case 4548756u:goto L456894;
case 4548765u:goto L45689d;
case 4548778u:goto L4568aa;
case 4548806u:goto L4568c6;
case 4548815u:goto L4568cf;
case 4548828u:goto L4568dc;
case 4548864u:goto L456900;
case 4548875u:goto L45690b;
case 4548885u:goto L456915;
case 4548888u:goto L456918;
case 4548910u:goto L45692e;
case 4548920u:goto L456938;
case 4548923u:goto L45693b;
default:goto out_flags;}
L456810:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4548624u);r4=p;}
{u32 x=7933643u,p=r4-4;ST(u32,4,p,x,4548626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4548631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548637u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4548641u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4548642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4548643u);r4=p;}
r0=LD(u32,4,(8474856u),4548644u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548651u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4548656u);
r5=LD(u32,4,(92u+r4),4548662u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4548668u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45693b;
L456845:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4548677u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4548684u,4548679u);r4=p;pc=t;goto out;}
L45684c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4548687u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4548693u);
if(zf)goto L456872;
L45685b:steps+=6;
r1=LD(u32,4,(100u+r4),4548699u);
r2=LD(u32,4,(96u+r4),4548703u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548707u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4548708u);r4=p;}
r6=r0;
{u32 t=4559600u,p=r4-4;ST(u32,4,p,4548716u,4548711u);r4=p;pc=t;goto out;}
L45686c:steps+=2;
ST(u32,4,(92u+r4),r0,4548716u);
goto L456876;
L456872:steps+=1;
ST(u32,4,(92u+r4),r3,4548722u);
L456876:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4548726u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4548741u);
ST(u32,4,(68u+r4),r3,4548745u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4548749u);
r2=(1u+r0);
L456894:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4548756u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4548756u;goto out_flags;}goto L456894;}
L45689d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548767u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4548768u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4548778u,4548773u);r4=p;pc=t;goto out;}
L4568aa:steps+=7;
ST(u32,4,(84u+r4),1u,4548778u);
r1=LD(u32,4,(0u+r5),4548786u);
r0=r1;
ST(u32,4,(44u+r4),r6,4548791u);
ST(u32,4,(40u+r4),r3,4548795u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4548799u);
r6=(1u+r0);
L4568c6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4548806u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4548806u;goto out_flags;}goto L4568c6;}
L4568cf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548817u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548818u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4548828u,4548823u);r4=p;pc=t;goto out;}
L4568dc:steps+=11;
ST(u8,1,(84u+r4),2u,4548828u);
r0=LD(u32,4,(92u+r4),4548833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548837u);r4=p;}
r0=LD(u32,4,(8547524u),4548838u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4548843u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548852u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4548857u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548858u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4548864u,4548859u);r4=p;pc=t;goto out;}
L456900:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4548869u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456918;
L45690b:steps+=3;
r1=LD(u32,4,(24u+r4),4548875u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4548879u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4548885u,4548880u);r4=p;pc=t;goto out;}
L456915:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456918:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4548888u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4548892u);
ST(u32,4,(40u+r4),r3,4548900u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4548904u);
if(cf)goto L45693b;
L45692e:steps+=3;
r2=LD(u32,4,(52u+r4),4548910u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4548914u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4548920u,4548915u);r4=p;pc=t;goto out;}
L456938:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45693b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4548925u);
ST(u32,4,(0u+X->fs),r1,4548929u);
{u32 x=LD(u32,4,r4,4548936u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4548937u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4548938u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4548939u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4548943u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f456960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4548960u:goto L456960;
case 4549013u:goto L456995;
case 4549020u:goto L45699c;
case 4549035u:goto L4569ab;
case 4549052u:goto L4569bc;
case 4549058u:goto L4569c2;
case 4549062u:goto L4569c6;
case 4549094u:goto L4569e6;
case 4549103u:goto L4569ef;
case 4549120u:goto L456a00;
case 4549152u:goto L456a20;
case 4549161u:goto L456a29;
case 4549174u:goto L456a36;
case 4549210u:goto L456a5a;
case 4549221u:goto L456a65;
case 4549231u:goto L456a6f;
case 4549234u:goto L456a72;
case 4549256u:goto L456a88;
case 4549266u:goto L456a92;
case 4549269u:goto L456a95;
default:goto out_flags;}
L456960:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4548960u);r4=p;}
{u32 x=7933579u,p=r4-4;ST(u32,4,p,x,4548962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4548967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548973u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4548977u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4548978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4548979u);r4=p;}
r0=LD(u32,4,(8474856u),4548980u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4548987u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4548992u);
r5=LD(u32,4,(92u+r4),4548998u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4549004u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L456a95;
L456995:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4549013u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4549020u,4549015u);r4=p;pc=t;goto out;}
L45699c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4549023u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4549029u);
if(zf)goto L4569c2;
L4569ab:steps+=6;
r1=LD(u32,4,(100u+r4),4549035u);
r2=LD(u32,4,(96u+r4),4549039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549043u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549044u);r4=p;}
r6=r0;
{u32 t=4559696u,p=r4-4;ST(u32,4,p,4549052u,4549047u);r4=p;pc=t;goto out;}
L4569bc:steps+=2;
ST(u32,4,(92u+r4),r0,4549052u);
goto L4569c6;
L4569c2:steps+=1;
ST(u32,4,(92u+r4),r3,4549058u);
L4569c6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4549062u);
r0=8050348u;
ST(u32,4,(72u+r4),15u,4549075u);
ST(u32,4,(68u+r4),r3,4549083u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4549087u);
r2=(1u+r0);
L4569e6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4549094u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4549094u;goto out_flags;}goto L4569e6;}
L4569ef:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549105u);r4=p;}
{u32 x=8050348u,p=r4-4;ST(u32,4,p,x,4549106u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4549120u,4549115u);r4=p;pc=t;goto out;}
L456a00:steps+=7;
ST(u32,4,(84u+r4),1u,4549120u);
r1=LD(u32,4,(0u+r5),4549128u);
r0=r1;
ST(u32,4,(44u+r4),15u,4549133u);
ST(u32,4,(40u+r4),r3,4549141u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4549145u);
r6=(1u+r0);
L456a20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4549152u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4549152u;goto out_flags;}goto L456a20;}
L456a29:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549164u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4549174u,4549169u);r4=p;pc=t;goto out;}
L456a36:steps+=11;
ST(u8,1,(84u+r4),2u,4549174u);
r0=LD(u32,4,(92u+r4),4549179u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549183u);r4=p;}
r0=LD(u32,4,(8547524u),4549184u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4549189u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549198u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549203u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549204u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4549210u,4549205u);r4=p;pc=t;goto out;}
L456a5a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4549215u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456a72;
L456a65:steps+=3;
r1=LD(u32,4,(24u+r4),4549221u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549225u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4549231u,4549226u);r4=p;pc=t;goto out;}
L456a6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456a72:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4549234u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4549238u);
ST(u32,4,(40u+r4),r3,4549246u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4549250u);
if(cf)goto L456a95;
L456a88:steps+=3;
r2=LD(u32,4,(52u+r4),4549256u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549260u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4549266u,4549261u);r4=p;pc=t;goto out;}
L456a92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456a95:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4549271u);
ST(u32,4,(0u+X->fs),r1,4549275u);
{u32 x=LD(u32,4,r4,4549282u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4549283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4549284u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4549285u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4549289u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f456ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4549296u:goto L456ab0;
case 4549349u:goto L456ae5;
case 4549356u:goto L456aec;
case 4549371u:goto L456afb;
case 4549388u:goto L456b0c;
case 4549394u:goto L456b12;
case 4549398u:goto L456b16;
case 4549430u:goto L456b36;
case 4549439u:goto L456b3f;
case 4549456u:goto L456b50;
case 4549488u:goto L456b70;
case 4549497u:goto L456b79;
case 4549510u:goto L456b86;
case 4549546u:goto L456baa;
case 4549557u:goto L456bb5;
case 4549567u:goto L456bbf;
case 4549570u:goto L456bc2;
case 4549592u:goto L456bd8;
case 4549602u:goto L456be2;
case 4549605u:goto L456be5;
default:goto out_flags;}
L456ab0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4549296u);r4=p;}
{u32 x=7933515u,p=r4-4;ST(u32,4,p,x,4549298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4549303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549309u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4549313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4549314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4549315u);r4=p;}
r0=LD(u32,4,(8474856u),4549316u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549323u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4549328u);
r5=LD(u32,4,(92u+r4),4549334u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4549340u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L456be5;
L456ae5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4549349u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4549356u,4549351u);r4=p;pc=t;goto out;}
L456aec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4549359u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4549365u);
if(zf)goto L456b12;
L456afb:steps+=6;
r1=LD(u32,4,(100u+r4),4549371u);
r2=LD(u32,4,(96u+r4),4549375u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549379u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549380u);r4=p;}
r6=r0;
{u32 t=4559792u,p=r4-4;ST(u32,4,p,4549388u,4549383u);r4=p;pc=t;goto out;}
L456b0c:steps+=2;
ST(u32,4,(92u+r4),r0,4549388u);
goto L456b16;
L456b12:steps+=1;
ST(u32,4,(92u+r4),r3,4549394u);
L456b16:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4549398u);
r0=8050364u;
ST(u32,4,(72u+r4),15u,4549411u);
ST(u32,4,(68u+r4),r3,4549419u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4549423u);
r2=(1u+r0);
L456b36:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4549430u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4549430u;goto out_flags;}goto L456b36;}
L456b3f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549441u);r4=p;}
{u32 x=8050364u,p=r4-4;ST(u32,4,p,x,4549442u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4549456u,4549451u);r4=p;pc=t;goto out;}
L456b50:steps+=7;
ST(u32,4,(84u+r4),1u,4549456u);
r1=LD(u32,4,(0u+r5),4549464u);
r0=r1;
ST(u32,4,(44u+r4),15u,4549469u);
ST(u32,4,(40u+r4),r3,4549477u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4549481u);
r6=(1u+r0);
L456b70:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4549488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4549488u;goto out_flags;}goto L456b70;}
L456b79:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549500u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4549510u,4549505u);r4=p;pc=t;goto out;}
L456b86:steps+=11;
ST(u8,1,(84u+r4),2u,4549510u);
r0=LD(u32,4,(92u+r4),4549515u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549519u);r4=p;}
r0=LD(u32,4,(8547524u),4549520u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4549525u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549534u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549540u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4549546u,4549541u);r4=p;pc=t;goto out;}
L456baa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4549551u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456bc2;
L456bb5:steps+=3;
r1=LD(u32,4,(24u+r4),4549557u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549561u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4549567u,4549562u);r4=p;pc=t;goto out;}
L456bbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456bc2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4549570u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4549574u);
ST(u32,4,(40u+r4),r3,4549582u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4549586u);
if(cf)goto L456be5;
L456bd8:steps+=3;
r2=LD(u32,4,(52u+r4),4549592u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549596u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4549602u,4549597u);r4=p;pc=t;goto out;}
L456be2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456be5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4549607u);
ST(u32,4,(0u+X->fs),r1,4549611u);
{u32 x=LD(u32,4,r4,4549618u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4549619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4549620u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4549621u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4549625u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f456c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4549632u:goto L456c00;
case 4549685u:goto L456c35;
case 4549692u:goto L456c3c;
case 4549707u:goto L456c4b;
case 4549724u:goto L456c5c;
case 4549730u:goto L456c62;
case 4549734u:goto L456c66;
case 4549766u:goto L456c86;
case 4549775u:goto L456c8f;
case 4549792u:goto L456ca0;
case 4549824u:goto L456cc0;
case 4549833u:goto L456cc9;
case 4549846u:goto L456cd6;
case 4549882u:goto L456cfa;
case 4549893u:goto L456d05;
case 4549903u:goto L456d0f;
case 4549906u:goto L456d12;
case 4549928u:goto L456d28;
case 4549938u:goto L456d32;
case 4549941u:goto L456d35;
default:goto out_flags;}
L456c00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4549632u);r4=p;}
{u32 x=7933451u,p=r4-4;ST(u32,4,p,x,4549634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4549639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549645u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4549649u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4549650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4549651u);r4=p;}
r0=LD(u32,4,(8474856u),4549652u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549659u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4549664u);
r5=LD(u32,4,(92u+r4),4549670u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4549676u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L456d35;
L456c35:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4549685u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4549692u,4549687u);r4=p;pc=t;goto out;}
L456c3c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4549695u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4549701u);
if(zf)goto L456c62;
L456c4b:steps+=6;
r1=LD(u32,4,(100u+r4),4549707u);
r2=LD(u32,4,(96u+r4),4549711u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549715u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549716u);r4=p;}
r6=r0;
{u32 t=4559888u,p=r4-4;ST(u32,4,p,4549724u,4549719u);r4=p;pc=t;goto out;}
L456c5c:steps+=2;
ST(u32,4,(92u+r4),r0,4549724u);
goto L456c66;
L456c62:steps+=1;
ST(u32,4,(92u+r4),r3,4549730u);
L456c66:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4549734u);
r0=8050380u;
ST(u32,4,(72u+r4),15u,4549747u);
ST(u32,4,(68u+r4),r3,4549755u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4549759u);
r2=(1u+r0);
L456c86:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4549766u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4549766u;goto out_flags;}goto L456c86;}
L456c8f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549777u);r4=p;}
{u32 x=8050380u,p=r4-4;ST(u32,4,p,x,4549778u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4549792u,4549787u);r4=p;pc=t;goto out;}
L456ca0:steps+=7;
ST(u32,4,(84u+r4),1u,4549792u);
r1=LD(u32,4,(0u+r5),4549800u);
r0=r1;
ST(u32,4,(44u+r4),15u,4549805u);
ST(u32,4,(40u+r4),r3,4549813u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4549817u);
r6=(1u+r0);
L456cc0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4549824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4549824u;goto out_flags;}goto L456cc0;}
L456cc9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549835u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549836u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4549846u,4549841u);r4=p;pc=t;goto out;}
L456cd6:steps+=11;
ST(u8,1,(84u+r4),2u,4549846u);
r0=LD(u32,4,(92u+r4),4549851u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549855u);r4=p;}
r0=LD(u32,4,(8547524u),4549856u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4549861u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549870u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549875u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549876u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4549882u,4549877u);r4=p;pc=t;goto out;}
L456cfa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4549887u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456d12;
L456d05:steps+=3;
r1=LD(u32,4,(24u+r4),4549893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4549897u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4549903u,4549898u);r4=p;pc=t;goto out;}
L456d0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456d12:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4549906u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4549910u);
ST(u32,4,(40u+r4),r3,4549918u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4549922u);
if(cf)goto L456d35;
L456d28:steps+=3;
r2=LD(u32,4,(52u+r4),4549928u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4549932u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4549938u,4549933u);r4=p;pc=t;goto out;}
L456d32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456d35:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4549943u);
ST(u32,4,(0u+X->fs),r1,4549947u);
{u32 x=LD(u32,4,r4,4549954u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4549955u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4549956u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4549957u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4549961u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f456d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4549968u:goto L456d50;
case 4550021u:goto L456d85;
case 4550028u:goto L456d8c;
case 4550043u:goto L456d9b;
case 4550060u:goto L456dac;
case 4550066u:goto L456db2;
case 4550070u:goto L456db6;
case 4550102u:goto L456dd6;
case 4550111u:goto L456ddf;
case 4550128u:goto L456df0;
case 4550160u:goto L456e10;
case 4550169u:goto L456e19;
case 4550182u:goto L456e26;
case 4550218u:goto L456e4a;
case 4550229u:goto L456e55;
case 4550239u:goto L456e5f;
case 4550242u:goto L456e62;
case 4550264u:goto L456e78;
case 4550274u:goto L456e82;
case 4550277u:goto L456e85;
default:goto out_flags;}
L456d50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4549968u);r4=p;}
{u32 x=7933387u,p=r4-4;ST(u32,4,p,x,4549970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4549975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549981u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4549985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4549986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4549987u);r4=p;}
r0=LD(u32,4,(8474856u),4549988u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4549995u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4550000u);
r5=LD(u32,4,(92u+r4),4550006u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4550012u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L456e85;
L456d85:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4550021u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4550028u,4550023u);r4=p;pc=t;goto out;}
L456d8c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4550031u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4550037u);
if(zf)goto L456db2;
L456d9b:steps+=6;
r1=LD(u32,4,(100u+r4),4550043u);
r2=LD(u32,4,(96u+r4),4550047u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550051u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550052u);r4=p;}
r6=r0;
{u32 t=4559984u,p=r4-4;ST(u32,4,p,4550060u,4550055u);r4=p;pc=t;goto out;}
L456dac:steps+=2;
ST(u32,4,(92u+r4),r0,4550060u);
goto L456db6;
L456db2:steps+=1;
ST(u32,4,(92u+r4),r3,4550066u);
L456db6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4550070u);
r0=8050440u;
ST(u32,4,(72u+r4),15u,4550083u);
ST(u32,4,(68u+r4),r3,4550091u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4550095u);
r2=(1u+r0);
L456dd6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4550102u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4550102u;goto out_flags;}goto L456dd6;}
L456ddf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550113u);r4=p;}
{u32 x=8050440u,p=r4-4;ST(u32,4,p,x,4550114u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4550128u,4550123u);r4=p;pc=t;goto out;}
L456df0:steps+=7;
ST(u32,4,(84u+r4),1u,4550128u);
r1=LD(u32,4,(0u+r5),4550136u);
r0=r1;
ST(u32,4,(44u+r4),15u,4550141u);
ST(u32,4,(40u+r4),r3,4550149u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4550153u);
r6=(1u+r0);
L456e10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4550160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4550160u;goto out_flags;}goto L456e10;}
L456e19:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550171u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550172u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4550182u,4550177u);r4=p;pc=t;goto out;}
L456e26:steps+=11;
ST(u8,1,(84u+r4),2u,4550182u);
r0=LD(u32,4,(92u+r4),4550187u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550191u);r4=p;}
r0=LD(u32,4,(8547524u),4550192u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4550197u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550206u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550212u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4550218u,4550213u);r4=p;pc=t;goto out;}
L456e4a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4550223u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456e62;
L456e55:steps+=3;
r1=LD(u32,4,(24u+r4),4550229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550233u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4550239u,4550234u);r4=p;pc=t;goto out;}
L456e5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456e62:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4550242u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4550246u);
ST(u32,4,(40u+r4),r3,4550254u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4550258u);
if(cf)goto L456e85;
L456e78:steps+=3;
r2=LD(u32,4,(52u+r4),4550264u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550268u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4550274u,4550269u);r4=p;pc=t;goto out;}
L456e82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456e85:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4550279u);
ST(u32,4,(0u+X->fs),r1,4550283u);
{u32 x=LD(u32,4,r4,4550290u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4550291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4550292u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4550293u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4550297u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f456ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4550304u:goto L456ea0;
case 4550357u:goto L456ed5;
case 4550364u:goto L456edc;
case 4550379u:goto L456eeb;
case 4550396u:goto L456efc;
case 4550402u:goto L456f02;
case 4550406u:goto L456f06;
case 4550436u:goto L456f24;
case 4550445u:goto L456f2d;
case 4550458u:goto L456f3a;
case 4550486u:goto L456f56;
case 4550495u:goto L456f5f;
case 4550508u:goto L456f6c;
case 4550544u:goto L456f90;
case 4550555u:goto L456f9b;
case 4550565u:goto L456fa5;
case 4550568u:goto L456fa8;
case 4550590u:goto L456fbe;
case 4550600u:goto L456fc8;
case 4550603u:goto L456fcb;
default:goto out_flags;}
L456ea0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4550304u);r4=p;}
{u32 x=7933323u,p=r4-4;ST(u32,4,p,x,4550306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4550311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550317u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4550321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4550322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4550323u);r4=p;}
r0=LD(u32,4,(8474856u),4550324u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550331u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4550336u);
r5=LD(u32,4,(92u+r4),4550342u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4550348u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L456fcb;
L456ed5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4550357u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4550364u,4550359u);r4=p;pc=t;goto out;}
L456edc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4550367u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4550373u);
if(zf)goto L456f02;
L456eeb:steps+=6;
r1=LD(u32,4,(100u+r4),4550379u);
r2=LD(u32,4,(96u+r4),4550383u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550387u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550388u);r4=p;}
r6=r0;
{u32 t=4560080u,p=r4-4;ST(u32,4,p,4550396u,4550391u);r4=p;pc=t;goto out;}
L456efc:steps+=2;
ST(u32,4,(92u+r4),r0,4550396u);
goto L456f06;
L456f02:steps+=1;
ST(u32,4,(92u+r4),r3,4550402u);
L456f06:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4550406u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4550421u);
ST(u32,4,(68u+r4),r3,4550425u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4550429u);
r2=(1u+r0);
L456f24:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4550436u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4550436u;goto out_flags;}goto L456f24;}
L456f2d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550447u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4550448u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4550458u,4550453u);r4=p;pc=t;goto out;}
L456f3a:steps+=7;
ST(u32,4,(84u+r4),1u,4550458u);
r1=LD(u32,4,(0u+r5),4550466u);
r0=r1;
ST(u32,4,(44u+r4),r6,4550471u);
ST(u32,4,(40u+r4),r3,4550475u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4550479u);
r6=(1u+r0);
L456f56:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4550486u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4550486u;goto out_flags;}goto L456f56;}
L456f5f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550498u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4550508u,4550503u);r4=p;pc=t;goto out;}
L456f6c:steps+=11;
ST(u8,1,(84u+r4),2u,4550508u);
r0=LD(u32,4,(92u+r4),4550513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550517u);r4=p;}
r0=LD(u32,4,(8547524u),4550518u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4550523u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550532u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550537u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550538u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4550544u,4550539u);r4=p;pc=t;goto out;}
L456f90:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4550549u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L456fa8;
L456f9b:steps+=3;
r1=LD(u32,4,(24u+r4),4550555u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550559u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4550565u,4550560u);r4=p;pc=t;goto out;}
L456fa5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456fa8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4550568u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4550572u);
ST(u32,4,(40u+r4),r3,4550580u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4550584u);
if(cf)goto L456fcb;
L456fbe:steps+=3;
r2=LD(u32,4,(52u+r4),4550590u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550594u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4550600u,4550595u);r4=p;pc=t;goto out;}
L456fc8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L456fcb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4550605u);
ST(u32,4,(0u+X->fs),r1,4550609u);
{u32 x=LD(u32,4,r4,4550616u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4550617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4550618u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4550619u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4550623u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f456ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4550640u:goto L456ff0;
case 4550693u:goto L457025;
case 4550700u:goto L45702c;
case 4550715u:goto L45703b;
case 4550732u:goto L45704c;
case 4550738u:goto L457052;
case 4550742u:goto L457056;
case 4550772u:goto L457074;
case 4550781u:goto L45707d;
case 4550794u:goto L45708a;
case 4550822u:goto L4570a6;
case 4550831u:goto L4570af;
case 4550844u:goto L4570bc;
case 4550880u:goto L4570e0;
case 4550891u:goto L4570eb;
case 4550901u:goto L4570f5;
case 4550904u:goto L4570f8;
case 4550926u:goto L45710e;
case 4550936u:goto L457118;
case 4550939u:goto L45711b;
default:goto out_flags;}
L456ff0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4550640u);r4=p;}
{u32 x=7933259u,p=r4-4;ST(u32,4,p,x,4550642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4550647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550653u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4550657u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4550658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4550659u);r4=p;}
r0=LD(u32,4,(8474856u),4550660u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550667u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4550672u);
r5=LD(u32,4,(92u+r4),4550678u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4550684u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45711b;
L457025:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4550693u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4550700u,4550695u);r4=p;pc=t;goto out;}
L45702c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4550703u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4550709u);
if(zf)goto L457052;
L45703b:steps+=6;
r1=LD(u32,4,(100u+r4),4550715u);
r2=LD(u32,4,(96u+r4),4550719u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550723u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550724u);r4=p;}
r6=r0;
{u32 t=4560176u,p=r4-4;ST(u32,4,p,4550732u,4550727u);r4=p;pc=t;goto out;}
L45704c:steps+=2;
ST(u32,4,(92u+r4),r0,4550732u);
goto L457056;
L457052:steps+=1;
ST(u32,4,(92u+r4),r3,4550738u);
L457056:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4550742u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4550757u);
ST(u32,4,(68u+r4),r3,4550761u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4550765u);
r2=(1u+r0);
L457074:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4550772u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4550772u;goto out_flags;}goto L457074;}
L45707d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550783u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4550784u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4550794u,4550789u);r4=p;pc=t;goto out;}
L45708a:steps+=7;
ST(u32,4,(84u+r4),1u,4550794u);
r1=LD(u32,4,(0u+r5),4550802u);
r0=r1;
ST(u32,4,(44u+r4),r6,4550807u);
ST(u32,4,(40u+r4),r3,4550811u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4550815u);
r6=(1u+r0);
L4570a6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4550822u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4550822u;goto out_flags;}goto L4570a6;}
L4570af:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550833u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550834u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4550844u,4550839u);r4=p;pc=t;goto out;}
L4570bc:steps+=11;
ST(u8,1,(84u+r4),2u,4550844u);
r0=LD(u32,4,(92u+r4),4550849u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550853u);r4=p;}
r0=LD(u32,4,(8547524u),4550854u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4550859u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550868u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550873u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550874u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4550880u,4550875u);r4=p;pc=t;goto out;}
L4570e0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4550885u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4570f8;
L4570eb:steps+=3;
r1=LD(u32,4,(24u+r4),4550891u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4550895u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4550901u,4550896u);r4=p;pc=t;goto out;}
L4570f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4570f8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4550904u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4550908u);
ST(u32,4,(40u+r4),r3,4550916u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4550920u);
if(cf)goto L45711b;
L45710e:steps+=3;
r2=LD(u32,4,(52u+r4),4550926u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4550930u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4550936u,4550931u);r4=p;pc=t;goto out;}
L457118:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45711b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4550941u);
ST(u32,4,(0u+X->fs),r1,4550945u);
{u32 x=LD(u32,4,r4,4550952u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4550953u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4550954u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4550955u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4550959u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f457140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4550976u:goto L457140;
case 4551029u:goto L457175;
case 4551036u:goto L45717c;
case 4551051u:goto L45718b;
case 4551068u:goto L45719c;
case 4551074u:goto L4571a2;
case 4551078u:goto L4571a6;
case 4551108u:goto L4571c4;
case 4551117u:goto L4571cd;
case 4551130u:goto L4571da;
case 4551158u:goto L4571f6;
case 4551167u:goto L4571ff;
case 4551180u:goto L45720c;
case 4551216u:goto L457230;
case 4551227u:goto L45723b;
case 4551237u:goto L457245;
case 4551240u:goto L457248;
case 4551262u:goto L45725e;
case 4551272u:goto L457268;
case 4551275u:goto L45726b;
default:goto out_flags;}
L457140:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4550976u);r4=p;}
{u32 x=7933195u,p=r4-4;ST(u32,4,p,x,4550978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4550983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4550989u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4550993u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4550994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4550995u);r4=p;}
r0=LD(u32,4,(8474856u),4550996u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551003u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4551008u);
r5=LD(u32,4,(92u+r4),4551014u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4551020u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45726b;
L457175:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4551029u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4551036u,4551031u);r4=p;pc=t;goto out;}
L45717c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4551039u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4551045u);
if(zf)goto L4571a2;
L45718b:steps+=6;
r1=LD(u32,4,(100u+r4),4551051u);
r2=LD(u32,4,(96u+r4),4551055u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551059u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551060u);r4=p;}
r6=r0;
{u32 t=4560272u,p=r4-4;ST(u32,4,p,4551068u,4551063u);r4=p;pc=t;goto out;}
L45719c:steps+=2;
ST(u32,4,(92u+r4),r0,4551068u);
goto L4571a6;
L4571a2:steps+=1;
ST(u32,4,(92u+r4),r3,4551074u);
L4571a6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4551078u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4551093u);
ST(u32,4,(68u+r4),r3,4551097u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4551101u);
r2=(1u+r0);
L4571c4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4551108u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4551108u;goto out_flags;}goto L4571c4;}
L4571cd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551119u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4551120u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4551130u,4551125u);r4=p;pc=t;goto out;}
L4571da:steps+=7;
ST(u32,4,(84u+r4),1u,4551130u);
r1=LD(u32,4,(0u+r5),4551138u);
r0=r1;
ST(u32,4,(44u+r4),r6,4551143u);
ST(u32,4,(40u+r4),r3,4551147u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4551151u);
r6=(1u+r0);
L4571f6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4551158u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4551158u;goto out_flags;}goto L4571f6;}
L4571ff:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551169u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551170u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4551180u,4551175u);r4=p;pc=t;goto out;}
L45720c:steps+=11;
ST(u8,1,(84u+r4),2u,4551180u);
r0=LD(u32,4,(92u+r4),4551185u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551189u);r4=p;}
r0=LD(u32,4,(8547524u),4551190u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4551195u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551204u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551209u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551210u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4551216u,4551211u);r4=p;pc=t;goto out;}
L457230:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4551221u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457248;
L45723b:steps+=3;
r1=LD(u32,4,(24u+r4),4551227u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551231u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4551237u,4551232u);r4=p;pc=t;goto out;}
L457245:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457248:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4551240u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4551244u);
ST(u32,4,(40u+r4),r3,4551252u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4551256u);
if(cf)goto L45726b;
L45725e:steps+=3;
r2=LD(u32,4,(52u+r4),4551262u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551266u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4551272u,4551267u);r4=p;pc=t;goto out;}
L457268:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45726b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4551277u);
ST(u32,4,(0u+X->fs),r1,4551281u);
{u32 x=LD(u32,4,r4,4551288u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4551289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4551290u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4551291u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4551295u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f457290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4551312u:goto L457290;
case 4551365u:goto L4572c5;
case 4551372u:goto L4572cc;
case 4551387u:goto L4572db;
case 4551404u:goto L4572ec;
case 4551410u:goto L4572f2;
case 4551414u:goto L4572f6;
case 4551446u:goto L457316;
case 4551455u:goto L45731f;
case 4551472u:goto L457330;
case 4551504u:goto L457350;
case 4551513u:goto L457359;
case 4551526u:goto L457366;
case 4551562u:goto L45738a;
case 4551573u:goto L457395;
case 4551583u:goto L45739f;
case 4551586u:goto L4573a2;
case 4551608u:goto L4573b8;
case 4551618u:goto L4573c2;
case 4551621u:goto L4573c5;
default:goto out_flags;}
L457290:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4551312u);r4=p;}
{u32 x=7933131u,p=r4-4;ST(u32,4,p,x,4551314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4551319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551325u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4551329u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4551330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4551331u);r4=p;}
r0=LD(u32,4,(8474856u),4551332u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551339u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4551344u);
r5=LD(u32,4,(92u+r4),4551350u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4551356u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4573c5;
L4572c5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4551365u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4551372u,4551367u);r4=p;pc=t;goto out;}
L4572cc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4551375u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4551381u);
if(zf)goto L4572f2;
L4572db:steps+=6;
r1=LD(u32,4,(100u+r4),4551387u);
r2=LD(u32,4,(96u+r4),4551391u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551395u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551396u);r4=p;}
r6=r0;
{u32 t=4560400u,p=r4-4;ST(u32,4,p,4551404u,4551399u);r4=p;pc=t;goto out;}
L4572ec:steps+=2;
ST(u32,4,(92u+r4),r0,4551404u);
goto L4572f6;
L4572f2:steps+=1;
ST(u32,4,(92u+r4),r3,4551410u);
L4572f6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4551414u);
r0=8050552u;
ST(u32,4,(72u+r4),15u,4551427u);
ST(u32,4,(68u+r4),r3,4551435u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4551439u);
r2=(1u+r0);
L457316:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4551446u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4551446u;goto out_flags;}goto L457316;}
L45731f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551457u);r4=p;}
{u32 x=8050552u,p=r4-4;ST(u32,4,p,x,4551458u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4551472u,4551467u);r4=p;pc=t;goto out;}
L457330:steps+=7;
ST(u32,4,(84u+r4),1u,4551472u);
r1=LD(u32,4,(0u+r5),4551480u);
r0=r1;
ST(u32,4,(44u+r4),15u,4551485u);
ST(u32,4,(40u+r4),r3,4551493u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4551497u);
r6=(1u+r0);
L457350:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4551504u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4551504u;goto out_flags;}goto L457350;}
L457359:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551515u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551516u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4551526u,4551521u);r4=p;pc=t;goto out;}
L457366:steps+=11;
ST(u8,1,(84u+r4),2u,4551526u);
r0=LD(u32,4,(92u+r4),4551531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551535u);r4=p;}
r0=LD(u32,4,(8547524u),4551536u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4551541u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551550u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551555u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551556u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4551562u,4551557u);r4=p;pc=t;goto out;}
L45738a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4551567u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4573a2;
L457395:steps+=3;
r1=LD(u32,4,(24u+r4),4551573u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551577u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4551583u,4551578u);r4=p;pc=t;goto out;}
L45739f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4573a2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4551586u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4551590u);
ST(u32,4,(40u+r4),r3,4551598u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4551602u);
if(cf)goto L4573c5;
L4573b8:steps+=3;
r2=LD(u32,4,(52u+r4),4551608u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551612u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4551618u,4551613u);r4=p;pc=t;goto out;}
L4573c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4573c5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4551623u);
ST(u32,4,(0u+X->fs),r1,4551627u);
{u32 x=LD(u32,4,r4,4551634u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4551635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4551636u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4551637u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4551641u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4573e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4551648u:goto L4573e0;
case 4551701u:goto L457415;
case 4551708u:goto L45741c;
case 4551723u:goto L45742b;
case 4551740u:goto L45743c;
case 4551746u:goto L457442;
case 4551750u:goto L457446;
case 4551782u:goto L457466;
case 4551791u:goto L45746f;
case 4551808u:goto L457480;
case 4551840u:goto L4574a0;
case 4551849u:goto L4574a9;
case 4551862u:goto L4574b6;
case 4551898u:goto L4574da;
case 4551909u:goto L4574e5;
case 4551919u:goto L4574ef;
case 4551922u:goto L4574f2;
case 4551944u:goto L457508;
case 4551954u:goto L457512;
case 4551957u:goto L457515;
default:goto out_flags;}
L4573e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4551648u);r4=p;}
{u32 x=7933067u,p=r4-4;ST(u32,4,p,x,4551650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4551655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551661u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4551665u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4551666u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4551667u);r4=p;}
r0=LD(u32,4,(8474856u),4551668u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551675u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4551680u);
r5=LD(u32,4,(92u+r4),4551686u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4551692u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L457515;
L457415:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4551701u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4551708u,4551703u);r4=p;pc=t;goto out;}
L45741c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4551711u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4551717u);
if(zf)goto L457442;
L45742b:steps+=6;
r1=LD(u32,4,(100u+r4),4551723u);
r2=LD(u32,4,(96u+r4),4551727u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551731u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551732u);r4=p;}
r6=r0;
{u32 t=4560496u,p=r4-4;ST(u32,4,p,4551740u,4551735u);r4=p;pc=t;goto out;}
L45743c:steps+=2;
ST(u32,4,(92u+r4),r0,4551740u);
goto L457446;
L457442:steps+=1;
ST(u32,4,(92u+r4),r3,4551746u);
L457446:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4551750u);
r0=8050572u;
ST(u32,4,(72u+r4),15u,4551763u);
ST(u32,4,(68u+r4),r3,4551771u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4551775u);
r2=(1u+r0);
L457466:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4551782u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4551782u;goto out_flags;}goto L457466;}
L45746f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551793u);r4=p;}
{u32 x=8050572u,p=r4-4;ST(u32,4,p,x,4551794u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4551808u,4551803u);r4=p;pc=t;goto out;}
L457480:steps+=7;
ST(u32,4,(84u+r4),1u,4551808u);
r1=LD(u32,4,(0u+r5),4551816u);
r0=r1;
ST(u32,4,(44u+r4),15u,4551821u);
ST(u32,4,(40u+r4),r3,4551829u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4551833u);
r6=(1u+r0);
L4574a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4551840u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4551840u;goto out_flags;}goto L4574a0;}
L4574a9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551851u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551852u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4551862u,4551857u);r4=p;pc=t;goto out;}
L4574b6:steps+=11;
ST(u8,1,(84u+r4),2u,4551862u);
r0=LD(u32,4,(92u+r4),4551867u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551871u);r4=p;}
r0=LD(u32,4,(8547524u),4551872u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4551877u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551886u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551892u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4551898u,4551893u);r4=p;pc=t;goto out;}
L4574da:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4551903u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4574f2;
L4574e5:steps+=3;
r1=LD(u32,4,(24u+r4),4551909u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4551913u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4551919u,4551914u);r4=p;pc=t;goto out;}
L4574ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4574f2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4551922u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4551926u);
ST(u32,4,(40u+r4),r3,4551934u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4551938u);
if(cf)goto L457515;
L457508:steps+=3;
r2=LD(u32,4,(52u+r4),4551944u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4551948u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4551954u,4551949u);r4=p;pc=t;goto out;}
L457512:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457515:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4551959u);
ST(u32,4,(0u+X->fs),r1,4551963u);
{u32 x=LD(u32,4,r4,4551970u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4551971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4551972u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4551973u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4551977u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f457530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4551984u:goto L457530;
case 4552037u:goto L457565;
case 4552044u:goto L45756c;
case 4552059u:goto L45757b;
case 4552076u:goto L45758c;
case 4552082u:goto L457592;
case 4552086u:goto L457596;
case 4552118u:goto L4575b6;
case 4552127u:goto L4575bf;
case 4552144u:goto L4575d0;
case 4552176u:goto L4575f0;
case 4552185u:goto L4575f9;
case 4552198u:goto L457606;
case 4552234u:goto L45762a;
case 4552245u:goto L457635;
case 4552255u:goto L45763f;
case 4552258u:goto L457642;
case 4552280u:goto L457658;
case 4552290u:goto L457662;
case 4552293u:goto L457665;
default:goto out_flags;}
L457530:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4551984u);r4=p;}
{u32 x=7933003u,p=r4-4;ST(u32,4,p,x,4551986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4551991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4551997u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4552001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4552002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4552003u);r4=p;}
r0=LD(u32,4,(8474856u),4552004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552011u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4552016u);
r5=LD(u32,4,(92u+r4),4552022u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4552028u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L457665;
L457565:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4552037u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4552044u,4552039u);r4=p;pc=t;goto out;}
L45756c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4552047u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4552053u);
if(zf)goto L457592;
L45757b:steps+=6;
r1=LD(u32,4,(100u+r4),4552059u);
r2=LD(u32,4,(96u+r4),4552063u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552067u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4552068u);r4=p;}
r6=r0;
{u32 t=4560592u,p=r4-4;ST(u32,4,p,4552076u,4552071u);r4=p;pc=t;goto out;}
L45758c:steps+=2;
ST(u32,4,(92u+r4),r0,4552076u);
goto L457596;
L457592:steps+=1;
ST(u32,4,(92u+r4),r3,4552082u);
L457596:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4552086u);
r0=8050592u;
ST(u32,4,(72u+r4),15u,4552099u);
ST(u32,4,(68u+r4),r3,4552107u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4552111u);
r2=(1u+r0);
L4575b6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4552118u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4552118u;goto out_flags;}goto L4575b6;}
L4575bf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552129u);r4=p;}
{u32 x=8050592u,p=r4-4;ST(u32,4,p,x,4552130u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4552144u,4552139u);r4=p;pc=t;goto out;}
L4575d0:steps+=7;
ST(u32,4,(84u+r4),1u,4552144u);
r1=LD(u32,4,(0u+r5),4552152u);
r0=r1;
ST(u32,4,(44u+r4),15u,4552157u);
ST(u32,4,(40u+r4),r3,4552165u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4552169u);
r6=(1u+r0);
L4575f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4552176u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4552176u;goto out_flags;}goto L4575f0;}
L4575f9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552188u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4552198u,4552193u);r4=p;pc=t;goto out;}
L457606:steps+=11;
ST(u8,1,(84u+r4),2u,4552198u);
r0=LD(u32,4,(92u+r4),4552203u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552207u);r4=p;}
r0=LD(u32,4,(8547524u),4552208u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4552213u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552222u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4552227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552228u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4552234u,4552229u);r4=p;pc=t;goto out;}
L45762a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4552239u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457642;
L457635:steps+=3;
r1=LD(u32,4,(24u+r4),4552245u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552249u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4552255u,4552250u);r4=p;pc=t;goto out;}
L45763f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457642:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4552258u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4552262u);
ST(u32,4,(40u+r4),r3,4552270u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4552274u);
if(cf)goto L457665;
L457658:steps+=3;
r2=LD(u32,4,(52u+r4),4552280u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4552284u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4552290u,4552285u);r4=p;pc=t;goto out;}
L457662:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457665:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4552295u);
ST(u32,4,(0u+X->fs),r1,4552299u);
{u32 x=LD(u32,4,r4,4552306u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4552307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4552308u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4552309u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4552313u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f457680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4552320u:goto L457680;
case 4552373u:goto L4576b5;
case 4552380u:goto L4576bc;
case 4552395u:goto L4576cb;
case 4552412u:goto L4576dc;
case 4552418u:goto L4576e2;
case 4552422u:goto L4576e6;
case 4552454u:goto L457706;
case 4552463u:goto L45770f;
case 4552480u:goto L457720;
case 4552512u:goto L457740;
case 4552521u:goto L457749;
case 4552534u:goto L457756;
case 4552570u:goto L45777a;
case 4552581u:goto L457785;
case 4552591u:goto L45778f;
case 4552594u:goto L457792;
case 4552616u:goto L4577a8;
case 4552626u:goto L4577b2;
case 4552629u:goto L4577b5;
default:goto out_flags;}
L457680:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4552320u);r4=p;}
{u32 x=7932939u,p=r4-4;ST(u32,4,p,x,4552322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4552327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552333u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4552337u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4552338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4552339u);r4=p;}
r0=LD(u32,4,(8474856u),4552340u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552347u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4552352u);
r5=LD(u32,4,(92u+r4),4552358u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4552364u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4577b5;
L4576b5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4552373u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4552380u,4552375u);r4=p;pc=t;goto out;}
L4576bc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4552383u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4552389u);
if(zf)goto L4576e2;
L4576cb:steps+=6;
r1=LD(u32,4,(100u+r4),4552395u);
r2=LD(u32,4,(96u+r4),4552399u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552403u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4552404u);r4=p;}
r6=r0;
{u32 t=4560688u,p=r4-4;ST(u32,4,p,4552412u,4552407u);r4=p;pc=t;goto out;}
L4576dc:steps+=2;
ST(u32,4,(92u+r4),r0,4552412u);
goto L4576e6;
L4576e2:steps+=1;
ST(u32,4,(92u+r4),r3,4552418u);
L4576e6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4552422u);
r0=8050644u;
ST(u32,4,(72u+r4),15u,4552435u);
ST(u32,4,(68u+r4),r3,4552443u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4552447u);
r2=(1u+r0);
L457706:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4552454u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4552454u;goto out_flags;}goto L457706;}
L45770f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552465u);r4=p;}
{u32 x=8050644u,p=r4-4;ST(u32,4,p,x,4552466u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4552480u,4552475u);r4=p;pc=t;goto out;}
L457720:steps+=7;
ST(u32,4,(84u+r4),1u,4552480u);
r1=LD(u32,4,(0u+r5),4552488u);
r0=r1;
ST(u32,4,(44u+r4),15u,4552493u);
ST(u32,4,(40u+r4),r3,4552501u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4552505u);
r6=(1u+r0);
L457740:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4552512u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4552512u;goto out_flags;}goto L457740;}
L457749:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552523u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552524u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4552534u,4552529u);r4=p;pc=t;goto out;}
L457756:steps+=11;
ST(u8,1,(84u+r4),2u,4552534u);
r0=LD(u32,4,(92u+r4),4552539u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552543u);r4=p;}
r0=LD(u32,4,(8547524u),4552544u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4552549u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552558u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4552563u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552564u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4552570u,4552565u);r4=p;pc=t;goto out;}
L45777a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4552575u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457792;
L457785:steps+=3;
r1=LD(u32,4,(24u+r4),4552581u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552585u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4552591u,4552586u);r4=p;pc=t;goto out;}
L45778f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457792:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4552594u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4552598u);
ST(u32,4,(40u+r4),r3,4552606u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4552610u);
if(cf)goto L4577b5;
L4577a8:steps+=3;
r2=LD(u32,4,(52u+r4),4552616u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4552620u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4552626u,4552621u);r4=p;pc=t;goto out;}
L4577b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4577b5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4552631u);
ST(u32,4,(0u+X->fs),r1,4552635u);
{u32 x=LD(u32,4,r4,4552642u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4552643u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4552644u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4552645u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4552649u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4577d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4552656u:goto L4577d0;
case 4552709u:goto L457805;
case 4552716u:goto L45780c;
case 4552731u:goto L45781b;
case 4552748u:goto L45782c;
case 4552754u:goto L457832;
case 4552758u:goto L457836;
case 4552790u:goto L457856;
case 4552799u:goto L45785f;
case 4552816u:goto L457870;
case 4552848u:goto L457890;
case 4552857u:goto L457899;
case 4552870u:goto L4578a6;
case 4552906u:goto L4578ca;
case 4552917u:goto L4578d5;
case 4552927u:goto L4578df;
case 4552930u:goto L4578e2;
case 4552952u:goto L4578f8;
case 4552962u:goto L457902;
case 4552965u:goto L457905;
default:goto out_flags;}
L4577d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4552656u);r4=p;}
{u32 x=7932875u,p=r4-4;ST(u32,4,p,x,4552658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4552663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552669u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4552673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4552674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4552675u);r4=p;}
r0=LD(u32,4,(8474856u),4552676u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552683u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4552688u);
r5=LD(u32,4,(92u+r4),4552694u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4552700u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L457905;
L457805:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4552709u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4552716u,4552711u);r4=p;pc=t;goto out;}
L45780c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4552719u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4552725u);
if(zf)goto L457832;
L45781b:steps+=6;
r1=LD(u32,4,(100u+r4),4552731u);
r2=LD(u32,4,(96u+r4),4552735u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552739u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4552740u);r4=p;}
r6=r0;
{u32 t=4560784u,p=r4-4;ST(u32,4,p,4552748u,4552743u);r4=p;pc=t;goto out;}
L45782c:steps+=2;
ST(u32,4,(92u+r4),r0,4552748u);
goto L457836;
L457832:steps+=1;
ST(u32,4,(92u+r4),r3,4552754u);
L457836:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4552758u);
r0=8050712u;
ST(u32,4,(72u+r4),15u,4552771u);
ST(u32,4,(68u+r4),r3,4552779u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4552783u);
r2=(1u+r0);
L457856:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4552790u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4552790u;goto out_flags;}goto L457856;}
L45785f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552801u);r4=p;}
{u32 x=8050712u,p=r4-4;ST(u32,4,p,x,4552802u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4552816u,4552811u);r4=p;pc=t;goto out;}
L457870:steps+=7;
ST(u32,4,(84u+r4),1u,4552816u);
r1=LD(u32,4,(0u+r5),4552824u);
r0=r1;
ST(u32,4,(44u+r4),15u,4552829u);
ST(u32,4,(40u+r4),r3,4552837u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4552841u);
r6=(1u+r0);
L457890:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4552848u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4552848u;goto out_flags;}goto L457890;}
L457899:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552859u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552860u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4552870u,4552865u);r4=p;pc=t;goto out;}
L4578a6:steps+=11;
ST(u8,1,(84u+r4),2u,4552870u);
r0=LD(u32,4,(92u+r4),4552875u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552879u);r4=p;}
r0=LD(u32,4,(8547524u),4552880u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4552885u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552894u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4552899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4552900u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4552906u,4552901u);r4=p;pc=t;goto out;}
L4578ca:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4552911u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4578e2;
L4578d5:steps+=3;
r1=LD(u32,4,(24u+r4),4552917u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4552921u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4552927u,4552922u);r4=p;pc=t;goto out;}
L4578df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4578e2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4552930u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4552934u);
ST(u32,4,(40u+r4),r3,4552942u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4552946u);
if(cf)goto L457905;
L4578f8:steps+=3;
r2=LD(u32,4,(52u+r4),4552952u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4552956u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4552962u,4552957u);r4=p;pc=t;goto out;}
L457902:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457905:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4552967u);
ST(u32,4,(0u+X->fs),r1,4552971u);
{u32 x=LD(u32,4,r4,4552978u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4552979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4552980u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4552981u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4552985u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f457920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4552992u:goto L457920;
case 4553045u:goto L457955;
case 4553052u:goto L45795c;
case 4553067u:goto L45796b;
case 4553084u:goto L45797c;
case 4553090u:goto L457982;
case 4553094u:goto L457986;
case 4553126u:goto L4579a6;
case 4553135u:goto L4579af;
case 4553152u:goto L4579c0;
case 4553184u:goto L4579e0;
case 4553193u:goto L4579e9;
case 4553206u:goto L4579f6;
case 4553242u:goto L457a1a;
case 4553253u:goto L457a25;
case 4553263u:goto L457a2f;
case 4553266u:goto L457a32;
case 4553288u:goto L457a48;
case 4553298u:goto L457a52;
case 4553301u:goto L457a55;
default:goto out_flags;}
L457920:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4552992u);r4=p;}
{u32 x=7932811u,p=r4-4;ST(u32,4,p,x,4552994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4552999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553005u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4553009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4553010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4553011u);r4=p;}
r0=LD(u32,4,(8474856u),4553012u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553019u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4553024u);
r5=LD(u32,4,(92u+r4),4553030u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4553036u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L457a55;
L457955:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4553045u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4553052u,4553047u);r4=p;pc=t;goto out;}
L45795c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4553055u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4553061u);
if(zf)goto L457982;
L45796b:steps+=6;
r1=LD(u32,4,(100u+r4),4553067u);
r2=LD(u32,4,(96u+r4),4553071u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553075u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553076u);r4=p;}
r6=r0;
{u32 t=4560880u,p=r4-4;ST(u32,4,p,4553084u,4553079u);r4=p;pc=t;goto out;}
L45797c:steps+=2;
ST(u32,4,(92u+r4),r0,4553084u);
goto L457986;
L457982:steps+=1;
ST(u32,4,(92u+r4),r3,4553090u);
L457986:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4553094u);
r0=8050732u;
ST(u32,4,(72u+r4),15u,4553107u);
ST(u32,4,(68u+r4),r3,4553115u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4553119u);
r2=(1u+r0);
L4579a6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4553126u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4553126u;goto out_flags;}goto L4579a6;}
L4579af:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553137u);r4=p;}
{u32 x=8050732u,p=r4-4;ST(u32,4,p,x,4553138u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4553152u,4553147u);r4=p;pc=t;goto out;}
L4579c0:steps+=7;
ST(u32,4,(84u+r4),1u,4553152u);
r1=LD(u32,4,(0u+r5),4553160u);
r0=r1;
ST(u32,4,(44u+r4),15u,4553165u);
ST(u32,4,(40u+r4),r3,4553173u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4553177u);
r6=(1u+r0);
L4579e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4553184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4553184u;goto out_flags;}goto L4579e0;}
L4579e9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553195u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553196u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4553206u,4553201u);r4=p;pc=t;goto out;}
L4579f6:steps+=11;
ST(u8,1,(84u+r4),2u,4553206u);
r0=LD(u32,4,(92u+r4),4553211u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553215u);r4=p;}
r0=LD(u32,4,(8547524u),4553216u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4553221u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553230u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553235u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553236u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4553242u,4553237u);r4=p;pc=t;goto out;}
L457a1a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4553247u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457a32;
L457a25:steps+=3;
r1=LD(u32,4,(24u+r4),4553253u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553257u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4553263u,4553258u);r4=p;pc=t;goto out;}
L457a2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457a32:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4553266u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4553270u);
ST(u32,4,(40u+r4),r3,4553278u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4553282u);
if(cf)goto L457a55;
L457a48:steps+=3;
r2=LD(u32,4,(52u+r4),4553288u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553292u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4553298u,4553293u);r4=p;pc=t;goto out;}
L457a52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457a55:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4553303u);
ST(u32,4,(0u+X->fs),r1,4553307u);
{u32 x=LD(u32,4,r4,4553314u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4553315u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4553316u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4553317u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4553321u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f457a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4553328u:goto L457a70;
case 4553381u:goto L457aa5;
case 4553388u:goto L457aac;
case 4553403u:goto L457abb;
case 4553420u:goto L457acc;
case 4553426u:goto L457ad2;
case 4553430u:goto L457ad6;
case 4553460u:goto L457af4;
case 4553469u:goto L457afd;
case 4553482u:goto L457b0a;
case 4553510u:goto L457b26;
case 4553519u:goto L457b2f;
case 4553532u:goto L457b3c;
case 4553568u:goto L457b60;
case 4553579u:goto L457b6b;
case 4553589u:goto L457b75;
case 4553592u:goto L457b78;
case 4553614u:goto L457b8e;
case 4553624u:goto L457b98;
case 4553627u:goto L457b9b;
default:goto out_flags;}
L457a70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4553328u);r4=p;}
{u32 x=7932747u,p=r4-4;ST(u32,4,p,x,4553330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4553335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553341u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4553345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4553346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4553347u);r4=p;}
r0=LD(u32,4,(8474856u),4553348u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553355u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4553360u);
r5=LD(u32,4,(92u+r4),4553366u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4553372u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L457b9b;
L457aa5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4553381u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4553388u,4553383u);r4=p;pc=t;goto out;}
L457aac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4553391u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4553397u);
if(zf)goto L457ad2;
L457abb:steps+=6;
r1=LD(u32,4,(100u+r4),4553403u);
r2=LD(u32,4,(96u+r4),4553407u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553411u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553412u);r4=p;}
r6=r0;
{u32 t=4560976u,p=r4-4;ST(u32,4,p,4553420u,4553415u);r4=p;pc=t;goto out;}
L457acc:steps+=2;
ST(u32,4,(92u+r4),r0,4553420u);
goto L457ad6;
L457ad2:steps+=1;
ST(u32,4,(92u+r4),r3,4553426u);
L457ad6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4553430u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4553445u);
ST(u32,4,(68u+r4),r3,4553449u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4553453u);
r2=(1u+r0);
L457af4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4553460u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4553460u;goto out_flags;}goto L457af4;}
L457afd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553471u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4553472u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4553482u,4553477u);r4=p;pc=t;goto out;}
L457b0a:steps+=7;
ST(u32,4,(84u+r4),1u,4553482u);
r1=LD(u32,4,(0u+r5),4553490u);
r0=r1;
ST(u32,4,(44u+r4),r6,4553495u);
ST(u32,4,(40u+r4),r3,4553499u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4553503u);
r6=(1u+r0);
L457b26:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4553510u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4553510u;goto out_flags;}goto L457b26;}
L457b2f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553521u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553522u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4553532u,4553527u);r4=p;pc=t;goto out;}
L457b3c:steps+=11;
ST(u8,1,(84u+r4),2u,4553532u);
r0=LD(u32,4,(92u+r4),4553537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553541u);r4=p;}
r0=LD(u32,4,(8547524u),4553542u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4553547u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553556u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553561u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553562u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4553568u,4553563u);r4=p;pc=t;goto out;}
L457b60:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4553573u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457b78;
L457b6b:steps+=3;
r1=LD(u32,4,(24u+r4),4553579u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553583u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4553589u,4553584u);r4=p;pc=t;goto out;}
L457b75:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457b78:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4553592u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4553596u);
ST(u32,4,(40u+r4),r3,4553604u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4553608u);
if(cf)goto L457b9b;
L457b8e:steps+=3;
r2=LD(u32,4,(52u+r4),4553614u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553618u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4553624u,4553619u);r4=p;pc=t;goto out;}
L457b98:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457b9b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4553629u);
ST(u32,4,(0u+X->fs),r1,4553633u);
{u32 x=LD(u32,4,r4,4553640u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4553641u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4553642u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4553643u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4553647u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f457bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4553664u:goto L457bc0;
case 4553717u:goto L457bf5;
case 4553724u:goto L457bfc;
case 4553739u:goto L457c0b;
case 4553756u:goto L457c1c;
case 4553762u:goto L457c22;
case 4553766u:goto L457c26;
case 4553798u:goto L457c46;
case 4553807u:goto L457c4f;
case 4553824u:goto L457c60;
case 4553856u:goto L457c80;
case 4553865u:goto L457c89;
case 4553878u:goto L457c96;
case 4553914u:goto L457cba;
case 4553925u:goto L457cc5;
case 4553935u:goto L457ccf;
case 4553938u:goto L457cd2;
case 4553960u:goto L457ce8;
case 4553970u:goto L457cf2;
case 4553973u:goto L457cf5;
default:goto out_flags;}
L457bc0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4553664u);r4=p;}
{u32 x=7932683u,p=r4-4;ST(u32,4,p,x,4553666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4553671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553677u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4553681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4553682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4553683u);r4=p;}
r0=LD(u32,4,(8474856u),4553684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553691u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4553696u);
r5=LD(u32,4,(92u+r4),4553702u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4553708u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L457cf5;
L457bf5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4553717u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4553724u,4553719u);r4=p;pc=t;goto out;}
L457bfc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4553727u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4553733u);
if(zf)goto L457c22;
L457c0b:steps+=6;
r1=LD(u32,4,(100u+r4),4553739u);
r2=LD(u32,4,(96u+r4),4553743u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553747u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553748u);r4=p;}
r6=r0;
{u32 t=4561072u,p=r4-4;ST(u32,4,p,4553756u,4553751u);r4=p;pc=t;goto out;}
L457c1c:steps+=2;
ST(u32,4,(92u+r4),r0,4553756u);
goto L457c26;
L457c22:steps+=1;
ST(u32,4,(92u+r4),r3,4553762u);
L457c26:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4553766u);
r0=8050944u;
ST(u32,4,(72u+r4),15u,4553779u);
ST(u32,4,(68u+r4),r3,4553787u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4553791u);
r2=(1u+r0);
L457c46:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4553798u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4553798u;goto out_flags;}goto L457c46;}
L457c4f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553809u);r4=p;}
{u32 x=8050944u,p=r4-4;ST(u32,4,p,x,4553810u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4553824u,4553819u);r4=p;pc=t;goto out;}
L457c60:steps+=7;
ST(u32,4,(84u+r4),1u,4553824u);
r1=LD(u32,4,(0u+r5),4553832u);
r0=r1;
ST(u32,4,(44u+r4),15u,4553837u);
ST(u32,4,(40u+r4),r3,4553845u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4553849u);
r6=(1u+r0);
L457c80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4553856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4553856u;goto out_flags;}goto L457c80;}
L457c89:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553868u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4553878u,4553873u);r4=p;pc=t;goto out;}
L457c96:steps+=11;
ST(u8,1,(84u+r4),2u,4553878u);
r0=LD(u32,4,(92u+r4),4553883u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553887u);r4=p;}
r0=LD(u32,4,(8547524u),4553888u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4553893u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553902u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4553908u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4553914u,4553909u);r4=p;pc=t;goto out;}
L457cba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4553919u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457cd2;
L457cc5:steps+=3;
r1=LD(u32,4,(24u+r4),4553925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4553929u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4553935u,4553930u);r4=p;pc=t;goto out;}
L457ccf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457cd2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4553938u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4553942u);
ST(u32,4,(40u+r4),r3,4553950u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4553954u);
if(cf)goto L457cf5;
L457ce8:steps+=3;
r2=LD(u32,4,(52u+r4),4553960u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4553964u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4553970u,4553965u);r4=p;pc=t;goto out;}
L457cf2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457cf5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4553975u);
ST(u32,4,(0u+X->fs),r1,4553979u);
{u32 x=LD(u32,4,r4,4553986u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4553987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4553988u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4553989u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4553993u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f457d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4554000u:goto L457d10;
case 4554053u:goto L457d45;
case 4554060u:goto L457d4c;
case 4554075u:goto L457d5b;
case 4554092u:goto L457d6c;
case 4554098u:goto L457d72;
case 4554102u:goto L457d76;
case 4554134u:goto L457d96;
case 4554143u:goto L457d9f;
case 4554160u:goto L457db0;
case 4554192u:goto L457dd0;
case 4554201u:goto L457dd9;
case 4554214u:goto L457de6;
case 4554250u:goto L457e0a;
case 4554261u:goto L457e15;
case 4554271u:goto L457e1f;
case 4554274u:goto L457e22;
case 4554296u:goto L457e38;
case 4554306u:goto L457e42;
case 4554309u:goto L457e45;
default:goto out_flags;}
L457d10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4554000u);r4=p;}
{u32 x=7932619u,p=r4-4;ST(u32,4,p,x,4554002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4554007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554013u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4554017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4554018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4554019u);r4=p;}
r0=LD(u32,4,(8474856u),4554020u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554027u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4554032u);
r5=LD(u32,4,(92u+r4),4554038u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4554044u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L457e45;
L457d45:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4554053u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4554060u,4554055u);r4=p;pc=t;goto out;}
L457d4c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4554063u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4554069u);
if(zf)goto L457d72;
L457d5b:steps+=6;
r1=LD(u32,4,(100u+r4),4554075u);
r2=LD(u32,4,(96u+r4),4554079u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554083u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554084u);r4=p;}
r6=r0;
{u32 t=4561168u,p=r4-4;ST(u32,4,p,4554092u,4554087u);r4=p;pc=t;goto out;}
L457d6c:steps+=2;
ST(u32,4,(92u+r4),r0,4554092u);
goto L457d76;
L457d72:steps+=1;
ST(u32,4,(92u+r4),r3,4554098u);
L457d76:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4554102u);
r0=8051040u;
ST(u32,4,(72u+r4),15u,4554115u);
ST(u32,4,(68u+r4),r3,4554123u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4554127u);
r2=(1u+r0);
L457d96:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4554134u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4554134u;goto out_flags;}goto L457d96;}
L457d9f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554145u);r4=p;}
{u32 x=8051040u,p=r4-4;ST(u32,4,p,x,4554146u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4554160u,4554155u);r4=p;pc=t;goto out;}
L457db0:steps+=7;
ST(u32,4,(84u+r4),1u,4554160u);
r1=LD(u32,4,(0u+r5),4554168u);
r0=r1;
ST(u32,4,(44u+r4),15u,4554173u);
ST(u32,4,(40u+r4),r3,4554181u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4554185u);
r6=(1u+r0);
L457dd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4554192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4554192u;goto out_flags;}goto L457dd0;}
L457dd9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554203u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554204u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4554214u,4554209u);r4=p;pc=t;goto out;}
L457de6:steps+=11;
ST(u8,1,(84u+r4),2u,4554214u);
r0=LD(u32,4,(92u+r4),4554219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554223u);r4=p;}
r0=LD(u32,4,(8547524u),4554224u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4554229u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554238u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554243u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554244u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4554250u,4554245u);r4=p;pc=t;goto out;}
L457e0a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4554255u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457e22;
L457e15:steps+=3;
r1=LD(u32,4,(24u+r4),4554261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554265u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4554271u,4554266u);r4=p;pc=t;goto out;}
L457e1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457e22:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4554274u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4554278u);
ST(u32,4,(40u+r4),r3,4554286u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4554290u);
if(cf)goto L457e45;
L457e38:steps+=3;
r2=LD(u32,4,(52u+r4),4554296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554300u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4554306u,4554301u);r4=p;pc=t;goto out;}
L457e42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457e45:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4554311u);
ST(u32,4,(0u+X->fs),r1,4554315u);
{u32 x=LD(u32,4,r4,4554322u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4554323u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4554324u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4554325u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4554329u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f457e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4554336u:goto L457e60;
case 4554389u:goto L457e95;
case 4554396u:goto L457e9c;
case 4554411u:goto L457eab;
case 4554428u:goto L457ebc;
case 4554434u:goto L457ec2;
case 4554438u:goto L457ec6;
case 4554468u:goto L457ee4;
case 4554477u:goto L457eed;
case 4554490u:goto L457efa;
case 4554518u:goto L457f16;
case 4554527u:goto L457f1f;
case 4554540u:goto L457f2c;
case 4554576u:goto L457f50;
case 4554587u:goto L457f5b;
case 4554597u:goto L457f65;
case 4554600u:goto L457f68;
case 4554622u:goto L457f7e;
case 4554632u:goto L457f88;
case 4554635u:goto L457f8b;
default:goto out_flags;}
L457e60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4554336u);r4=p;}
{u32 x=7932555u,p=r4-4;ST(u32,4,p,x,4554338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4554343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554349u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4554353u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4554354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4554355u);r4=p;}
r0=LD(u32,4,(8474856u),4554356u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554363u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4554368u);
r5=LD(u32,4,(92u+r4),4554374u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4554380u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L457f8b;
L457e95:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4554389u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4554396u,4554391u);r4=p;pc=t;goto out;}
L457e9c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4554399u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4554405u);
if(zf)goto L457ec2;
L457eab:steps+=6;
r1=LD(u32,4,(100u+r4),4554411u);
r2=LD(u32,4,(96u+r4),4554415u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554419u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554420u);r4=p;}
r6=r0;
{u32 t=4561264u,p=r4-4;ST(u32,4,p,4554428u,4554423u);r4=p;pc=t;goto out;}
L457ebc:steps+=2;
ST(u32,4,(92u+r4),r0,4554428u);
goto L457ec6;
L457ec2:steps+=1;
ST(u32,4,(92u+r4),r3,4554434u);
L457ec6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4554438u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4554453u);
ST(u32,4,(68u+r4),r3,4554457u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4554461u);
r2=(1u+r0);
L457ee4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4554468u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4554468u;goto out_flags;}goto L457ee4;}
L457eed:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554479u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4554480u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4554490u,4554485u);r4=p;pc=t;goto out;}
L457efa:steps+=7;
ST(u32,4,(84u+r4),1u,4554490u);
r1=LD(u32,4,(0u+r5),4554498u);
r0=r1;
ST(u32,4,(44u+r4),r6,4554503u);
ST(u32,4,(40u+r4),r3,4554507u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4554511u);
r6=(1u+r0);
L457f16:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4554518u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4554518u;goto out_flags;}goto L457f16;}
L457f1f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554530u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4554540u,4554535u);r4=p;pc=t;goto out;}
L457f2c:steps+=11;
ST(u8,1,(84u+r4),2u,4554540u);
r0=LD(u32,4,(92u+r4),4554545u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554549u);r4=p;}
r0=LD(u32,4,(8547524u),4554550u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4554555u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554564u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554569u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554570u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4554576u,4554571u);r4=p;pc=t;goto out;}
L457f50:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4554581u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L457f68;
L457f5b:steps+=3;
r1=LD(u32,4,(24u+r4),4554587u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554591u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4554597u,4554592u);r4=p;pc=t;goto out;}
L457f65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457f68:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4554600u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4554604u);
ST(u32,4,(40u+r4),r3,4554612u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4554616u);
if(cf)goto L457f8b;
L457f7e:steps+=3;
r2=LD(u32,4,(52u+r4),4554622u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554626u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4554632u,4554627u);r4=p;pc=t;goto out;}
L457f88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L457f8b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4554637u);
ST(u32,4,(0u+X->fs),r1,4554641u);
{u32 x=LD(u32,4,r4,4554648u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4554649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4554650u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4554651u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4554655u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f457fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4554672u:goto L457fb0;
case 4554725u:goto L457fe5;
case 4554732u:goto L457fec;
case 4554747u:goto L457ffb;
case 4554764u:goto L45800c;
case 4554770u:goto L458012;
case 4554774u:goto L458016;
case 4554806u:goto L458036;
case 4554815u:goto L45803f;
case 4554832u:goto L458050;
case 4554864u:goto L458070;
case 4554873u:goto L458079;
case 4554886u:goto L458086;
case 4554922u:goto L4580aa;
case 4554933u:goto L4580b5;
case 4554943u:goto L4580bf;
case 4554946u:goto L4580c2;
case 4554968u:goto L4580d8;
case 4554978u:goto L4580e2;
case 4554981u:goto L4580e5;
default:goto out_flags;}
L457fb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4554672u);r4=p;}
{u32 x=7932491u,p=r4-4;ST(u32,4,p,x,4554674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4554679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554685u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4554689u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4554690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4554691u);r4=p;}
r0=LD(u32,4,(8474856u),4554692u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554699u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4554704u);
r5=LD(u32,4,(92u+r4),4554710u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4554716u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4580e5;
L457fe5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4554725u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4554732u,4554727u);r4=p;pc=t;goto out;}
L457fec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4554735u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4554741u);
if(zf)goto L458012;
L457ffb:steps+=6;
r1=LD(u32,4,(100u+r4),4554747u);
r2=LD(u32,4,(96u+r4),4554751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554755u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554756u);r4=p;}
r6=r0;
{u32 t=4561360u,p=r4-4;ST(u32,4,p,4554764u,4554759u);r4=p;pc=t;goto out;}
L45800c:steps+=2;
ST(u32,4,(92u+r4),r0,4554764u);
goto L458016;
L458012:steps+=1;
ST(u32,4,(92u+r4),r3,4554770u);
L458016:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4554774u);
r0=8051164u;
ST(u32,4,(72u+r4),15u,4554787u);
ST(u32,4,(68u+r4),r3,4554795u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4554799u);
r2=(1u+r0);
L458036:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4554806u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4554806u;goto out_flags;}goto L458036;}
L45803f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554817u);r4=p;}
{u32 x=8051164u,p=r4-4;ST(u32,4,p,x,4554818u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4554832u,4554827u);r4=p;pc=t;goto out;}
L458050:steps+=7;
ST(u32,4,(84u+r4),1u,4554832u);
r1=LD(u32,4,(0u+r5),4554840u);
r0=r1;
ST(u32,4,(44u+r4),15u,4554845u);
ST(u32,4,(40u+r4),r3,4554853u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4554857u);
r6=(1u+r0);
L458070:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4554864u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4554864u;goto out_flags;}goto L458070;}
L458079:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554875u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554876u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4554886u,4554881u);r4=p;pc=t;goto out;}
L458086:steps+=11;
ST(u8,1,(84u+r4),2u,4554886u);
r0=LD(u32,4,(92u+r4),4554891u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554895u);r4=p;}
r0=LD(u32,4,(8547524u),4554896u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4554901u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554910u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554915u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4554916u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4554922u,4554917u);r4=p;pc=t;goto out;}
L4580aa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4554927u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4580c2;
L4580b5:steps+=3;
r1=LD(u32,4,(24u+r4),4554933u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4554937u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4554943u,4554938u);r4=p;pc=t;goto out;}
L4580bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4580c2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4554946u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4554950u);
ST(u32,4,(40u+r4),r3,4554958u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4554962u);
if(cf)goto L4580e5;
L4580d8:steps+=3;
r2=LD(u32,4,(52u+r4),4554968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4554972u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4554978u,4554973u);r4=p;pc=t;goto out;}
L4580e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4580e5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4554983u);
ST(u32,4,(0u+X->fs),r1,4554987u);
{u32 x=LD(u32,4,r4,4554994u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4554995u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4554996u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4554997u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4555001u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4555008u:goto L458100;
case 4555061u:goto L458135;
case 4555068u:goto L45813c;
case 4555083u:goto L45814b;
case 4555100u:goto L45815c;
case 4555106u:goto L458162;
case 4555110u:goto L458166;
case 4555140u:goto L458184;
case 4555149u:goto L45818d;
case 4555162u:goto L45819a;
case 4555190u:goto L4581b6;
case 4555199u:goto L4581bf;
case 4555212u:goto L4581cc;
case 4555248u:goto L4581f0;
case 4555259u:goto L4581fb;
case 4555269u:goto L458205;
case 4555272u:goto L458208;
case 4555294u:goto L45821e;
case 4555304u:goto L458228;
case 4555307u:goto L45822b;
default:goto out_flags;}
L458100:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4555008u);r4=p;}
{u32 x=7932427u,p=r4-4;ST(u32,4,p,x,4555010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4555015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555021u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4555025u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4555026u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4555027u);r4=p;}
r0=LD(u32,4,(8474856u),4555028u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555035u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4555040u);
r5=LD(u32,4,(92u+r4),4555046u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4555052u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45822b;
L458135:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4555061u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4555068u,4555063u);r4=p;pc=t;goto out;}
L45813c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4555071u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4555077u);
if(zf)goto L458162;
L45814b:steps+=6;
r1=LD(u32,4,(100u+r4),4555083u);
r2=LD(u32,4,(96u+r4),4555087u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555091u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555092u);r4=p;}
r6=r0;
{u32 t=4561456u,p=r4-4;ST(u32,4,p,4555100u,4555095u);r4=p;pc=t;goto out;}
L45815c:steps+=2;
ST(u32,4,(92u+r4),r0,4555100u);
goto L458166;
L458162:steps+=1;
ST(u32,4,(92u+r4),r3,4555106u);
L458166:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4555110u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4555125u);
ST(u32,4,(68u+r4),r3,4555129u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4555133u);
r2=(1u+r0);
L458184:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4555140u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4555140u;goto out_flags;}goto L458184;}
L45818d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555151u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4555152u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4555162u,4555157u);r4=p;pc=t;goto out;}
L45819a:steps+=7;
ST(u32,4,(84u+r4),1u,4555162u);
r1=LD(u32,4,(0u+r5),4555170u);
r0=r1;
ST(u32,4,(44u+r4),r6,4555175u);
ST(u32,4,(40u+r4),r3,4555179u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4555183u);
r6=(1u+r0);
L4581b6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4555190u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4555190u;goto out_flags;}goto L4581b6;}
L4581bf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555201u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555202u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4555212u,4555207u);r4=p;pc=t;goto out;}
L4581cc:steps+=11;
ST(u8,1,(84u+r4),2u,4555212u);
r0=LD(u32,4,(92u+r4),4555217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555221u);r4=p;}
r0=LD(u32,4,(8547524u),4555222u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4555227u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555236u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555241u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555242u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4555248u,4555243u);r4=p;pc=t;goto out;}
L4581f0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4555253u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458208;
L4581fb:steps+=3;
r1=LD(u32,4,(24u+r4),4555259u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555263u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4555269u,4555264u);r4=p;pc=t;goto out;}
L458205:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458208:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4555272u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4555276u);
ST(u32,4,(40u+r4),r3,4555284u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4555288u);
if(cf)goto L45822b;
L45821e:steps+=3;
r2=LD(u32,4,(52u+r4),4555294u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555298u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4555304u,4555299u);r4=p;pc=t;goto out;}
L458228:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45822b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4555309u);
ST(u32,4,(0u+X->fs),r1,4555313u);
{u32 x=LD(u32,4,r4,4555320u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4555321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4555322u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4555323u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4555327u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4555344u:goto L458250;
case 4555397u:goto L458285;
case 4555404u:goto L45828c;
case 4555419u:goto L45829b;
case 4555436u:goto L4582ac;
case 4555442u:goto L4582b2;
case 4555446u:goto L4582b6;
case 4555478u:goto L4582d6;
case 4555487u:goto L4582df;
case 4555504u:goto L4582f0;
case 4555536u:goto L458310;
case 4555545u:goto L458319;
case 4555558u:goto L458326;
case 4555594u:goto L45834a;
case 4555605u:goto L458355;
case 4555615u:goto L45835f;
case 4555618u:goto L458362;
case 4555640u:goto L458378;
case 4555650u:goto L458382;
case 4555653u:goto L458385;
default:goto out_flags;}
L458250:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4555344u);r4=p;}
{u32 x=7932363u,p=r4-4;ST(u32,4,p,x,4555346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4555351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555357u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4555361u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4555362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4555363u);r4=p;}
r0=LD(u32,4,(8474856u),4555364u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555371u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4555376u);
r5=LD(u32,4,(92u+r4),4555382u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4555388u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L458385;
L458285:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4555397u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4555404u,4555399u);r4=p;pc=t;goto out;}
L45828c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4555407u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4555413u);
if(zf)goto L4582b2;
L45829b:steps+=6;
r1=LD(u32,4,(100u+r4),4555419u);
r2=LD(u32,4,(96u+r4),4555423u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555427u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555428u);r4=p;}
r6=r0;
{u32 t=4561552u,p=r4-4;ST(u32,4,p,4555436u,4555431u);r4=p;pc=t;goto out;}
L4582ac:steps+=2;
ST(u32,4,(92u+r4),r0,4555436u);
goto L4582b6;
L4582b2:steps+=1;
ST(u32,4,(92u+r4),r3,4555442u);
L4582b6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4555446u);
r0=8051292u;
ST(u32,4,(72u+r4),15u,4555459u);
ST(u32,4,(68u+r4),r3,4555467u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4555471u);
r2=(1u+r0);
L4582d6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4555478u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4555478u;goto out_flags;}goto L4582d6;}
L4582df:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555489u);r4=p;}
{u32 x=8051292u,p=r4-4;ST(u32,4,p,x,4555490u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4555504u,4555499u);r4=p;pc=t;goto out;}
L4582f0:steps+=7;
ST(u32,4,(84u+r4),1u,4555504u);
r1=LD(u32,4,(0u+r5),4555512u);
r0=r1;
ST(u32,4,(44u+r4),15u,4555517u);
ST(u32,4,(40u+r4),r3,4555525u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4555529u);
r6=(1u+r0);
L458310:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4555536u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4555536u;goto out_flags;}goto L458310;}
L458319:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555548u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4555558u,4555553u);r4=p;pc=t;goto out;}
L458326:steps+=11;
ST(u8,1,(84u+r4),2u,4555558u);
r0=LD(u32,4,(92u+r4),4555563u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555567u);r4=p;}
r0=LD(u32,4,(8547524u),4555568u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4555573u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555582u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555588u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4555594u,4555589u);r4=p;pc=t;goto out;}
L45834a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4555599u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458362;
L458355:steps+=3;
r1=LD(u32,4,(24u+r4),4555605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555609u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4555615u,4555610u);r4=p;pc=t;goto out;}
L45835f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458362:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4555618u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4555622u);
ST(u32,4,(40u+r4),r3,4555630u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4555634u);
if(cf)goto L458385;
L458378:steps+=3;
r2=LD(u32,4,(52u+r4),4555640u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555644u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4555650u,4555645u);r4=p;pc=t;goto out;}
L458382:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458385:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4555655u);
ST(u32,4,(0u+X->fs),r1,4555659u);
{u32 x=LD(u32,4,r4,4555666u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4555667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4555668u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4555669u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4555673u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4583a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4555680u:goto L4583a0;
case 4555733u:goto L4583d5;
case 4555740u:goto L4583dc;
case 4555755u:goto L4583eb;
case 4555772u:goto L4583fc;
case 4555778u:goto L458402;
case 4555782u:goto L458406;
case 4555814u:goto L458426;
case 4555823u:goto L45842f;
case 4555840u:goto L458440;
case 4555872u:goto L458460;
case 4555881u:goto L458469;
case 4555894u:goto L458476;
case 4555930u:goto L45849a;
case 4555941u:goto L4584a5;
case 4555951u:goto L4584af;
case 4555954u:goto L4584b2;
case 4555976u:goto L4584c8;
case 4555986u:goto L4584d2;
case 4555989u:goto L4584d5;
default:goto out_flags;}
L4583a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4555680u);r4=p;}
{u32 x=7932299u,p=r4-4;ST(u32,4,p,x,4555682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4555687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555693u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4555697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4555698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4555699u);r4=p;}
r0=LD(u32,4,(8474856u),4555700u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555707u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4555712u);
r5=LD(u32,4,(92u+r4),4555718u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4555724u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4584d5;
L4583d5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4555733u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4555740u,4555735u);r4=p;pc=t;goto out;}
L4583dc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4555743u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4555749u);
if(zf)goto L458402;
L4583eb:steps+=6;
r1=LD(u32,4,(100u+r4),4555755u);
r2=LD(u32,4,(96u+r4),4555759u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555763u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555764u);r4=p;}
r6=r0;
{u32 t=4561648u,p=r4-4;ST(u32,4,p,4555772u,4555767u);r4=p;pc=t;goto out;}
L4583fc:steps+=2;
ST(u32,4,(92u+r4),r0,4555772u);
goto L458406;
L458402:steps+=1;
ST(u32,4,(92u+r4),r3,4555778u);
L458406:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4555782u);
r0=8051312u;
ST(u32,4,(72u+r4),15u,4555795u);
ST(u32,4,(68u+r4),r3,4555803u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4555807u);
r2=(1u+r0);
L458426:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4555814u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4555814u;goto out_flags;}goto L458426;}
L45842f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555825u);r4=p;}
{u32 x=8051312u,p=r4-4;ST(u32,4,p,x,4555826u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4555840u,4555835u);r4=p;pc=t;goto out;}
L458440:steps+=7;
ST(u32,4,(84u+r4),1u,4555840u);
r1=LD(u32,4,(0u+r5),4555848u);
r0=r1;
ST(u32,4,(44u+r4),15u,4555853u);
ST(u32,4,(40u+r4),r3,4555861u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4555865u);
r6=(1u+r0);
L458460:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4555872u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4555872u;goto out_flags;}goto L458460;}
L458469:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555883u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555884u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4555894u,4555889u);r4=p;pc=t;goto out;}
L458476:steps+=11;
ST(u8,1,(84u+r4),2u,4555894u);
r0=LD(u32,4,(92u+r4),4555899u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555903u);r4=p;}
r0=LD(u32,4,(8547524u),4555904u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4555909u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555918u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555923u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4555924u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4555930u,4555925u);r4=p;pc=t;goto out;}
L45849a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4555935u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4584b2;
L4584a5:steps+=3;
r1=LD(u32,4,(24u+r4),4555941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4555945u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4555951u,4555946u);r4=p;pc=t;goto out;}
L4584af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4584b2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4555954u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4555958u);
ST(u32,4,(40u+r4),r3,4555966u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4555970u);
if(cf)goto L4584d5;
L4584c8:steps+=3;
r2=LD(u32,4,(52u+r4),4555976u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4555980u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4555986u,4555981u);r4=p;pc=t;goto out;}
L4584d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4584d5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4555991u);
ST(u32,4,(0u+X->fs),r1,4555995u);
{u32 x=LD(u32,4,r4,4556002u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4556003u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4556004u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4556005u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4556009u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4584f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4556016u:goto L4584f0;
case 4556069u:goto L458525;
case 4556076u:goto L45852c;
case 4556091u:goto L45853b;
case 4556108u:goto L45854c;
case 4556114u:goto L458552;
case 4556118u:goto L458556;
case 4556150u:goto L458576;
case 4556159u:goto L45857f;
case 4556176u:goto L458590;
case 4556208u:goto L4585b0;
case 4556217u:goto L4585b9;
case 4556230u:goto L4585c6;
case 4556266u:goto L4585ea;
case 4556277u:goto L4585f5;
case 4556287u:goto L4585ff;
case 4556290u:goto L458602;
case 4556312u:goto L458618;
case 4556322u:goto L458622;
case 4556325u:goto L458625;
default:goto out_flags;}
L4584f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4556016u);r4=p;}
{u32 x=7932235u,p=r4-4;ST(u32,4,p,x,4556018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4556023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556029u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4556033u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4556034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4556035u);r4=p;}
r0=LD(u32,4,(8474856u),4556036u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556043u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4556048u);
r5=LD(u32,4,(92u+r4),4556054u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4556060u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L458625;
L458525:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4556069u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4556076u,4556071u);r4=p;pc=t;goto out;}
L45852c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4556079u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4556085u);
if(zf)goto L458552;
L45853b:steps+=6;
r1=LD(u32,4,(100u+r4),4556091u);
r2=LD(u32,4,(96u+r4),4556095u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556099u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4556100u);r4=p;}
r6=r0;
{u32 t=4561744u,p=r4-4;ST(u32,4,p,4556108u,4556103u);r4=p;pc=t;goto out;}
L45854c:steps+=2;
ST(u32,4,(92u+r4),r0,4556108u);
goto L458556;
L458552:steps+=1;
ST(u32,4,(92u+r4),r3,4556114u);
L458556:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4556118u);
r0=8051332u;
ST(u32,4,(72u+r4),15u,4556131u);
ST(u32,4,(68u+r4),r3,4556139u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4556143u);
r2=(1u+r0);
L458576:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4556150u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4556150u;goto out_flags;}goto L458576;}
L45857f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556161u);r4=p;}
{u32 x=8051332u,p=r4-4;ST(u32,4,p,x,4556162u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4556176u,4556171u);r4=p;pc=t;goto out;}
L458590:steps+=7;
ST(u32,4,(84u+r4),1u,4556176u);
r1=LD(u32,4,(0u+r5),4556184u);
r0=r1;
ST(u32,4,(44u+r4),15u,4556189u);
ST(u32,4,(40u+r4),r3,4556197u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4556201u);
r6=(1u+r0);
L4585b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4556208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4556208u;goto out_flags;}goto L4585b0;}
L4585b9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556220u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4556230u,4556225u);r4=p;pc=t;goto out;}
L4585c6:steps+=11;
ST(u8,1,(84u+r4),2u,4556230u);
r0=LD(u32,4,(92u+r4),4556235u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556239u);r4=p;}
r0=LD(u32,4,(8547524u),4556240u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4556245u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556254u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4556259u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556260u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4556266u,4556261u);r4=p;pc=t;goto out;}
L4585ea:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4556271u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458602;
L4585f5:steps+=3;
r1=LD(u32,4,(24u+r4),4556277u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556281u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4556287u,4556282u);r4=p;pc=t;goto out;}
L4585ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458602:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4556290u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4556294u);
ST(u32,4,(40u+r4),r3,4556302u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4556306u);
if(cf)goto L458625;
L458618:steps+=3;
r2=LD(u32,4,(52u+r4),4556312u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4556316u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4556322u,4556317u);r4=p;pc=t;goto out;}
L458622:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458625:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4556327u);
ST(u32,4,(0u+X->fs),r1,4556331u);
{u32 x=LD(u32,4,r4,4556338u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4556339u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4556340u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4556341u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4556345u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f458640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4556352u:goto L458640;
case 4556405u:goto L458675;
case 4556412u:goto L45867c;
case 4556427u:goto L45868b;
case 4556444u:goto L45869c;
case 4556450u:goto L4586a2;
case 4556454u:goto L4586a6;
case 4556486u:goto L4586c6;
case 4556495u:goto L4586cf;
case 4556512u:goto L4586e0;
case 4556544u:goto L458700;
case 4556553u:goto L458709;
case 4556566u:goto L458716;
case 4556602u:goto L45873a;
case 4556613u:goto L458745;
case 4556623u:goto L45874f;
case 4556626u:goto L458752;
case 4556648u:goto L458768;
case 4556658u:goto L458772;
case 4556661u:goto L458775;
default:goto out_flags;}
L458640:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4556352u);r4=p;}
{u32 x=7932171u,p=r4-4;ST(u32,4,p,x,4556354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4556359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556365u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4556369u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4556370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4556371u);r4=p;}
r0=LD(u32,4,(8474856u),4556372u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556379u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4556384u);
r5=LD(u32,4,(92u+r4),4556390u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4556396u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L458775;
L458675:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4556405u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4556412u,4556407u);r4=p;pc=t;goto out;}
L45867c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4556415u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4556421u);
if(zf)goto L4586a2;
L45868b:steps+=6;
r1=LD(u32,4,(100u+r4),4556427u);
r2=LD(u32,4,(96u+r4),4556431u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556435u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4556436u);r4=p;}
r6=r0;
{u32 t=4561840u,p=r4-4;ST(u32,4,p,4556444u,4556439u);r4=p;pc=t;goto out;}
L45869c:steps+=2;
ST(u32,4,(92u+r4),r0,4556444u);
goto L4586a6;
L4586a2:steps+=1;
ST(u32,4,(92u+r4),r3,4556450u);
L4586a6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4556454u);
r0=8051348u;
ST(u32,4,(72u+r4),15u,4556467u);
ST(u32,4,(68u+r4),r3,4556475u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4556479u);
r2=(1u+r0);
L4586c6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4556486u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4556486u;goto out_flags;}goto L4586c6;}
L4586cf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556497u);r4=p;}
{u32 x=8051348u,p=r4-4;ST(u32,4,p,x,4556498u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4556512u,4556507u);r4=p;pc=t;goto out;}
L4586e0:steps+=7;
ST(u32,4,(84u+r4),1u,4556512u);
r1=LD(u32,4,(0u+r5),4556520u);
r0=r1;
ST(u32,4,(44u+r4),15u,4556525u);
ST(u32,4,(40u+r4),r3,4556533u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4556537u);
r6=(1u+r0);
L458700:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4556544u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4556544u;goto out_flags;}goto L458700;}
L458709:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556555u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556556u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4556566u,4556561u);r4=p;pc=t;goto out;}
L458716:steps+=11;
ST(u8,1,(84u+r4),2u,4556566u);
r0=LD(u32,4,(92u+r4),4556571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556575u);r4=p;}
r0=LD(u32,4,(8547524u),4556576u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4556581u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556590u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4556595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4556596u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4556602u,4556597u);r4=p;pc=t;goto out;}
L45873a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4556607u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L458752;
L458745:steps+=3;
r1=LD(u32,4,(24u+r4),4556613u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4556617u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4556623u,4556618u);r4=p;pc=t;goto out;}
L45874f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458752:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4556626u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4556630u);
ST(u32,4,(40u+r4),r3,4556638u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4556642u);
if(cf)goto L458775;
L458768:steps+=3;
r2=LD(u32,4,(52u+r4),4556648u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4556652u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4556658u,4556653u);r4=p;pc=t;goto out;}
L458772:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L458775:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4556663u);
ST(u32,4,(0u+X->fs),r1,4556667u);
{u32 x=LD(u32,4,r4,4556674u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4556675u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4556676u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4556677u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4556681u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
