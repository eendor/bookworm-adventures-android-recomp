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
u32 a1_f70e720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7399200u:goto L70e720;
case 7399209u:goto L70e729;
case 7399247u:goto L70e74f;
case 7399276u:goto L70e76c;
case 7399285u:goto L70e775;
case 7399294u:goto L70e77e;
case 7399310u:goto L70e78e;
default:goto out_flags;}
L70e720:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7399200u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7399201u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7399209u,7399204u);r4=p;pc=t;goto out;}
L70e729:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=7399209u;if(X->exec(X->cpu,17,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7399209u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r6),7399213u);
ST(u32,4,(0u+r0),3u,7399216u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7399222u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7399222u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7399225u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7399225u);}
r7=LD(u32,4,(8u+r6),7399229u);
r0=LD(u32,4,(4294967256u+r7),7399232u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7399235u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7399240u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7399241u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7399247u,7399242u);r4=p;pc=t;goto out;}
L70e74f:steps+=10;
r2=LD(u32,4,(4294967280u+r7),7399247u);
ST(u32,4,(0u+r0),r2,7399250u);
r1=LD(u32,4,(4294967288u+r7),7399252u);
ST(u32,4,(8u+r0),r1,7399255u);
r2=LD(u32,4,(4294967292u+r7),7399258u);
ST(u32,4,(12u+r0),r2,7399261u);
r0=LD(u32,4,(8u+r6),7399264u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7399270u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70e78e;
L70e76c:steps+=3;
r0=LD(u32,4,(4294967288u+r0),7399276u);
{u32 x=LD(u8,1,(5u+r0),7399279u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e78e;
L70e775:steps+=3;
r7=LD(u32,4,(4294967256u+r7),7399285u);
{u32 x=LD(u8,1,(5u+r7),7399288u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e78e;
L70e77e:steps+=5;
r0=LD(u32,4,(16u+r6),7399294u);
{u32 x=LD(u8,1,(5u+r7),7399297u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,7399297u);}
r1=LD(u32,4,(36u+r0),7399301u);
ST(u32,4,(28u+r7),r1,7399304u);
ST(u32,4,(36u+r0),r7,7399307u);
L70e78e:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7399310u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7399310u);}
{u32 x=LD(u32,4,r4,7399314u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7399315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70e7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7399328u:goto L70e7a0;
case 7399341u:goto L70e7ad;
case 7399384u:goto L70e7d8;
case 7399413u:goto L70e7f5;
case 7399422u:goto L70e7fe;
case 7399431u:goto L70e807;
case 7399447u:goto L70e817;
default:goto out_flags;}
L70e7a0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7399328u);r4=p;}
{u32 x=8166568u,p=r4-4;ST(u32,4,p,x,7399329u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7399341u,7399336u);r4=p;pc=t;goto out;}
L70e7ad:steps+=14;
r0=LD(u32,4,(8u+r6),7399341u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(12u+r4),7399346u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),1u,7399350u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7399359u);r4=p;}
ST(u32,4,(8u+r0),r1,7399361u);
{u32 x=LD(u32,4,(8u+r6),7399364u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7399364u);}
r7=LD(u32,4,(8u+r6),7399368u);
r0=LD(u32,4,(4294967256u+r7),7399371u);
r2=(4294967264u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7399377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7399378u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7399384u,7399379u);r4=p;pc=t;goto out;}
L70e7d8:steps+=10;
r1=LD(u32,4,(4294967280u+r7),7399384u);
ST(u32,4,(0u+r0),r1,7399387u);
r2=LD(u32,4,(4294967288u+r7),7399389u);
ST(u32,4,(8u+r0),r2,7399392u);
r1=LD(u32,4,(4294967292u+r7),7399395u);
ST(u32,4,(12u+r0),r1,7399398u);
r0=LD(u32,4,(8u+r6),7399401u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7399407u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70e817;
L70e7f5:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7399413u);
{u32 x=LD(u8,1,(5u+r2),7399416u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e817;
L70e7fe:steps+=3;
r7=LD(u32,4,(4294967256u+r7),7399422u);
{u32 x=LD(u8,1,(5u+r7),7399425u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e817;
L70e807:steps+=5;
r0=LD(u32,4,(16u+r6),7399431u);
{u32 x=LD(u8,1,(5u+r7),7399434u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,7399434u);}
r1=LD(u32,4,(36u+r0),7399438u);
ST(u32,4,(28u+r7),r1,7399441u);
ST(u32,4,(36u+r0),r7,7399444u);
L70e817:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7399447u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7399447u);}
{u32 x=LD(u32,4,r4,7399451u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7399452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70e820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7399456u:goto L70e820;
case 7399469u:goto L70e82d;
case 7399501u:goto L70e84d;
case 7399536u:goto L70e870;
case 7399542u:goto L70e876;
case 7399547u:goto L70e87b;
case 7399553u:goto L70e881;
case 7399563u:goto L70e88b;
default:goto out_flags;}
L70e820:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7399456u);r4=p;}
{u32 x=8166568u,p=r4-4;ST(u32,4,p,x,7399457u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7399469u,7399464u);r4=p;pc=t;goto out;}
L70e82d:steps+=11;
r0=LD(u32,4,(8u+r6),7399469u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7399476u);r4=p;}
r1=(4294967264u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7399480u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7399485u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7399486u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7399487u);r4=p;}
ST(u32,4,(24u+r4),0u,7399488u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7399501u,7399496u);r4=p;pc=t;goto out;}
L70e84d:steps+=13;
r1=LD(u32,4,(8u+r6),7399501u);
r2=LD(u32,4,(0u+r0),7399504u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7399509u);
r2=LD(u32,4,(8u+r0),7399511u);
ST(u32,4,(8u+r1),r2,7399514u);
r0=LD(u32,4,(12u+r0),7399517u);
ST(u32,4,(12u+r1),r0,7399520u);
r0=LD(u32,4,(8u+r6),7399523u);
r1=(4294967280u+r0);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e88b;
L70e870:steps+=3;
r0=LD(u32,4,(0u+r1),7399536u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e88b;
L70e876:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70e881;
L70e87b:steps+=2;
{u32 x=LD(u32,4,(8u+r1),7399547u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e88b;
L70e881:steps+=4;
r0=1u;
ST(u32,4,(8u+r6),r1,7399558u);
{u32 x=LD(u32,4,r4,7399561u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7399562u);r4+=4;goto out;}
L70e88b:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r1,7399565u);
{u32 x=LD(u32,4,r4,7399568u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7399569u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70e8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7399584u:goto L70e8a0;
case 7399602u:goto L70e8b2;
case 7399637u:goto L70e8d5;
case 7399670u:goto L70e8f6;
case 7399675u:goto L70e8fb;
case 7399684u:goto L70e904;
case 7399688u:goto L70e908;
case 7399696u:goto L70e910;
case 7399701u:goto L70e915;
case 7399710u:goto L70e91e;
case 7399714u:goto L70e922;
case 7399722u:goto L70e92a;
case 7399731u:goto L70e933;
case 7399738u:goto L70e93a;
case 7399747u:goto L70e943;
case 7399755u:goto L70e94b;
case 7399768u:goto L70e958;
default:goto out_flags;}
L70e8a0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7399584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7399593u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7399594u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7399602u,7399597u);r4=p;pc=t;goto out;}
L70e8b2:steps+=12;
r0=LD(u32,4,(8u+r6),7399602u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7399612u);r4=p;}
r1=(4294967264u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7399616u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7399621u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7399622u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7399623u);r4=p;}
ST(u32,4,(24u+r4),0u,7399624u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7399637u,7399632u);r4=p;pc=t;goto out;}
L70e8d5:steps+=12;
r2=LD(u32,4,(0u+r0),7399637u);
r1=LD(u32,4,(8u+r6),7399639u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7399645u);
r2=LD(u32,4,(8u+r0),7399647u);
ST(u32,4,(8u+r1),r2,7399650u);
r0=LD(u32,4,(12u+r0),7399653u);
ST(u32,4,(12u+r1),r0,7399656u);
r0=LD(u32,4,(8u+r6),7399659u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L70e943;
L70e8f6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7399670u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e908;
L70e8fb:steps+=2;
r7=(8u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7399684u,7399679u);r4=p;pc=t;goto out;}
L70e904:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e943;
L70e908:steps+=3;
r0=LD(u32,4,(8u+r6),7399688u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L70e933;
L70e910:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7399696u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e922;
L70e915:steps+=2;
r7=(8u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7399710u,7399705u);r4=p;pc=t;goto out;}
L70e91e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e933;
L70e922:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7399714u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7399714u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7399722u,7399717u);r4=p;pc=t;goto out;}
L70e92a:steps+=5;
{u32 x=LD(u32,4,(8u+r6),7399722u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7399722u);}
{u32 x=LD(u32,4,r4,7399726u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7399729u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7399730u);r4+=4;goto out;}
L70e933:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7399731u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7399731u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7399738u,7399733u);r4=p;pc=t;goto out;}
L70e93a:steps+=5;
{u32 x=LD(u32,4,(8u+r6),7399738u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7399738u);}
{u32 x=LD(u32,4,r4,7399742u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7399745u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7399746u);r4+=4;goto out;}
L70e943:steps+=3;
r0=LD(u32,4,(8u+r5),7399747u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7399738u;goto out_flags;}goto L70e93a;}
L70e94b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7399755u);r4=p;}
{u32 x=8166480u,p=r4-4;ST(u32,4,p,x,7399756u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7399768u,7399763u);r4=p;pc=t;goto out;}
L70e958:steps+=1;
X->fpc=7399768u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70e960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7399776u:goto L70e960;
case 7399818u:goto L70e98a;
case 7399822u:goto L70e98e;
case 7399827u:goto L70e993;
case 7399837u:goto L70e99d;
case 7399841u:goto L70e9a1;
case 7399845u:goto L70e9a5;
case 7399850u:goto L70e9aa;
case 7399858u:goto L70e9b2;
case 7399865u:goto L70e9b9;
case 7399869u:goto L70e9bd;
case 7399877u:goto L70e9c5;
case 7399879u:goto L70e9c7;
case 7399890u:goto L70e9d2;
case 7399895u:goto L70e9d7;
case 7399899u:goto L70e9db;
case 7399914u:goto L70e9ea;
case 7399918u:goto L70e9ee;
case 7399929u:goto L70e9f9;
case 7399933u:goto L70e9fd;
case 7399938u:goto L70ea02;
case 7399946u:goto L70ea0a;
case 7399958u:goto L70ea16;
case 7399963u:goto L70ea1b;
case 7399978u:goto L70ea2a;
case 7399985u:goto L70ea31;
case 7399996u:goto L70ea3c;
case 7400005u:goto L70ea45;
case 7400015u:goto L70ea4f;
case 7400031u:goto L70ea5f;
case 7400041u:goto L70ea69;
case 7400048u:goto L70ea70;
case 7400052u:goto L70ea74;
case 7400066u:goto L70ea82;
case 7400086u:goto L70ea96;
case 7400093u:goto L70ea9d;
case 7400112u:goto L70eab0;
case 7400129u:goto L70eac1;
case 7400146u:goto L70ead2;
case 7400163u:goto L70eae3;
case 7400183u:goto L70eaf7;
case 7400206u:goto L70eb0e;
case 7400226u:goto L70eb22;
case 7400246u:goto L70eb36;
case 7400258u:goto L70eb42;
case 7400260u:goto L70eb44;
case 7400281u:goto L70eb59;
case 7400290u:goto L70eb62;
case 7400300u:goto L70eb6c;
case 7400303u:goto L70eb6f;
case 7400325u:goto L70eb85;
case 7400329u:goto L70eb89;
case 7400339u:goto L70eb93;
default:goto out_flags;}
L70e960:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7399776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(284u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7399788u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(280u+r4),r0,7399795u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7399802u);r4=p;}
r3=LD(u32,4,(8u+r5),7399803u);
r0=LD(u32,4,(8u+r3),7399806u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7399809u);r4=p;}
r6=LD(u32,4,(12u+r3),7399810u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7399815u);r4=p;}
if(!cf)goto L70e993;
L70e98a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e993;
L70e98e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7399822u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70e99d;
L70e993:steps+=2;
ST(u32,4,(16u+r4),8038992u,7399827u);
goto L70e9ee;
L70e99d:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70e9db;
L70e9a1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e9db;
L70e9a5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7399845u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70e9b2;
L70e9aa:steps+=3;
r6=LD(u32,4,(8u+r6),7399850u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70e9d7;
L70e9b2:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7399865u,7399860u);r4=p;pc=t;goto out;}
L70e9b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70e9c5;
L70e9bd:steps+=3;
r6=LD(u32,4,(8u+r6),7399869u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70e9c7;
L70e9c5:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70e9c7:steps+=4;
r0=LD(u32,4,(16u+r3),7399879u);
r1=LD(u32,4,(60u+r0),7399882u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7399885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70e9d7;
L70e9d2:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7399895u,7399890u);r4=p;pc=t;goto out;}
L70e9d7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70e9ea;
L70e9db:steps+=5;
r2=LD(u32,4,(7980676u),7399899u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7399905u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7399906u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7399908u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7399914u,7399909u);r4=p;pc=t;goto out;}
L70e9ea:steps+=1;
ST(u32,4,(16u+r4),r6,7399914u);
L70e9ee:steps+=4;
r0=LD(u32,4,(12u+r3),7399918u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7399924u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70ea02;
L70e9f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ea02;
L70e9fd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7399933u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70ea0a;
L70ea02:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7399938u;if(X->exec(X->cpu,4,70239903328208ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7399938u;}LOAD_REGS;LOAD_FLAGS;
goto L70ea16;
L70ea0a:steps+=3;
r6=2u;
r7=r3;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,7399958u,7399953u);r4=p;pc=t;goto out;}
L70ea16:steps+=1;
{u32 t=7757622u,p=r4-4;ST(u32,4,p,7399963u,7399958u);r4=p;pc=t;goto out;}
L70ea1b:steps+=5;
ST(u32,4,(24u+r4),r0,7399963u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,7399972u);
if(!zf)goto L70ea3c;
L70ea2a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7399978u);r4=p;}
{u32 t=7562046u,p=r4-4;ST(u32,4,p,7399985u,7399980u);r4=p;pc=t;goto out;}
L70ea31:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,7399988u);
ST(u32,4,(28u+r4),r2,7399992u);
L70ea3c:steps+=3;
r6=LD(u32,4,(16u+r4),7399996u);
{u32 x=LD(u8,1,(0u+r6),7400000u),y=(33u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ea5f;
L70ea45:steps+=3;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7400009u);r4=p;}
{u32 t=7581571u,p=r4-4;ST(u32,4,p,7400015u,7400010u);r4=p;pc=t;goto out;}
L70ea4f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r0,7400021u);
ST(u32,4,(16u+r4),r6,7400025u);
goto L70ea70;
L70ea5f:steps+=3;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7400035u);r4=p;}
{u32 t=7576558u,p=r4-4;ST(u32,4,p,7400041u,7400036u);r4=p;pc=t;goto out;}
L70ea69:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,7400044u);
L70ea70:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ea82;
L70ea74:steps+=4;
r2=LD(u32,4,(8u+r3),7400052u);
ST(u32,4,(0u+r2),r0,7400055u);
{u32 x=LD(u32,4,(8u+r3),7400057u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7400057u);}
goto L70eb6f;
L70ea82:steps+=5;
r7=8166516u;
r1=3u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7400078u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 7400078u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L70eb44;
L70ea96:steps+=2;
r0=r3;
{u32 t=7273632u,p=r4-4;ST(u32,4,p,7400093u,7400088u);r4=p;pc=t;goto out;}
L70ea9d:steps+=6;
r7=LD(u32,4,(20u+r4),7400093u);
r0=LD(u32,4,(0u+r7),7400097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7400099u);r4=p;}
r0=8166520u;
r6=r3;
{u32 t=7399200u,p=r4-4;ST(u32,4,p,7400112u,7400107u);r4=p;pc=t;goto out;}
L70eab0:steps+=5;
r1=LD(u32,4,(4u+r7),7400112u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7400118u);r4=p;}
r0=8164420u;
{u32 t=7399200u,p=r4-4;ST(u32,4,p,7400129u,7400124u);r4=p;pc=t;goto out;}
L70eac1:steps+=5;
r2=LD(u32,4,(8u+r7),7400129u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7400135u);r4=p;}
r0=8166524u;
{u32 t=7399200u,p=r4-4;ST(u32,4,p,7400146u,7400141u);r4=p;pc=t;goto out;}
L70ead2:steps+=5;
r0=LD(u32,4,(12u+r7),7400146u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7400152u);r4=p;}
r0=8166532u;
{u32 t=7399200u,p=r4-4;ST(u32,4,p,7400163u,7400158u);r4=p;pc=t;goto out;}
L70eae3:steps+=6;
r1=LD(u32,4,(16u+r7),7400163u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7400172u);r4=p;}
r0=8166536u;
{u32 t=7399200u,p=r4-4;ST(u32,4,p,7400183u,7400178u);r4=p;pc=t;goto out;}
L70eaf7:steps+=6;
r2=LD(u32,4,(20u+r7),7400183u);
{u32 x=r2,y=(1900u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7400195u);r4=p;}
r0=8166544u;
{u32 t=7399200u,p=r4-4;ST(u32,4,p,7400206u,7400201u);r4=p;pc=t;goto out;}
L70eb0e:steps+=6;
r0=LD(u32,4,(24u+r7),7400206u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7400215u);r4=p;}
r0=8166552u;
{u32 t=7399200u,p=r4-4;ST(u32,4,p,7400226u,7400221u);r4=p;pc=t;goto out;}
L70eb22:steps+=6;
r1=LD(u32,4,(28u+r7),7400226u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7400235u);r4=p;}
r0=8166560u;
{u32 t=7399200u,p=r4-4;ST(u32,4,p,7400246u,7400241u);r4=p;pc=t;goto out;}
L70eb36:steps+=4;
r2=LD(u32,4,(32u+r7),7400246u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7400252u);r4=p;}
{u32 t=7399328u,p=r4-4;ST(u32,4,p,7400258u,7400253u);r4=p;pc=t;goto out;}
L70eb42:steps+=1;
goto L70eb6c;
L70eb44:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7400260u);r4=p;}
r0=LD(u32,4,(20u+r4),7400261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7400265u);r4=p;}
r1=(40u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7400270u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7400275u);r4=p;}
{u32 t=7597357u,p=r4-4;ST(u32,4,p,7400281u,7400276u);r4=p;pc=t;goto out;}
L70eb59:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L70eb89;
L70eb62:steps+=3;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7400294u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7400300u,7400295u);r4=p;pc=t;goto out;}
L70eb6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70eb6f:steps+=7;
r1=LD(u32,4,(292u+r4),7400303u);
{u32 x=LD(u32,4,r4,7400310u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7400311u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7400312u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7400325u,7400320u);r4=p;pc=t;goto out;}
L70eb85:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7400327u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7400328u);r4+=4;goto out;}
L70eb89:steps+=2;
{u32 x=8166576u,p=r4-4;ST(u32,4,p,x,7400329u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7400339u,7400334u);r4=p;pc=t;goto out;}
L70eb93:steps+=1;
X->fpc=7400339u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70eba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7400352u:goto L70eba0;
case 7400377u:goto L70ebb9;
case 7400381u:goto L70ebbd;
case 7400386u:goto L70ebc2;
case 7400393u:goto L70ebc9;
case 7400436u:goto L70ebf4;
case 7400440u:goto L70ebf8;
case 7400444u:goto L70ebfc;
case 7400449u:goto L70ec01;
case 7400463u:goto L70ec0f;
case 7400475u:goto L70ec1b;
case 7400480u:goto L70ec20;
case 7400502u:goto L70ec36;
case 7400522u:goto L70ec4a;
case 7400541u:goto L70ec5d;
case 7400560u:goto L70ec70;
case 7400579u:goto L70ec83;
case 7400598u:goto L70ec96;
case 7400620u:goto L70ecac;
case 7400637u:goto L70ecbd;
case 7400651u:goto L70eccb;
case 7400669u:goto L70ecdd;
case 7400693u:goto L70ecf5;
default:goto out_flags;}
L70eba0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7400352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7400361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7400362u);r4=p;}
r6=LD(u32,4,(8u+r5),7400363u);
r0=LD(u32,4,(12u+r6),7400366u);
r1=LD(u32,4,(8u+r6),7400369u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7400374u);r4=p;}
if(!cf)goto L70ebc2;
L70ebb9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ebc2;
L70ebbd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7400381u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70ebf4;
L70ebc2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7400386u);r4=p;}
{u32 t=7562046u,p=r4-4;ST(u32,4,p,7400393u,7400388u);r4=p;pc=t;goto out;}
L70ebc9:steps+=15;
ST(u32,4,(20u+r4),r0,7400393u);
r0=LD(u32,4,(8u+r6),7400397u);
ST(u32,4,(24u+r4),r2,7400400u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7400404u;if(X->exec(X->cpu,17,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400404u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,7400408u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7400417u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400417u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7400420u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7400420u);}
r0=1u;
{u32 x=LD(u32,4,r4,7400429u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7400430u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7400431u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7400434u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7400435u);r4+=4;goto out;}
L70ebf4:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70ec01;
L70ebf8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ec01;
L70ebfc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7400444u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ec0f;
L70ec01:steps+=5;
r0=LD(u32,4,(7980680u),7400449u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7400454u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7400455u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7400457u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7400463u,7400458u);r4=p;pc=t;goto out;}
L70ec0f:steps+=4;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(!cf)goto L70ec36;
L70ec1b:steps+=1;
goto L70ec20;
L70ec20:steps+=7;
r1=LD(u32,4,(8u+r6),7400480u);
ST(u32,4,(0u+r1),0u,7400483u);
{u32 x=LD(u32,4,(8u+r6),7400489u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7400489u);}
r2=LD(u32,4,(12u+r6),7400492u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r6),7400497u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7400480u;goto out_flags;}goto L70ec20;}
L70ec36:steps+=6;
r0=LD(u32,4,(12u+r6),7400502u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7400507u);r4=p;}
r3=8166520u;
ST(u32,4,(8u+r6),r0,7400514u);
{u32 t=7399584u,p=r4-4;ST(u32,4,p,7400522u,7400517u);r4=p;pc=t;goto out;}
L70ec4a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7400525u);r4=p;}
r3=8164420u;
ST(u32,4,(32u+r4),r0,7400532u);
{u32 t=7399584u,p=r4-4;ST(u32,4,p,7400541u,7400536u);r4=p;pc=t;goto out;}
L70ec5d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7400544u);r4=p;}
r3=8166524u;
ST(u32,4,(36u+r4),r0,7400551u);
{u32 t=7399584u,p=r4-4;ST(u32,4,p,7400560u,7400555u);r4=p;pc=t;goto out;}
L70ec70:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7400563u);r4=p;}
r3=8166532u;
ST(u32,4,(40u+r4),r0,7400570u);
{u32 t=7399584u,p=r4-4;ST(u32,4,p,7400579u,7400574u);r4=p;pc=t;goto out;}
L70ec83:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7400582u);r4=p;}
r3=8166536u;
ST(u32,4,(44u+r4),r0,7400589u);
{u32 t=7399584u,p=r4-4;ST(u32,4,p,7400598u,7400593u);r4=p;pc=t;goto out;}
L70ec96:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7400604u);r4=p;}
r3=8166544u;
ST(u32,4,(48u+r4),r0,7400611u);
{u32 t=7399584u,p=r4-4;ST(u32,4,p,7400620u,7400615u);r4=p;pc=t;goto out;}
L70ecac:steps+=4;
{u32 x=r0,y=(1900u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,7400628u);
{u32 t=7399456u,p=r4-4;ST(u32,4,p,7400637u,7400632u);r4=p;pc=t;goto out;}
L70ecbd:steps+=4;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7400641u);r4=p;}
ST(u32,4,(64u+r4),r0,7400642u);
{u32 t=7590845u,p=r4-4;ST(u32,4,p,7400651u,7400646u);r4=p;pc=t;goto out;}
L70eccb:steps+=6;
ST(u32,4,(20u+r4),r0,7400651u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,7400663u);
if(!zf)goto L70ecf5;
L70ecdd:steps+=10;
r2=LD(u32,4,(8u+r6),7400669u);
ST(u32,4,(0u+r2),0u,7400672u);
{u32 x=LD(u32,4,(8u+r6),7400678u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7400678u);}
r0=1u;
{u32 x=LD(u32,4,r4,7400686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7400687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7400688u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7400691u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7400692u);r4+=4;goto out;}
L70ecf5:steps+=12;
r0=LD(u32,4,(8u+r6),7400693u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7400696u;if(X->exec(X->cpu,17,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400696u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,7400700u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7400706u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400706u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7400709u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7400709u);}
{u32 x=LD(u32,4,r4,7400712u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7400713u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7400719u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7400722u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7400723u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70ed20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7400736u:goto L70ed20;
case 7400762u:goto L70ed3a;
case 7400766u:goto L70ed3e;
case 7400771u:goto L70ed43;
case 7400775u:goto L70ed47;
case 7400787u:goto L70ed53;
case 7400803u:goto L70ed63;
case 7400807u:goto L70ed67;
case 7400812u:goto L70ed6c;
case 7400821u:goto L70ed75;
case 7400825u:goto L70ed79;
case 7400843u:goto L70ed8b;
case 7400851u:goto L70ed93;
case 7400855u:goto L70ed97;
case 7400860u:goto L70ed9c;
case 7400871u:goto L70eda7;
case 7400875u:goto L70edab;
case 7400879u:goto L70edaf;
case 7400888u:goto L70edb8;
case 7400895u:goto L70edbf;
case 7400902u:goto L70edc6;
case 7400933u:goto L70ede5;
case 7400941u:goto L70eded;
case 7400943u:goto L70edef;
case 7400957u:goto L70edfd;
default:goto out_flags;}
L70ed20:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7400736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7400745u);r4=p;}
r3=LD(u32,4,(8u+r5),7400746u);
r0=LD(u32,4,(12u+r3),7400749u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7400755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7400758u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7400759u);r4=p;}
if(!cf)goto L70ed43;
L70ed3a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ed43;
L70ed3e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7400766u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70ed47;
L70ed43:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7400771u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400771u;}LOAD_REGS;LOAD_FLAGS;
goto L70ed53;
L70ed47:steps+=3;
r6=2u;
r7=r3;
{u32 t=7285856u,p=r4-4;ST(u32,4,p,7400787u,7400782u);r4=p;pc=t;goto out;}
L70ed53:steps+=4;
r0=LD(u32,4,(12u+r3),7400787u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7400790u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400790u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(8u+r3),7400794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70ede5;
L70ed63:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ede5;
L70ed67:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7400807u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ed79;
L70ed6c:steps+=2;
r7=(32u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7400821u,7400816u);r4=p;pc=t;goto out;}
L70ed75:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ede5;
L70ed79:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7400825u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400825u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7400828u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400828u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7400832u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400832u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7400834u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400834u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7400836u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400836u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L70edaf;
L70ed8b:steps+=3;
r0=LD(u32,4,(12u+r3),7400843u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7400846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70eded;
L70ed93:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70eded;
L70ed97:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7400855u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70edaf;
L70ed9c:steps+=3;
r7=(48u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7400864u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400864u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7400871u,7400866u);r4=p;pc=t;goto out;}
L70eda7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70edef;
L70edab:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7400875u;if(X->exec(X->cpu,4,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400875u;}LOAD_REGS;LOAD_FLAGS;
L70edaf:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7400879u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400879u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757622u,p=r4-4;ST(u32,4,p,7400888u,7400883u);r4=p;pc=t;goto out;}
L70edb8:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7400888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7400889u);r4=p;}
{u32 t=7757622u,p=r4-4;ST(u32,4,p,7400895u,7400890u);r4=p;pc=t;goto out;}
L70edbf:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7400895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7400896u);r4=p;}
{u32 t=7601861u,p=r4-4;ST(u32,4,p,7400902u,7400897u);r4=p;pc=t;goto out;}
L70edc6:steps+=12;
r0=LD(u32,4,(8u+r3),7400902u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7400908u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400908u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7400911u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),3u,7400912u);
{u32 x=LD(u32,4,(8u+r3),7400918u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7400918u);}
{u32 x=LD(u32,4,r4,7400922u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7400928u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7400931u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7400932u);r4+=4;goto out;}
L70ede5:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7400933u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400933u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7400935u;if(X->exec(X->cpu,30,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400935u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=7400843u;goto out_flags;}goto L70ed8b;}
L70eded:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7400941u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7400941u;}LOAD_REGS;LOAD_FLAGS;
L70edef:steps+=5;
r0=LD(u32,4,(7980668u),7400943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7400948u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7400949u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7400951u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7400957u,7400952u);r4=p;pc=t;goto out;}
L70edfd:steps+=1;
X->fpc=7400957u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70ee00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7400960u:goto L70ee00;
case 7400981u:goto L70ee15;
case 7400985u:goto L70ee19;
case 7400995u:goto L70ee23;
case 7401000u:goto L70ee28;
case 7401008u:goto L70ee30;
case 7401015u:goto L70ee37;
case 7401019u:goto L70ee3b;
case 7401027u:goto L70ee43;
case 7401029u:goto L70ee45;
case 7401040u:goto L70ee50;
case 7401045u:goto L70ee55;
case 7401049u:goto L70ee59;
case 7401062u:goto L70ee66;
case 7401066u:goto L70ee6a;
case 7401071u:goto L70ee6f;
case 7401078u:goto L70ee76;
case 7401082u:goto L70ee7a;
case 7401086u:goto L70ee7e;
case 7401091u:goto L70ee83;
case 7401099u:goto L70ee8b;
case 7401106u:goto L70ee92;
case 7401110u:goto L70ee96;
case 7401118u:goto L70ee9e;
case 7401120u:goto L70eea0;
case 7401131u:goto L70eeab;
case 7401136u:goto L70eeb0;
case 7401140u:goto L70eeb4;
case 7401154u:goto L70eec2;
case 7401156u:goto L70eec4;
case 7401166u:goto L70eece;
case 7401174u:goto L70eed6;
case 7401182u:goto L70eede;
case 7401186u:goto L70eee2;
case 7401190u:goto L70eee6;
case 7401204u:goto L70eef4;
case 7401209u:goto L70eef9;
case 7401223u:goto L70ef07;
case 7401237u:goto L70ef15;
case 7401245u:goto L70ef1d;
default:goto out_flags;}
L70ee00:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7400960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7400966u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7400967u);r4=p;}
r3=LD(u32,4,(8u+r5),7400968u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7400971u);r4=p;}
r6=LD(u32,4,(12u+r3),7400972u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7400975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7400978u);r4=p;}
if(!cf)goto L70ee19;
L70ee15:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ee23;
L70ee19:steps+=2;
ST(u32,4,(12u+r4),0u,7400985u);
goto L70ee59;
L70ee23:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7400995u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ee30;
L70ee28:steps+=3;
r6=LD(u32,4,(8u+r6),7401000u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70ee55;
L70ee30:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7401015u,7401010u);r4=p;pc=t;goto out;}
L70ee37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ee43;
L70ee3b:steps+=3;
r6=LD(u32,4,(8u+r6),7401019u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70ee45;
L70ee43:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70ee45:steps+=4;
r0=LD(u32,4,(16u+r3),7401029u);
r1=LD(u32,4,(60u+r0),7401032u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7401035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70ee55;
L70ee50:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7401045u,7401040u);r4=p;pc=t;goto out;}
L70ee55:steps+=1;
ST(u32,4,(12u+r4),r6,7401045u);
L70ee59:steps+=5;
r6=LD(u32,4,(12u+r3),7401049u);
r0=LD(u32,4,(8u+r3),7401052u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70ee6f;
L70ee66:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ee6f;
L70ee6a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7401066u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70ee76;
L70ee6f:steps+=2;
r7=8166056u;
goto L70eec4;
L70ee76:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70eeb4;
L70ee7a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70eeb4;
L70ee7e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7401086u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ee8b;
L70ee83:steps+=3;
r6=LD(u32,4,(8u+r6),7401091u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70eeb0;
L70ee8b:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7401106u,7401101u);r4=p;pc=t;goto out;}
L70ee92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ee9e;
L70ee96:steps+=3;
r6=LD(u32,4,(8u+r6),7401110u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70eea0;
L70ee9e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70eea0:steps+=4;
r0=LD(u32,4,(16u+r3),7401120u);
r2=LD(u32,4,(60u+r0),7401123u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7401126u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70eeb0;
L70eeab:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7401136u,7401131u);r4=p;pc=t;goto out;}
L70eeb0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70eec2;
L70eeb4:steps+=5;
r0=LD(u32,4,(7980676u),7401140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7401145u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7401146u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7401148u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7401154u,7401149u);r4=p;pc=t;goto out;}
L70eec2:steps+=1;
r7=r6;
L70eec4:steps+=2;
r6=7980764u;
{u32 t=7284592u,p=r4-4;ST(u32,4,p,7401166u,7401161u);r4=p;pc=t;goto out;}
L70eece:steps+=3;
r2=LD(u32,4,(12u+r4),7401166u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70eef4;
L70eed6:steps+=3;
r1=LD(u32,4,(12u+r3),7401174u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),7401177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70eef4;
L70eede:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70eef4;
L70eee2:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7401186u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70eef4;
L70eee6:steps+=4;
{u32 x=8166600u,p=r4-4;ST(u32,4,p,x,7401190u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7401195u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7401204u,7401199u);r4=p;pc=t;goto out;}
L70eef4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ef07;
L70eef9:steps+=4;
{u32 x=8161600u,p=r4-4;ST(u32,4,p,x,7401209u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7401214u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7401223u,7401218u);r4=p;pc=t;goto out;}
L70ef07:steps+=4;
r1=LD(u32,4,(7981096u+(r0<<2)),7401223u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7401230u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7401231u);r4=p;}
{u32 t=7601493u,p=r4-4;ST(u32,4,p,7401237u,7401232u);r4=p;pc=t;goto out;}
L70ef15:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7401237u);r4=p;}
r0=r3;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7401245u,7401240u);r4=p;pc=t;goto out;}
L70ef1d:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7401248u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7401249u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7401255u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7401258u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7401259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70ef30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7401264u:goto L70ef30;
case 7401289u:goto L70ef49;
case 7401293u:goto L70ef4d;
case 7401298u:goto L70ef52;
case 7401302u:goto L70ef56;
case 7401306u:goto L70ef5a;
case 7401310u:goto L70ef5e;
case 7401315u:goto L70ef63;
case 7401324u:goto L70ef6c;
case 7401328u:goto L70ef70;
case 7401335u:goto L70ef77;
case 7401343u:goto L70ef7f;
case 7401347u:goto L70ef83;
case 7401352u:goto L70ef88;
case 7401361u:goto L70ef91;
case 7401365u:goto L70ef95;
case 7401379u:goto L70efa3;
case 7401383u:goto L70efa7;
case 7401385u:goto L70efa9;
case 7401391u:goto L70efaf;
default:goto out_flags;}
L70ef30:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7401264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7401273u);r4=p;}
r3=LD(u32,4,(8u+r5),7401274u);
r0=LD(u32,4,(12u+r3),7401277u);
r1=LD(u32,4,(8u+r3),7401280u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7401285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7401286u);r4=p;}
if(!cf)goto L70ef52;
L70ef49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ef52;
L70ef4d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7401293u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70ef56;
L70ef52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70efa9;
L70ef56:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70efa3;
L70ef5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70efa3;
L70ef5e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7401310u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ef70;
L70ef63:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7401324u,7401319u);r4=p;pc=t;goto out;}
L70ef6c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70efa3;
L70ef70:steps+=3;
r6=LD(u32,4,(8u+r0),7401328u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70efa7;
L70ef77:steps+=3;
r0=LD(u32,4,(12u+r3),7401335u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7401338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L70ef95;
L70ef7f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ef95;
L70ef83:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7401347u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70efa7;
L70ef88:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7401361u,7401356u);r4=p;pc=t;goto out;}
L70ef91:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70efa7;
L70ef95:steps+=5;
r0=LD(u32,4,(7980672u),7401365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7401370u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7401371u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7401373u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7401379u,7401374u);r4=p;pc=t;goto out;}
L70efa3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7401335u;goto out_flags;}goto L70ef77;}
L70efa7:steps+=1;
r0=r6;
L70efa9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7401385u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,7401391u,7401386u);r4=p;pc=t;goto out;}
L70efaf:steps+=1;
X->fpc=7401391u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70efb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7401392u:goto L70efb0;
case 7401416u:goto L70efc8;
case 7401423u:goto L70efcf;
case 7401466u:goto L70effa;
default:goto out_flags;}
L70efb0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7401392u);r4=p;}
r6=LD(u32,4,(8u+r4),7401393u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7401397u);r4=p;}
{u32 x=7981120u,p=r4-4;ST(u32,4,p,x,7401399u);r4=p;}
r0=8156900u;
r1=r6;
{u32 t=7286432u,p=r4-4;ST(u32,4,p,7401416u,7401411u);r4=p;pc=t;goto out;}
L70efc8:steps+=2;
r0=r6;
{u32 t=7396272u,p=r4-4;ST(u32,4,p,7401423u,7401418u);r4=p;pc=t;goto out;}
L70efcf:steps+=13;
r0=LD(u32,4,(8u+r6),7401423u);
r1=LD(u32,4,(4294967280u+r0),7401426u);
ST(u32,4,(0u+r0),r1,7401429u);
r2=LD(u32,4,(4294967288u+r0),7401431u);
ST(u32,4,(8u+r0),r2,7401434u);
r1=LD(u32,4,(4294967292u+r0),7401437u);
ST(u32,4,(12u+r0),r1,7401440u);
{u32 x=LD(u32,4,(8u+r6),7401443u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7401443u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7401447u);r4=p;}
{u32 x=7980936u,p=r4-4;ST(u32,4,p,x,7401449u);r4=p;}
r0=8156904u;
r1=r6;
{u32 t=7286432u,p=r4-4;ST(u32,4,p,7401466u,7401461u);r4=p;pc=t;goto out;}
L70effa:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,7401474u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7401475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7401488u:goto L70f010;
case 7401505u:goto L70f021;
case 7401534u:goto L70f03e;
case 7401545u:goto L70f049;
default:goto out_flags;}
L70f010:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7401488u);r4=p;}
r0=LD(u32,4,(4u+r6),7401489u);
ST(u32,4,(8u+r6),r0,7401492u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7401500u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f03e;
L70f021:steps+=11;
r1=LD(u32,4,(32u+r6),7401505u);
r2=LD(u32,4,(36u+r6),7401508u);
ST(u32,4,(16u+r6),r1,7401511u);
r1=LD(u32,4,(40u+r6),7401514u);
ST(u32,4,(20u+r6),r2,7401517u);
r2=LD(u32,4,(44u+r6),7401520u);
ST(u32,4,(24u+r6),r1,7401523u);
ST(u32,4,(28u+r6),r2,7401526u);
ST(u32,4,(32u+r6),r0,7401529u);
{u32 x=LD(u32,4,r4,7401532u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7401533u);r4+=4;goto out;}
L70f03e:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7401537u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7401545u,7401540u);r4=p;pc=t;goto out;}
L70f049:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7401548u);
{u32 x=LD(u32,4,r4,7401551u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7401552u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7401600u:goto L70f080;
case 7401612u:goto L70f08c;
case 7401626u:goto L70f09a;
case 7401631u:goto L70f09f;
case 7401638u:goto L70f0a6;
case 7401652u:goto L70f0b4;
default:goto out_flags;}
L70f080:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7401600u);r4=p;}
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7401606u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7401607u);r4=p;}
r6=r1;
if(!(sf^of))goto L70f09f;
L70f08c:steps+=4;
r1=LD(u32,4,(52u+r6),7401612u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7401615u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7401616u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7401626u,7401621u);r4=p;pc=t;goto out;}
L70f09a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70f0a6;
L70f09f:steps+=1;
r0=LD(u32,4,(7979164u+(r0<<2)),7401631u);
L70f0a6:steps+=4;
r1=LD(u32,4,(52u+r6),7401638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7401641u);r4=p;}
{u32 x=8166616u,p=r4-4;ST(u32,4,p,x,7401642u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7401652u,7401647u);r4=p;pc=t;goto out;}
L70f0b4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7401664u:goto L70f0c0;
case 7401681u:goto L70f0d1;
case 7401715u:goto L70f0f3;
case 7401726u:goto L70f0fe;
default:goto out_flags;}
L70f0c0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7401664u);r4=p;}
r0=LD(u32,4,(4u+r6),7401665u);
ST(u32,4,(8u+r6),r0,7401668u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7401676u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f0f3;
L70f0d1:steps+=12;
r1=LD(u32,4,(32u+r6),7401681u);
r2=LD(u32,4,(36u+r6),7401684u);
ST(u32,4,(16u+r6),r1,7401687u);
r1=LD(u32,4,(40u+r6),7401690u);
ST(u32,4,(20u+r6),r2,7401693u);
r2=LD(u32,4,(44u+r6),7401696u);
ST(u32,4,(24u+r6),r1,7401699u);
ST(u32,4,(32u+r6),r0,7401702u);
ST(u32,4,(28u+r6),r2,7401705u);
r0=1u;
{u32 x=LD(u32,4,r4,7401713u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7401714u);r4+=4;goto out;}
L70f0f3:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7401718u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7401726u,7401721u);r4=p;pc=t;goto out;}
L70f0fe:steps+=5;
ST(u32,4,(16u+r6),r0,7401726u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,7401737u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7401738u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7401744u:goto L70f110;
case 7401752u:goto L70f118;
case 7401757u:goto L70f11d;
case 7401761u:goto L70f121;
case 7401770u:goto L70f12a;
default:goto out_flags;}
L70f110:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7401744u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(16u+r6),7401747u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f121;
L70f118:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7401757u,7401752u);r4=p;pc=t;goto out;}
L70f11d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f12a;
L70f121:steps+=3;
r0=r7;
r1=r6;
{pc=7401600u;goto out_flags;}
L70f12a:steps+=2;
{u32 x=LD(u32,4,r4,7401770u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7401771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7401776u:goto L70f130;
case 7401795u:goto L70f143;
case 7401800u:goto L70f148;
case 7401804u:goto L70f14c;
case 7401809u:goto L70f151;
case 7401818u:goto L70f15a;
case 7401826u:goto L70f162;
case 7401840u:goto L70f170;
case 7401847u:goto L70f177;
case 7401854u:goto L70f17e;
case 7401862u:goto L70f186;
case 7401876u:goto L70f194;
case 7401881u:goto L70f199;
case 7401888u:goto L70f1a0;
case 7401904u:goto L70f1b0;
case 7401914u:goto L70f1ba;
default:goto out_flags;}
L70f130:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7401776u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7401777u);r4=p;}
r5=LD(u32,4,(12u+r4),7401778u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7401782u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7401783u);r4=p;}
r7=r1;
r6=r2;
{u32 x=LD(u32,4,(16u+r6),7401788u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L70f14c;
L70f143:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7401800u,7401795u);r4=p;pc=t;goto out;}
L70f148:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f1ba;
L70f14c:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),7401804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f15a;
L70f151:steps+=3;
r0=r7;
r1=r6;
{pc=7401600u;goto out_flags;}
L70f15a:steps+=2;
{u32 x=r3,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L70f177;
L70f162:steps+=4;
r1=LD(u32,4,(52u+r6),7401826u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7401829u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7401830u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7401840u,7401835u);r4=p;pc=t;goto out;}
L70f170:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r0;
goto L70f17e;
L70f177:steps+=1;
r3=LD(u32,4,(7979164u+(r3<<2)),7401847u);
L70f17e:steps+=2;
{u32 x=r7,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L70f199;
L70f186:steps+=4;
r1=LD(u32,4,(52u+r6),7401862u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7401865u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7401866u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7401876u,7401871u);r4=p;pc=t;goto out;}
L70f194:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70f1a0;
L70f199:steps+=1;
r0=LD(u32,4,(7979164u+(r7<<2)),7401881u);
L70f1a0:steps+=6;
r1=LD(u32,4,(52u+r6),7401888u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7401891u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7401892u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7401893u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7401894u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7401904u,7401899u);r4=p;pc=t;goto out;}
L70f1b0:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L70f1ba:steps+=5;
{u32 x=LD(u32,4,r4,7401914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7401915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7401916u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7401917u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7401918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7401920u:goto L70f1c0;
case 7401924u:goto L70f1c4;
case 7401929u:goto L70f1c9;
case 7401937u:goto L70f1d1;
case 7401950u:goto L70f1de;
case 7401957u:goto L70f1e5;
case 7401966u:goto L70f1ee;
case 7401969u:goto L70f1f1;
case 7401979u:goto L70f1fb;
case 7401982u:goto L70f1fe;
case 7401985u:goto L70f201;
case 7401991u:goto L70f207;
default:goto out_flags;}
L70f1c0:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f201;
L70f1c4:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7401924u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f201;
L70f1c9:steps+=3;
r0=LD(u32,4,(8u+r6),7401929u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),7401932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f207;
L70f1d1:steps+=5;
r1=(24u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7401940u);r4=p;}
r2=(24u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7401944u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,7401950u,7401945u);r4=p;pc=t;goto out;}
L70f1de:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f207;
L70f1e5:steps+=4;
r0=LD(u32,4,(16u+r6),7401957u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f1f1;
L70f1ee:steps+=1;
ST(u32,4,(16u+r0),r1,7401966u);
L70f1f1:steps+=4;
ST(u32,4,(16u+r6),r7,7401969u);
r0=LD(u32,4,(16u+r7),7401972u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f1fe;
L70f1fb:steps+=1;
ST(u32,4,(16u+r0),r1,7401979u);
L70f1fe:steps+=1;
ST(u32,4,(16u+r7),r6,7401982u);
L70f201:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7401990u);r4+=4;goto out;}
L70f207:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7401993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7402000u:goto L70f210;
case 7402014u:goto L70f21e;
case 7402024u:goto L70f228;
case 7402032u:goto L70f230;
default:goto out_flags;}
L70f210:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7402000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7402001u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(16u+r6),7402004u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7402011u);r4=p;}
if(zf)goto L70f228;
L70f21e:steps+=2;
r7=8166676u;
{pc=7451888u;goto out_flags;}
L70f228:steps+=2;
r7=LD(u32,4,(24u+r6),7402024u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7402032u,7402027u);r4=p;pc=t;goto out;}
L70f230:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7402034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7402035u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7402036u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7402037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7402048u:goto L70f240;
case 7402119u:goto L70f287;
case 7402125u:goto L70f28d;
case 7402136u:goto L70f298;
default:goto out_flags;}
L70f240:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r0),r1,7402051u);
ST(u32,4,(16u+r0),r1,7402054u);
r1=LD(u32,4,(4u+r4),7402057u);
ST(u32,4,(0u+r0),r1,7402061u);
ST(u32,4,(4u+r0),r2,7402063u);
{pc=LD(u32,4,r4,7402066u);r4+=4;goto out;}
L70f287:steps+=1;
ST(u32,4,(0u+r1),0u,7402119u);
L70f28d:steps+=2;
ST(u32,4,(0u+r2),1u,7402125u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7402136u,7402131u);r4=p;pc=t;goto out;}
L70f298:steps+=2;
{u32 x=LD(u32,4,r4,7402136u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7402137u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7402144u:goto L70f2a0;
case 7402174u:goto L70f2be;
default:goto out_flags;}
L70f2a0:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(48u+r0),7402147u);
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7402153u);r4=p;}
ST(u32,4,(12u+r4),r1,7402154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7402158u);r4=p;}
r1=r2;
ST(u32,4,(8u+r4),5u,7402161u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7402174u,7402169u);r4=p;pc=t;goto out;}
L70f2be:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r6),r1,7402177u);
ST(u32,4,(16u+r6),r1,7402180u);
ST(u32,4,(0u+r6),4u,7402183u);
ST(u32,4,(4u+r6),r0,7402189u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7402195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7402208u:goto L70f2e0;
case 7402227u:goto L70f2f3;
case 7402237u:goto L70f2fd;
case 7402245u:goto L70f305;
case 7402273u:goto L70f321;
default:goto out_flags;}
L70f2e0:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7402211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7402212u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r6),7402215u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7402222u);r4=p;}
r7=r0;
if(zf)goto L70f2fd;
L70f2f3:steps+=2;
r7=8166676u;
{pc=7451888u;goto out_flags;}
L70f2fd:steps+=2;
r3=LD(u32,4,(24u+r6),7402237u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7402245u,7402240u);r4=p;pc=t;goto out;}
L70f305:steps+=8;
r6=LD(u32,4,(48u+r6),7402245u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7402252u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7402253u);r4=p;}
r1=r0;
ST(u32,4,(24u+r4),5u,7402256u);
ST(u32,4,(32u+r4),r3,7402264u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7402273u,7402268u);r4=p;pc=t;goto out;}
L70f321:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r7),r1,7402279u);
ST(u32,4,(16u+r7),r1,7402282u);
ST(u32,4,(0u+r7),4u,7402285u);
ST(u32,4,(4u+r7),r0,7402291u);
{u32 x=LD(u32,4,r4,7402294u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7402295u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7402296u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7402300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7402304u:goto L70f340;
case 7402331u:goto L70f35b;
case 7402359u:goto L70f377;
case 7402365u:goto L70f37d;
case 7402387u:goto L70f393;
case 7402394u:goto L70f39a;
case 7402406u:goto L70f3a6;
case 7402413u:goto L70f3ad;
case 7402431u:goto L70f3bf;
case 7402444u:goto L70f3cc;
default:goto out_flags;}
L70f340:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7402304u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7402305u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7402306u);r4=p;}
r5=LD(u32,4,(16u+r4),7402307u);
r3=LD(u32,4,(48u+r5),7402311u);
r0=LD(u32,4,(48u+r3),7402314u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7402317u);r4=p;}
r6=LD(u32,4,(0u+r3),7402318u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7402320u);r4=p;}
r7=(60u+r6);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7402327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70f37d;
L70f35b:steps+=8;
r1=LD(u32,4,(24u+r6),7402331u);
r2=LD(u32,4,(52u+r5),7402334u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7402337u);r4=p;}
{u32 x=2147483645u,p=r4-4;ST(u32,4,p,x,7402342u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7402347u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7402348u);r4=p;}
r1=12u;
{u32 t=7451440u,p=r4-4;ST(u32,4,p,7402359u,7402354u);r4=p;pc=t;goto out;}
L70f377:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r6),r0,7402362u);
L70f37d:steps+=7;
r0=LD(u32,4,(48u+r3),7402365u);
r1=LD(u32,4,(28u+r4),7402368u);
r2=LD(u32,4,(24u+r6),7402372u);
r0=(0u+r0+(r0<<1));
ST(u32,4,(0u+r2+(r0<<2)),r1,7402378u);
{u32 x=LD(u8,1,(5u+r1),7402381u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f3cc;
L70f393:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),7402387u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f3cc;
L70f39a:steps+=4;
r2=LD(u32,4,(52u+r5),7402394u);
r7=LD(u32,4,(16u+r2),7402397u);
{u32 x=LD(u8,1,(17u+r7),7402400u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f3bf;
L70f3a6:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7402406u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7402407u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7402413u,7402408u);r4=p;pc=t;goto out;}
L70f3ad:steps+=10;
r0=LD(u32,4,(48u+r3),7402413u);
r2=(1u+r0);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r3),r2,7402422u);
{u32 x=LD(u32,4,r4,7402425u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7402426u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7402427u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7402428u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7402429u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7402430u);r4+=4;goto out;}
L70f3bf:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r7),7402431u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r1>>0)&255u),7402441u);
L70f3cc:steps+=9;
r0=LD(u32,4,(48u+r3),7402444u);
{u32 x=LD(u32,4,r4,7402447u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7402448u);r4+=4;r6=x;}
r2=(1u+r0);
{u32 x=LD(u32,4,r4,7402452u);r4+=4;r5=x;}
ST(u32,4,(48u+r3),r2,7402453u);
{u32 x=LD(u32,4,r4,7402456u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7402457u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7402458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7402464u:goto L70f3e0;
case 7402486u:goto L70f3f6;
case 7402509u:goto L70f40d;
case 7402519u:goto L70f417;
case 7402530u:goto L70f422;
default:goto out_flags;}
L70f3e0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7402464u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7402467u);r4=p;}
r7=LD(u32,4,(48u+r6),7402468u);
r0=LD(u32,4,(52u+r7),7402471u);
r1=(1u+r0+(r3<<0));
{u32 x=r1,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70f417;
L70f3f6:steps+=5;
r1=LD(u32,4,(52u+r6),7402486u);
{u32 x=200u,p=r4-4;ST(u32,4,p,x,7402489u);r4=p;}
{u32 x=8166692u,p=r4-4;ST(u32,4,p,x,7402494u);r4=p;}
{u32 x=8168264u,p=r4-4;ST(u32,4,p,x,7402499u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7402509u,7402504u);r4=p;pc=t;goto out;}
L70f40d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L70f417:steps+=4;
r2=LD(u32,4,(12u+r4),7402519u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7402523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7402524u);r4=p;}
{u32 t=7402304u,p=r4-4;ST(u32,4,p,7402530u,7402525u);r4=p;pc=t;goto out;}
L70f422:steps+=7;
r1=LD(u32,4,(52u+r7),7402530u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(696u+r7+(r1<<2)),r0,7402538u);
{u32 x=LD(u32,4,r4,7402545u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7402546u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7402547u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7402560u:goto L70f440;
case 7402570u:goto L70f44a;
case 7402576u:goto L70f450;
case 7402608u:goto L70f470;
case 7402610u:goto L70f472;
default:goto out_flags;}
L70f440:steps+=4;
r0=LD(u32,4,(48u+r0),7402560u);
{u32 x=LD(u32,4,(52u+r0),7402563u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r0),z,7402563u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f472;
L70f44a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7402570u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7402571u);r4=p;}
r4=(0u+r4);
L70f450:steps+=10;
r1=LD(u32,4,(52u+r0),7402576u);
r6=LD(u32,4,(0u+r0),7402579u);
r6=LD(u32,4,(24u+r6),7402581u);
r7=LD(u32,4,(24u+r0),7402584u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(696u+r0+(r1<<2)),7402592u);
r1=(0u+r1+(r1<<1));
ST(u32,4,(4u+r6+(r1<<2)),r7,7402602u);
if(!zf){if(steps>=X->end){pc=7402576u;goto out_flags;}goto L70f450;}
L70f470:steps+=2;
{u32 x=LD(u32,4,r4,7402608u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7402609u);r4+=4;r6=x;}
L70f472:steps+=1;
{pc=LD(u32,4,r4,7402610u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7402624u:goto L70f480;
case 7402632u:goto L70f488;
case 7402640u:goto L70f490;
case 7402674u:goto L70f4b2;
case 7402676u:goto L70f4b4;
default:goto out_flags;}
L70f480:steps+=3;
r0=LD(u32,4,(48u+r0),7402624u);
{u32 x=LD(u32,4,(52u+r0),7402627u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70f4b4;
L70f488:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7402632u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7402633u);r4=p;}
r3=(0u+r3);
L70f490:steps+=10;
{u32 x=LD(u32,4,(52u+r0),7402640u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r0),z,7402640u);}
r1=LD(u32,4,(52u+r0),7402644u);
r1=LD(u32,4,(696u+r0+(r1<<2)),7402647u);
r7=LD(u32,4,(0u+r0),7402654u);
r7=LD(u32,4,(24u+r7),7402656u);
r3=LD(u32,4,(24u+r0),7402659u);
r1=(0u+r1+(r1<<1));
ST(u32,4,(8u+r7+(r1<<2)),r3,7402665u);
{u32 x=LD(u32,4,(52u+r0),7402669u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7402640u;goto out_flags;}goto L70f490;}
L70f4b2:steps+=2;
{u32 x=LD(u32,4,r4,7402674u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7402675u);r4+=4;r3=x;}
L70f4b4:steps+=1;
{pc=LD(u32,4,r4,7402676u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7402688u:goto L70f4c0;
case 7402695u:goto L70f4c7;
case 7402704u:goto L70f4d0;
case 7402716u:goto L70f4dc;
case 7402728u:goto L70f4e8;
default:goto out_flags;}
L70f4c0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7402688u);r4=p;}
r0=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7402691u);r4=p;}
r7=(1u+r0);
L70f4c7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7402695u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7402695u;goto out_flags;}goto L70f4c7;}
L70f4d0:steps+=5;
r1=LD(u32,4,(52u+r6),7402704u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7402707u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7402710u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7402716u,7402711u);r4=p;pc=t;goto out;}
L70f4dc:steps+=4;
r3=LD(u32,4,(20u+r4),7402716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7402720u);r4=p;}
r0=r6;
{u32 t=7402464u,p=r4-4;ST(u32,4,p,7402728u,7402723u);r4=p;pc=t;goto out;}
L70f4e8:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7402731u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7402732u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7402733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7402736u:goto L70f4f0;
case 7402744u:goto L70f4f8;
case 7402753u:goto L70f501;
case 7402765u:goto L70f50d;
case 7402775u:goto L70f517;
default:goto out_flags;}
L70f4f0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7402736u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7402737u);r4=p;}
r0=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7402740u);r4=p;}
r7=(1u+r0);
L70f4f8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7402744u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7402744u;goto out_flags;}goto L70f4f8;}
L70f501:steps+=5;
r1=LD(u32,4,(52u+r6),7402753u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7402756u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7402759u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7402765u,7402760u);r4=p;pc=t;goto out;}
L70f50d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7402765u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=7402464u,p=r4-4;ST(u32,4,p,7402775u,7402770u);r4=p;pc=t;goto out;}
L70f517:steps+=14;
r0=LD(u32,4,(48u+r6),7402775u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r0),7402781u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r0),z,7402781u);}
r1=LD(u32,4,(52u+r0),7402785u);
r1=LD(u32,4,(692u+r0+(r1<<2)),7402788u);
r2=(0u+r1+(r1<<1));
r1=LD(u32,4,(0u+r0),7402798u);
r1=LD(u32,4,(24u+r1),7402800u);
r0=LD(u32,4,(24u+r0),7402803u);
{u32 x=LD(u32,4,r4,7402806u);r4+=4;r7=x;}
ST(u32,4,(4u+r1+(r2<<2)),r0,7402807u);
{u32 x=LD(u32,4,r4,7402811u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7402812u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7402813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7402816u:goto L70f540;
case 7402841u:goto L70f559;
case 7402848u:goto L70f560;
case 7402855u:goto L70f567;
case 7402866u:goto L70f572;
case 7402880u:goto L70f580;
case 7402891u:goto L70f58b;
case 7402911u:goto L70f59f;
case 7402921u:goto L70f5a9;
case 7402926u:goto L70f5ae;
case 7402940u:goto L70f5bc;
case 7402945u:goto L70f5c1;
case 7402968u:goto L70f5d8;
case 7402984u:goto L70f5e8;
case 7403007u:goto L70f5ff;
case 7403014u:goto L70f606;
case 7403026u:goto L70f612;
case 7403033u:goto L70f619;
case 7403038u:goto L70f61e;
case 7403046u:goto L70f626;
case 7403054u:goto L70f62e;
case 7403061u:goto L70f635;
case 7403072u:goto L70f640;
case 7403085u:goto L70f64d;
case 7403138u:goto L70f682;
default:goto out_flags;}
L70f540:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7402816u);r4=p;}
r3=LD(u32,4,(16u+r4),7402817u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7402821u);r4=p;}
r5=LD(u32,4,(12u+r4),7402822u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7402826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7402827u);r4=p;}
r7=LD(u32,4,(0u+r5),7402828u);
r2=LD(u8,1,(76u+r7),7402831u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70f580;
L70f559:steps+=2;
r1=(60u+r5);
r4=(0u+r4);
L70f560:steps+=3;
r6=LD(u32,4,(0u+r3),7402848u);
{u32 x=LD(u32,4,(4294967292u+r1),7402850u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f572;
L70f567:steps+=3;
r6=LD(u32,4,(0u+r1),7402855u);
{u32 x=r6,y=(LD(u32,4,(4u+r3),7402857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f682;
L70f572:steps+=5;
r6=LD(u8,1,(76u+r7),7402866u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7402848u;goto out_flags;}goto L70f560;}
L70f580:steps+=4;
r6=LD(u32,4,(12u+r5),7402880u);
r0=(1u+r2);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70f5a9;
L70f58b:steps+=5;
r1=LD(u32,4,(52u+r6),7402891u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7402894u);r4=p;}
{u32 x=8166708u,p=r4-4;ST(u32,4,p,x,7402896u);r4=p;}
{u32 x=8168264u,p=r4-4;ST(u32,4,p,x,7402901u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7402911u,7402906u);r4=p;pc=t;goto out;}
L70f59f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L70f5a9:steps+=2;
{u32 x=r0,y=(LD(u32,4,(40u+r7),7402921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70f5e8;
L70f5ae:steps+=5;
r2=LD(u32,4,(40u+r7),7402926u);
r1=LD(u32,4,(16u+r5),7402929u);
r6=(0u+r2+(r2<<0));
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L70f61e;
L70f5bc:steps+=1;
r6=4u;
L70f5c1:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7402945u);r4=p;}
r1=LD(u32,4,(28u+r7),7402946u);
r0=(0u+(r6<<2));
r3=(0u+(r2<<2));
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7402968u,7402963u);r4=p;pc=t;goto out;}
L70f5d8:steps+=5;
r3=LD(u32,4,(32u+r4),7402968u);
ST(u32,4,(40u+r7),r6,7402972u);
r1=LD(u32,4,(0u+r5),7402975u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r1),r0,7402981u);
L70f5e8:steps+=7;
r0=LD(u32,4,(0u+r5),7402984u);
r2=LD(u8,1,(76u+r7),7402987u);
r1=LD(u32,4,(24u+r4),7402991u);
r0=LD(u32,4,(28u+r0),7402995u);
ST(u32,4,(0u+r0+(r2<<2)),r1,7402998u);
{u32 x=LD(u8,1,(5u+r1),7403001u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f64d;
L70f5ff:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r7),7403007u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f64d;
L70f606:steps+=4;
r2=LD(u32,4,(16u+r5),7403014u);
r6=LD(u32,4,(16u+r2),7403017u);
{u32 x=LD(u8,1,(17u+r6),7403020u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f640;
L70f612:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7403026u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7403027u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7403033u,7403028u);r4=p;pc=t;goto out;}
L70f619:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70f64d;
L70f61e:steps+=2;
{u32 x=r2,y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7402945u;goto out_flags;}goto L70f5c1;}
L70f626:steps+=2;
{u32 x=r2,y=(2147483641u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L70f635;
L70f62e:steps+=2;
r6=2147483645u;
{if(steps>=X->end){pc=7402945u;goto out_flags;}goto L70f5c1;}
L70f635:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7403061u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7403066u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7403072u,7403067u);r4=p;pc=t;goto out;}
L70f640:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r6),7403072u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r7),((r1>>0)&255u),7403082u);
L70f64d:steps+=18;
r0=LD(u8,1,(76u+r7),7403085u);
r1=LD(u32,4,(0u+r3),7403089u);
r2=(0u+r0+(r0<<2));
r0=(56u+r5+(r2<<2));
ST(u32,4,(0u+r0),r1,7403098u);
r2=LD(u32,4,(4u+r3),7403100u);
ST(u32,4,(4u+r0),r2,7403103u);
r1=LD(u32,4,(8u+r3),7403106u);
ST(u32,4,(8u+r0),r1,7403109u);
r2=LD(u32,4,(12u+r3),7403112u);
ST(u32,4,(12u+r0),r2,7403115u);
r1=LD(u32,4,(16u+r3),7403118u);
ST(u32,4,(16u+r0),r1,7403121u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r7),7403124u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(76u+r7),((r2>>0)&255u),7403132u);
r0=((r0>>0)&255u);
L70f682:steps+=5;
{u32 x=LD(u32,4,r4,7403138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7403139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7403140u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7403141u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7403142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7403152u:goto L70f690;
case 7403161u:goto L70f699;
case 7403173u:goto L70f6a5;
case 7403183u:goto L70f6af;
case 7403193u:goto L70f6b9;
case 7403196u:goto L70f6bc;
case 7403200u:goto L70f6c0;
case 7403207u:goto L70f6c7;
case 7403212u:goto L70f6cc;
case 7403218u:goto L70f6d2;
case 7403219u:goto L70f6d3;
case 7403226u:goto L70f6da;
default:goto out_flags;}
L70f690:steps+=4;
r0=LD(u32,4,(52u+r1),7403152u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7403158u);r4=p;}
if(sf)goto L70f6b9;
L70f699:steps+=3;
r2=LD(u32,4,(0u+r1),7403161u);
r6=LD(u32,4,(24u+r2),7403163u);
r2=(696u+r1+(r0<<2));
L70f6a5:steps+=4;
r1=LD(u32,4,(0u+r2),7403173u);
r1=(0u+r1+(r1<<1));
{u32 x=r7,y=(LD(u32,4,(0u+r6+(r1<<2)),7403178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f6bc;
L70f6af:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7403173u;goto out_flags;}goto L70f6a5;}
L70f6b9:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L70f6bc:steps+=2;
{u32 x=LD(u32,4,r4,7403196u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7403197u);r4+=4;goto out;}
L70f6c0:steps+=3;
r0=LD(u32,4,(20u+r0),7403200u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f6da;
L70f6c7:steps+=2;
{u32 x=LD(u32,4,(12u+r0),7403207u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70f6d3;
L70f6cc:steps+=3;
r0=LD(u32,4,(0u+r0),7403212u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7403207u;goto out_flags;}goto L70f6c7;}
L70f6d2:steps+=1;
{pc=LD(u32,4,r4,7403218u);r4+=4;goto out;}
L70f6d3:steps+=1;
ST(u32,4,(16u+r0),1u,7403219u);
L70f6da:steps+=1;
{pc=LD(u32,4,r4,7403226u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7403232u:goto L70f6e0;
case 7403243u:goto L70f6eb;
case 7403252u:goto L70f6f4;
case 7403257u:goto L70f6f9;
case 7403264u:goto L70f700;
case 7403275u:goto L70f70b;
case 7403279u:goto L70f70f;
case 7403295u:goto L70f71f;
case 7403325u:goto L70f73d;
case 7403349u:goto L70f755;
case 7403360u:goto L70f760;
case 7403364u:goto L70f764;
case 7403393u:goto L70f781;
case 7403405u:goto L70f78d;
case 7403422u:goto L70f79e;
case 7403432u:goto L70f7a8;
case 7403439u:goto L70f7af;
case 7403447u:goto L70f7b7;
case 7403453u:goto L70f7bd;
case 7403462u:goto L70f7c6;
case 7403469u:goto L70f7cd;
case 7403474u:goto L70f7d2;
case 7403480u:goto L70f7d8;
case 7403488u:goto L70f7e0;
case 7403507u:goto L70f7f3;
default:goto out_flags;}
L70f6e0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7403232u);r4=p;}
r3=LD(u32,4,(8u+r4),7403233u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7403239u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7403240u);r4=p;}
if(!zf)goto L70f755;
L70f6eb:steps+=3;
r0=LD(u32,4,(8547816u),7403243u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f71f;
L70f6f4:steps+=2;
{u32 x=LD(u8,1,(76u+r0),7403252u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L70f71f;
L70f6f9:steps+=2;
r7=LD(u32,4,(20u+r4),7403257u);
r1=(0u+r1);
L70f700:steps+=3;
r0=LD(u32,4,(28u+r0),7403264u);
r6=LD(u32,4,(0u+r0+(r3<<2)),7403267u);
{u32 t=7401920u,p=r4-4;ST(u32,4,p,7403275u,7403270u);r4=p;pc=t;goto out;}
L70f70b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f73d;
L70f70f:steps+=5;
r0=LD(u32,4,(8547816u),7403279u);
r1=LD(u8,1,(76u+r0),7403284u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7403264u;goto out_flags;}goto L70f700;}
L70f71f:steps+=10;
r0=LD(u32,4,(24u+r4),7403295u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r0),r1,7403302u);
ST(u32,4,(16u+r0),r1,7403305u);
ST(u32,4,(0u+r0),7u,7403308u);
ST(u32,4,(4u+r0),255u,7403314u);
{u32 x=LD(u32,4,r4,7403321u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7403322u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7403323u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7403324u);r4+=4;goto out;}
L70f73d:steps+=8;
r0=LD(u32,4,(24u+r4),7403325u);
ST(u32,4,(4u+r0),r3,7403329u);
ST(u32,4,(0u+r0),6u,7403332u);
ST(u32,4,(8u+r0),1u,7403338u);
{u32 x=LD(u32,4,r4,7403345u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7403346u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7403347u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7403348u);r4+=4;goto out;}
L70f755:steps+=3;
r7=LD(u32,4,(20u+r4),7403349u);
r1=r3;
{u32 t=7403152u,p=r4-4;ST(u32,4,p,7403360u,7403355u);r4=p;pc=t;goto out;}
L70f760:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70f78d;
L70f764:steps+=8;
r2=LD(u32,4,(24u+r4),7403364u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r4),7403371u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r2),r1,7403376u);
ST(u32,4,(16u+r2),r1,7403379u);
ST(u32,4,(0u+r2),5u,7403382u);
ST(u32,4,(4u+r2),r0,7403388u);
if(!zf)goto L70f7f3;
L70f781:steps+=6;
r1=r0;
r0=r3;
{u32 x=LD(u32,4,r4,7403397u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7403398u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7403399u);r4+=4;r3=x;}
{pc=7403200u;goto out_flags;}
L70f78d:steps+=7;
r6=LD(u32,4,(24u+r4),7403405u);
r2=LD(u32,4,(8u+r3),7403409u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7403412u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7403414u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7403415u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7403416u);r4=p;}
{u32 t=7403232u,p=r4-4;ST(u32,4,p,7403422u,7403417u);r4=p;pc=t;goto out;}
L70f79e:steps+=4;
r0=LD(u32,4,(0u+r6),7403422u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f7cd;
L70f7a8:steps+=2;
{u32 x=LD(u32,4,(28u+r4),7403432u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f7f3;
L70f7af:steps+=3;
r0=LD(u32,4,(0u+r3),7403439u);
{u32 x=LD(u32,4,(68u+r0),7403441u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f7bd;
L70f7b7:steps+=1;
ST(u32,4,(0u+r6),8u,7403447u);
L70f7bd:steps+=3;
r0=r7;
r2=r3;
{u32 t=7463984u,p=r4-4;ST(u32,4,p,7403462u,7403457u);r4=p;pc=t;goto out;}
L70f7c6:steps+=5;
ST(u32,4,(4u+r6),r0,7403462u);
{u32 x=LD(u32,4,r4,7403465u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7403466u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7403467u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7403468u);r4+=4;goto out;}
L70f7cd:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f7d8;
L70f7d2:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7403474u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f7f3;
L70f7d8:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7403480u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7403481u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7403482u);r4=p;}
{u32 t=7402816u,p=r4-4;ST(u32,4,p,7403488u,7403483u);r4=p;pc=t;goto out;}
L70f7e0:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),6u,7403491u);
ST(u32,4,(8u+r6),0u,7403497u);
ST(u32,4,(4u+r6),r0,7403504u);
L70f7f3:steps+=4;
{u32 x=LD(u32,4,r4,7403507u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7403508u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7403509u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7403510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7403520u:goto L70f800;
case 7403533u:goto L70f80d;
case 7403543u:goto L70f817;
case 7403551u:goto L70f81f;
case 7403568u:goto L70f830;
default:goto out_flags;}
L70f800:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7403520u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(16u+r6),7403523u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7403530u);r4=p;}
if(zf)goto L70f817;
L70f80d:steps+=2;
r7=8166676u;
{pc=7451888u;goto out_flags;}
L70f817:steps+=2;
r7=LD(u32,4,(24u+r6),7403543u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7403551u,7403546u);r4=p;pc=t;goto out;}
L70f81f:steps+=7;
r0=LD(u32,4,(12u+r4),7403551u);
r1=LD(u32,4,(48u+r6),7403555u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7403558u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7403560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7403561u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7403562u);r4=p;}
{u32 t=7403232u,p=r4-4;ST(u32,4,p,7403568u,7403563u);r4=p;pc=t;goto out;}
L70f830:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,7403573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7403574u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7403575u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7403584u:goto L70f840;
case 7403606u:goto L70f856;
case 7403613u:goto L70f85d;
case 7403617u:goto L70f861;
case 7403627u:goto L70f86b;
case 7403632u:goto L70f870;
case 7403665u:goto L70f891;
case 7403692u:goto L70f8ac;
case 7403696u:goto L70f8b0;
case 7403703u:goto L70f8b7;
case 7403707u:goto L70f8bb;
case 7403719u:goto L70f8c7;
case 7403729u:goto L70f8d1;
case 7403732u:goto L70f8d4;
default:goto out_flags;}
L70f840:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7403584u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7403585u);r4=p;}
r3=LD(u32,4,(48u+r0),7403586u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7403589u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7403590u);r4=p;}
r7=r1;
r0=LD(u32,4,(0u+r7),7403593u);
r6=r2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),7403597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f8ac;
L70f856:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70f861;
L70f85d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L70f86b;
L70f861:steps+=3;
r0=(4294967295u+r6);
r1=r3;
{u32 t=7463616u,p=r4-4;ST(u32,4,p,7403627u,7403622u);r4=p;pc=t;goto out;}
L70f86b:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7403627u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f8d4;
L70f870:steps+=11;
r1=LD(u32,4,(0u+r3),7403632u);
r0=LD(u32,4,(12u+r1),7403634u);
r2=LD(u32,4,(4u+r7),7403637u);
r1=(1u+r6);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r2<<2)),7403646u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r0+(r2<<2));
{u32 x=r1,y=(32704u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r0),7403658u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7403658u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70f8d4;
L70f891:steps+=11;
r0=LD(u32,4,(4u+r7),7403665u);
ST(u32,4,(0u+r7),12u,7403668u);
r2=LD(u32,4,(0u+r3),7403674u);
r1=LD(u32,4,(12u+r2),7403676u);
r2=LD(u8,1,(3u+r1+(r0<<2)),7403679u);
ST(u32,4,(4u+r7),r2,7403684u);
{u32 x=LD(u32,4,r4,7403687u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7403688u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7403689u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7403690u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7403691u);r4+=4;goto out;}
L70f8ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f8b7;
L70f8b0:steps+=2;
r0=r7;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7403703u,7403698u);r4=p;pc=t;goto out;}
L70f8b7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70f8d4;
L70f8bb:steps+=4;
r7=LD(u32,4,(36u+r3),7403707u);
r0=r6;
r1=r3;
{u32 t=7463616u,p=r4-4;ST(u32,4,p,7403719u,7403714u);r4=p;pc=t;goto out;}
L70f8c7:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7403719u);r4=p;}
r1=r7;
r0=r3;
{u32 t=7462368u,p=r4-4;ST(u32,4,p,7403729u,7403724u);r4=p;pc=t;goto out;}
L70f8d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70f8d4:steps+=5;
{u32 x=LD(u32,4,r4,7403732u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7403733u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7403734u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7403735u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7403736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7403744u:goto L70f8e0;
case 7403757u:goto L70f8ed;
case 7403763u:goto L70f8f3;
case 7403783u:goto L70f907;
case 7403793u:goto L70f911;
case 7403812u:goto L70f924;
case 7403822u:goto L70f92e;
case 7403841u:goto L70f941;
case 7403848u:goto L70f948;
case 7403861u:goto L70f955;
case 7403864u:goto L70f958;
default:goto out_flags;}
L70f8e0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7403744u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7403745u);r4=p;}
r6=r0;
r5=LD(u32,4,(48u+r6),7403748u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7403751u);r4=p;}
{u32 t=7402560u,p=r4-4;ST(u32,4,p,7403757u,7403752u);r4=p;pc=t;goto out;}
L70f8ed:steps+=2;
{u32 x=LD(u32,4,(52u+r5),7403757u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70f911;
L70f8f3:steps+=5;
r1=LD(u32,4,(52u+r6),7403763u);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7403766u);r4=p;}
{u32 x=8166720u,p=r4-4;ST(u32,4,p,x,7403768u);r4=p;}
{u32 x=8168264u,p=r4-4;ST(u32,4,p,x,7403773u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7403783u,7403778u);r4=p;pc=t;goto out;}
L70f907:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L70f911:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r5),7403795u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(52u+r5),7403798u)))<<0)&255u);
ST(u8,1,(77u+r0),((r1>>0)&255u),7403801u);
r2=LD(u32,4,(0u+r5),7403804u);
ST(u8,1,(78u+r2),((r3>>0)&255u),7403807u);
if(zf)goto L70f92e;
L70f924:steps+=2;
r2=8166732u;
{u32 t=7402736u,p=r4-4;ST(u32,4,p,7403822u,7403817u);r4=p;pc=t;goto out;}
L70f92e:steps+=7;
r1=LD(u32,4,(0u+r5),7403822u);
r2=LD(u32,4,(52u+r5),7403825u);
r0=LD(u32,4,(36u+r5),7403828u);
r6=LD(u8,1,(79u+r1),7403831u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70f958;
L70f941:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70f955;
L70f948:steps+=3;
r6=LD(u32,4,(12u+r5),7403848u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L70f955:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),7403861u);
L70f958:steps+=5;
{u32 x=LD(u32,4,(36u+r5),7403864u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r5),z,7403864u);}
{u32 x=LD(u32,4,r4,7403867u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7403868u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7403869u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7403870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7403872u:goto L70f960;
default:goto out_flags;}
L70f960:steps+=12;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r0),r2,7403875u);
ST(u32,4,(8u+r0),r2,7403878u);
r2=LD(u32,4,(4u+r4),7403881u);
ST(u32,4,(20u+r0),r2,7403885u);
r2=LD(u32,4,(52u+r1),7403888u);
ST(u32,4,(12u+r0),r2,7403891u);
ST(u32,4,(16u+r0),0u,7403894u);
r2=LD(u32,4,(20u+r1),7403901u);
ST(u32,4,(0u+r0),r2,7403904u);
ST(u32,4,(20u+r1),r0,7403906u);
{pc=LD(u32,4,r4,7403909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7403920u:goto L70f990;
case 7403940u:goto L70f9a4;
case 7403946u:goto L70f9aa;
case 7403970u:goto L70f9c2;
case 7403973u:goto L70f9c5;
default:goto out_flags;}
L70f990:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7403920u);r4=p;}
r7=LD(u32,4,(20u+r6),7403921u);
r0=LD(u32,4,(0u+r7),7403924u);
ST(u32,4,(20u+r6),r0,7403926u);
r2=LD(u32,4,(12u+r7),7403929u);
r0=LD(u32,4,(12u+r6),7403932u);
{u32 t=7402624u,p=r4-4;ST(u32,4,p,7403940u,7403935u);r4=p;pc=t;goto out;}
L70f9a4:steps+=2;
{u32 x=LD(u32,4,(16u+r7),7403940u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70f9c5;
L70f9aa:steps+=9;
r1=LD(u32,4,(12u+r6),7403946u);
r0=LD(u32,4,(12u+r7),7403949u);
r2=LD(u32,4,(8u+r1),7403952u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(35u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7403961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7403962u);r4=p;}
r0=r6;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7403970u,7403965u);r4=p;pc=t;goto out;}
L70f9c2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L70f9c5:steps+=9;
r1=LD(u32,4,(52u+r6),7403973u);
r2=LD(u32,4,(24u+r6),7403976u);
ST(u32,4,(36u+r6),r1,7403979u);
r0=LD(u32,4,(4u+r7),7403982u);
ST(u32,4,(28u+r6),r2,7403985u);
r2=(32u+r6);
r1=r6;
{u32 x=LD(u32,4,r4,7403993u);r4+=4;r7=x;}
{pc=7463504u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70f9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7404000u:goto L70f9e0;
case 7404025u:goto L70f9f9;
case 7404053u:goto L70fa15;
case 7404063u:goto L70fa1f;
case 7404086u:goto L70fa36;
case 7404093u:goto L70fa3d;
case 7404105u:goto L70fa49;
case 7404112u:goto L70fa50;
case 7404117u:goto L70fa55;
case 7404130u:goto L70fa62;
case 7404157u:goto L70fa7d;
case 7404192u:goto L70faa0;
case 7404195u:goto L70faa3;
case 7404230u:goto L70fac6;
case 7404249u:goto L70fad9;
default:goto out_flags;}
L70f9e0:steps+=11;
r2=LD(u32,4,(4u+r4),7404000u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7404004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7404005u);r4=p;}
r6=LD(u32,4,(48u+r2),7404006u);
r5=LD(u32,4,(0u+r6),7404009u);
r0=LD(u32,4,(44u+r6),7404011u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7404014u);r4=p;}
r7=(56u+r5);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7404021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70fa1f;
L70f9f9:steps+=8;
r1=LD(u32,4,(16u+r5),7404025u);
r2=LD(u32,4,(52u+r2),7404028u);
{u32 x=8166736u,p=r4-4;ST(u32,4,p,x,7404031u);r4=p;}
{u32 x=262143u,p=r4-4;ST(u32,4,p,x,7404036u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7404041u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7404042u);r4=p;}
r1=4u;
{u32 t=7451440u,p=r4-4;ST(u32,4,p,7404053u,7404048u);r4=p;pc=t;goto out;}
L70fa15:steps+=3;
r2=LD(u32,4,(32u+r4),7404053u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r5),r0,7404060u);
L70fa1f:steps+=8;
r1=LD(u32,4,(16u+r5),7404063u);
r0=LD(u32,4,(44u+r6),7404066u);
r7=LD(u32,4,(0u+r3),7404069u);
ST(u32,4,(0u+r1+(r0<<2)),r7,7404071u);
{u32 x=LD(u32,4,(44u+r6),7404074u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r6),z,7404074u);}
r1=LD(u32,4,(0u+r3),7404078u);
{u32 x=LD(u8,1,(5u+r1),7404080u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70fa62;
L70fa36:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r5),7404086u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70fa62;
L70fa3d:steps+=4;
r2=LD(u32,4,(52u+r2),7404093u);
r7=LD(u32,4,(16u+r2),7404096u);
{u32 x=LD(u8,1,(17u+r7),7404099u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70fa55;
L70fa49:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7404105u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7404106u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7404112u,7404107u);r4=p;pc=t;goto out;}
L70fa50:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70fa62;
L70fa55:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r7),7404117u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r5),((r1>>0)&255u),7404127u);
L70fa62:steps+=10;
r0=LD(u32,4,(44u+r6),7404130u);
r2=LD(u32,4,(12u+r6),7404133u);
r1=LD(u32,4,(8u+r2),7404136u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(48u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7404148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7404149u);r4=p;}
r0=r6;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7404157u,7404152u);r4=p;pc=t;goto out;}
L70fa7d:steps+=11;
r1=LD(u32,4,(28u+r4),7404157u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r1),r2,7404164u);
ST(u32,4,(16u+r1),r2,7404167u);
ST(u32,4,(0u+r1),11u,7404170u);
ST(u32,4,(4u+r1),r0,7404176u);
r2=LD(u32,4,(0u+r3),7404179u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(76u+r2),7404186u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L70fad9;
L70faa0:steps+=1;
r7=(56u+r3);
L70faa3:steps+=14;
r2=LD(u32,4,(0u+r7),7404195u);
r0=LD(u32,4,(12u+r6),7404197u);
r1=LD(u32,4,(8u+r0),7404200u);
r0=LD(u32,4,(4u+r7),7404203u);
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7404221u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7404222u);r4=p;}
r0=r6;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7404230u,7404225u);r4=p;pc=t;goto out;}
L70fac6:steps+=7;
r1=LD(u32,4,(0u+r3),7404230u);
r2=LD(u8,1,(76u+r1),7404232u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7404195u;goto out_flags;}goto L70faa3;}
L70fad9:steps+=4;
{u32 x=LD(u32,4,r4,7404249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7404250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7404251u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7404252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70fae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7404256u:goto L70fae0;
case 7404277u:goto L70faf5;
case 7404332u:goto L70fb2c;
case 7404389u:goto L70fb65;
case 7404420u:goto L70fb84;
case 7404426u:goto L70fb8a;
case 7404444u:goto L70fb9c;
case 7404449u:goto L70fba1;
case 7404465u:goto L70fbb1;
case 7404507u:goto L70fbdb;
case 7404528u:goto L70fbf0;
case 7404534u:goto L70fbf6;
case 7404539u:goto L70fbfb;
case 7404543u:goto L70fbff;
case 7404550u:goto L70fc06;
case 7404552u:goto L70fc08;
case 7404586u:goto L70fc2a;
case 7404590u:goto L70fc2e;
case 7404595u:goto L70fc33;
case 7404606u:goto L70fc3e;
case 7404615u:goto L70fc47;
case 7404622u:goto L70fc4e;
case 7404626u:goto L70fc52;
case 7404638u:goto L70fc5e;
case 7404642u:goto L70fc62;
case 7404646u:goto L70fc66;
case 7404652u:goto L70fc6c;
case 7404654u:goto L70fc6e;
case 7404661u:goto L70fc75;
case 7404671u:goto L70fc7f;
case 7404674u:goto L70fc82;
case 7404719u:goto L70fcaf;
default:goto out_flags;}
L70fae0:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7404259u);r4=p;}
r3=LD(u32,4,(24u+r4),7404260u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7404264u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7404265u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r3),7404268u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7404271u);r4=p;}
{u32 t=7447088u,p=r4-4;ST(u32,4,p,7404277u,7404272u);r4=p;pc=t;goto out;}
L70faf5:steps+=19;
r5=r0;
ST(u32,4,(0u+r6),r5,7404279u);
r0=LD(u32,4,(48u+r3),7404281u);
ST(u32,4,(8u+r6),r0,7404284u);
ST(u32,4,(12u+r6),r3,7404287u);
r1=LD(u32,4,(52u+r3),7404290u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r6),r1,7404295u);
ST(u32,4,(48u+r3),r6,7404298u);
ST(u32,4,(24u+r6),r0,7404301u);
ST(u32,4,(28u+r6),r0,7404304u);
ST(u32,4,(32u+r6),4294967295u,7404307u);
ST(u32,4,(36u+r6),r0,7404314u);
ST(u32,4,(40u+r6),r0,7404317u);
r2=LD(u32,4,(52u+r3),7404320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7404323u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7404324u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7404332u,7404327u);r4=p;pc=t;goto out;}
L70fb2c:steps+=17;
ST(u32,4,(4u+r6),r0,7404332u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
ST(u8,1,(7u+r0),((r1>>0)&255u),7404339u);
ST(u32,4,(44u+r6),r2,7404342u);
ST(u32,4,(48u+r6),r2,7404345u);
ST(u32,4,(52u+r6),r2,7404348u);
ST(u32,4,(1496u+r6),r2,7404351u);
ST(u32,4,(20u+r6),r2,7404357u);
r0=LD(u32,4,(64u+r3),7404360u);
ST(u32,4,(32u+r5),r0,7404363u);
{u32 x=LD(u8,1,(5u+r0),7404366u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7404366u);}
r0=LD(u32,4,(8547816u),7404369u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(79u+r5),2u,7404379u);
if(zf)goto L70fcaf;
L70fb65:steps+=9;
r7=LD(u32,4,(8547820u),7404389u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),7404395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(60u+r0),7404403u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,7404406u);
ST(u32,4,(28u+r4),r7,7404410u);
ST(u32,4,(24u+r4),r2,7404414u);
if(((sf^of)|zf))goto L70fbf6;
L70fb84:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r2,7404422u);
L70fb8a:steps+=6;
r2=LD(u32,4,(20u+r4),7404426u);
r1=LD(u32,4,(24u+r0),7404430u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),7404435u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),7404439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70fbdb;
L70fb9c:steps+=2;
{u32 x=r2,y=(LD(u32,4,(8u+r1),7404444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L70fbdb;
L70fba1:steps+=5;
r0=LD(u32,4,(0u+r1),7404449u);
r3=LD(u32,4,(16u+r4),7404451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7404455u);r4=p;}
r0=LD(u32,4,(40u+r4),7404456u);
{u32 t=7402464u,p=r4-4;ST(u32,4,p,7404465u,7404460u);r4=p;pc=t;goto out;}
L70fbb1:steps+=9;
r1=LD(u32,4,(24u+r5),7404465u);
{u32 x=LD(u32,4,(20u+r4),7404468u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7404468u);}
r0=LD(u32,4,(8547816u),7404473u);
r3=LD(u32,4,(40u+r4),7404478u);
ST(u32,4,(4u+r7+(r1<<0)),0u,7404482u);
r2=LD(u32,4,(24u+r5),7404490u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7+(r2<<0)),4294967295u,7404496u);
{u32 x=r7,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L70fbdb:steps+=6;
r1=LD(u32,4,(24u+r4),7404507u);
{u32 x=LD(u32,4,(20u+r4),7404511u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7404511u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(60u+r0),7404519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,7404522u);
if((sf^of)){if(steps>=X->end){pc=7404426u;goto out_flags;}goto L70fb8a;}
L70fbf0:steps+=2;
r1=LD(u32,4,(16u+r4),7404528u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L70fbf6:steps+=2;
{u32 x=LD(u32,4,(68u+r0),7404534u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70fc06;
L70fbfb:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70fc06;
L70fbff:steps+=2;
r7=1u;
goto L70fc08;
L70fc06:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L70fc08:steps+=12;
ST(u32,4,(68u+r5),r7,7404552u);
ST(u32,4,(52u+r6),r1,7404555u);
ST(u32,4,(36u+r6),r1,7404558u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(76u+r0),7404561u)))<<0)&255u);
ST(u8,1,(76u+r5),((r1>>0)&255u),7404564u);
r7=LD(u8,1,(76u+r5),7404567u);
r1=((r1>>0)&255u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r5),r1,7404578u);
r3=LD(u32,4,(52u+r3),7404581u);
if(!zf)goto L70fc2e;
L70fc2a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L70fc75;
L70fc2e:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70fc3e;
L70fc33:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7404595u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7404600u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7404606u,7404601u);r4=p;pc=t;goto out;}
L70fc3e:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7404606u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7404607u);r4=p;}
r0=r7;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7404615u,7404610u);r4=p;pc=t;goto out;}
L70fc47:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70fc62;
L70fc4e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70fc5e;
L70fc52:steps+=3;
r2=4u;
r1=r3;
{pc=7378624u;goto out_flags;}
L70fc5e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L70fc6e;
L70fc62:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70fc6c;
L70fc66:steps+=2;
r3=LD(u32,4,(16u+r3),7404646u);
{u32 x=LD(u32,4,(60u+r3),7404649u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r3),z,7404649u);}
L70fc6c:steps+=1;
r1=r0;
L70fc6e:steps+=2;
r0=LD(u32,4,(8547816u),7404654u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L70fc75:steps+=4;
ST(u32,4,(28u+r5),r1,7404661u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(76u+r0),7404666u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L70fcaf;
L70fc7f:steps+=1;
{u32 x=r6,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L70fc82:steps+=13;
r7=LD(u32,4,(28u+r0),7404674u);
r7=LD(u32,4,(0u+r7+(r1<<2)),7404677u);
r3=LD(u32,4,(28u+r5),7404680u);
ST(u32,4,(0u+r3+(r1<<2)),r7,7404683u);
ST(u32,4,(4294967292u+r6),4294967295u,7404686u);
ST(u32,4,(0u+r6),4294967295u,7404693u);
ST(u32,4,(4294967280u+r6),r2,7404699u);
ST(u32,4,(4294967284u+r6),r2,7404702u);
r7=LD(u8,1,(76u+r0),7404705u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7404674u;goto out_flags;}goto L70fc82;}
L70fcaf:steps+=6;
{u32 x=LD(u32,4,r4,7404719u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7404720u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7404721u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7404722u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7404726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70fcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7404736u:goto L70fcc0;
case 7404759u:goto L70fcd7;
case 7404761u:goto L70fcd9;
case 7404775u:goto L70fce7;
case 7404791u:goto L70fcf7;
case 7404804u:goto L70fd04;
case 7404839u:goto L70fd27;
case 7404858u:goto L70fd3a;
case 7404881u:goto L70fd51;
case 7404904u:goto L70fd68;
case 7404908u:goto L70fd6c;
case 7404913u:goto L70fd71;
case 7404924u:goto L70fd7c;
case 7404935u:goto L70fd87;
case 7404942u:goto L70fd8e;
case 7404946u:goto L70fd92;
case 7404958u:goto L70fd9e;
case 7404962u:goto L70fda2;
case 7404968u:goto L70fda8;
case 7404989u:goto L70fdbd;
case 7405015u:goto L70fdd7;
case 7405048u:goto L70fdf8;
case 7405083u:goto L70fe1b;
case 7405124u:goto L70fe44;
case 7405160u:goto L70fe68;
default:goto out_flags;}
L70fcc0:steps+=11;
r0=LD(u32,4,(4u+r4),7404736u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7404740u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7404741u);r4=p;}
r5=LD(u32,4,(52u+r0),7404742u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7404745u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7404746u);r4=p;}
r7=LD(u32,4,(48u+r0),7404747u);
r6=LD(u32,4,(0u+r7),7404750u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(60u+r6),7404754u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70fcf7;
L70fcd7:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L70fcd9:steps+=4;
r0=LD(u32,4,(24u+r6),7404761u);
{u32 x=LD(u32,4,(8u+r2+(r0<<0)),7404764u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(8u+r2+(r0<<0));
if(!zf)goto L70fcf7;
L70fce7:steps+=6;
r3=LD(u32,4,(24u+r7),7404775u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r3,7404781u);
{u32 x=r2,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(LD(u32,4,(60u+r6),7404786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7404761u;goto out_flags;}goto L70fcd9;}
L70fcf7:steps+=4;
r1=LD(u32,4,(20u+r4),7404791u);
r0=LD(u32,4,(48u+r1),7404795u);
{u32 x=LD(u32,4,(52u+r0),7404798u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L70fd27;
L70fd04:steps+=10;
{u32 x=LD(u32,4,(52u+r0),7404804u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r0),z,7404804u);}
r1=LD(u32,4,(52u+r0),7404808u);
r1=LD(u32,4,(696u+r0+(r1<<2)),7404811u);
r3=LD(u32,4,(24u+r0),7404818u);
r2=(0u+r1+(r1<<1));
r1=LD(u32,4,(0u+r0),7404824u);
r1=LD(u32,4,(24u+r1),7404826u);
ST(u32,4,(8u+r1+(r2<<2)),r3,7404829u);
{u32 x=LD(u32,4,(52u+r0),7404833u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7404804u;goto out_flags;}goto L70fd04;}
L70fd27:steps+=6;
r2=LD(u32,4,(12u+r7),7404839u);
r0=LD(u32,4,(8u+r2),7404842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7404845u);r4=p;}
{u32 x=32797u,p=r4-4;ST(u32,4,p,x,7404846u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7404858u,7404853u);r4=p;pc=t;goto out;}
L70fd3a:steps+=9;
r0=LD(u32,4,(24u+r7),7404858u);
r3=LD(u32,4,(48u+r6),7404861u);
r1=LD(u32,4,(12u+r6),7404864u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7404875u);r4=p;}
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7404881u,7404876u);r4=p;pc=t;goto out;}
L70fd51:steps+=7;
ST(u32,4,(12u+r6),r0,7404881u);
r0=LD(u32,4,(24u+r7),7404884u);
r3=(0u+(r0<<3));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r6),r0,7404899u);
if(!zf)goto L70fd6c;
L70fd68:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L70fda8;
L70fd6c:steps+=2;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L70fd7c;
L70fd71:steps+=3;
{u32 x=8168000u,p=r4-4;ST(u32,4,p,x,7404913u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7404918u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7404924u,7404919u);r4=p;pc=t;goto out;}
L70fd7c:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7404924u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7404926u);r4=p;}
r0=r3;
{u32 t=7469584u,p=r4-4;ST(u32,4,p,7404935u,7404930u);r4=p;pc=t;goto out;}
L70fd87:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70fd9e;
L70fd8e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7404904u;goto out_flags;}goto L70fd68;}
L70fd92:steps+=3;
r2=4u;
r1=r5;
{pc=7378624u;goto out_flags;}
L70fd9e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70fda8;
L70fda2:steps+=2;
r1=LD(u32,4,(16u+r5),7404962u);
{u32 x=LD(u32,4,(60u+r1),7404965u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,7404965u);}
L70fda8:steps+=9;
r1=LD(u32,4,(48u+r6),7404968u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7404977u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7404978u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7404980u);r4=p;}
ST(u32,4,(80u+r6),r0,7404981u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7404989u,7404984u);r4=p;pc=t;goto out;}
L70fdbd:steps+=10;
r0=LD(u32,4,(24u+r7),7404989u);
r3=LD(u32,4,(52u+r6),7404992u);
r1=LD(u32,4,(20u+r6),7404995u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7405009u);r4=p;}
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7405015u,7405010u);r4=p;pc=t;goto out;}
L70fdd7:steps+=11;
r3=LD(u32,4,(44u+r6),7405015u);
r1=LD(u32,4,(8u+r6),7405018u);
ST(u32,4,(20u+r6),r0,7405021u);
r2=LD(u32,4,(24u+r7),7405024u);
ST(u32,4,(52u+r6),r2,7405027u);
r0=LD(u32,4,(40u+r7),7405030u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7405042u);r4=p;}
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7405048u,7405043u);r4=p;pc=t;goto out;}
L70fdf8:steps+=13;
r3=LD(u32,4,(56u+r6),7405048u);
r1=LD(u32,4,(16u+r6),7405051u);
ST(u32,4,(8u+r6),r0,7405054u);
r0=LD(u32,4,(40u+r7),7405057u);
ST(u32,4,(44u+r6),r0,7405060u);
r0=LD(u32,4,(44u+r7),7405063u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7405077u);r4=p;}
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7405083u,7405078u);r4=p;pc=t;goto out;}
L70fe1b:steps+=15;
ST(u32,4,(16u+r6),r0,7405083u);
r1=LD(u32,4,(44u+r7),7405086u);
ST(u32,4,(56u+r6),r1,7405089u);
r1=LD(u32,4,(60u+r6),7405092u);
r0=LD(u32,4,(48u+r7),7405095u);
r0=(0u+r0+(r0<<1));
r3=(0u+r1+(r1<<1));
r1=LD(u32,4,(24u+r6),7405104u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7405118u);r4=p;}
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7405124u,7405119u);r4=p;pc=t;goto out;}
L70fe44:steps+=13;
r3=LD(u32,4,(40u+r6),7405124u);
r1=LD(u32,4,(28u+r6),7405127u);
ST(u32,4,(24u+r6),r0,7405130u);
r0=LD(u8,1,(76u+r6),7405133u);
r2=LD(u32,4,(48u+r7),7405137u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7405151u);r4=p;}
ST(u32,4,(60u+r6),r2,7405152u);
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7405160u,7405155u);r4=p;pc=t;goto out;}
L70fe68:steps+=12;
r2=LD(u32,4,(24u+r4),7405160u);
ST(u32,4,(28u+r6),r0,7405164u);
r0=LD(u8,1,(76u+r6),7405167u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r6),r0,7405174u);
r1=LD(u32,4,(8u+r7),7405177u);
{u32 x=LD(u32,4,r4,7405180u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7405181u);r4+=4;r6=x;}
ST(u32,4,(48u+r2),r1,7405182u);
{u32 x=LD(u32,4,r4,7405185u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7405186u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7405187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70fe90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7405200u:goto L70fe90;
case 7405239u:goto L70feb7;
case 7405248u:goto L70fec0;
case 7405257u:goto L70fec9;
case 7405271u:goto L70fed7;
case 7405286u:goto L70fee6;
case 7405310u:goto L70fefe;
case 7405344u:goto L70ff20;
case 7405358u:goto L70ff2e;
case 7405365u:goto L70ff35;
case 7405377u:goto L70ff41;
case 7405386u:goto L70ff4a;
case 7405400u:goto L70ff58;
case 7405410u:goto L70ff62;
default:goto out_flags;}
L70fe90:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7405200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(1580u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7405212u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7405213u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7405214u);r4=p;}
r7=r1;
r1=LD(u32,4,(20u+r7),7405217u);
ST(u32,4,(76u+r4),r0,7405220u);
r0=r1;
r6=r2;
ST(u32,4,(84u+r4),0u,7405228u);
r3=(1u+r0);
L70feb7:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7405239u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7405239u;goto out_flags;}goto L70feb7;}
L70fec0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7405248u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7405251u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7405257u,7405252u);r4=p;pc=t;goto out;}
L70fec9:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7405257u);r4=p;}
r1=r7;
r7=(28u+r4);
r0=r6;
{u32 t=7452208u,p=r4-4;ST(u32,4,p,7405271u,7405266u);r4=p;pc=t;goto out;}
L70fed7:steps+=5;
r1=r7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7405276u);r4=p;}
r0=(92u+r4);
{u32 t=7404256u,p=r4-4;ST(u32,4,p,7405286u,7405281u);r4=p;pc=t;goto out;}
L70fee6:steps+=7;
r0=LD(u32,4,(52u+r4),7405286u);
r2=LD(u32,4,(24u+r4),7405290u);
r6=300u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r2,7405304u);
if(zf)goto L70ff20;
L70fefe:steps+=9;
r1=LD(u32,4,(56u+r4),7405310u);
r2=LD(u32,4,(60u+r4),7405314u);
ST(u32,4,(32u+r4),r0,7405318u);
r0=LD(u32,4,(52u+r4),7405322u);
ST(u32,4,(36u+r4),r0,7405326u);
ST(u32,4,(40u+r4),r1,7405330u);
ST(u32,4,(44u+r4),r2,7405334u);
ST(u32,4,(48u+r4),r6,7405338u);
goto L70ff35;
L70ff20:steps+=4;
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7405348u);r4=p;}
r0=(20u+r4);
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7405358u,7405353u);r4=p;pc=t;goto out;}
L70ff2e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),r0,7405361u);
L70ff35:steps+=4;
r1=(16u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7405369u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7405371u);r4=p;}
{u32 t=7426432u,p=r4-4;ST(u32,4,p,7405377u,7405372u);r4=p;pc=t;goto out;}
L70ff41:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),7405380u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ff58;
L70ff4a:steps+=3;
r7=8166760u;
r6=(16u+r4);
{pc=7451888u;goto out_flags;}
L70ff58:steps+=3;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7405404u);r4=p;}
{u32 t=7404736u,p=r4-4;ST(u32,4,p,7405410u,7405405u);r4=p;pc=t;goto out;}
L70ff62:steps+=8;
r0=LD(u32,4,(92u+r4),7405410u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7405417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7405418u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7405419u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7405422u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7405423u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f70ff70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7405424u:goto L70ff70;
case 7405447u:goto L70ff87;
case 7405452u:goto L70ff8c;
case 7405460u:goto L70ff94;
case 7405468u:goto L70ff9c;
case 7405477u:goto L70ffa5;
case 7405482u:goto L70ffaa;
case 7405491u:goto L70ffb3;
case 7405507u:goto L70ffc3;
case 7405536u:goto L70ffe0;
case 7405547u:goto L70ffeb;
case 7405553u:goto L70fff1;
case 7405564u:goto L70fffc;
case 7405568u:goto L710000;
case 7405573u:goto L710005;
default:goto out_flags;}
L70ff70:steps+=10;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7405427u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7405428u);r4=p;}
r5=LD(u32,4,(36u+r4),7405429u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7405433u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7405434u);r4=p;}
r7=LD(u32,4,(48u+r5),7405435u);
r6=r0;
r0=r7;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7405447u,7405442u);r4=p;pc=t;goto out;}
L70ff87:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7405447u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L70ffaa;
L70ff8c:steps+=3;
r0=LD(u32,4,(12u+r6),7405452u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),7405455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L70ffb3;
L70ff94:steps+=3;
r0=LD(u32,4,(4u+r6),7405460u);
{u32 x=r0,y=(LD(u32,4,(52u+r7),7405463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L70ffaa;
L70ff9c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7405468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7405469u);r4=p;}
r0=r7;
{u32 t=7464928u,p=r4-4;ST(u32,4,p,7405477u,7405472u);r4=p;pc=t;goto out;}
L70ffa5:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L70ffb3;
L70ffaa:steps+=3;
r0=r6;
r3=r7;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7405491u,7405486u);r4=p;pc=t;goto out;}
L70ffb3:steps+=5;
r1=LD(u32,4,(4u+r5),7405491u);
r0=300u;
{u32 x=LD(u32,4,(32u+r5),7405499u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r1,7405502u);
if(zf)goto L70ffe0;
L70ffc3:steps+=10;
r2=LD(u32,4,(32u+r5),7405507u);
r1=LD(u32,4,(36u+r5),7405510u);
ST(u32,4,(16u+r5),r2,7405513u);
r2=LD(u32,4,(40u+r5),7405516u);
ST(u32,4,(20u+r5),r1,7405519u);
r1=LD(u32,4,(44u+r5),7405522u);
ST(u32,4,(24u+r5),r2,7405525u);
ST(u32,4,(28u+r5),r1,7405528u);
ST(u32,4,(32u+r5),r0,7405531u);
goto L70fff1;
L70ffe0:steps+=4;
r2=(24u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7405539u);r4=p;}
r0=r5;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7405547u,7405542u);r4=p;pc=t;goto out;}
L70ffeb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r5),r0,7405550u);
L70fff1:steps+=3;
r0=(20u+r4);
r1=r5;
{u32 t=7402208u,p=r4-4;ST(u32,4,p,7405564u,7405559u);r4=p;pc=t;goto out;}
L70fffc:steps+=1;
r0=(20u+r4);
L710000:steps+=1;
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7405573u,7405568u);r4=p;pc=t;goto out;}
L710005:steps+=8;
{u32 x=LD(u32,4,r4,7405573u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r0,7405574u);
ST(u32,4,(0u+r6),9u,7405577u);
{u32 x=LD(u32,4,r4,7405583u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7405584u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7405585u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7405589u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f710020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7405600u:goto L710020;
case 7405606u:goto L710026;
case 7405626u:goto L71003a;
case 7405655u:goto L710057;
case 7405666u:goto L710062;
case 7405672u:goto L710068;
case 7405683u:goto L710073;
case 7405697u:goto L710081;
case 7405704u:goto L710088;
case 7405706u:goto L71008a;
case 7405713u:goto L710091;
case 7405719u:goto L710097;
case 7405726u:goto L71009e;
case 7405730u:goto L7100a2;
case 7405742u:goto L7100ae;
default:goto out_flags;}
L710020:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7405600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L710026:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7405606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7405607u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r7),7405610u);
ST(u32,4,(8u+r7),r0,7405613u);
r0=300u;
{u32 x=LD(u32,4,(32u+r7),7405621u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710057;
L71003a:steps+=10;
r1=LD(u32,4,(32u+r7),7405626u);
r2=LD(u32,4,(36u+r7),7405629u);
ST(u32,4,(16u+r7),r1,7405632u);
r1=LD(u32,4,(40u+r7),7405635u);
ST(u32,4,(20u+r7),r2,7405638u);
r2=LD(u32,4,(44u+r7),7405641u);
ST(u32,4,(24u+r7),r1,7405644u);
ST(u32,4,(28u+r7),r2,7405647u);
ST(u32,4,(32u+r7),r0,7405650u);
goto L710068;
L710057:steps+=4;
r0=(24u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7405658u);r4=p;}
r0=r7;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7405666u,7405661u);r4=p;pc=t;goto out;}
L710062:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r7),r0,7405669u);
L710068:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7405672u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7405674u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7405676u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7405677u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7405683u,7405678u);r4=p;pc=t;goto out;}
L710073:steps+=5;
r2=LD(u32,4,(12u+r6),7405683u);
r1=LD(u32,4,(48u+r7),7405686u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(16u+r6),7405692u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71008a;
L710081:steps+=2;
r0=r6;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7405704u,7405699u);r4=p;pc=t;goto out;}
L710088:steps+=1;
goto L710091;
L71008a:steps+=2;
r0=r1;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7405713u,7405708u);r4=p;pc=t;goto out;}
L710091:steps+=2;
{u32 x=LD(u32,4,(16u+r7),7405713u),y=(93u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7100a2;
L710097:steps+=2;
r6=r7;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7405726u,7405721u);r4=p;pc=t;goto out;}
L71009e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7100ae;
L7100a2:steps+=3;
r0=93u;
r1=r7;
{pc=7401600u;goto out_flags;}
L7100ae:steps+=4;
{u32 x=LD(u32,4,r4,7405742u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7405745u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7405746u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7100c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7405760u:goto L7100c0;
case 7405793u:goto L7100e1;
case 7405806u:goto L7100ee;
case 7405829u:goto L710105;
case 7405839u:goto L71010f;
case 7405856u:goto L710120;
case 7405858u:goto L710122;
case 7405869u:goto L71012d;
case 7405875u:goto L710133;
case 7405880u:goto L710138;
case 7405884u:goto L71013c;
case 7405896u:goto L710148;
case 7405907u:goto L710153;
case 7405922u:goto L710162;
case 7405931u:goto L71016b;
case 7405942u:goto L710176;
case 7405982u:goto L71019e;
case 7406087u:goto L710207;
default:goto out_flags;}
L7100c0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7405760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7405769u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7405770u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(16u+r6),7405773u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(48u+r6),7405780u);
r0=LD(u32,4,(36u+r3),7405783u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7405786u);r4=p;}
ST(u32,4,(12u+r4),r0,7405787u);
if(!zf)goto L710122;
L7100e1:steps+=4;
r1=LD(u32,4,(8u+r5),7405793u);
r0=LD(u32,4,(24u+r1),7405796u);
{u32 x=r0,y=(2147483645u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L71010f;
L7100ee:steps+=5;
r1=LD(u32,4,(52u+r6),7405806u);
{u32 x=2147483645u,p=r4-4;ST(u32,4,p,x,7405809u);r4=p;}
{u32 x=8166776u,p=r4-4;ST(u32,4,p,x,7405814u);r4=p;}
{u32 x=8168264u,p=r4-4;ST(u32,4,p,x,7405819u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7405829u,7405824u);r4=p;pc=t;goto out;}
L710105:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L71010f:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r1),r0,7405842u);
r0=(16u+r4);
r1=r6;
{u32 t=7402208u,p=r4-4;ST(u32,4,p,7405856u,7405851u);r4=p;pc=t;goto out;}
L710120:steps+=1;
goto L71012d;
L710122:steps+=3;
r0=(16u+r4);
r7=r6;
{u32 t=7405600u,p=r4-4;ST(u32,4,p,7405869u,7405864u);r4=p;pc=t;goto out;}
L71012d:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7405869u),y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71013c;
L710133:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7405880u,7405875u);r4=p;pc=t;goto out;}
L710138:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710148;
L71013c:steps+=3;
r0=61u;
r1=r6;
{pc=7401600u;goto out_flags;}
L710148:steps+=3;
r0=(16u+r4);
r7=r3;
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7405907u,7405902u);r4=p;pc=t;goto out;}
L710153:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7405907u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7405909u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7405915u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7405916u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7405922u,7405917u);r4=p;pc=t;goto out;}
L710162:steps+=2;
r0=(52u+r4);
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7405931u,7405926u);r4=p;pc=t;goto out;}
L71016b:steps+=3;
r6=r0;
r0=(32u+r4);
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7405942u,7405937u);r4=p;pc=t;goto out;}
L710176:steps+=15;
r2=LD(u32,4,(12u+r3),7405942u);
r1=LD(u32,4,(8u+r2),7405945u);
r2=LD(u32,4,(8u+r5),7405948u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7405951u);r4=p;}
r1=LD(u32,4,(20u+r2),7405952u);
r2=LD(u32,4,(4u+r1),7405955u);
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(9u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(9u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7405974u);r4=p;}
r0=r3;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7405982u,7405977u);r4=p;pc=t;goto out;}
L71019e:steps+=9;
r0=LD(u32,4,(36u+r4),7405982u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7405989u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7405990u);r4+=4;r6=x;}
ST(u32,4,(36u+r3),r0,7405991u);
{u32 x=LD(u32,4,r4,7405994u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7405997u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7405998u);r4+=4;goto out;}
L710207:steps+=2;
{u32 x=LD(u32,4,r4,7406087u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7406088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f710210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7406096u:goto L710210;
case 7406105u:goto L710219;
case 7406112u:goto L710220;
case 7406163u:goto L710253;
case 7406167u:goto L710257;
case 7406174u:goto L71025e;
case 7406205u:goto L71027d;
case 7406212u:goto L710284;
case 7406227u:goto L710293;
default:goto out_flags;}
L710210:steps+=4;
{u32 x=LD(u32,4,(32u+r6),7406096u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7406100u);r4=p;}
r3=r0;
if(zf)goto L710293;
L710219:steps+=3;
r0=LD(u32,4,(0u+r6),7406105u);
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710253;
L710220:steps+=18;
r1=LD(u32,4,(0u+r3),7406112u);
r2=LD(u32,4,(12u+r1),7406114u);
r0=LD(u32,4,(4u+r6),7406117u);
{u32 x=LD(u32,4,(0u+r2+(r0<<2)),7406120u),y=(4294934591u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2+(r0<<2)),z,7406120u);}
r0=(0u+r2+(r0<<2));
r0=LD(u32,4,(12u+r3),7406130u);
r1=LD(u32,4,(8u+r0),7406133u);
r2=LD(u32,4,(20u+r6),7406136u);
r0=LD(u32,4,(4u+r2),7406139u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7406142u);r4=p;}
r1=LD(u32,4,(28u+r6),7406143u);
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(34u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7406160u);r4=p;}
goto L71027d;
L710253:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71025e;
L710257:steps+=2;
r0=r6;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7406174u,7406169u);r4=p;pc=t;goto out;}
L71025e:steps+=12;
r2=LD(u32,4,(12u+r3),7406174u);
r0=LD(u32,4,(8u+r2),7406177u);
r1=LD(u32,4,(20u+r6),7406180u);
r2=LD(u32,4,(4u+r1),7406183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7406186u);r4=p;}
r0=LD(u32,4,(28u+r6),7406187u);
{u32 k=(18u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(33u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7406204u);r4=p;}
L71027d:steps+=2;
r0=r3;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7406212u,7406207u);r4=p;pc=t;goto out;}
L710284:steps+=5;
r1=LD(u32,4,(20u+r6),7406212u);
r2=LD(u32,4,(4u+r1),7406215u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r3),r2,7406224u);
L710293:steps+=2;
{u32 x=LD(u32,4,r4,7406227u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7406228u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7102a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7406240u:goto L7102a0;
case 7406263u:goto L7102b7;
case 7406276u:goto L7102c4;
case 7406299u:goto L7102db;
case 7406309u:goto L7102e5;
default:goto out_flags;}
L7102a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7406240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7406246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7406247u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7406248u);r4=p;}
r7=r0;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7406252u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7406256u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7406257u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7406263u,7406258u);r4=p;pc=t;goto out;}
L7102b7:steps+=4;
r0=LD(u32,4,(28u+r7),7406263u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(262143u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7102e5;
L7102c4:steps+=5;
r1=LD(u32,4,(52u+r6),7406276u);
{u32 x=262143u,p=r4-4;ST(u32,4,p,x,7406279u);r4=p;}
{u32 x=8166776u,p=r4-4;ST(u32,4,p,x,7406284u);r4=p;}
{u32 x=8168264u,p=r4-4;ST(u32,4,p,x,7406289u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7406299u,7406294u);r4=p;pc=t;goto out;}
L7102db:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L7102e5:steps+=8;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r7),7406312u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r7),z,7406312u);}
ST(u32,4,(28u+r7),r0,7406316u);
{u32 x=LD(u32,4,r4,7406319u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7406320u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7406323u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7406324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f710300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7406336u:goto L710300;
case 7406378u:goto L71032a;
case 7406447u:goto L71036f;
case 7406453u:goto L710375;
case 7406458u:goto L71037a;
case 7406462u:goto L71037e;
case 7406480u:goto L710390;
case 7406491u:goto L71039b;
case 7406502u:goto L7103a6;
case 7406531u:goto L7103c3;
case 7406542u:goto L7103ce;
case 7406548u:goto L7103d4;
case 7406558u:goto L7103de;
case 7406565u:goto L7103e5;
case 7406576u:goto L7103f0;
case 7406591u:goto L7103ff;
case 7406631u:goto L710427;
case 7406655u:goto L71043f;
case 7406660u:goto L710444;
case 7406668u:goto L71044c;
case 7406675u:goto L710453;
case 7406690u:goto L710462;
case 7406707u:goto L710473;
case 7406722u:goto L710482;
case 7406733u:goto L71048d;
case 7406748u:goto L71049c;
case 7406755u:goto L7104a3;
case 7406757u:goto L7104a5;
case 7406760u:goto L7104a8;
case 7406765u:goto L7104ad;
case 7406772u:goto L7104b4;
case 7406775u:goto L7104b7;
case 7406783u:goto L7104bf;
case 7406794u:goto L7104ca;
case 7406826u:goto L7104ea;
case 7406831u:goto L7104ef;
case 7406837u:goto L7104f5;
case 7406842u:goto L7104fa;
case 7406850u:goto L710502;
case 7406859u:goto L71050b;
case 7406871u:goto L710517;
case 7406882u:goto L710522;
case 7406893u:goto L71052d;
case 7406916u:goto L710544;
case 7406926u:goto L71054e;
case 7406941u:goto L71055d;
case 7406958u:goto L71056e;
case 7406974u:goto L71057e;
case 7406984u:goto L710588;
case 7406995u:goto L710593;
case 7407006u:goto L71059e;
case 7407008u:goto L7105a0;
case 7407021u:goto L7105ad;
case 7407026u:goto L7105b2;
case 7407030u:goto L7105b6;
case 7407042u:goto L7105c2;
case 7407081u:goto L7105e9;
case 7407088u:goto L7105f0;
case 7407101u:goto L7105fd;
default:goto out_flags;}
L710300:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7406336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7406345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7406346u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7406349u);r4=p;}
r7=LD(u32,4,(48u+r6),7406350u);
r1=LD(u32,4,(12u+r7),7406353u);
r2=LD(u32,4,(8u+r1),7406356u);
r3=r0;
r0=LD(u32,4,(4u+r6),7406361u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7406364u);r4=p;}
ST(u32,4,(16u+r4),r0,7406365u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7406369u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7406378u,7406373u);r4=p;pc=t;goto out;}
L71032a:steps+=19;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r3),r0,7406383u);
ST(u32,4,(24u+r4),r0,7406386u);
ST(u32,4,(48u+r4),r3,7406390u);
ST(u32,4,(12u+r3),r2,7406394u);
ST(u32,4,(16u+r3),r2,7406397u);
ST(u32,4,(0u+r3),11u,7406400u);
r0=r3;
r3=LD(u32,4,(48u+r6),7406408u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),r1,7406414u);
ST(u32,4,(44u+r4),r1,7406418u);
ST(u32,4,(48u+r4),r1,7406422u);
ST(u32,4,(32u+r4),r2,7406426u);
ST(u32,4,(36u+r4),r2,7406430u);
ST(u32,4,(20u+r4),r1,7406434u);
ST(u32,4,(24u+r4),r1,7406438u);
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7406447u,7406442u);r4=p;pc=t;goto out;}
L71036f:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7406447u),y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71037e;
L710375:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7406458u,7406453u);r4=p;pc=t;goto out;}
L71037a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710390;
L71037e:steps+=3;
r0=123u;
r1=r6;
{pc=7401600u;goto out_flags;}
L710390:steps+=3;
{u32 x=LD(u32,4,(16u+r6),7406480u),y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=300u;
if(!zf)goto L7103d4;
L71039b:steps+=4;
{u32 x=LD(u32,4,(32u+r6),7406491u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),7406494u);
ST(u32,4,(8u+r6),r0,7406497u);
if(zf)goto L7103c3;
L7103a6:steps+=10;
r1=LD(u32,4,(32u+r6),7406502u);
r2=LD(u32,4,(36u+r6),7406505u);
r0=LD(u32,4,(40u+r6),7406508u);
ST(u32,4,(16u+r6),r1,7406511u);
r1=LD(u32,4,(44u+r6),7406514u);
ST(u32,4,(20u+r6),r2,7406517u);
ST(u32,4,(24u+r6),r0,7406520u);
ST(u32,4,(28u+r6),r1,7406523u);
ST(u32,4,(32u+r6),r3,7406526u);
goto L7103d4;
L7103c3:steps+=4;
r2=(24u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7406534u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7406542u,7406537u);r4=p;pc=t;goto out;}
L7103ce:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7406545u);
L7103d4:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7406548u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7104f5;
L7103de:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7406558u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710444;
L7103e5:steps+=3;
r0=(20u+r4);
r3=r7;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7406576u,7406571u);r4=p;pc=t;goto out;}
L7103f0:steps+=3;
{u32 x=LD(u32,4,(52u+r4),7406576u),y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,7406581u);
if(!zf)goto L71043f;
L7103ff:steps+=14;
r0=LD(u32,4,(12u+r7),7406591u);
r1=LD(u32,4,(8u+r0),7406594u);
r2=LD(u32,4,(40u+r4),7406597u);
r0=LD(u32,4,(4u+r2),7406601u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7406604u);r4=p;}
r1=LD(u32,4,(52u+r4),7406605u);
{u32 k=(18u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(33u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7406623u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7406631u,7406626u);r4=p;pc=t;goto out;}
L710427:steps+=6;
r2=LD(u32,4,(48u+r4),7406631u);
ST(u32,4,(60u+r4),0u,7406635u);
r0=LD(u32,4,(4u+r2),7406643u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r7),r0,7406652u);
L71043f:steps+=1;
r3=300u;
L710444:steps+=3;
r0=LD(u32,4,(16u+r6),7406660u);
{u32 x=r0,y=(91u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7104a8;
L71044c:steps+=2;
{u32 x=r0,y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710482;
L710453:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7406675u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7406677u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7406683u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7406684u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7406690u,7406685u);r4=p;pc=t;goto out;}
L710462:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r4),7406693u),y=(262143u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71052d;
L710473:steps+=4;
r0=1u;
{u32 x=LD(u32,4,(48u+r4),7406712u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,7406712u);}
{u32 x=LD(u32,4,(52u+r4),7406716u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,7406716u);}
goto L7104b7;
L710482:steps+=4;
r2=(40u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7406725u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7406733u,7406728u);r4=p;pc=t;goto out;}
L71048d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r6),r0,7406736u);
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(20u+r4);
if(zf)goto L7104a5;
L71049c:steps+=2;
r1=r6;
{u32 t=7406240u,p=r4-4;ST(u32,4,p,7406755u,7406750u);r4=p;pc=t;goto out;}
L7104a3:steps+=1;
goto L7104b7;
L7104a5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7406757u);r4=p;}
goto L7104ad;
L7104a8:steps+=2;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7406764u);r4=p;}
L7104ad:steps+=2;
r0=r6;
{u32 t=7405760u,p=r4-4;ST(u32,4,p,7406772u,7406767u);r4=p;pc=t;goto out;}
L7104b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7104b7:steps+=3;
r0=LD(u32,4,(16u+r6),7406775u);
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7104ea;
L7104bf:steps+=4;
{u32 x=LD(u32,4,(32u+r6),7406783u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r6),7406786u);
ST(u32,4,(8u+r6),r2,7406789u);
if(zf)goto L710517;
L7104ca:steps+=10;
r0=LD(u32,4,(32u+r6),7406794u);
r1=LD(u32,4,(36u+r6),7406797u);
r2=LD(u32,4,(40u+r6),7406800u);
ST(u32,4,(16u+r6),r0,7406803u);
r0=LD(u32,4,(44u+r6),7406806u);
ST(u32,4,(20u+r6),r1,7406809u);
ST(u32,4,(24u+r6),r2,7406812u);
ST(u32,4,(28u+r6),r0,7406815u);
ST(u32,4,(32u+r6),r3,7406818u);
{if(steps>=X->end){pc=7406480u;goto out_flags;}goto L710390;}
L7104ea:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7406783u;goto out_flags;}goto L7104bf;}
L7104ef:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7406831u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710502;
L7104f5:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7406842u,7406837u);r4=p;pc=t;goto out;}
L7104fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710588;
L710502:steps+=3;
r3=LD(u32,4,(12u+r4),7406850u);
{u32 x=r3,y=(LD(u32,4,(4u+r6),7406854u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71054e;
L71050b:steps+=3;
r0=125u;
r1=r6;
{pc=7401600u;goto out_flags;}
L710517:steps+=4;
r1=(24u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7406874u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7406882u,7406877u);r4=p;pc=t;goto out;}
L710522:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7406885u);
{if(steps>=X->end){pc=7406480u;goto out_flags;}goto L710390;}
L71052d:steps+=5;
r1=LD(u32,4,(52u+r6),7406893u);
{u32 x=262143u,p=r4-4;ST(u32,4,p,x,7406896u);r4=p;}
{u32 x=8166776u,p=r4-4;ST(u32,4,p,x,7406901u);r4=p;}
{u32 x=8168264u,p=r4-4;ST(u32,4,p,x,7406906u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7406916u,7406911u);r4=p;pc=t;goto out;}
L710544:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L71054e:steps+=4;
r1=LD(u32,4,(52u+r6),7406926u);
{u32 x=123u,p=r4-4;ST(u32,4,p,x,7406929u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7406931u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7406941u,7406936u);r4=p;pc=t;goto out;}
L71055d:steps+=5;
r1=LD(u32,4,(52u+r6),7406941u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,7406944u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7406946u);r4=p;}
r7=r0;
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7406958u,7406953u);r4=p;pc=t;goto out;}
L71056e:steps+=6;
r1=LD(u32,4,(52u+r6),7406958u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7406961u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7406962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7406963u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7406964u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7406974u,7406969u);r4=p;pc=t;goto out;}
L71057e:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L710588:steps+=3;
r6=(20u+r4);
r0=r7;
{u32 t=7406096u,p=r4-4;ST(u32,4,p,7406995u,7406990u);r4=p;pc=t;goto out;}
L710593:steps+=4;
r1=LD(u32,4,(48u+r4),7406995u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7105ad;
L71059e:steps+=1;
r7=r7;
L7105a0:steps+=5;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7407008u;goto out_flags;}goto L7105a0;}
L7105ad:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7105b6;
L7105b2:steps+=2;
r0=r1;
goto L7105c2;
L7105b6:steps+=3;
r0=(8u+(r0<<3));
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7105c2:steps+=12;
r2=LD(u32,4,(0u+r7),7407042u);
r1=LD(u32,4,(12u+r2),7407044u);
r2=LD(u32,4,(16u+r4),7407047u);
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r1+(r2<<2)),7407054u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r1+(r2<<2));
{u32 x=r0,y=(16744448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1),7407065u),y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7407065u);}
r0=LD(u32,4,(44u+r4),7407067u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7105fd;
L7105e9:steps+=1;
r4=(0u+r4);
L7105f0:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=7407088u;goto out_flags;}goto L7105f0;}
L7105fd:steps+=15;
r0=LD(u8,1,(7982232u+r0),7407101u);
r6=LD(u32,4,(0u+r7),7407108u);
r6=LD(u32,4,(12u+r6),7407110u);
r1=(1u+r0+(r1<<0));
r2=(0u+r6+(r2<<2));
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r2),7407123u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7407125u);r4+=4;r7=x;}
{u32 x=r1,y=(32704u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r2),7407132u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,7407132u);}
{u32 x=LD(u32,4,r4,7407134u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7407135u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7407138u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7407139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f710630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7407152u:goto L710630;
case 7407182u:goto L71064e;
case 7407214u:goto L71066e;
case 7407242u:goto L71068a;
case 7407272u:goto L7106a8;
case 7407298u:goto L7106c2;
case 7407306u:goto L7106ca;
case 7407319u:goto L7106d7;
case 7407324u:goto L7106dc;
case 7407361u:goto L710701;
case 7407398u:goto L710726;
case 7407425u:goto L710741;
default:goto out_flags;}
L710630:steps+=14;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7407155u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7407156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7407157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7407158u);r4=p;}
r7=r1;
r5=LD(u32,4,(48u+r7),7407161u);
r6=r0;
r0=LD(u32,4,(12u+r5),7407166u);
r1=LD(u32,4,(8u+r0),7407169u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7407172u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7407173u);r4=p;}
r0=r5;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7407182u,7407177u);r4=p;pc=t;goto out;}
L71064e:steps+=9;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r6),r0,7407185u);
ST(u32,4,(28u+r4),r0,7407188u);
ST(u32,4,(12u+r6),r1,7407192u);
ST(u32,4,(16u+r6),r1,7407195u);
ST(u32,4,(0u+r6),11u,7407198u);
r3=LD(u32,4,(48u+r7),7407204u);
r0=r6;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7407214u,7407209u);r4=p;pc=t;goto out;}
L71066e:steps+=8;
r2=LD(u32,4,(64u+r7),7407214u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7407221u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7407222u);r4=p;}
r1=r0;
ST(u32,4,(40u+r4),5u,7407225u);
ST(u32,4,(48u+r4),r2,7407233u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7407242u,7407237u);r4=p;pc=t;goto out;}
L71068a:steps+=9;
r1=LD(u32,4,(4u+r7),7407242u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7407249u);r4=p;}
ST(u32,4,(52u+r4),r1,7407250u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7407254u);r4=p;}
r1=r2;
r3=r0;
ST(u32,4,(48u+r4),4u,7407259u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7407272u,7407267u);r4=p;pc=t;goto out;}
L7106a8:steps+=9;
ST(u32,4,(40u+r4),r0,7407272u);
r0=LD(u32,4,(48u+r7),7407276u);
r2=LD(u32,4,(0u+r0),7407279u);
r1=LD(u32,4,(36u+r0),7407281u);
r2=LD(u8,1,(79u+r2),7407284u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7106dc;
L7106c2:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7106d7;
L7106ca:steps+=3;
r6=LD(u32,4,(12u+r0),7407306u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L7106d7:steps+=2;
r2=LD(u32,4,(0u+r0),7407319u);
ST(u8,1,(79u+r2),((r1>>0)&255u),7407321u);
L7106dc:steps+=13;
{u32 x=LD(u32,4,(36u+r0),7407324u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,7407324u);}
r0=LD(u32,4,(48u+r7),7407328u);
r1=LD(u32,4,(12u+r0),7407331u);
r2=LD(u32,4,(8u+r1),7407334u);
r1=LD(u32,4,(4u+r6),7407337u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(6u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7407351u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7407355u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7407361u,7407356u);r4=p;pc=t;goto out;}
L710701:steps+=13;
r0=LD(u32,4,(48u+r7),7407361u);
r2=LD(u32,4,(12u+r0),7407364u);
r1=LD(u32,4,(8u+r2),7407367u);
r2=LD(u32,4,(4u+r6),7407370u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7407373u);r4=p;}
r1=LD(u32,4,(28u+r4),7407374u);
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7407392u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7407398u,7407393u);r4=p;pc=t;goto out;}
L710726:steps+=10;
r7=LD(u32,4,(48u+r7),7407398u);
r0=LD(u32,4,(12u+r7),7407401u);
r2=LD(u32,4,(4u+r6),7407404u);
r1=LD(u32,4,(8u+r0),7407407u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7407413u);r4=p;}
{u32 x=r2,y=(97u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7407417u);r4=p;}
r0=r7;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7407425u,7407420u);r4=p;pc=t;goto out;}
L710741:steps+=18;
r0=LD(u32,4,(4u+r6),7407425u);
r1=LD(u32,4,(0u+r5),7407428u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r5),r0,7407434u);
r2=LD(u32,4,(12u+r1),7407437u);
r0=LD(u32,4,(44u+r4),7407440u);
r1=LD(u32,4,(0u+r2+(r0<<2)),7407444u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r2+(r0<<2));
{u32 x=LD(u32,4,r4,7407453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7407454u);r4+=4;r6=x;}
{u32 x=r1,y=(4278288383u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7407467u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r1,7407468u);
{u32 x=LD(u32,4,r4,7407470u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7407474u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f710780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7407488u:goto L710780;
case 7407511u:goto L710797;
case 7407520u:goto L7107a0;
case 7407534u:goto L7107ae;
case 7407556u:goto L7107c4;
case 7407585u:goto L7107e1;
case 7407593u:goto L7107e9;
case 7407599u:goto L7107ef;
case 7407621u:goto L710805;
case 7407628u:goto L71080c;
case 7407652u:goto L710824;
case 7407668u:goto L710834;
case 7407700u:goto L710854;
case 7407711u:goto L71085f;
case 7407722u:goto L71086a;
case 7407727u:goto L71086f;
case 7407751u:goto L710887;
case 7407778u:goto L7108a2;
case 7407791u:goto L7108af;
case 7407797u:goto L7108b5;
case 7407808u:goto L7108c0;
case 7407827u:goto L7108d3;
case 7407833u:goto L7108d9;
case 7407843u:goto L7108e3;
case 7407866u:goto L7108fa;
default:goto out_flags;}
L710780:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7407488u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7407489u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7407490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7407491u);r4=p;}
r6=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(16u+r6),7407496u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7407500u);r4=p;}
ST(u32,4,(16u+r4),r5,7407501u);
if(zf)goto L7108a2;
L710797:steps+=1;
goto L7107a0;
L7107a0:steps+=3;
r0=LD(u32,4,(16u+r6),7407520u);
{u32 x=r0,y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L71086a;
L7107ae:steps+=7;
r1=LD(u32,4,(4u+r6),7407534u);
r3=LD(u32,4,(24u+r6),7407537u);
ST(u32,4,(8u+r6),r1,7407540u);
r1=300u;
{u32 x=LD(u32,4,(32u+r6),7407548u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(24u+r6);
if(zf)goto L7107e1;
L7107c4:steps+=10;
r2=LD(u32,4,(32u+r6),7407556u);
r0=LD(u32,4,(36u+r6),7407559u);
ST(u32,4,(16u+r6),r2,7407562u);
r2=LD(u32,4,(40u+r6),7407565u);
ST(u32,4,(20u+r6),r0,7407568u);
r0=LD(u32,4,(44u+r6),7407571u);
ST(u32,4,(24u+r6),r2,7407574u);
ST(u32,4,(28u+r6),r0,7407577u);
ST(u32,4,(32u+r6),r1,7407580u);
goto L7107ef;
L7107e1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7407585u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7407593u,7407588u);r4=p;pc=t;goto out;}
L7107e9:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7407596u);
L7107ef:steps+=5;
r7=LD(u32,4,(48u+r6),7407599u);
r1=LD(u32,4,(52u+r7),7407602u);
r2=(1u+r1+(r5<<0));
{u32 x=r2,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7108e3;
L710805:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7407621u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7407622u);r4=p;}
{u32 t=7402304u,p=r4-4;ST(u32,4,p,7407628u,7407623u);r4=p;pc=t;goto out;}
L71080c:steps+=7;
r1=LD(u32,4,(52u+r7),7407628u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(696u+r7+(r1<<2)),r0,7407636u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(16u+r6),7407646u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7108a2;
L710824:steps+=5;
r2=LD(u32,4,(4u+r6),7407652u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7407660u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r2,7407663u);
if(zf)goto L710854;
L710834:steps+=10;
r1=LD(u32,4,(32u+r6),7407668u);
r2=LD(u32,4,(36u+r6),7407671u);
ST(u32,4,(16u+r6),r1,7407674u);
r1=LD(u32,4,(40u+r6),7407677u);
ST(u32,4,(20u+r6),r2,7407680u);
r2=LD(u32,4,(44u+r6),7407683u);
ST(u32,4,(24u+r6),r1,7407686u);
ST(u32,4,(28u+r6),r2,7407689u);
ST(u32,4,(32u+r6),r0,7407692u);
{if(steps>=X->end){pc=7407520u;goto out_flags;}goto L7107a0;}
L710854:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7407703u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7407711u,7407706u);r4=p;pc=t;goto out;}
L71085f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7407714u);
{if(steps>=X->end){pc=7407520u;goto out_flags;}goto L7107a0;}
L71086a:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L7108d9;
L71086f:steps+=6;
r0=LD(u32,4,(4u+r6),7407727u);
ST(u32,4,(8u+r6),r0,7407730u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7407738u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,7407741u);
if(zf)goto L7108b5;
L710887:steps+=9;
r1=LD(u32,4,(32u+r6),7407751u);
r2=LD(u32,4,(36u+r6),7407754u);
ST(u32,4,(16u+r6),r1,7407757u);
r1=LD(u32,4,(40u+r6),7407760u);
ST(u32,4,(20u+r6),r2,7407763u);
r2=LD(u32,4,(44u+r6),7407766u);
ST(u32,4,(24u+r6),r1,7407769u);
ST(u32,4,(28u+r6),r2,7407772u);
ST(u32,4,(32u+r6),r0,7407775u);
L7108a2:steps+=4;
r3=LD(u32,4,(16u+r4),7407778u);
r2=r5;
r0=r6;
{u32 t=7403744u,p=r4-4;ST(u32,4,p,7407791u,7407786u);r4=p;pc=t;goto out;}
L7108af:steps+=6;
{u32 x=LD(u32,4,r4,7407791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7407792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7407793u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7407794u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7407795u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7407796u);r4+=4;goto out;}
L7108b5:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7407800u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7407808u,7407803u);r4=p;pc=t;goto out;}
L7108c0:steps+=6;
r3=LD(u32,4,(20u+r4),7407808u);
ST(u32,4,(16u+r6),r0,7407812u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r5;
r0=r6;
{u32 t=7403744u,p=r4-4;ST(u32,4,p,7407827u,7407822u);r4=p;pc=t;goto out;}
L7108d3:steps+=6;
{u32 x=LD(u32,4,r4,7407827u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7407828u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7407829u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7407830u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7407831u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7407832u);r4+=4;goto out;}
L7108d9:steps+=2;
r7=8166800u;
{pc=7451888u;goto out_flags;}
L7108e3:steps+=5;
r1=LD(u32,4,(52u+r6),7407843u);
{u32 x=200u,p=r4-4;ST(u32,4,p,x,7407846u);r4=p;}
{u32 x=8166692u,p=r4-4;ST(u32,4,p,x,7407851u);r4=p;}
{u32 x=8168264u,p=r4-4;ST(u32,4,p,x,7407856u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7407866u,7407861u);r4=p;pc=t;goto out;}
L7108fa:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f710910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7407888u:goto L710910;
case 7407921u:goto L710931;
case 7407935u:goto L71093f;
case 7407941u:goto L710945;
case 7407946u:goto L71094a;
case 7407950u:goto L71094e;
case 7407962u:goto L71095a;
case 7407973u:goto L710965;
case 7407983u:goto L71096f;
case 7407989u:goto L710975;
case 7407994u:goto L71097a;
case 7408000u:goto L710980;
case 7408005u:goto L710985;
case 7408009u:goto L710989;
case 7408021u:goto L710995;
case 7408030u:goto L71099e;
case 7408048u:goto L7109b0;
case 7408053u:goto L7109b5;
case 7408061u:goto L7109bd;
case 7408068u:goto L7109c4;
case 7408077u:goto L7109cd;
case 7408082u:goto L7109d2;
case 7408090u:goto L7109da;
case 7408095u:goto L7109df;
case 7408114u:goto L7109f2;
case 7408124u:goto L7109fc;
case 7408152u:goto L710a18;
case 7408162u:goto L710a22;
case 7408168u:goto L710a28;
case 7408173u:goto L710a2d;
case 7408177u:goto L710a31;
case 7408182u:goto L710a36;
case 7408194u:goto L710a42;
case 7408209u:goto L710a51;
case 7408226u:goto L710a62;
case 7408242u:goto L710a72;
case 7408252u:goto L710a7c;
case 7408258u:goto L710a82;
case 7408279u:goto L710a97;
default:goto out_flags;}
L710910:steps+=12;
{u32 x=r4,y=(1508u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7407894u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7407895u);r4=p;}
r5=LD(u32,4,(1524u+r4),7407896u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7407903u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7407904u);r4=p;}
r6=r2;
r7=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7407909u);r4=p;}
r0=(24u+r4);
r3=r1;
{u32 t=7404256u,p=r4-4;ST(u32,4,p,7407921u,7407916u);r4=p;pc=t;goto out;}
L710931:steps+=5;
r0=LD(u32,4,(24u+r4),7407921u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r0),r5,7407930u);
if(zf)goto L71095a;
L71093f:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7407935u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71094e;
L710945:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7407946u,7407941u);r4=p;pc=t;goto out;}
L71094a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71095a;
L71094e:steps+=3;
r0=40u;
r1=r6;
{pc=7401600u;goto out_flags;}
L71095a:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),7407964u);
ST(u32,4,(68u+r1),r3,7407968u);
if(zf)goto L71096f;
L710965:steps+=2;
r2=8166828u;
{u32 t=7402736u,p=r4-4;ST(u32,4,p,7407983u,7407978u);r4=p;pc=t;goto out;}
L71096f:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L710995;
L710975:steps+=1;
{u32 t=7407488u,p=r4-4;ST(u32,4,p,7407994u,7407989u);r4=p;pc=t;goto out;}
L71097a:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7407994u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710989;
L710980:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7408005u,7408000u);r4=p;pc=t;goto out;}
L710985:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71099e;
L710989:steps+=3;
r0=41u;
r1=r6;
{pc=7401600u;goto out_flags;}
L710995:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=7403744u,p=r4-4;ST(u32,4,p,7408030u,7408025u);r4=p;pc=t;goto out;}
L71099e:steps+=7;
r3=LD(u32,4,(4u+r6),7408030u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(16u+r6),7408035u),y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r7=r2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7109b5;
L7109b0:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7408053u,7408048u);r4=p;pc=t;goto out;}
L7109b5:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7408053u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7408055u);r4=p;}
{u32 t=7426432u,p=r4-4;ST(u32,4,p,7408061u,7408056u);r4=p;pc=t;goto out;}
L7109bd:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710a22;
L7109c4:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7408068u),y=(263u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7109da;
L7109cd:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7408082u,7408077u);r4=p;pc=t;goto out;}
L7109d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710a7c;
L7109da:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),7408090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7109fc;
L7109df:steps+=5;
r0=LD(u32,4,(7980216u),7408095u);
r1=LD(u32,4,(52u+r6),7408100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7408103u);r4=p;}
{u32 x=8166616u,p=r4-4;ST(u32,4,p,x,7408104u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7408114u,7408109u);r4=p;pc=t;goto out;}
L7109f2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L7109fc:steps+=8;
r1=LD(u32,4,(7980252u),7408124u);
r2=LD(u32,4,(7980216u),7408130u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7408136u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7408137u);r4=p;}
r1=LD(u32,4,(52u+r6),7408138u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7408141u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7408142u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7408152u,7408147u);r4=p;pc=t;goto out;}
L710a18:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L710a22:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7408162u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710a31;
L710a28:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7408173u,7408168u);r4=p;pc=t;goto out;}
L710a2d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710a7c;
L710a31:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7408177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710a42;
L710a36:steps+=3;
r0=125u;
r1=r6;
{pc=7401600u;goto out_flags;}
L710a42:steps+=4;
r1=LD(u32,4,(52u+r6),7408194u);
{u32 x=123u,p=r4-4;ST(u32,4,p,x,7408197u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7408199u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7408209u,7408204u);r4=p;pc=t;goto out;}
L710a51:steps+=5;
r1=LD(u32,4,(52u+r6),7408209u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,7408212u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7408214u);r4=p;}
r7=r0;
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7408226u,7408221u);r4=p;pc=t;goto out;}
L710a62:steps+=6;
r1=LD(u32,4,(52u+r6),7408226u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7408229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7408230u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7408231u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7408232u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7408242u,7408237u);r4=p;pc=t;goto out;}
L710a72:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=7451888u;goto out_flags;}
L710a7c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7408252u);r4=p;}
{u32 t=7404736u,p=r4-4;ST(u32,4,p,7408258u,7408253u);r4=p;pc=t;goto out;}
L710a82:steps+=6;
r0=LD(u32,4,(1532u+r4),7408258u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7408268u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7408269u);r4=p;}
r3=(28u+r4);
{u32 t=7404000u,p=r4-4;ST(u32,4,p,7408279u,7408274u);r4=p;pc=t;goto out;}
L710a97:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7408282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7408283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7408284u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7408285u);r4+=4;r3=x;}
{u32 x=r4,y=(1508u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7408292u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f710ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7408304u:goto L710ab0;
case 7408331u:goto L710acb;
case 7408336u:goto L710ad0;
case 7408342u:goto L710ad6;
case 7408358u:goto L710ae6;
case 7408387u:goto L710b03;
case 7408398u:goto L710b0e;
case 7408404u:goto L710b14;
case 7408414u:goto L710b1e;
case 7408425u:goto L710b29;
case 7408435u:goto L710b33;
default:goto out_flags;}
L710ab0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7408304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7408310u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7408311u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7408312u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7408314u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7408316u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7408317u);r4=p;}
ST(u32,4,(20u+r4),1u,7408318u);
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7408331u,7408326u);r4=p;pc=t;goto out;}
L710acb:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r7;
L710ad0:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7408336u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710b33;
L710ad6:steps+=5;
r0=LD(u32,4,(4u+r6),7408342u);
ST(u32,4,(8u+r6),r0,7408345u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7408353u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710b03;
L710ae6:steps+=10;
r1=LD(u32,4,(32u+r6),7408358u);
r2=LD(u32,4,(36u+r6),7408361u);
ST(u32,4,(16u+r6),r1,7408364u);
r1=LD(u32,4,(40u+r6),7408367u);
ST(u32,4,(20u+r6),r2,7408370u);
r2=LD(u32,4,(44u+r6),7408373u);
ST(u32,4,(24u+r6),r1,7408376u);
ST(u32,4,(28u+r6),r2,7408379u);
ST(u32,4,(32u+r6),r0,7408382u);
goto L710b14;
L710b03:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7408390u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7408398u,7408393u);r4=p;pc=t;goto out;}
L710b0e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7408401u);
L710b14:steps+=3;
r3=LD(u32,4,(48u+r6),7408404u);
r0=r7;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7408414u,7408409u);r4=p;pc=t;goto out;}
L710b1e:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7408414u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7408416u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7408418u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7408419u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7408425u,7408420u);r4=p;pc=t;goto out;}
L710b29:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r4),7408428u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r4),z,7408428u);}
{if(steps>=X->end){pc=7408336u;goto out_flags;}goto L710ad0;}
L710b33:steps+=5;
r0=LD(u32,4,(4u+r4),7408435u);
{u32 x=LD(u32,4,r4,7408439u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7408442u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7408443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f710b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7408448u:goto L710b40;
case 7408477u:goto L710b5d;
case 7408482u:goto L710b62;
case 7408489u:goto L710b69;
case 7408501u:goto L710b75;
case 7408515u:goto L710b83;
case 7408522u:goto L710b8a;
case 7408524u:goto L710b8c;
case 7408535u:goto L710b97;
case 7408537u:goto L710b99;
case 7408544u:goto L710ba0;
case 7408554u:goto L710baa;
case 7408559u:goto L710baf;
case 7408565u:goto L710bb5;
case 7408575u:goto L710bbf;
case 7408584u:goto L710bc8;
case 7408595u:goto L710bd3;
case 7408614u:goto L710be6;
case 7408632u:goto L710bf8;
case 7408635u:goto L710bfb;
case 7408651u:goto L710c0b;
case 7408656u:goto L710c10;
case 7408660u:goto L710c14;
case 7408669u:goto L710c1d;
case 7408677u:goto L710c25;
case 7408710u:goto L710c46;
default:goto out_flags;}
L710b40:steps+=12;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7408451u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7408452u);r4=p;}
r5=LD(u32,4,(32u+r4),7408453u);
r0=LD(u32,4,(16u+r5),7408457u);
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(48u+r5),7408463u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7408466u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7408467u);r4=p;}
r7=LD(u32,4,(4u+r5),7408468u);
ST(u32,4,(40u+r4),r7,7408471u);
if(zf)goto L710b99;
L710b5d:steps+=2;
{u32 x=r0,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710b8c;
L710b62:steps+=2;
{u32 x=r0,y=(299u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710b75;
L710b69:steps+=3;
r7=8166888u;
r6=r5;
{pc=7451888u;goto out_flags;}
L710b75:steps+=4;
r1=LD(u32,4,(24u+r5),7408501u);
r6=(16u+r4);
r0=r5;
{u32 t=7402144u,p=r4-4;ST(u32,4,p,7408515u,7408510u);r4=p;pc=t;goto out;}
L710b83:steps+=2;
r6=r5;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7408522u,7408517u);r4=p;pc=t;goto out;}
L710b8a:steps+=1;
goto L710bfb;
L710b8c:steps+=3;
r0=(16u+r4);
r1=r5;
{u32 t=7406336u,p=r4-4;ST(u32,4,p,7408535u,7408530u);r4=p;pc=t;goto out;}
L710b97:steps+=1;
goto L710bfb;
L710b99:steps+=3;
{u32 x=r7,y=(LD(u32,4,(8u+r5),7408537u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r5;
if(zf)goto L710baa;
L710ba0:steps+=2;
r7=8166836u;
{pc=7451888u;goto out_flags;}
L710baa:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7408559u,7408554u);r4=p;pc=t;goto out;}
L710baf:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7408559u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710bbf;
L710bb5:steps+=2;
ST(u32,4,(16u+r4),0u,7408565u);
goto L710be6;
L710bbf:steps+=2;
r7=(16u+r4);
{u32 t=7408304u,p=r4-4;ST(u32,4,p,7408584u,7408579u);r4=p;pc=t;goto out;}
L710bc8:steps+=3;
{u32 x=LD(u32,4,(16u+r4),7408584u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r4),7408589u);
if(!zf)goto L710be6;
L710bd3:steps+=5;
r0=LD(u32,4,(0u+r3),7408595u);
r1=LD(u32,4,(12u+r0),7408597u);
r2=LD(u32,4,(20u+r4),7408600u);
{u32 x=LD(u32,4,(0u+r1+(r2<<2)),7408604u),y=(4294934591u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1+(r2<<2)),z,7408604u);}
r0=(0u+r1+(r2<<2));
L710be6:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7408614u);r4=p;}
r0=40u;
r1=41u;
r2=r5;
{u32 t=7401776u,p=r4-4;ST(u32,4,p,7408632u,7408627u);r4=p;pc=t;goto out;}
L710bf8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L710bfb:steps+=5;
r0=LD(u32,4,(16u+r4),7408635u);
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(44u+r4),7408642u);
r5=LD(u32,4,(4u+r6),7408646u);
if(!zf)goto L710c10;
L710c0b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L710c25;
L710c10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710c1d;
L710c14:steps+=2;
r0=(16u+r4);
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7408669u,7408664u);r4=p;pc=t;goto out;}
L710c1d:steps+=3;
r0=LD(u32,4,(36u+r3),7408669u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L710c25:steps+=12;
r1=LD(u32,4,(12u+r3),7408677u);
r2=LD(u32,4,(8u+r1),7408680u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r5;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(155u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7408701u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7408702u);r4=p;}
r0=r3;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7408710u,7408705u);r4=p;pc=t;goto out;}
L710c46:steps+=18;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r6),r1,7408713u);
ST(u32,4,(16u+r6),r1,7408716u);
ST(u32,4,(0u+r6),13u,7408719u);
ST(u32,4,(4u+r6),r0,7408725u);
r0=LD(u32,4,(0u+r3),7408728u);
r2=LD(u32,4,(24u+r3),7408730u);
r1=LD(u32,4,(20u+r0),7408733u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r1+(r2<<2)),r7,7408739u);
{u32 x=LD(u32,4,r4,7408743u);r4+=4;r7=x;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,r4,7408747u);r4+=4;r6=x;}
ST(u32,4,(36u+r3),r5,7408748u);
{u32 x=LD(u32,4,r4,7408751u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7408752u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7408756u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f710c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7408768u:goto L710c80;
case 7408796u:goto L710c9c;
case 7408801u:goto L710ca1;
case 7408808u:goto L710ca8;
case 7408820u:goto L710cb4;
case 7408828u:goto L710cbc;
case 7408838u:goto L710cc6;
case 7408845u:goto L710ccd;
case 7408854u:goto L710cd6;
case 7408864u:goto L710ce0;
case 7408876u:goto L710cec;
case 7408930u:goto L710d22;
case 7408943u:goto L710d2f;
case 7408957u:goto L710d3d;
case 7408968u:goto L710d48;
case 7408977u:goto L710d51;
case 7408982u:goto L710d56;
case 7408986u:goto L710d5a;
case 7408995u:goto L710d63;
case 7409007u:goto L710d6f;
case 7409022u:goto L710d7e;
case 7409039u:goto L710d8f;
case 7409055u:goto L710d9f;
case 7409067u:goto L710dab;
case 7409077u:goto L710db5;
default:goto out_flags;}
L710c80:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7408768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7408777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7408778u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7408779u);r4=p;}
r3=r1;
r7=r0;
r0=LD(u32,4,(16u+r3),7408784u);
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710d2f;
L710c9c:steps+=2;
{u32 x=r0,y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710cc6;
L710ca1:steps+=2;
{u32 x=r0,y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710cb4;
L710ca8:steps+=3;
r7=8166916u;
r6=r3;
{pc=7451888u;goto out_flags;}
L710cb4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7408820u);r4=p;}
r0=r3;
{u32 t=7403520u,p=r4-4;ST(u32,4,p,7408828u,7408823u);r4=p;pc=t;goto out;}
L710cbc:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7408831u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7408832u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7408833u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7408836u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7408837u);r4+=4;goto out;}
L710cc6:steps+=2;
r6=r3;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7408845u,7408840u);r4=p;pc=t;goto out;}
L710ccd:steps+=2;
{u32 x=LD(u32,4,(16u+r3),7408845u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710ce0;
L710cd6:steps+=2;
r7=8166676u;
{pc=7451888u;goto out_flags;}
L710ce0:steps+=3;
r0=LD(u32,4,(24u+r3),7408864u);
ST(u32,4,(12u+r4),r0,7408867u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7408876u,7408871u);r4=p;pc=t;goto out;}
L710cec:steps+=14;
r1=LD(u32,4,(12u+r4),7408876u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(16u+r4);
ST(u32,4,(12u+r7),r0,7408887u);
ST(u32,4,(16u+r7),r0,7408890u);
ST(u32,4,(0u+r7),7u,7408893u);
ST(u32,4,(4u+r7),255u,7408899u);
r3=LD(u32,4,(48u+r3),7408906u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7408909u);r4=p;}
ST(u32,4,(28u+r4),r1,7408910u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7408914u);r4=p;}
r1=r2;
ST(u32,4,(24u+r4),5u,7408917u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7408930u,7408925u);r4=p;pc=t;goto out;}
L710d22:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),r0,7408933u);
{u32 x=LD(u32,4,r4,7408936u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7408937u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7408938u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7408941u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7408942u);r4+=4;goto out;}
L710d2f:steps+=4;
r0=LD(u32,4,(4u+r3),7408943u);
r6=r3;
ST(u32,4,(12u+r4),r0,7408948u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7408957u,7408952u);r4=p;pc=t;goto out;}
L710d3d:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7408957u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7408959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7408961u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7408962u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7408968u,7408963u);r4=p;pc=t;goto out;}
L710d48:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r3),7408971u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710d5a;
L710d51:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7408982u,7408977u);r4=p;pc=t;goto out;}
L710d56:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710dab;
L710d5a:steps+=3;
r7=LD(u32,4,(12u+r4),7408986u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),7408990u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710d6f;
L710d63:steps+=3;
r0=41u;
r1=r3;
{pc=7401600u;goto out_flags;}
L710d6f:steps+=4;
r1=LD(u32,4,(52u+r3),7409007u);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7409010u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7409012u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7409022u,7409017u);r4=p;pc=t;goto out;}
L710d7e:steps+=5;
r1=LD(u32,4,(52u+r3),7409022u);
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7409025u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7409027u);r4=p;}
r6=r0;
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7409039u,7409034u);r4=p;pc=t;goto out;}
L710d8f:steps+=6;
r1=LD(u32,4,(52u+r3),7409039u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7409042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7409043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7409044u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7409045u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7409055u,7409050u);r4=p;pc=t;goto out;}
L710d9f:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r3;
{pc=7451888u;goto out_flags;}
L710dab:steps+=3;
r0=LD(u32,4,(48u+r3),7409067u);
r6=r7;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7409077u,7409072u);r4=p;pc=t;goto out;}
L710db5:steps+=6;
{u32 x=LD(u32,4,r4,7409077u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7409078u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7409079u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7409082u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7409083u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f710dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7409088u:goto L710dc0;
case 7409104u:goto L710dd0;
case 7409113u:goto L710dd9;
case 7409125u:goto L710de5;
case 7409153u:goto L710e01;
default:goto out_flags;}
L710dc0:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7409093u);r4=p;}
r7=(1u+r0);
r4=(0u+r4);
L710dd0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7409104u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7409104u;goto out_flags;}goto L710dd0;}
L710dd9:steps+=5;
r1=LD(u32,4,(52u+r6),7409113u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7409116u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7409119u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7409125u,7409120u);r4=p;pc=t;goto out;}
L710de5:steps+=8;
r1=LD(u32,4,(48u+r6),7409125u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7409132u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7409133u);r4=p;}
r1=r2;
ST(u32,4,(24u+r4),5u,7409136u);
ST(u32,4,(32u+r4),r0,7409144u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7409153u,7409148u);r4=p;pc=t;goto out;}
L710e01:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7409156u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7409160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f710e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7409168u:goto L710e10;
case 7409191u:goto L710e27;
case 7409233u:goto L710e51;
case 7409244u:goto L710e5c;
case 7409256u:goto L710e68;
case 7409263u:goto L710e6f;
case 7409271u:goto L710e77;
case 7409281u:goto L710e81;
case 7409300u:goto L710e94;
case 7409343u:goto L710ebf;
case 7409357u:goto L710ecd;
case 7409371u:goto L710edb;
case 7409379u:goto L710ee3;
case 7409389u:goto L710eed;
case 7409394u:goto L710ef2;
case 7409404u:goto L710efc;
case 7409409u:goto L710f01;
case 7409420u:goto L710f0c;
case 7409453u:goto L710f2d;
case 7409472u:goto L710f40;
case 7409489u:goto L710f51;
case 7409503u:goto L710f5f;
case 7409524u:goto L710f74;
case 7409544u:goto L710f88;
case 7409558u:goto L710f96;
case 7409577u:goto L710fa9;
case 7409592u:goto L710fb8;
case 7409608u:goto L710fc8;
case 7409618u:goto L710fd2;
case 7409628u:goto L710fdc;
default:goto out_flags;}
L710e10:steps+=8;
r2=LD(u32,4,(48u+r3),7409168u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r2),7409174u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7409178u);r4=p;}
r5=LD(u32,4,(44u+r4),7409179u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7409183u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7409184u);r4=p;}
if((sf^of))goto L710fdc;
L710e27:steps+=12;
r0=r2;
r1=LD(u32,4,(696u+r0),7409193u);
r0=LD(u32,4,(0u+r0),7409199u);
r0=LD(u32,4,(24u+r0),7409201u);
r1=(0u+r1+(r1<<1));
r6=LD(u32,4,(0u+r0+(r1<<2)),7409207u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=8166828u;
r1=5u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7409225u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 7409225u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L710fdc;
L710e51:steps+=3;
r2=LD(u32,4,(8u+r2),7409233u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710fdc;
L710e5c:steps+=2;
{u32 x=LD(u32,4,(1496u+r2),7409244u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710fdc;
L710e68:steps+=2;
r6=r3;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7409263u,7409258u);r4=p;pc=t;goto out;}
L710e6f:steps+=3;
r0=LD(u32,4,(16u+r3),7409263u);
{u32 x=r0,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L710eed;
L710e77:steps+=2;
r2=8156416u;
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7409281u,7409276u);r4=p;pc=t;goto out;}
L710e81:steps+=5;
r2=LD(u32,4,(48u+r3),7409281u);
r1=LD(u32,4,(8u+r2),7409284u);
r6=r0;
r0=LD(u32,4,(1496u+r1),7409289u);
{u32 t=7463984u,p=r4-4;ST(u32,4,p,7409300u,7409295u);r4=p;pc=t;goto out;}
L710e94:steps+=12;
ST(u32,4,(0u+r5),9u,7409300u);
r2=LD(u32,4,(48u+r3),7409307u);
r7=r0;
r0=LD(u32,4,(36u+r2),7409312u);
ST(u32,4,(4u+r5),r0,7409315u);
r1=LD(u32,4,(48u+r3),7409318u);
r2=LD(u32,4,(36u+r1),7409321u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r5),r2,7409327u);
r1=LD(u32,4,(48u+r3),7409330u);
r0=2u;
{u32 t=7463616u,p=r4-4;ST(u32,4,p,7409343u,7409338u);r4=p;pc=t;goto out;}
L710ebf:steps+=5;
r1=LD(u32,4,(4u+r5),7409343u);
r0=LD(u32,4,(48u+r3),7409346u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7409349u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7409350u);r4=p;}
{u32 t=7468944u,p=r4-4;ST(u32,4,p,7409357u,7409352u);r4=p;pc=t;goto out;}
L710ecd:steps+=5;
r1=LD(u32,4,(8u+r5),7409357u);
r0=LD(u32,4,(48u+r3),7409360u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7409363u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7409364u);r4=p;}
{u32 t=7468944u,p=r4-4;ST(u32,4,p,7409371u,7409366u);r4=p;pc=t;goto out;}
L710edb:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7409371u);r4=p;}
r0=r5;
{u32 t=7405424u,p=r4-4;ST(u32,4,p,7409379u,7409374u);r4=p;pc=t;goto out;}
L710ee3:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7409382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7409383u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7409384u);r4+=4;r5=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7409388u);r4+=4;goto out;}
L710eed:steps+=2;
{u32 x=r0,y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L710efc;
L710ef2:steps+=2;
r7=8166976u;
{pc=7451888u;goto out_flags;}
L710efc:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7409409u,7409404u);r4=p;pc=t;goto out;}
L710f01:steps+=3;
r0=(28u+r4);
r1=r3;
{u32 t=7402208u,p=r4-4;ST(u32,4,p,7409420u,7409415u);r4=p;pc=t;goto out;}
L710f0c:steps+=8;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r5),r0,7409423u);
ST(u32,4,(16u+r5),r0,7409426u);
ST(u32,4,(0u+r5),0u,7409429u);
ST(u32,4,(4u+r5),0u,7409436u);
r1=LD(u32,4,(48u+r3),7409443u);
r0=r5;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7409453u,7409448u);r4=p;pc=t;goto out;}
L710f2d:steps+=5;
r1=LD(u32,4,(48u+r3),7409453u);
r7=r0;
r0=1u;
ST(u32,4,(24u+r4),r7,7409463u);
{u32 t=7463616u,p=r4-4;ST(u32,4,p,7409472u,7409467u);r4=p;pc=t;goto out;}
L710f40:steps+=4;
r2=LD(u32,4,(48u+r3),7409472u);
r0=LD(u32,4,(8u+r2),7409475u);
r0=LD(u32,4,(1496u+r0),7409478u);
{u32 t=7463984u,p=r4-4;ST(u32,4,p,7409489u,7409484u);r4=p;pc=t;goto out;}
L710f51:steps+=3;
r2=8156416u;
ST(u32,4,(16u+r4),r0,7409494u);
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7409503u,7409498u);r4=p;pc=t;goto out;}
L710f5f:steps+=7;
r1=LD(u32,4,(16u+r4),7409503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7409507u);r4=p;}
ST(u32,4,(24u+r4),r0,7409508u);
r0=LD(u32,4,(48u+r3),7409512u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7409515u);r4=p;}
r1=r7;
{u32 t=7468944u,p=r4-4;ST(u32,4,p,7409524u,7409519u);r4=p;pc=t;goto out;}
L710f74:steps+=7;
r2=LD(u32,4,(28u+r4),7409524u);
r0=LD(u32,4,(48u+r3),7409528u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7409531u);r4=p;}
r6=(1u+r7);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7409535u);r4=p;}
r1=r6;
{u32 t=7468944u,p=r4-4;ST(u32,4,p,7409544u,7409539u);r4=p;pc=t;goto out;}
L710f88:steps+=6;
r0=LD(u32,4,(48u+r3),7409544u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7409547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7409548u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7409549u);r4=p;}
r1=r7;
{u32 t=7468896u,p=r4-4;ST(u32,4,p,7409558u,7409553u);r4=p;pc=t;goto out;}
L710f96:steps+=7;
r0=LD(u32,4,(48u+r3),7409558u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7409564u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7409566u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7409568u);r4=p;}
r1=r6;
{u32 t=7468896u,p=r4-4;ST(u32,4,p,7409577u,7409572u);r4=p;pc=t;goto out;}
L710fa9:steps+=4;
r7=LD(u32,4,(48u+r3),7409577u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(28u+r4);
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7409592u,7409587u);r4=p;pc=t;goto out;}
L710fb8:steps+=6;
r1=LD(u32,4,(24u+r4),7409592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7409596u);r4=p;}
r0=LD(u32,4,(48u+r3),7409597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7409600u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,7409601u);r4=p;}
{u32 t=7468896u,p=r4-4;ST(u32,4,p,7409608u,7409603u);r4=p;pc=t;goto out;}
L710fc8:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7409611u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7409612u);r4=p;}
{u32 t=7408448u,p=r4-4;ST(u32,4,p,7409618u,7409613u);r4=p;pc=t;goto out;}
L710fd2:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7409621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7409622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7409623u);r4+=4;r5=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7409627u);r4+=4;goto out;}
L710fdc:steps+=3;
r7=8166936u;
r6=r3;
{pc=7451888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f710ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7409648u:goto L710ff0;
case 7409689u:goto L711019;
case 7409718u:goto L711036;
case 7409729u:goto L711041;
case 7409735u:goto L711047;
case 7409741u:goto L71104d;
case 7409746u:goto L711052;
case 7409750u:goto L711056;
case 7409762u:goto L711062;
case 7409771u:goto L71106b;
case 7409781u:goto L711075;
case 7409792u:goto L711080;
case 7409802u:goto L71108a;
case 7409808u:goto L711090;
case 7409824u:goto L7110a0;
case 7409853u:goto L7110bd;
case 7409861u:goto L7110c5;
case 7409872u:goto L7110d0;
case 7409881u:goto L7110d9;
case 7409898u:goto L7110ea;
case 7409927u:goto L711107;
case 7409935u:goto L71110f;
case 7409945u:goto L711119;
case 7409967u:goto L71112f;
case 7409990u:goto L711146;
case 7410008u:goto L711158;
case 7410023u:goto L711167;
case 7410033u:goto L711171;
case 7410040u:goto L711178;
case 7410059u:goto L71118b;
case 7410069u:goto L711195;
case 7410099u:goto L7111b3;
case 7410129u:goto L7111d1;
case 7410168u:goto L7111f8;
case 7410189u:goto L71120d;
case 7410197u:goto L711215;
case 7410210u:goto L711222;
case 7410215u:goto L711227;
case 7410250u:goto L71124a;
case 7410280u:goto L711268;
case 7410314u:goto L71128a;
case 7410339u:goto L7112a3;
case 7410365u:goto L7112bd;
case 7410382u:goto L7112ce;
default:goto out_flags;}
L710ff0:steps+=13;
{u32 x=r4,y=(296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7409654u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(288u+r4),r0,7409661u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7409668u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7409669u);r4=p;}
r6=r1;
r0=LD(u32,4,(4u+r6),7409672u);
ST(u32,4,(8u+r6),r0,7409675u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7409683u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7409686u);r4=p;}
if(zf)goto L711036;
L711019:steps+=10;
r1=LD(u32,4,(32u+r6),7409689u);
r2=LD(u32,4,(36u+r6),7409692u);
ST(u32,4,(16u+r6),r1,7409695u);
r1=LD(u32,4,(40u+r6),7409698u);
ST(u32,4,(20u+r6),r2,7409701u);
r2=LD(u32,4,(44u+r6),7409704u);
ST(u32,4,(24u+r6),r1,7409707u);
ST(u32,4,(28u+r6),r2,7409710u);
ST(u32,4,(32u+r6),r0,7409713u);
goto L711047;
L711036:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7409721u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7409729u,7409724u);r4=p;pc=t;goto out;}
L711041:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7409732u);
L711047:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7409735u),y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L711056;
L71104d:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7409746u,7409741u);r4=p;pc=t;goto out;}
L711052:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L711062;
L711056:steps+=3;
r0=58u;
r1=r6;
{pc=7401600u;goto out_flags;}
L711062:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7409762u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L711075;
L71106b:steps+=2;
r7=8166676u;
{pc=7451888u;goto out_flags;}
L711075:steps+=3;
r5=LD(u32,4,(24u+r6),7409781u);
r7=(24u+r6);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7409792u,7409787u);r4=p;pc=t;goto out;}
L711080:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7409792u),y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L711167;
L71108a:steps+=1;
r3=(0u+r3);
L711090:steps+=5;
r1=LD(u32,4,(4u+r6),7409808u);
ST(u32,4,(8u+r6),r1,7409811u);
r1=300u;
{u32 x=LD(u32,4,(32u+r6),7409819u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7110bd;
L7110a0:steps+=10;
r2=LD(u32,4,(32u+r6),7409824u);
r0=LD(u32,4,(36u+r6),7409827u);
ST(u32,4,(16u+r6),r2,7409830u);
r2=LD(u32,4,(40u+r6),7409833u);
ST(u32,4,(20u+r6),r0,7409836u);
r0=LD(u32,4,(44u+r6),7409839u);
ST(u32,4,(24u+r6),r2,7409842u);
ST(u32,4,(28u+r6),r0,7409845u);
ST(u32,4,(32u+r6),r1,7409848u);
goto L7110d0;
L7110bd:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7409853u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7409861u,7409856u);r4=p;pc=t;goto out;}
L7110c5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7409864u);
r1=300u;
L7110d0:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7409872u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7409771u;goto out_flags;}goto L71106b;}
L7110d9:steps+=6;
{u32 x=LD(u32,4,(32u+r6),7409881u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r7),7409884u);
r2=LD(u32,4,(4u+r6),7409886u);
ST(u32,4,(16u+r4),r0,7409889u);
ST(u32,4,(8u+r6),r2,7409893u);
if(zf)goto L711107;
L7110ea:steps+=10;
r2=LD(u32,4,(32u+r6),7409898u);
ST(u32,4,(16u+r6),r2,7409901u);
r2=LD(u32,4,(36u+r6),7409904u);
ST(u32,4,(20u+r6),r2,7409907u);
r2=LD(u32,4,(40u+r6),7409910u);
ST(u32,4,(24u+r6),r2,7409913u);
r2=LD(u32,4,(44u+r6),7409916u);
ST(u32,4,(28u+r6),r2,7409919u);
ST(u32,4,(32u+r6),r1,7409922u);
goto L711119;
L711107:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7409927u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7409935u,7409930u);r4=p;pc=t;goto out;}
L71110f:steps+=3;
ST(u32,4,(16u+r6),r0,7409935u);
r0=LD(u32,4,(20u+r4),7409938u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L711119:steps+=6;
r1=LD(u32,4,(12u+r0),7409945u);
r2=LD(u32,4,(12u+r5),7409948u);
r1=(1u+r1+(r2<<0));
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,7409961u);
if(!((sf^of)|zf))goto L711167;
L71112f:steps+=8;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7409970u);r4=p;}
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7409974u);r4=p;}
r0=(48u+r4);
{u32 x=8167040u,p=r4-4;ST(u32,4,p,x,7409979u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7409984u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,7409990u,7409985u);r4=p;pc=t;goto out;}
L711146:steps+=6;
r2=LD(u32,4,(52u+r6),7409990u);
r0=LD(u32,4,(32u+r4),7409993u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7410001u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7410002u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7410008u,7410003u);r4=p;pc=t;goto out;}
L711158:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r6),7410011u),y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(zf){if(steps>=X->end){pc=7409808u;goto out_flags;}goto L711090;}
L711167:steps+=3;
r0=64u;
{u32 x=LD(u32,4,(16u+r6),7410028u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L711178;
L711171:steps+=2;
r1=r6;
{pc=7401600u;goto out_flags;}
L711178:steps+=6;
r0=LD(u8,1,(0u+r6),7410040u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7410043u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7410044u);r4=p;}
r0=r6;
ST(u32,4,(16u+r6),298u,7410047u);
{u32 t=7452896u,p=r4-4;ST(u32,4,p,7410059u,7410054u);r4=p;pc=t;goto out;}
L71118b:steps+=2;
r2=8156492u;
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7410069u,7410064u);r4=p;pc=t;goto out;}
L711195:steps+=8;
r1=(32u+r4);
ST(u32,4,(24u+r4),r0,7410073u);
r0=LD(u32,4,(48u+r6),7410077u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7410080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7410081u);r4=p;}
ST(u32,4,(40u+r4),5u,7410082u);
ST(u32,4,(48u+r4),r5,7410090u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7410099u,7410094u);r4=p;pc=t;goto out;}
L7111b3:steps+=9;
r2=LD(u32,4,(0u+r7),7410099u);
r1=(40u+r4);
r5=r0;
r0=LD(u32,4,(48u+r6),7410107u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7410110u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7410111u);r4=p;}
ST(u32,4,(48u+r4),4u,7410112u);
ST(u32,4,(56u+r4),r2,7410120u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7410129u,7410124u);r4=p;pc=t;goto out;}
L7111d1:steps+=10;
ST(u32,4,(44u+r4),r0,7410129u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r0,7410136u);
ST(u32,4,(16u+r3),r0,7410139u);
ST(u32,4,(0u+r3),0u,7410142u);
ST(u32,4,(4u+r3),0u,7410148u);
r1=LD(u32,4,(48u+r6),7410155u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7410168u,7410163u);r4=p;pc=t;goto out;}
L7111f8:steps+=8;
r7=r0;
r0=LD(u32,4,(48u+r6),7410170u);
r2=LD(u32,4,(0u+r0),7410173u);
r1=LD(u32,4,(36u+r0),7410175u);
r2=LD(u8,1,(79u+r2),7410178u);
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L711227;
L71120d:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L711222;
L711215:steps+=3;
r6=LD(u32,4,(12u+r0),7410197u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L711222:steps+=2;
r2=LD(u32,4,(0u+r0),7410210u);
ST(u8,1,(79u+r2),((r1>>0)&255u),7410212u);
L711227:steps+=12;
{u32 x=LD(u32,4,(36u+r0),7410215u),y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,7410215u);}
r0=LD(u32,4,(48u+r6),7410219u);
r1=LD(u32,4,(12u+r0),7410222u);
r2=LD(u32,4,(8u+r1),7410225u);
r1=r7;
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(16u+r4),7410233u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7410237u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7410244u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7410250u,7410245u);r4=p;pc=t;goto out;}
L71124a:steps+=11;
r0=LD(u32,4,(48u+r6),7410250u);
r2=LD(u32,4,(12u+r0),7410253u);
r1=LD(u32,4,(8u+r2),7410256u);
r2=(1u+r7);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(6u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7410270u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7410274u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7410280u,7410275u);r4=p;pc=t;goto out;}
L711268:steps+=12;
r0=LD(u32,4,(48u+r6),7410280u);
r1=LD(u32,4,(12u+r0),7410283u);
r2=LD(u32,4,(8u+r1),7410286u);
r1=LD(u32,4,(36u+r4),7410289u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7410293u);r4=p;}
r2=(2u+r7);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7410308u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7410314u,7410309u);r4=p;pc=t;goto out;}
L71128a:steps+=8;
r0=LD(u32,4,(48u+r6),7410314u);
r1=LD(u32,4,(12u+r0),7410317u);
r2=LD(u32,4,(8u+r1),7410320u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7410326u);r4=p;}
{u32 x=r7,y=(98459u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7410333u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7410339u,7410334u);r4=p;pc=t;goto out;}
L7112a3:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r3),r1,7410345u);
ST(u32,4,(16u+r3),r1,7410348u);
ST(u32,4,(0u+r3),13u,7410351u);
ST(u32,4,(4u+r3),r0,7410357u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7410365u,7410360u);r4=p;pc=t;goto out;}
L7112bd:steps+=6;
r1=LD(u32,4,(300u+r4),7410365u);
{u32 x=LD(u32,4,r4,7410372u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7410373u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7410374u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7410382u,7410377u);r4=p;pc=t;goto out;}
L7112ce:steps+=2;
{u32 x=r4,y=(296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7410388u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7112e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7410400u:goto L7112e0;
case 7410427u:goto L7112fb;
case 7410456u:goto L711318;
case 7410467u:goto L711323;
case 7410473u:goto L711329;
case 7410483u:goto L711333;
case 7410490u:goto L71133a;
case 7410512u:goto L711350;
case 7410522u:goto L71135a;
case 7410554u:goto L71137a;
case 7410591u:goto L71139f;
case 7410612u:goto L7113b4;
case 7410620u:goto L7113bc;
case 7410633u:goto L7113c9;
case 7410638u:goto L7113ce;
case 7410673u:goto L7113f1;
case 7410703u:goto L71140f;
case 7410728u:goto L711428;
case 7410754u:goto L711442;
default:goto out_flags;}
L7112e0:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7410403u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7410404u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7410405u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7410408u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r6),7410411u);
ST(u32,4,(8u+r6),r0,7410414u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),7410422u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L711318;
L7112fb:steps+=10;
r1=LD(u32,4,(32u+r6),7410427u);
r2=LD(u32,4,(36u+r6),7410430u);
ST(u32,4,(16u+r6),r1,7410433u);
r1=LD(u32,4,(40u+r6),7410436u);
ST(u32,4,(20u+r6),r2,7410439u);
r2=LD(u32,4,(44u+r6),7410442u);
ST(u32,4,(24u+r6),r1,7410445u);
ST(u32,4,(28u+r6),r2,7410448u);
ST(u32,4,(32u+r6),r0,7410451u);
goto L711329;
L711318:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7410459u);r4=p;}
r0=r6;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7410467u,7410462u);r4=p;pc=t;goto out;}
L711323:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,7410470u);
L711329:steps+=3;
r0=64u;
{u32 x=LD(u32,4,(16u+r6),7410478u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71133a;
L711333:steps+=2;
r1=r6;
{pc=7401600u;goto out_flags;}
L71133a:steps+=7;
r1=LD(u8,1,(0u+r6),7410490u);
r3=(24u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7410496u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7410497u);r4=p;}
r0=r6;
ST(u32,4,(16u+r6),298u,7410500u);
{u32 t=7452896u,p=r4-4;ST(u32,4,p,7410512u,7410507u);r4=p;pc=t;goto out;}
L711350:steps+=2;
r2=8156480u;
{u32 t=7409088u,p=r4-4;ST(u32,4,p,7410522u,7410517u);r4=p;pc=t;goto out;}
L71135a:steps+=9;
r2=LD(u32,4,(0u+r3),7410522u);
r1=(32u+r4);
ST(u32,4,(28u+r4),r0,7410528u);
r0=LD(u32,4,(48u+r6),7410532u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7410535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7410536u);r4=p;}
ST(u32,4,(40u+r4),4u,7410537u);
ST(u32,4,(48u+r4),r2,7410545u);
{u32 t=7463744u,p=r4-4;ST(u32,4,p,7410554u,7410549u);r4=p;pc=t;goto out;}
L71137a:steps+=10;
r5=r0;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r7),r0,7410559u);
ST(u32,4,(16u+r7),r0,7410562u);
ST(u32,4,(0u+r7),0u,7410565u);
ST(u32,4,(4u+r7),0u,7410571u);
r1=LD(u32,4,(48u+r6),7410578u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7410591u,7410586u);r4=p;pc=t;goto out;}
L71139f:steps+=8;
r3=r0;
r0=LD(u32,4,(48u+r6),7410593u);
r2=LD(u32,4,(0u+r0),7410596u);
r1=LD(u32,4,(36u+r0),7410598u);
r2=LD(u8,1,(79u+r2),7410601u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7113ce;
L7113b4:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7113c9;
L7113bc:steps+=3;
r6=LD(u32,4,(12u+r0),7410620u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L7113c9:steps+=2;
r2=LD(u32,4,(0u+r0),7410633u);
ST(u8,1,(79u+r2),((r1>>0)&255u),7410635u);
L7113ce:steps+=12;
{u32 x=LD(u32,4,(36u+r0),7410638u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,7410638u);}
r0=LD(u32,4,(48u+r6),7410642u);
r1=LD(u32,4,(12u+r0),7410645u);
r2=LD(u32,4,(8u+r1),7410648u);
r1=r3;
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(20u+r4),7410656u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7410660u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7410667u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7410673u,7410668u);r4=p;pc=t;goto out;}
L7113f1:steps+=11;
r0=LD(u32,4,(48u+r6),7410673u);
r2=LD(u32,4,(12u+r0),7410676u);
r1=LD(u32,4,(8u+r2),7410679u);
r2=(1u+r3);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(6u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7410693u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7410697u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7410703u,7410698u);r4=p;pc=t;goto out;}
L71140f:steps+=8;
r0=LD(u32,4,(48u+r6),7410703u);
r1=LD(u32,4,(12u+r0),7410706u);
r2=LD(u32,4,(8u+r1),7410709u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7410715u);r4=p;}
{u32 x=r3,y=(65691u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7410722u);r4=p;}
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7410728u,7410723u);r4=p;pc=t;goto out;}
L711428:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r7),r1,7410734u);
ST(u32,4,(16u+r7),r1,7410737u);
ST(u32,4,(0u+r7),13u,7410740u);
ST(u32,4,(4u+r7),r0,7410746u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7410754u,7410749u);r4=p;pc=t;goto out;}
L711442:steps+=6;
{u32 x=LD(u32,4,r4,7410754u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7410755u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7410756u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7410757u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7410761u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f711450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7410768u:goto L711450;
case 7410795u:goto L71146b;
case 7410800u:goto L711470;
case 7410812u:goto L71147c;
case 7410814u:goto L71147e;
case 7410823u:goto L711487;
case 7410828u:goto L71148c;
case 7410837u:goto L711495;
case 7410844u:goto L71149c;
case 7410855u:goto L7114a7;
case 7410869u:goto L7114b5;
case 7410879u:goto L7114bf;
case 7410884u:goto L7114c4;
case 7410892u:goto L7114cc;
case 7410897u:goto L7114d1;
case 7410913u:goto L7114e1;
case 7410942u:goto L7114fe;
case 7410953u:goto L711509;
case 7410959u:goto L71150f;
case 7410970u:goto L71151a;
case 7410980u:goto L711524;
case 7410991u:goto L71152f;
case 7411020u:goto L71154c;
case 7411031u:goto L711557;
case 7411037u:goto L71155d;
case 7411048u:goto L711568;
case 7411066u:goto L71157a;
case 7411076u:goto L711584;
case 7411084u:goto L71158c;
case 7411093u:goto L711595;
case 7411104u:goto L7115a0;
case 7411113u:goto L7115a9;
case 7411141u:goto L7115c5;
case 7411152u:goto L7115d0;
case 7411155u:goto L7115d3;
case 7411169u:goto L7115e1;
case 7411197u:goto L7115fd;
case 7411209u:goto L711609;
case 7411217u:goto L711611;
case 7411225u:goto L711619;
case 7411229u:goto L71161d;
case 7411245u:goto L71162d;
case 7411279u:goto L71164f;
case 7411286u:goto L711656;
case 7411293u:goto L71165d;
case 7411301u:goto L711665;
case 7411310u:goto L71166e;
case 7411315u:goto L711673;
case 7411323u:goto L71167b;
case 7411331u:goto L711683;
case 7411340u:goto L71168c;
case 7411345u:goto L711691;
case 7411352u:goto L711698;
case 7411363u:goto L7116a3;
case 7411374u:goto L7116ae;
case 7411394u:goto L7116c2;
case 7411406u:goto L7116ce;
case 7411419u:goto L7116db;
default:goto out_flags;}
L711450:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7410771u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7410772u);r4=p;}
r5=LD(u32,4,(56u+r4),7410773u);
r3=LD(u32,4,(48u+r5),7410777u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7410780u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7410781u);r4=p;}
r7=LD(u32,4,(68u+r4),7410782u);
r0=r7;
r1=r5;
{u32 t=7408768u,p=r4-4;ST(u32,4,p,7410795u,7410790u);r4=p;pc=t;goto out;}
L71146b:steps+=1;
goto L711470;
L711470:steps+=3;
r0=LD(u32,4,(16u+r5),7410800u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L71158c;
L71147c:steps+=1;
if(zf)goto L7114d1;
L71147e:steps+=2;
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7115a0;
L711487:steps+=2;
{u32 x=r0,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7114c4;
L71148c:steps+=2;
{u32 x=r0,y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7116db;
L711495:steps+=2;
r6=r5;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7410844u,7410839u);r4=p;pc=t;goto out;}
L71149c:steps+=3;
r0=(20u+r4);
r1=r5;
{u32 t=7402208u,p=r4-4;ST(u32,4,p,7410855u,7410850u);r4=p;pc=t;goto out;}
L7114a7:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7410859u);r4=p;}
r0=r7;
r1=r3;
{u32 t=7466176u,p=r4-4;ST(u32,4,p,7410869u,7410864u);r4=p;pc=t;goto out;}
L7114b5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7410872u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7410873u);r4=p;}
{u32 t=7408448u,p=r4-4;ST(u32,4,p,7410879u,7410874u);r4=p;pc=t;goto out;}
L7114bf:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7410800u;goto out_flags;}goto L711470;}
L7114c4:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7410884u);r4=p;}
r0=r7;
{u32 t=7405424u,p=r4-4;ST(u32,4,p,7410892u,7410887u);r4=p;pc=t;goto out;}
L7114cc:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7410800u;goto out_flags;}goto L711470;}
L7114d1:steps+=5;
r1=LD(u32,4,(4u+r5),7410897u);
r6=300u;
{u32 x=LD(u32,4,(32u+r5),7410905u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r1,7410908u);
if(zf)goto L7114fe;
L7114e1:steps+=10;
r2=LD(u32,4,(32u+r5),7410913u);
r0=LD(u32,4,(36u+r5),7410916u);
r1=LD(u32,4,(40u+r5),7410919u);
ST(u32,4,(16u+r5),r2,7410922u);
r2=LD(u32,4,(44u+r5),7410925u);
ST(u32,4,(20u+r5),r0,7410928u);
ST(u32,4,(24u+r5),r1,7410931u);
ST(u32,4,(28u+r5),r2,7410934u);
ST(u32,4,(32u+r5),r6,7410937u);
goto L71150f;
L7114fe:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7410945u);r4=p;}
r0=r5;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7410953u,7410948u);r4=p;pc=t;goto out;}
L711509:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r5),r0,7410956u);
L71150f:steps+=3;
r0=(40u+r4);
r1=r5;
{u32 t=7408768u,p=r4-4;ST(u32,4,p,7410970u,7410965u);r4=p;pc=t;goto out;}
L71151a:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7410970u),y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7116c2;
L711524:steps+=4;
{u32 x=LD(u32,4,(32u+r5),7410980u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r5),7410983u);
ST(u32,4,(8u+r5),r1,7410986u);
if(zf)goto L71154c;
L71152f:steps+=10;
r2=LD(u32,4,(32u+r5),7410991u);
r0=LD(u32,4,(36u+r5),7410994u);
r1=LD(u32,4,(40u+r5),7410997u);
ST(u32,4,(16u+r5),r2,7411000u);
r2=LD(u32,4,(44u+r5),7411003u);
ST(u32,4,(20u+r5),r0,7411006u);
ST(u32,4,(24u+r5),r1,7411009u);
ST(u32,4,(28u+r5),r2,7411012u);
ST(u32,4,(32u+r5),r6,7411015u);
goto L71155d;
L71154c:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7411023u);r4=p;}
r0=r5;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7411031u,7411026u);r4=p;pc=t;goto out;}
L711557:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r5),r0,7411034u);
L71155d:steps+=3;
r0=(20u+r4);
r1=r5;
{u32 t=7402208u,p=r4-4;ST(u32,4,p,7411048u,7411043u);r4=p;pc=t;goto out;}
L711568:steps+=7;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7411052u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7411057u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7411058u);r4=p;}
r0=r3;
{u32 t=7466400u,p=r4-4;ST(u32,4,p,7411066u,7411061u);r4=p;pc=t;goto out;}
L71157a:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7411069u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7411070u);r4=p;}
{u32 t=7408448u,p=r4-4;ST(u32,4,p,7411076u,7411071u);r4=p;pc=t;goto out;}
L711584:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7410800u;goto out_flags;}goto L711470;}
L71158c:steps+=2;
{u32 x=r0,y=(91u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L711665;
L711595:steps+=2;
{u32 x=r0,y=(299u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7116db;
L7115a0:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7411104u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71164f;
L7115a9:steps+=9;
r0=LD(u32,4,(48u+r5),7411113u);
r6=LD(u32,4,(36u+r0),7411116u);
ST(u32,4,(0u+r7),4u,7411119u);
r1=LD(u32,4,(0u+r3),7411125u);
r0=LD(u32,4,(36u+r3),7411127u);
r2=LD(u8,1,(79u+r1),7411130u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7115d3;
L7115c5:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7116ce;
L7115d0:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),7411152u);
L7115d3:steps+=4;
{u32 x=LD(u32,4,(36u+r3),7411155u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,7411155u);}
r0=r7;
r7=LD(u32,4,(48u+r5),7411161u);
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7411169u,7411164u);r4=p;pc=t;goto out;}
L7115e1:steps+=11;
r1=LD(u32,4,(12u+r3),7411169u);
r2=LD(u32,4,(8u+r1),7411172u);
r1=r6;
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7411185u);r4=p;}
{u32 x=r1,y=(43u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7411189u);r4=p;}
r0=r3;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7411197u,7411192u);r4=p;pc=t;goto out;}
L7115fd:steps+=4;
r0=LD(u32,4,(76u+r4),7411197u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7411204u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71161d;
L711609:steps+=3;
r1=LD(u32,4,(4u+r0),7411209u);
{u32 x=r1,y=(LD(u32,4,(52u+r3),7411212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L71161d;
L711611:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L71161d;
L711619:steps+=1;
{u32 x=LD(u32,4,(36u+r3),7411225u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,7411225u);}
L71161d:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7411229u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7411230u);r4=p;}
ST(u32,4,(4u+r0),r6,7411231u);
ST(u32,4,(0u+r0),12u,7411234u);
{u32 t=7408448u,p=r4-4;ST(u32,4,p,7411245u,7411240u);r4=p;pc=t;goto out;}
L71162d:steps+=11;
r0=LD(u32,4,(0u+r3),7411245u);
r2=LD(u32,4,(24u+r3),7411247u);
r1=LD(u32,4,(12u+r0),7411250u);
r7=LD(u32,4,(76u+r4),7411253u);
r0=(4294967292u+r1+(r2<<2));
r2=LD(u32,4,(0u+r0),7411261u);
{u32 x=r2,y=(4294967276u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(44u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,7411272u);
{if(steps>=X->end){pc=7410800u;goto out_flags;}goto L711470;}
L71164f:steps+=2;
r0=r7;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7411286u,7411281u);r4=p;pc=t;goto out;}
L711656:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7411286u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7411287u);r4=p;}
{u32 t=7408448u,p=r4-4;ST(u32,4,p,7411293u,7411288u);r4=p;pc=t;goto out;}
L71165d:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7410800u;goto out_flags;}goto L711470;}
L711665:steps+=3;
r6=r7;
r0=r3;
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7411310u,7411305u);r4=p;pc=t;goto out;}
L71166e:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7411310u),y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L711691;
L711673:steps+=3;
r0=LD(u32,4,(12u+r7),7411315u);
{u32 x=r0,y=(LD(u32,4,(16u+r7),7411318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L711698;
L71167b:steps+=3;
r0=LD(u32,4,(4u+r7),7411323u);
{u32 x=r0,y=(LD(u32,4,(52u+r3),7411326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L711691;
L711683:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7411331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7411332u);r4=p;}
r0=r3;
{u32 t=7464928u,p=r4-4;ST(u32,4,p,7411340u,7411335u);r4=p;pc=t;goto out;}
L71168c:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L711698;
L711691:steps+=2;
r0=r7;
{u32 t=7465232u,p=r4-4;ST(u32,4,p,7411352u,7411347u);r4=p;pc=t;goto out;}
L711698:steps+=3;
r0=(40u+r4);
r7=r5;
{u32 t=7405600u,p=r4-4;ST(u32,4,p,7411363u,7411358u);r4=p;pc=t;goto out;}
L7116a3:steps+=3;
r0=(40u+r4);
r7=r3;
{u32 t=7465456u,p=r4-4;ST(u32,4,p,7411374u,7411369u);r4=p;pc=t;goto out;}
L7116ae:steps+=5;
r1=LD(u32,4,(68u+r4),7411374u);
ST(u32,4,(8u+r1),r0,7411378u);
ST(u32,4,(0u+r1),9u,7411381u);
r7=r1;
{if(steps>=X->end){pc=7410800u;goto out_flags;}goto L711470;}
L7116c2:steps+=3;
r7=8167048u;
r6=r5;
{pc=7451888u;goto out_flags;}
L7116ce:steps+=3;
r6=LD(u32,4,(12u+r3),7411406u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L7116db:steps+=6;
{u32 x=LD(u32,4,r4,7411419u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7411420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7411421u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7411422u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7411426u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7116f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7411440u:goto L7116f0;
case 7411476u:goto L711714;
case 7411490u:goto L711722;
case 7411507u:goto L711733;
case 7411535u:goto L71174f;
case 7411546u:goto L71175a;
case 7411557u:goto L711765;
case 7411582u:goto L71177e;
case 7411593u:goto L711789;
case 7411605u:goto L711795;
case 7411612u:goto L71179c;
case 7411623u:goto L7117a7;
case 7411652u:goto L7117c4;
case 7411663u:goto L7117cf;
case 7411692u:goto L7117ec;
case 7411703u:goto L7117f7;
case 7411732u:goto L711814;
case 7411743u:goto L71181f;
case 7411762u:goto L711832;
case 7411769u:goto L711839;
case 7411786u:goto L71184a;
case 7411802u:goto L71185a;
case 7411809u:goto L711861;
case 7411813u:goto L711865;
case 7411825u:goto L711871;
case 7411843u:goto L711883;
case 7411849u:goto L711889;
case 7411854u:goto L71188e;
case 7411858u:goto L711892;
case 7411870u:goto L71189e;
case 7411892u:goto L7118b4;
case 7411897u:goto L7118b9;
case 7411905u:goto L7118c1;
case 7411912u:goto L7118c8;
case 7411921u:goto L7118d1;
case 7411928u:goto L7118d8;
case 7411936u:goto L7118e0;
case 7411945u:goto L7118e9;
case 7411965u:goto L7118fd;
case 7411977u:goto L711909;
case 7412004u:goto L711924;
case 7412016u:goto L711930;
case 7412022u:goto L711936;
case 7412029u:goto L71193d;
case 7412033u:goto L711941;
case 7412042u:goto L71194a;
case 7412054u:goto L711956;
case 7412069u:goto L711965;
case 7412086u:goto L711976;
case 7412106u:goto L71198a;
case 7412118u:goto L711996;
case 7412124u:goto L71199c;
case 7412138u:goto L7119aa;
case 7412152u:goto L7119b8;
case 7412160u:goto L7119c0;
case 7412174u:goto L7119ce;
case 7412181u:goto L7119d5;
case 7412192u:goto L7119e0;
case 7412211u:goto L7119f3;
case 7412220u:goto L7119fc;
case 7412227u:goto L711a03;
case 7412238u:goto L711a0e;
case 7412245u:goto L711a15;
default:goto out_flags;}
L7116f0:steps+=11;
{u32 x=r4,y=(1512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7411446u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7411447u);r4=p;}
r5=LD(u32,4,(1524u+r4),7411448u);
r3=r0;
r0=LD(u32,4,(16u+r5),7411457u);
{u32 x=r0,y=(4294967173u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7411468u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7411469u);r4=p;}
if(!(cf|zf))goto L711a0e;
L711714:steps+=2;
r0=LD(u8,1,(7412312u+r0),7411476u);
{pc=LD(u32,4,(7412260u+(r0<<2)),7411483u);if(steps>=X->end)goto out_flags;goto dispatch;}
L711722:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7411490u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7411490u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(48u+r5),7411493u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7411499u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7411499u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7464016u,p=r4-4;ST(u32,4,p,7411507u,7411502u);r4=p;pc=t;goto out;}
L711733:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r5;
ST(u32,4,(12u+r3),r1,7411515u);
ST(u32,4,(16u+r3),r1,7411518u);
ST(u32,4,(0u+r3),4u,7411521u);
ST(u32,4,(4u+r3),r0,7411527u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7411535u,7411530u);r4=p;pc=t;goto out;}
L71174f:steps+=6;
{u32 x=LD(u32,4,r4,7411535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7411536u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7411537u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7411538u);r4+=4;r3=x;}
{u32 x=r4,y=(1512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7411545u);r4+=4;goto out;}
L71175a:steps+=3;
r0=LD(u32,4,(24u+r5),7411546u);
r2=LD(u32,4,(48u+r5),7411549u);
{u32 t=7464064u,p=r4-4;ST(u32,4,p,7411557u,7411552u);r4=p;pc=t;goto out;}
L711765:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r5;
ST(u32,4,(12u+r3),r1,7411562u);
ST(u32,4,(16u+r3),r1,7411565u);
ST(u32,4,(0u+r3),4u,7411568u);
ST(u32,4,(4u+r3),r0,7411574u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7411582u,7411577u);r4=p;pc=t;goto out;}
L71177e:steps+=6;
{u32 x=LD(u32,4,r4,7411582u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7411583u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7411584u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7411585u);r4+=4;r3=x;}
{u32 x=r4,y=(1512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7411592u);r4+=4;goto out;}
L711789:steps+=4;
r1=LD(u32,4,(24u+r5),7411593u);
r6=r3;
r0=r5;
{u32 t=7402144u,p=r4-4;ST(u32,4,p,7411605u,7411600u);r4=p;pc=t;goto out;}
L711795:steps+=2;
r6=r5;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7411612u,7411607u);r4=p;pc=t;goto out;}
L71179c:steps+=6;
{u32 x=LD(u32,4,r4,7411612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7411613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7411614u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7411615u);r4+=4;r3=x;}
{u32 x=r4,y=(1512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7411622u);r4+=4;goto out;}
L7117a7:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r5;
ST(u32,4,(12u+r3),r1,7411628u);
ST(u32,4,(16u+r3),r1,7411631u);
ST(u32,4,(0u+r3),1u,7411634u);
ST(u32,4,(4u+r3),0u,7411640u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7411652u,7411647u);r4=p;pc=t;goto out;}
L7117c4:steps+=6;
{u32 x=LD(u32,4,r4,7411652u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7411653u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7411654u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7411655u);r4+=4;r3=x;}
{u32 x=r4,y=(1512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7411662u);r4+=4;goto out;}
L7117cf:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r5;
ST(u32,4,(12u+r3),r1,7411668u);
ST(u32,4,(16u+r3),r1,7411671u);
ST(u32,4,(0u+r3),2u,7411674u);
ST(u32,4,(4u+r3),0u,7411680u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7411692u,7411687u);r4=p;pc=t;goto out;}
L7117ec:steps+=6;
{u32 x=LD(u32,4,r4,7411692u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7411693u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7411694u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7411695u);r4+=4;r3=x;}
{u32 x=r4,y=(1512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7411702u);r4+=4;goto out;}
L7117f7:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r5;
ST(u32,4,(12u+r3),r1,7411708u);
ST(u32,4,(16u+r3),r1,7411711u);
ST(u32,4,(0u+r3),3u,7411714u);
ST(u32,4,(4u+r3),0u,7411720u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7411732u,7411727u);r4=p;pc=t;goto out;}
L711814:steps+=6;
{u32 x=LD(u32,4,r4,7411732u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7411733u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7411734u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7411735u);r4+=4;r3=x;}
{u32 x=r4,y=(1512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7411742u);r4+=4;goto out;}
L71181f:steps+=8;
r0=r3;
r1=r5;
{u32 x=LD(u32,4,r4,7411747u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7411748u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7411749u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7411750u);r4+=4;r3=x;}
{u32 x=r4,y=(1512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=7406336u;goto out_flags;}
L711832:steps+=2;
r6=r5;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7411769u,7411764u);r4=p;pc=t;goto out;}
L711839:steps+=5;
r6=LD(u32,4,(4u+r5),7411769u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7411772u);r4=p;}
r0=(28u+r4);
ST(u32,4,(24u+r4),r6,7411777u);
{u32 t=7404256u,p=r4-4;ST(u32,4,p,7411786u,7411781u);r4=p;pc=t;goto out;}
L71184a:steps+=5;
r1=LD(u32,4,(28u+r4),7411786u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r1),r6,7411793u);
{u32 x=LD(u32,4,(16u+r5),7411796u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L711865;
L71185a:steps+=2;
r6=r5;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7411809u,7411804u);r4=p;pc=t;goto out;}
L711861:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L711871;
L711865:steps+=3;
r0=40u;
r1=r5;
{pc=7401600u;goto out_flags;}
L711871:steps+=4;
r2=LD(u32,4,(24u+r4),7411825u);
r0=r5;
ST(u32,4,(68u+r2),0u,7411831u);
{u32 t=7407488u,p=r4-4;ST(u32,4,p,7411843u,7411838u);r4=p;pc=t;goto out;}
L711883:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7411843u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L711892;
L711889:steps+=1;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7411854u,7411849u);r4=p;pc=t;goto out;}
L71188e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71189e;
L711892:steps+=3;
r0=41u;
r1=r5;
{pc=7401600u;goto out_flags;}
L71189e:steps+=8;
r0=LD(u32,4,(4u+r5),7411870u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(16u+r5),7411875u),y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7411879u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r7=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7118b9;
L7118b4:steps+=1;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7411897u,7411892u);r4=p;pc=t;goto out;}
L7118b9:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7411897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7411899u);r4=p;}
{u32 t=7426432u,p=r4-4;ST(u32,4,p,7411905u,7411900u);r4=p;pc=t;goto out;}
L7118c1:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L711930;
L7118c8:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7411912u),y=(263u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7118e0;
L7118d1:steps+=2;
r6=r5;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7411928u,7411923u);r4=p;pc=t;goto out;}
L7118d8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L711996;
L7118e0:steps+=3;
r0=LD(u32,4,(20u+r4),7411936u);
{u32 x=r0,y=(LD(u32,4,(4u+r5),7411940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L711909;
L7118e9:steps+=5;
r2=LD(u32,4,(7980216u),7411945u);
r1=LD(u32,4,(52u+r5),7411951u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7411954u);r4=p;}
{u32 x=8166616u,p=r4-4;ST(u32,4,p,x,7411955u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7411965u,7411960u);r4=p;pc=t;goto out;}
L7118fd:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=7451888u;goto out_flags;}
L711909:steps+=8;
r1=LD(u32,4,(7980216u),7411977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7411983u);r4=p;}
r0=LD(u32,4,(7980252u),7411984u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7411989u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7411990u);r4=p;}
r1=LD(u32,4,(52u+r5),7411991u);
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7411994u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7412004u,7411999u);r4=p;pc=t;goto out;}
L711924:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=7451888u;goto out_flags;}
L711930:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7412016u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L711941;
L711936:steps+=2;
r6=r5;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7412029u,7412024u);r4=p;pc=t;goto out;}
L71193d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L711996;
L711941:steps+=3;
r2=LD(u32,4,(16u+r4),7412033u);
{u32 x=r2,y=(LD(u32,4,(4u+r5),7412037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L711956;
L71194a:steps+=3;
r0=125u;
r1=r5;
{pc=7401600u;goto out_flags;}
L711956:steps+=4;
r1=LD(u32,4,(52u+r5),7412054u);
{u32 x=123u,p=r4-4;ST(u32,4,p,x,7412057u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7412059u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7412069u,7412064u);r4=p;pc=t;goto out;}
L711965:steps+=5;
r1=LD(u32,4,(52u+r5),7412069u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,7412072u);r4=p;}
{u32 x=8038992u,p=r4-4;ST(u32,4,p,x,7412074u);r4=p;}
r6=r0;
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7412086u,7412081u);r4=p;pc=t;goto out;}
L711976:steps+=7;
r1=LD(u32,4,(32u+r4),7412086u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7412090u);r4=p;}
r1=LD(u32,4,(52u+r5),7412091u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7412094u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7412095u);r4=p;}
{u32 x=8166632u,p=r4-4;ST(u32,4,p,x,7412096u);r4=p;}
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7412106u,7412101u);r4=p;pc=t;goto out;}
L71198a:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=7451888u;goto out_flags;}
L711996:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7412118u);r4=p;}
{u32 t=7404736u,p=r4-4;ST(u32,4,p,7412124u,7412119u);r4=p;pc=t;goto out;}
L71199c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7412127u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7412128u);r4=p;}
r3=(32u+r4);
{u32 t=7404000u,p=r4-4;ST(u32,4,p,7412138u,7412133u);r4=p;pc=t;goto out;}
L7119aa:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7412141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7412142u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7412143u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7412144u);r4+=4;r3=x;}
{u32 x=r4,y=(1512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7412151u);r4+=4;goto out;}
L7119b8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7412152u);r4=p;}
r3=r5;
{u32 t=7409168u,p=r4-4;ST(u32,4,p,7412160u,7412155u);r4=p;pc=t;goto out;}
L7119c0:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7412163u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7412164u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7412165u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7412166u);r4+=4;r3=x;}
{u32 x=r4,y=(1512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7412173u);r4+=4;goto out;}
L7119ce:steps+=2;
r1=r5;
{u32 t=7409648u,p=r4-4;ST(u32,4,p,7412181u,7412176u);r4=p;pc=t;goto out;}
L7119d5:steps+=6;
{u32 x=LD(u32,4,r4,7412181u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7412182u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7412183u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7412184u);r4+=4;r3=x;}
{u32 x=r4,y=(1512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7412191u);r4+=4;goto out;}
L7119e0:steps+=8;
r0=r3;
r1=r5;
{u32 x=LD(u32,4,r4,7412196u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7412197u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7412198u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7412199u);r4+=4;r3=x;}
{u32 x=r4,y=(1512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=7410400u;goto out_flags;}
L7119f3:steps+=3;
r0=r3;
r1=r5;
{u32 t=7407152u,p=r4-4;ST(u32,4,p,7412220u,7412215u);r4=p;pc=t;goto out;}
L7119fc:steps+=2;
r6=r5;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7412227u,7412222u);r4=p;pc=t;goto out;}
L711a03:steps+=6;
{u32 x=LD(u32,4,r4,7412227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7412228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7412229u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7412230u);r4+=4;r3=x;}
{u32 x=r4,y=(1512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7412237u);r4+=4;goto out;}
L711a0e:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7412238u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7412239u);r4=p;}
{u32 t=7410768u,p=r4-4;ST(u32,4,p,7412245u,7412240u);r4=p;pc=t;goto out;}
L711a15:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7412248u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7412249u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7412250u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7412251u);r4+=4;r3=x;}
{u32 x=r4,y=(1512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7412258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f711b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7412496u:goto L711b10;
case 7412506u:goto L711b1a;
case 7412520u:goto L711b28;
case 7412526u:goto L711b2e;
case 7412529u:goto L711b31;
case 7412535u:goto L711b37;
case 7412541u:goto L711b3d;
case 7412548u:goto L711b44;
case 7412552u:goto L711b48;
case 7412553u:goto L711b49;
case 7412564u:goto L711b54;
case 7412697u:goto L711bd9;
default:goto out_flags;}
L711b10:steps+=3;
{u32 x=r0,y=(4294967263u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L711b3d;
L711b1a:steps+=2;
r0=LD(u8,1,(7412568u+r0),7412506u);
{pc=LD(u32,4,(7412548u+(r0<<2)),7412513u);if(steps>=X->end)goto out_flags;goto dispatch;}
L711b28:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7412525u);r4+=4;goto out;}
L711b2e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7412528u);r4+=4;goto out;}
L711b31:steps+=2;
r0=2u;
{pc=LD(u32,4,r4,7412534u);r4+=4;goto out;}
L711b37:steps+=2;
r0=3u;
{pc=LD(u32,4,r4,7412540u);r4+=4;goto out;}
L711b3d:steps+=2;
r0=4u;
{pc=LD(u32,4,r4,7412546u);r4+=4;goto out;}
L711b44:steps+=2;
{u32 x=LD(u8,1,(0u+r3),7412548u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,7412548u);}
if(!of)goto L711b48;
L711b48:steps+=1;
X->fpc=7412552u;X->fault=2;goto fault;
L711b49:steps+=4;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7412553u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(0u+r1),7412556u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r3),7412560u),y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7412560u);}
if(!of)goto L711b54;
L711b54:steps+=64;
{u32 x=r0,y=(28955u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(0u+r4+(r0<<0)),7412577u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r4+(r0<<0)),z,7412577u);}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r4+(r0<<0)),7412580u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L711bd9:steps+=63;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=7412821u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f711c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7412832u:goto L711c60;
case 7412839u:goto L711c67;
case 7412841u:goto L711c69;
case 7412851u:goto L711c73;
case 7412865u:goto L711c81;
case 7412871u:goto L711c87;
case 7412874u:goto L711c8a;
case 7412880u:goto L711c90;
case 7412886u:goto L711c96;
case 7412892u:goto L711c9c;
case 7412898u:goto L711ca2;
case 7412904u:goto L711ca8;
case 7412910u:goto L711cae;
case 7412916u:goto L711cb4;
case 7412922u:goto L711cba;
case 7412928u:goto L711cc0;
case 7412938u:goto L711cca;
case 7412945u:goto L711cd1;
case 7412951u:goto L711cd7;
case 7412957u:goto L711cdd;
case 7412963u:goto L711ce3;
case 7412969u:goto L711ce9;
default:goto out_flags;}
L711c60:steps+=2;
{u32 x=r0,y=(290u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L711cc0;
L711c67:steps+=1;
if(zf)goto L711cba;
L711c69:steps+=3;
{u32 x=r0,y=(4294967259u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(242u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L711ce9;
L711c73:steps+=2;
r0=LD(u8,1,(7413020u+r0),7412851u);
{pc=LD(u32,4,(7412976u+(r0<<2)),7412858u);if(steps>=X->end)goto out_flags;goto dispatch;}
L711c81:steps+=2;
r0=5u;
{pc=LD(u32,4,r4,7412870u);r4+=4;goto out;}
L711c87:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7412873u);r4+=4;goto out;}
L711c8a:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7412879u);r4+=4;goto out;}
L711c90:steps+=2;
r0=2u;
{pc=LD(u32,4,r4,7412885u);r4+=4;goto out;}
L711c96:steps+=2;
r0=3u;
{pc=LD(u32,4,r4,7412891u);r4+=4;goto out;}
L711c9c:steps+=2;
r0=4u;
{pc=LD(u32,4,r4,7412897u);r4+=4;goto out;}
L711ca2:steps+=2;
r0=9u;
{pc=LD(u32,4,r4,7412903u);r4+=4;goto out;}
L711ca8:steps+=2;
r0=11u;
{pc=LD(u32,4,r4,7412909u);r4+=4;goto out;}
L711cae:steps+=2;
r0=13u;
{pc=LD(u32,4,r4,7412915u);r4+=4;goto out;}
L711cb4:steps+=2;
r0=14u;
{pc=LD(u32,4,r4,7412921u);r4+=4;goto out;}
L711cba:steps+=2;
r0=6u;
{pc=LD(u32,4,r4,7412927u);r4+=4;goto out;}
L711cc0:steps+=3;
{u32 x=r0,y=(4294967004u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L711ce9;
L711cca:steps+=1;
{pc=LD(u32,4,(7413264u+(r0<<2)),7412938u);if(steps>=X->end)goto out_flags;goto dispatch;}
L711cd1:steps+=2;
r0=7u;
{pc=LD(u32,4,r4,7412950u);r4+=4;goto out;}
L711cd7:steps+=2;
r0=8u;
{pc=LD(u32,4,r4,7412956u);r4+=4;goto out;}
L711cdd:steps+=2;
r0=10u;
{pc=LD(u32,4,r4,7412962u);r4+=4;goto out;}
L711ce3:steps+=2;
r0=12u;
{pc=LD(u32,4,r4,7412968u);r4+=4;goto out;}
L711ce9:steps+=2;
r0=15u;
{pc=LD(u32,4,r4,7412974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f711e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7413296u:goto L711e30;
case 7413320u:goto L711e48;
case 7413332u:goto L711e54;
case 7413343u:goto L711e5f;
case 7413351u:goto L711e67;
case 7413358u:goto L711e6e;
case 7413365u:goto L711e75;
case 7413376u:goto L711e80;
case 7413391u:goto L711e8f;
case 7413393u:goto L711e91;
case 7413401u:goto L711e99;
case 7413404u:goto L711e9c;
case 7413412u:goto L711ea4;
case 7413423u:goto L711eaf;
case 7413424u:goto L711eb0;
case 7413438u:goto L711ebe;
case 7413454u:goto L711ece;
case 7413483u:goto L711eeb;
case 7413494u:goto L711ef6;
case 7413500u:goto L711efc;
case 7413512u:goto L711f08;
case 7413534u:goto L711f1e;
case 7413550u:goto L711f2e;
case 7413564u:goto L711f3c;
default:goto out_flags;}
L711e30:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7413299u);r4=p;}
r3=LD(u32,4,(28u+r4),7413300u);
{u32 x=LD(u32,4,(68u+r3),7413304u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r3),z,7413304u);}
{u32 x=LD(u32,4,(68u+r3),7413308u),y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7413315u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7413316u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7413317u);r4=p;}
if(((sf^of)|zf))goto L711e54;
L711e48:steps+=3;
r7=8167136u;
r6=r3;
{pc=7451888u;goto out_flags;}
L711e54:steps+=3;
{u32 x=LD(u32,4,(52u+r4),7413332u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(44u+r4),7413337u);
if(!zf)goto L711e9c;
L711e5f:steps+=2;
r0=LD(u32,4,(16u+r3),7413343u);
{u32 t=7412496u,p=r4-4;ST(u32,4,p,7413351u,7413346u);r4=p;pc=t;goto out;}
L711e67:steps+=3;
r7=r0;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L711e91;
L711e6e:steps+=2;
r6=r3;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7413365u,7413360u);r4=p;pc=t;goto out;}
L711e75:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7413365u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7413367u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7413369u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7413370u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7413376u,7413371u);r4=p;pc=t;goto out;}
L711e80:steps+=5;
r2=LD(u32,4,(48u+r3),7413376u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
r0=r7;
{u32 t=7467584u,p=r4-4;ST(u32,4,p,7413391u,7413386u);r4=p;pc=t;goto out;}
L711e8f:steps+=1;
goto L711e9c;
L711e91:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7413393u);r4=p;}
r0=r5;
{u32 t=7411440u,p=r4-4;ST(u32,4,p,7413401u,7413396u);r4=p;pc=t;goto out;}
L711e99:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L711e9c:steps+=2;
r0=LD(u32,4,(16u+r3),7413404u);
{u32 t=7412832u,p=r4-4;ST(u32,4,p,7413412u,7413407u);r4=p;pc=t;goto out;}
L711ea4:steps+=3;
r7=r0;
{u32 x=r7,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L711f3c;
L711eaf:steps+=1;

L711eb0:steps+=3;
r0=LD(u8,1,(7980888u+(r7<<1)),7413424u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),7413432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L711f3c;
L711ebe:steps+=5;
r1=LD(u32,4,(4u+r3),7413438u);
r0=300u;
{u32 x=LD(u32,4,(32u+r3),7413446u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r1,7413449u);
if(zf)goto L711eeb;
L711ece:steps+=10;
r2=LD(u32,4,(32u+r3),7413454u);
r1=LD(u32,4,(36u+r3),7413457u);
ST(u32,4,(16u+r3),r2,7413460u);
r2=LD(u32,4,(40u+r3),7413463u);
ST(u32,4,(20u+r3),r1,7413466u);
r1=LD(u32,4,(44u+r3),7413469u);
ST(u32,4,(24u+r3),r2,7413472u);
ST(u32,4,(28u+r3),r1,7413475u);
ST(u32,4,(32u+r3),r0,7413478u);
goto L711efc;
L711eeb:steps+=4;
r2=(24u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7413486u);r4=p;}
r0=r3;
{u32 t=7456624u,p=r4-4;ST(u32,4,p,7413494u,7413489u);r4=p;pc=t;goto out;}
L711ef6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r3),r0,7413497u);
L711efc:steps+=4;
r1=LD(u32,4,(48u+r3),7413500u);
r6=r5;
r0=r7;
{u32 t=7467968u,p=r4-4;ST(u32,4,p,7413512u,7413507u);r4=p;pc=t;goto out;}
L711f08:steps+=7;
r0=LD(u8,1,(7980889u+(r7<<1)),7413512u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7413520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7413522u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7413527u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7413528u);r4=p;}
{u32 t=7413296u,p=r4-4;ST(u32,4,p,7413534u,7413529u);r4=p;pc=t;goto out;}
L711f1e:steps+=6;
r1=LD(u32,4,(48u+r3),7413534u);
r6=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7413539u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7413540u);r4=p;}
r0=(40u+r4);
{u32 t=7468224u,p=r4-4;ST(u32,4,p,7413550u,7413545u);r4=p;pc=t;goto out;}
L711f2e:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!zf){if(steps>=X->end){pc=7413424u;goto out_flags;}goto L711eb0;}
L711f3c:steps+=8;
{u32 x=LD(u32,4,(68u+r3),7413564u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r3),z,7413564u);}
r0=r7;
{u32 x=LD(u32,4,r4,7413570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7413571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7413572u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7413573u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7413577u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f711f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7413616u:goto L711f70;
case 7413626u:goto L711f7a;
case 7413640u:goto L711f88;
case 7413646u:goto L711f8e;
case 7413652u:goto L711f94;
case 7413656u:goto L711f98;
case 7413660u:goto L711f9c;
case 7413788u:goto L71201c;
default:goto out_flags;}
L711f70:steps+=3;
{u32 x=r0,y=(4294967171u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(175u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L711f8e;
L711f7a:steps+=2;
r0=LD(u8,1,(7413660u+r0),7413626u);
{pc=LD(u32,4,(7413652u+(r0<<2)),7413633u);if(steps>=X->end)goto out_flags;goto dispatch;}
L711f88:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7413645u);r4+=4;goto out;}
L711f8e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7413648u);r4+=4;goto out;}
L711f94:steps+=2;
ST(u8,1,(0u+r7),((r3>>0)&255u),7413652u);
if(!of)goto L711f98;
L711f98:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7413656u;if(X->exec(X->cpu,78,34359738411ull,67937792688128ull,0ull)){X->fault=3;*X->steps=steps;return 7413656u;}LOAD_REGS;LOAD_FLAGS;
if(!of)goto L711f9c;
L711f9c:steps+=64;
{u32 x=LD(u8,1,(0u+r1),7413660u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,7413660u);}
{u32 x=LD(u32,4,(0u+r1),7413662u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413662u);}
{u32 x=LD(u32,4,(0u+r1),7413664u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413664u);}
{u32 x=LD(u32,4,(0u+r1),7413666u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413666u);}
{u32 x=LD(u32,4,(0u+r1),7413668u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413668u);}
{u32 x=LD(u32,4,(0u+r1),7413670u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413670u);}
{u32 x=LD(u32,4,(0u+r1),7413672u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413672u);}
{u32 x=LD(u32,4,(0u+r1),7413674u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413674u);}
{u32 x=LD(u32,4,(0u+r1),7413676u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413676u);}
{u32 x=LD(u32,4,(0u+r1),7413678u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413678u);}
{u32 x=LD(u32,4,(0u+r1),7413680u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413680u);}
{u32 x=LD(u32,4,(0u+r1),7413682u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413682u);}
{u32 x=LD(u32,4,(0u+r1),7413684u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413684u);}
{u32 x=LD(u32,4,(0u+r1),7413686u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413686u);}
{u32 x=LD(u32,4,(0u+r1),7413688u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413688u);}
{u32 x=LD(u32,4,(0u+r1),7413690u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413690u);}
{u32 x=LD(u32,4,(0u+r1),7413692u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413692u);}
{u32 x=LD(u32,4,(0u+r1),7413694u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413694u);}
{u32 x=LD(u32,4,(0u+r1),7413696u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413696u);}
{u32 x=LD(u32,4,(0u+r1),7413698u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413698u);}
{u32 x=LD(u32,4,(0u+r1),7413700u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413700u);}
{u32 x=LD(u32,4,(0u+r1),7413702u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413702u);}
{u32 x=LD(u32,4,(0u+r1),7413704u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413704u);}
{u32 x=LD(u32,4,(0u+r1),7413706u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413706u);}
{u32 x=LD(u32,4,(0u+r1),7413708u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413708u);}
{u32 x=LD(u32,4,(0u+r1),7413710u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413710u);}
{u32 x=LD(u32,4,(0u+r1),7413712u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413712u);}
{u32 x=LD(u32,4,(0u+r1),7413714u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413714u);}
{u32 x=LD(u32,4,(0u+r1),7413716u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413716u);}
{u32 x=LD(u32,4,(0u+r1),7413718u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413718u);}
{u32 x=LD(u32,4,(0u+r1),7413720u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413720u);}
{u32 x=LD(u32,4,(0u+r1),7413722u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413722u);}
{u32 x=LD(u32,4,(0u+r1),7413724u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413724u);}
{u32 x=LD(u32,4,(0u+r1),7413726u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413726u);}
{u32 x=LD(u32,4,(0u+r1),7413728u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413728u);}
{u32 x=LD(u32,4,(0u+r1),7413730u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413730u);}
{u32 x=LD(u32,4,(0u+r1),7413732u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413732u);}
{u32 x=LD(u32,4,(0u+r1),7413734u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413734u);}
{u32 x=LD(u32,4,(0u+r1),7413736u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413736u);}
{u32 x=LD(u32,4,(0u+r1),7413738u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413738u);}
{u32 x=LD(u32,4,(0u+r1),7413740u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413740u);}
{u32 x=LD(u32,4,(0u+r1),7413742u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413742u);}
{u32 x=LD(u32,4,(0u+r1),7413744u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413744u);}
{u32 x=LD(u32,4,(0u+r1),7413746u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413746u);}
{u32 x=LD(u32,4,(0u+r1),7413748u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413748u);}
{u32 x=LD(u32,4,(0u+r1),7413750u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413750u);}
{u32 x=LD(u32,4,(0u+r1),7413752u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413752u);}
{u32 x=LD(u32,4,(0u+r1),7413754u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413754u);}
{u32 x=LD(u32,4,(0u+r1),7413756u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413756u);}
{u32 x=LD(u32,4,(0u+r1),7413758u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413758u);}
{u32 x=LD(u32,4,(0u+r1),7413760u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413760u);}
{u32 x=LD(u32,4,(0u+r1),7413762u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413762u);}
{u32 x=LD(u32,4,(0u+r1),7413764u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413764u);}
{u32 x=LD(u32,4,(0u+r1),7413766u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413766u);}
{u32 x=LD(u32,4,(0u+r1),7413768u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413768u);}
{u32 x=LD(u32,4,(0u+r1),7413770u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413770u);}
{u32 x=LD(u32,4,(0u+r1),7413772u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413772u);}
{u32 x=LD(u32,4,(0u+r1),7413774u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413774u);}
{u32 x=LD(u32,4,(0u+r1),7413776u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413776u);}
{u32 x=LD(u32,4,(0u+r1),7413778u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413778u);}
{u32 x=LD(u32,4,(0u+r1),7413780u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413780u);}
{u32 x=LD(u32,4,(0u+r1),7413782u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413782u);}
{u32 x=LD(u32,4,(0u+r1),7413784u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413784u);}
{u32 x=LD(u32,4,(0u+r1),7413786u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413786u);}
L71201c:steps+=25;
{u32 x=LD(u32,4,(0u+r1),7413788u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413788u);}
{u32 x=LD(u32,4,(0u+r1),7413790u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413790u);}
{u32 x=LD(u32,4,(0u+r1),7413792u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413792u);}
{u32 x=LD(u32,4,(0u+r1),7413794u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413794u);}
{u32 x=LD(u8,1,(0u+r0),7413796u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7413796u);}
{u32 x=LD(u8,1,(0u+r1),7413798u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,7413798u);}
{u32 x=LD(u32,4,(0u+r1),7413800u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413800u);}
{u32 x=LD(u32,4,(0u+r1),7413802u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413802u);}
{u32 x=LD(u32,4,(0u+r1),7413804u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413804u);}
{u32 x=LD(u32,4,(0u+r1),7413806u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413806u);}
{u32 x=LD(u32,4,(0u+r1),7413808u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413808u);}
{u32 x=LD(u32,4,(0u+r1),7413810u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413810u);}
{u32 x=LD(u32,4,(0u+r1),7413812u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413812u);}
{u32 x=LD(u32,4,(0u+r1),7413814u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413814u);}
{u32 x=LD(u32,4,(0u+r1),7413816u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413816u);}
{u32 x=LD(u32,4,(0u+r0),7413818u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7413818u);}
{u32 x=LD(u32,4,(0u+r1),7413820u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413820u);}
{u32 x=LD(u32,4,(0u+r1),7413822u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413822u);}
{u32 x=LD(u32,4,(0u+r1),7413824u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413824u);}
{u32 x=LD(u32,4,(0u+r1),7413826u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413826u);}
{u32 x=LD(u32,4,(0u+r1),7413828u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413828u);}
{u32 x=LD(u32,4,(0u+r1),7413830u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413830u);}
{u32 x=LD(u32,4,(0u+r1),7413832u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,7413832u);}
{u32 x=LD(u32,4,(0u+r0),7413834u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7413834u);}
X->fpc=7413836u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f712050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7413840u:goto L712050;
case 7413900u:goto L71208c;
case 7413908u:goto L712094;
default:goto out_flags;}
L712050:steps+=19;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r4),r1,7413846u);
ST(u32,4,(12u+r4),r1,7413850u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7413856u);r4=p;}
r6=LD(u32,4,(48u+r0),7413857u);
ST(u32,4,(28u+r4),r1,7413860u);
r2=LD(u32,4,(52u+r6),7413864u);
ST(u32,4,(20u+r4),r2,7413867u);
ST(u32,4,(24u+r4),r1,7413871u);
r1=LD(u32,4,(20u+r6),7413875u);
ST(u32,4,(8u+r4),r1,7413878u);
r1=LD(u32,4,(36u+r4),7413882u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7413886u);r4=p;}
r2=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7413891u);r4=p;}
ST(u32,4,(20u+r6),r2,7413892u);
{u32 t=7426432u,p=r4-4;ST(u32,4,p,7413900u,7413895u);r4=p;pc=t;goto out;}
L71208c:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7403920u,p=r4-4;ST(u32,4,p,7413908u,7413903u);r4=p;pc=t;goto out;}
L712094:steps+=3;
{u32 x=LD(u32,4,r4,7413908u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7413912u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7120a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7413920u:goto L7120a0;
case 7413937u:goto L7120b1;
case 7413943u:goto L7120b7;
case 7413951u:goto L7120bf;
case 7413959u:goto L7120c7;
case 7413967u:goto L7120cf;
case 7413975u:goto L7120d7;
case 7413981u:goto L7120dd;
case 7413985u:goto L7120e1;
case 7414012u:goto L7120fc;
case 7414031u:goto L71210f;
case 7414038u:goto L712116;
case 7414051u:goto L712123;
case 7414054u:goto L712126;
case 7414058u:goto L71212a;
default:goto out_flags;}
L7120a0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7413920u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7413921u);r4=p;}
r6=LD(u32,4,(48u+r1),7413922u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7413925u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
r2=LD(u32,4,(36u+r6),7413932u);
if(zf)goto L71212a;
L7120b1:steps+=2;
{u32 x=LD(u32,4,(4u+r0),7413937u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7120d7;
L7120b7:steps+=3;
r5=LD(u32,4,(8u+r0),7413943u);
{u32 x=r5,y=(LD(u32,4,(4u+r7),7413946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7120c7;
L7120bf:steps+=2;
r1=1u;
ST(u32,4,(8u+r0),r2,7413956u);
L7120c7:steps+=3;
r5=LD(u32,4,(12u+r0),7413959u);
{u32 x=r5,y=(LD(u32,4,(4u+r7),7413962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7120d7;
L7120cf:steps+=2;
r1=1u;
ST(u32,4,(12u+r0),r2,7413972u);
L7120d7:steps+=3;
r0=LD(u32,4,(0u+r0),7413975u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7413937u;goto out_flags;}goto L7120b1;}
L7120dd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71212a;
L7120e1:steps+=10;
r1=LD(u32,4,(36u+r6),7413985u);
r2=LD(u32,4,(12u+r6),7413988u);
r0=LD(u32,4,(8u+r2),7413991u);
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(4u+r7),7413997u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7414000u);r4=p;}
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7414004u);r4=p;}
r0=r6;
{u32 t=7468720u,p=r4-4;ST(u32,4,p,7414012u,7414007u);r4=p;pc=t;goto out;}
L7120fc:steps+=7;
r1=LD(u32,4,(0u+r6),7414012u);
r0=LD(u32,4,(36u+r6),7414014u);
r2=LD(u8,1,(79u+r1),7414017u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L712126;
L71210f:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L712123;
L712116:steps+=3;
r6=LD(u32,4,(12u+r6),7414038u);
r7=8168876u;
{pc=7451888u;goto out_flags;}
L712123:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),7414051u);
L712126:steps+=1;
{u32 x=LD(u32,4,(36u+r6),7414054u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r6),z,7414054u);}
L71212a:steps+=4;
{u32 x=LD(u32,4,r4,7414058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7414059u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7414060u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7414061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f712130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7414064u:goto L712130;
case 7414106u:goto L71215a;
case 7414115u:goto L712163;
case 7414125u:goto L71216d;
case 7414132u:goto L712174;
case 7414136u:goto L712178;
case 7414151u:goto L712187;
case 7414161u:goto L712191;
case 7414174u:goto L71219e;
case 7414193u:goto L7121b1;
case 7414201u:goto L7121b9;
case 7414209u:goto L7121c1;
case 7414216u:goto L7121c8;
case 7414222u:goto L7121ce;
case 7414235u:goto L7121db;
case 7414237u:goto L7121dd;
case 7414249u:goto L7121e9;
case 7414257u:goto L7121f1;
case 7414268u:goto L7121fc;
case 7414283u:goto L71220b;
case 7414308u:goto L712224;
case 7414313u:goto L712229;
case 7414320u:goto L712230;
case 7414326u:goto L712236;
case 7414339u:goto L712243;
case 7414349u:goto L71224d;
case 7414361u:goto L712259;
case 7414371u:goto L712263;
case 7414380u:goto L71226c;
case 7414387u:goto L712273;
case 7414399u:goto L71227f;
case 7414407u:goto L712287;
case 7414418u:goto L712292;
case 7414420u:goto L712294;
case 7414432u:goto L7122a0;
case 7414446u:goto L7122ae;
case 7414453u:goto L7122b5;
case 7414461u:goto L7122bd;
case 7414504u:goto L7122e8;
case 7414512u:goto L7122f0;
case 7414517u:goto L7122f5;
case 7414524u:goto L7122fc;
case 7414536u:goto L712308;
case 7414549u:goto L712315;
case 7414554u:goto L71231a;
case 7414561u:goto L712321;
case 7414573u:goto L71232d;
case 7414586u:goto L71233a;
case 7414598u:goto L712346;
case 7414603u:goto L71234b;
case 7414613u:goto L712355;
case 7414667u:goto L71238b;
case 7414674u:goto L712392;
case 7414686u:goto L71239e;
case 7414694u:goto L7123a6;
case 7414741u:goto L7123d5;
case 7414753u:goto L7123e1;
case 7414773u:goto L7123f5;
case 7414787u:goto L712403;
case 7414804u:goto L712414;
case 7414819u:goto L712423;
case 7414826u:goto L71242a;
case 7414831u:goto L71242f;
case 7414841u:goto L712439;
case 7414844u:goto L71243c;
case 7414852u:goto L712444;
case 7414867u:goto L712453;
case 7414878u:goto L71245e;
case 7414891u:goto L71246b;
case 7414902u:goto L712476;
case 7414915u:goto L712483;
case 7414926u:goto L71248e;
case 7414936u:goto L712498;
default:goto out_flags;}
L712130:steps+=12;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7414067u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7414068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7414069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7414070u);r4=p;}
r7=LD(u32,4,(80u+r4),7414071u);
r0=LD(u32,4,(4u+r7),7414075u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r7);
ST(u32,4,(20u+r4),4294967295u,7414084u);
ST(u32,4,(24u+r4),0u,7414092u);
if((sf^of))goto L712498;
L71215a:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L712498;
L712163:steps+=3;
r5=LD(u32,4,(76u+r4),7414115u);
{u32 x=LD(u32,4,(16u+r5),7414119u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7121b9;
L71216d:steps+=2;
r6=r5;
{u32 t=7401664u,p=r4-4;ST(u32,4,p,7414132u,7414127u);r4=p;pc=t;goto out;}
L712174:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7121b9;
L712178:steps+=5;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7414140u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7414141u);r4=p;}
ST(u32,4,(56u+r4),r7,7414142u);
{u32 t=7410768u,p=r4-4;ST(u32,4,p,7414151u,7414146u);r4=p;pc=t;goto out;}
L712187:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r4),7414154u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71219e;
L712191:steps+=4;
r2=(52u+r4);
r0=r7;
r1=r5;
{u32 t=7413920u,p=r4-4;ST(u32,4,p,7414174u,7414169u);r4=p;pc=t;goto out;}
L71219e:steps+=7;
r1=LD(u32,4,(84u+r4),7414174u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7414181u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7414186u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7414187u);r4=p;}
{u32 t=7414064u,p=r4-4;ST(u32,4,p,7414193u,7414188u);r4=p;pc=t;goto out;}
L7121b1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7122bd;
L7121b9:steps+=3;
r0=LD(u32,4,(16u+r5),7414201u);
{u32 x=r0,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712224;
L7121c1:steps+=2;
r6=r5;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7414216u,7414211u);r4=p;pc=t;goto out;}
L7121c8:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7414216u),y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7121dd;
L7121ce:steps+=2;
ST(u32,4,(24u+r4),1u,7414222u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7414235u,7414230u);r4=p;pc=t;goto out;}
L7121db:steps+=1;
goto L7121e9;
L7121dd:steps+=3;
r7=61u;
r0=r5;
{u32 t=7401744u,p=r4-4;ST(u32,4,p,7414249u,7414244u);r4=p;pc=t;goto out;}
L7121e9:steps+=1;
ST(u32,4,(20u+r4),12u,7414249u);
L7121f1:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7414257u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L712287;
L7121fc:steps+=4;
r2=LD(u32,4,(48u+r5),7414268u);
r6=1u;
r0=r6;
{u32 t=7464064u,p=r4-4;ST(u32,4,p,7414283u,7414278u);r4=p;pc=t;goto out;}
L71220b:steps+=6;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r4),r1,7414286u);
ST(u32,4,(44u+r4),r1,7414290u);
ST(u32,4,(28u+r4),4u,7414294u);
ST(u32,4,(32u+r4),r0,7414302u);
goto L712294;
L712224:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712263;
L712229:steps+=2;
r6=r5;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7414320u,7414315u);r4=p;pc=t;goto out;}
L712230:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7414320u),y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71224d;
L712236:steps+=2;
ST(u32,4,(24u+r4),1u,7414326u);
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7414339u,7414334u);r4=p;pc=t;goto out;}
L712243:steps+=2;
ST(u32,4,(20u+r4),13u,7414339u);
{if(steps>=X->end){pc=7414257u;goto out_flags;}goto L7121f1;}
L71224d:steps+=3;
r7=61u;
r0=r5;
{u32 t=7401744u,p=r4-4;ST(u32,4,p,7414361u,7414356u);r4=p;pc=t;goto out;}
L712259:steps+=2;
ST(u32,4,(20u+r4),13u,7414361u);
{if(steps>=X->end){pc=7414257u;goto out_flags;}goto L7121f1;}
L712263:steps+=2;
{u32 x=r0,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7122f0;
L71226c:steps+=2;
r6=r5;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7414387u,7414382u);r4=p;pc=t;goto out;}
L712273:steps+=3;
r7=61u;
r0=r5;
{u32 t=7401744u,p=r4-4;ST(u32,4,p,7414399u,7414394u);r4=p;pc=t;goto out;}
L71227f:steps+=1;
ST(u32,4,(20u+r4),14u,7414399u);
L712287:steps+=3;
r7=(28u+r4);
r6=r5;
{u32 t=7408304u,p=r4-4;ST(u32,4,p,7414418u,7414413u);r4=p;pc=t;goto out;}
L712292:steps+=1;
r6=r0;
L712294:steps+=3;
r7=LD(u32,4,(84u+r4),7414420u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L71234b;
L7122a0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7414432u);r4=p;}
r1=(32u+r4);
r2=r7;
r0=r5;
{u32 t=7403584u,p=r4-4;ST(u32,4,p,7414446u,7414441u);r4=p;pc=t;goto out;}
L7122ae:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7122bd;
L7122b5:steps+=3;
r0=LD(u32,4,(48u+r5),7414453u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r0),7414458u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,7414458u);}
L7122bd:steps+=11;
r5=LD(u32,4,(48u+r5),7414461u);
r0=LD(u32,4,(36u+r5),7414464u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r1,7414473u);
ST(u32,4,(44u+r4),r1,7414477u);
ST(u32,4,(32u+r4),r0,7414481u);
r0=(28u+r4);
r1=r5;
ST(u32,4,(28u+r4),12u,7414491u);
{u32 t=7465568u,p=r4-4;ST(u32,4,p,7414504u,7414499u);r4=p;pc=t;goto out;}
L7122e8:steps+=6;
{u32 x=LD(u32,4,r4,7414504u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7414505u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7414506u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7414507u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7414511u);r4+=4;goto out;}
L7122f0:steps+=2;
{u32 x=r0,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L712315;
L7122f5:steps+=2;
r6=r5;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7414524u,7414519u);r4=p;pc=t;goto out;}
L7122fc:steps+=3;
r7=61u;
r0=r5;
{u32 t=7401744u,p=r4-4;ST(u32,4,p,7414536u,7414531u);r4=p;pc=t;goto out;}
L712308:steps+=2;
ST(u32,4,(20u+r4),15u,7414536u);
{if(steps>=X->end){pc=7414407u;goto out_flags;}goto L712287;}
L712315:steps+=2;
{u32 x=r0,y=(37u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L71233a;
L71231a:steps+=2;
r6=r5;
{u32 t=7401488u,p=r4-4;ST(u32,4,p,7414561u,7414556u);r4=p;pc=t;goto out;}
L712321:steps+=3;
r7=61u;
r0=r5;
{u32 t=7401744u,p=r4-4;ST(u32,4,p,7414573u,7414568u);r4=p;pc=t;goto out;}
L71232d:steps+=2;
ST(u32,4,(20u+r4),17u,7414573u);
{if(steps>=X->end){pc=7414407u;goto out_flags;}goto L712287;}
L71233a:steps+=3;
r7=61u;
r0=r5;
{u32 t=7401744u,p=r4-4;ST(u32,4,p,7414598u,7414593u);r4=p;pc=t;goto out;}
L712346:steps+=1;
{if(steps>=X->end){pc=7414407u;goto out_flags;}goto L712287;}
L71234b:steps+=3;
{u32 x=LD(u32,4,(28u+r4),7414603u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(48u+r5),7414608u);
if(!zf)goto L71238b;
L712355:steps+=14;
r0=LD(u32,4,(0u+r1),7414613u);
r2=LD(u32,4,(12u+r0),7414615u);
r0=LD(u32,4,(32u+r4),7414618u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(0u+r0),7414625u);
{u32 x=r2,y=(4294934719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,7414639u);
r2=LD(u32,4,(32u+r4),7414641u);
ST(u32,4,(28u+r4),12u,7414645u);
r0=LD(u32,4,(0u+r1),7414653u);
r1=LD(u32,4,(12u+r0),7414655u);
r0=LD(u8,1,(3u+r1+(r2<<2)),7414658u);
ST(u32,4,(32u+r4),r0,7414663u);
L71238b:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7414667u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7123a6;
L712392:steps+=3;
r1=LD(u32,4,(48u+r5),7414674u);
r0=(28u+r4);
{u32 t=7465568u,p=r4-4;ST(u32,4,p,7414686u,7414681u);r4=p;pc=t;goto out;}
L71239e:steps+=6;
{u32 x=LD(u32,4,r4,7414686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7414687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7414688u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7414689u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7414693u);r4+=4;goto out;}
L7123a6:steps+=14;
r0=LD(u32,4,(12u+r3),7414694u);
r1=LD(u32,4,(0u+r3),7414697u);
r2=LD(u32,4,(8u+r3),7414699u);
r7=LD(u32,4,(4u+r3),7414702u);
ST(u32,4,(60u+r4),r0,7414705u);
r0=LD(u32,4,(48u+r5),7414709u);
ST(u32,4,(48u+r4),r1,7414712u);
r1=LD(u32,4,(16u+r3),7414716u);
ST(u32,4,(56u+r4),r2,7414719u);
r2=LD(u32,4,(36u+r0),7414723u);
r6=r3;
ST(u32,4,(64u+r4),r1,7414728u);
ST(u32,4,(80u+r4),r2,7414732u);
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7414741u,7414736u);r4=p;pc=t;goto out;}
L7123d5:steps+=3;
r0=LD(u32,4,(48u+r5),7414741u);
r6=(28u+r4);
{u32 t=7464208u,p=r4-4;ST(u32,4,p,7414753u,7414748u);r4=p;pc=t;goto out;}
L7123e1:steps+=6;
r0=LD(u32,4,(48u+r5),7414753u);
r1=LD(u32,4,(80u+r4),7414756u);
ST(u32,4,(36u+r0),r1,7414760u);
r1=LD(u32,4,(48u+r5),7414763u);
r0=r3;
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7414773u,7414768u);r4=p;pc=t;goto out;}
L7123f5:steps+=4;
r1=LD(u32,4,(48u+r5),7414773u);
r6=r0;
r0=(28u+r4);
{u32 t=7465344u,p=r4-4;ST(u32,4,p,7414787u,7414782u);r4=p;pc=t;goto out;}
L712403:steps+=7;
r2=LD(u32,4,(20u+r4),7414787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7414791u);r4=p;}
r0=LD(u32,4,(48u+r5),7414792u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7414795u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7414796u);r4=p;}
r1=r6;
{u32 t=7468896u,p=r4-4;ST(u32,4,p,7414804u,7414799u);r4=p;pc=t;goto out;}
L712414:steps+=5;
r0=LD(u32,4,(60u+r4),7414804u);
{u32 x=r0,y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L71243c;
L712423:steps+=1;
{pc=LD(u32,4,(7414952u+(r0<<2)),7414819u);if(steps>=X->end)goto out_flags;goto dispatch;}
L71242a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7414826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7414828u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7414829u);r4=p;}
L71242f:steps+=3;
r0=LD(u32,4,(48u+r5),7414831u);
r1=r7;
{u32 t=7468896u,p=r4-4;ST(u32,4,p,7414841u,7414836u);r4=p;pc=t;goto out;}
L712439:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L71243c:steps+=6;
{u32 x=LD(u32,4,r4,7414844u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7414845u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7414846u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7414847u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7414851u);r4+=4;goto out;}
L712444:steps+=6;
r0=LD(u32,4,(48u+r5),7414852u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7414855u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7414857u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7414858u);r4=p;}
r1=r6;
{u32 t=7468896u,p=r4-4;ST(u32,4,p,7414867u,7414862u);r4=p;pc=t;goto out;}
L712453:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7414870u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7414871u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7414872u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7414873u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7414877u);r4+=4;goto out;}
L71245e:steps+=5;
r0=LD(u32,4,(48u+r5),7414878u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7414881u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7414882u);r4=p;}
r1=r6;
{u32 t=7468944u,p=r4-4;ST(u32,4,p,7414891u,7414886u);r4=p;pc=t;goto out;}
L71246b:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7414894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7414895u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7414896u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7414897u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7414901u);r4+=4;goto out;}
L712476:steps+=5;
r0=LD(u32,4,(48u+r5),7414902u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7414905u);r4=p;}
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7414906u);r4=p;}
r1=r6;
{u32 t=7468944u,p=r4-4;ST(u32,4,p,7414915u,7414910u);r4=p;pc=t;goto out;}
L712483:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7414918u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7414919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7414920u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7414921u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7414925u);r4+=4;goto out;}
L71248e:steps+=5;
r0=LD(u32,4,(56u+r4),7414926u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7414930u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7414931u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7414932u);r4=p;}
{if(steps>=X->end){pc=7414831u;goto out_flags;}goto L71242f;}
L712498:steps+=3;
r6=LD(u32,4,(76u+r4),7414936u);
r7=8167160u;
{pc=7451888u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
