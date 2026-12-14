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
u32 a2_f60e2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6349552u:goto L60e2f0;
case 6349621u:goto L60e335;
case 6349630u:goto L60e33e;
case 6349643u:goto L60e34b;
case 6349666u:goto L60e362;
case 6349675u:goto L60e36b;
case 6349685u:goto L60e375;
case 6349688u:goto L60e378;
default:goto out_flags;}
L60e2f0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6349552u);r4=p;}
{u32 x=7071480u,p=r4-4;ST(u32,4,p,x,6349554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6349559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6349565u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6349569u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6349570u);r4=p;}
r0=LD(u32,4,(7721152u),6349571u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6349578u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6349583u);
r6=r1;
r2=LD(u32,4,(56u+r4),6349591u);
r0=r2;
ST(u32,4,(36u+r4),15u,6349597u);
ST(u32,4,(32u+r4),0u,6349605u);
ST(u8,1,(16u+r4),0u,6349613u);
r7=(1u+r0);
L60e335:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6349621u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6349621u;goto out_flags;}goto L60e335;}
L60e33e:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6349632u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6349633u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6349643u,6349638u);r4=p;pc=t;goto out;}
L60e34b:steps+=7;
ST(u32,4,(48u+r4),0u,6349643u);
r1=LD(u32,4,(68u+r6),6349651u);
r0=LD(u32,4,(0u+r1),6349654u);
r0=LD(u32,4,(28u+r0),6349656u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6349663u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6349666u,6349664u);r4=p;pc=t;goto out;}
L60e362:steps+=3;
{u32 x=LD(u32,4,(36u+r4),6349666u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L60e378;
L60e36b:steps+=3;
r1=LD(u32,4,(16u+r4),6349675u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6349679u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6349685u,6349680u);r4=p;pc=t;goto out;}
L60e375:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60e378:steps+=8;
r0=r6;
r1=LD(u32,4,(40u+r4),6349690u);
ST(u32,4,(0u+X->fs),r1,6349694u);
{u32 x=LD(u32,4,r4,6349701u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6349702u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6349703u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6349707u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60e390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6349712u:goto L60e390;
default:goto out_flags;}
L60e390:steps+=3;
r0=LD(u32,4,(68u+r1),6349712u);
r0=LD(u32,4,(4u+r0),6349715u);
{pc=LD(u32,4,r4,6349718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60e3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6349728u:goto L60e3a0;
default:goto out_flags;}
L60e3a0:steps+=3;
r0=LD(u32,4,(68u+r1),6349728u);
r0=LD(u32,4,(12u+r0),6349731u);
{pc=LD(u32,4,r4,6349734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60e3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6349744u:goto L60e3b0;
default:goto out_flags;}
L60e3b0:steps+=4;
r1=LD(u32,4,(68u+r1),6349744u);
r0=LD(u32,4,(0u+r1),6349747u);
r2=LD(u32,4,(24u+r0),6349749u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60e3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6349760u:goto L60e3c0;
default:goto out_flags;}
L60e3c0:steps+=4;
r1=LD(u32,4,(68u+r1),6349760u);
r0=LD(u32,4,(0u+r1),6349763u);
r2=LD(u32,4,(20u+r0),6349765u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60e3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6349776u:goto L60e3d0;
case 6349809u:goto L60e3f1;
case 6349818u:goto L60e3fa;
case 6349826u:goto L60e402;
case 6349835u:goto L60e40b;
case 6349844u:goto L60e414;
case 6349851u:goto L60e41b;
case 6349855u:goto L60e41f;
case 6349860u:goto L60e424;
case 6349869u:goto L60e42d;
case 6349873u:goto L60e431;
case 6349882u:goto L60e43a;
case 6349890u:goto L60e442;
case 6349901u:goto L60e44d;
case 6349905u:goto L60e451;
case 6349910u:goto L60e456;
case 6349919u:goto L60e45f;
case 6349923u:goto L60e463;
case 6349928u:goto L60e468;
case 6349930u:goto L60e46a;
case 6349938u:goto L60e472;
case 6349942u:goto L60e476;
case 6349947u:goto L60e47b;
case 6349956u:goto L60e484;
case 6349960u:goto L60e488;
case 6349965u:goto L60e48d;
case 6349967u:goto L60e48f;
case 6349985u:goto L60e4a1;
case 6349997u:goto L60e4ad;
case 6350006u:goto L60e4b6;
case 6350013u:goto L60e4bd;
case 6350019u:goto L60e4c3;
case 6350024u:goto L60e4c8;
case 6350033u:goto L60e4d1;
case 6350037u:goto L60e4d5;
case 6350046u:goto L60e4de;
case 6350052u:goto L60e4e4;
case 6350063u:goto L60e4ef;
case 6350067u:goto L60e4f3;
case 6350072u:goto L60e4f8;
case 6350081u:goto L60e501;
case 6350085u:goto L60e505;
case 6350094u:goto L60e50e;
case 6350098u:goto L60e512;
case 6350109u:goto L60e51d;
case 6350113u:goto L60e521;
case 6350118u:goto L60e526;
case 6350127u:goto L60e52f;
case 6350131u:goto L60e533;
case 6350134u:goto L60e536;
case 6350142u:goto L60e53e;
case 6350146u:goto L60e542;
case 6350151u:goto L60e547;
case 6350160u:goto L60e550;
case 6350164u:goto L60e554;
case 6350169u:goto L60e559;
case 6350171u:goto L60e55b;
case 6350194u:goto L60e572;
case 6350202u:goto L60e57a;
default:goto out_flags;}
L60e3d0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6349776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6349785u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6349786u);r4=p;}
r6=LD(u32,4,(12u+r5),6349787u);
r1=LD(u32,4,(8u+r6),6349790u);
r2=LD(u32,4,(12u+r6),6349793u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6349806u);r4=p;}
if(!zf)goto L60e40b;
L60e3f1:steps+=2;
r3=(24u+r4);
{u32 t=6379264u,p=r4-4;ST(u32,4,p,6349818u,6349813u);r4=p;pc=t;goto out;}
L60e3fa:steps+=2;
r1=LD(u32,4,(8u+r5),6349818u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,6349826u,6349821u);r4=p;pc=t;goto out;}
L60e402:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6349828u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6349829u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6349830u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6349833u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6349834u);r4+=4;goto out;}
L60e40b:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60e4b6;
L60e414:steps+=3;
r0=(32u+r2);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60e43a;
L60e41b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e43a;
L60e41f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6349855u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e431;
L60e424:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6349869u,6349864u);r4=p;pc=t;goto out;}
L60e42d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e43a;
L60e431:steps+=3;
r0=LD(u32,4,(8u+r0),6349873u);
ST(u32,4,(16u+r4),r0,6349876u);
goto L60e442;
L60e43a:steps+=1;
ST(u32,4,(16u+r4),0u,6349882u);
L60e442:steps+=4;
r0=LD(u32,4,(12u+r6),6349890u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6349896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60e468;
L60e44d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e468;
L60e451:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6349905u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e463;
L60e456:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6349919u,6349914u);r4=p;pc=t;goto out;}
L60e45f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e468;
L60e463:steps+=2;
r3=LD(u32,4,(8u+r0),6349923u);
goto L60e46a;
L60e468:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L60e46a:steps+=3;
r0=LD(u32,4,(12u+r6),6349930u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6349933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60e48d;
L60e472:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e48d;
L60e476:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6349942u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e488;
L60e47b:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6349956u,6349951u);r4=p;pc=t;goto out;}
L60e484:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e48d;
L60e488:steps+=2;
r0=LD(u32,4,(8u+r0),6349960u);
goto L60e48f;
L60e48d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60e48f:steps+=6;
r1=LD(u32,4,(16u+r4),6349967u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6349971u);r4=p;}
r1=r0;
r2=r3;
r0=(28u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,6349985u,6349980u);r4=p;pc=t;goto out;}
L60e4a1:steps+=3;
r1=LD(u32,4,(8u+r5),6349985u);
r0=(24u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,6349997u,6349992u);r4=p;pc=t;goto out;}
L60e4ad:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6349999u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6350000u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6350001u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6350004u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6350005u);r4+=4;goto out;}
L60e4b6:steps+=3;
r0=(48u+r2);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60e4de;
L60e4bd:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e4de;
L60e4c3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350019u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e4d5;
L60e4c8:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350033u,6350028u);r4=p;pc=t;goto out;}
L60e4d1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e4de;
L60e4d5:steps+=3;
r2=LD(u32,4,(8u+r0),6350037u);
ST(u32,4,(16u+r4),r2,6350040u);
goto L60e4e4;
L60e4de:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,6350048u);
L60e4e4:steps+=4;
r0=LD(u32,4,(12u+r6),6350052u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6350058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60e50e;
L60e4ef:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e50e;
L60e4f3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350067u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e505;
L60e4f8:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350081u,6350076u);r4=p;pc=t;goto out;}
L60e501:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e50e;
L60e505:steps+=3;
r0=LD(u32,4,(8u+r0),6350085u);
ST(u32,4,(20u+r4),r0,6350088u);
goto L60e512;
L60e50e:steps+=1;
ST(u32,4,(20u+r4),r3,6350094u);
L60e512:steps+=4;
r0=LD(u32,4,(12u+r6),6350098u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6350104u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60e536;
L60e51d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e536;
L60e521:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350113u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e533;
L60e526:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350127u,6350122u);r4=p;pc=t;goto out;}
L60e52f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e536;
L60e533:steps+=1;
r3=LD(u32,4,(8u+r0),6350131u);
L60e536:steps+=3;
r0=LD(u32,4,(12u+r6),6350134u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6350137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60e559;
L60e53e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e559;
L60e542:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350146u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e554;
L60e547:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350160u,6350155u);r4=p;pc=t;goto out;}
L60e550:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e559;
L60e554:steps+=2;
r0=LD(u32,4,(8u+r0),6350164u);
goto L60e55b;
L60e559:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60e55b:steps+=8;
r1=LD(u32,4,(16u+r4),6350171u);
r2=LD(u32,4,(20u+r4),6350175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6350179u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6350180u);r4=p;}
r1=r0;
r2=r3;
r0=(32u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,6350194u,6350189u);r4=p;pc=t;goto out;}
L60e572:steps+=2;
r1=LD(u32,4,(8u+r5),6350194u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,6350202u,6350197u);r4=p;pc=t;goto out;}
L60e57a:steps+=7;
{u32 x=LD(u32,4,r4,6350202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6350203u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6350206u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6350209u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6350210u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60e590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6350224u:goto L60e590;
case 6350240u:goto L60e5a0;
case 6350244u:goto L60e5a4;
case 6350249u:goto L60e5a9;
case 6350258u:goto L60e5b2;
case 6350262u:goto L60e5b6;
case 6350267u:goto L60e5bb;
case 6350269u:goto L60e5bd;
case 6350280u:goto L60e5c8;
case 6350289u:goto L60e5d1;
default:goto out_flags;}
L60e590:steps+=6;
r1=LD(u32,4,(8u+r4),6350224u);
r0=LD(u32,4,(12u+r1),6350228u);
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6350234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6350237u);r4=p;}
if(!cf)goto L60e5bb;
L60e5a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e5bb;
L60e5a4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350244u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e5b6;
L60e5a9:steps+=2;
r7=(8u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350258u,6350253u);r4=p;pc=t;goto out;}
L60e5b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e5bb;
L60e5b6:steps+=2;
r0=LD(u32,4,(8u+r0),6350262u);
goto L60e5bd;
L60e5bb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60e5bd:steps+=3;
r1=r0;
r0=(24u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,6350280u,6350275u);r4=p;pc=t;goto out;}
L60e5c8:steps+=2;
r1=LD(u32,4,(48u+r4),6350280u);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,6350289u,6350284u);r4=p;pc=t;goto out;}
L60e5d1:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6350291u);r4+=4;r7=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6350295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60e5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6350304u:goto L60e5e0;
case 6350329u:goto L60e5f9;
case 6350344u:goto L60e608;
case 6350359u:goto L60e617;
case 6350367u:goto L60e61f;
case 6350372u:goto L60e624;
case 6350381u:goto L60e62d;
case 6350389u:goto L60e635;
case 6350401u:goto L60e641;
case 6350406u:goto L60e646;
case 6350410u:goto L60e64a;
case 6350417u:goto L60e651;
case 6350428u:goto L60e65c;
case 6350433u:goto L60e661;
case 6350458u:goto L60e67a;
case 6350473u:goto L60e689;
case 6350487u:goto L60e697;
case 6350492u:goto L60e69c;
case 6350517u:goto L60e6b5;
case 6350532u:goto L60e6c4;
case 6350546u:goto L60e6d2;
case 6350551u:goto L60e6d7;
case 6350576u:goto L60e6f0;
case 6350591u:goto L60e6ff;
case 6350605u:goto L60e70d;
case 6350610u:goto L60e712;
case 6350635u:goto L60e72b;
case 6350650u:goto L60e73a;
case 6350661u:goto L60e745;
case 6350666u:goto L60e74a;
case 6350675u:goto L60e753;
case 6350679u:goto L60e757;
case 6350692u:goto L60e764;
case 6350700u:goto L60e76c;
case 6350705u:goto L60e771;
case 6350717u:goto L60e77d;
case 6350721u:goto L60e781;
case 6350736u:goto L60e790;
case 6350744u:goto L60e798;
case 6350752u:goto L60e7a0;
case 6350757u:goto L60e7a5;
case 6350766u:goto L60e7ae;
case 6350770u:goto L60e7b2;
case 6350781u:goto L60e7bd;
case 6350789u:goto L60e7c5;
case 6350794u:goto L60e7ca;
case 6350803u:goto L60e7d3;
case 6350807u:goto L60e7d7;
case 6350821u:goto L60e7e5;
case 6350827u:goto L60e7eb;
case 6350835u:goto L60e7f3;
case 6350840u:goto L60e7f8;
case 6350849u:goto L60e801;
case 6350853u:goto L60e805;
case 6350864u:goto L60e810;
case 6350872u:goto L60e818;
case 6350877u:goto L60e81d;
case 6350886u:goto L60e826;
case 6350890u:goto L60e82a;
case 6350905u:goto L60e839;
case 6350911u:goto L60e83f;
case 6350919u:goto L60e847;
case 6350924u:goto L60e84c;
case 6350933u:goto L60e855;
case 6350937u:goto L60e859;
case 6350944u:goto L60e860;
case 6350952u:goto L60e868;
case 6350957u:goto L60e86d;
case 6350966u:goto L60e876;
case 6350970u:goto L60e87a;
case 6350985u:goto L60e889;
case 6351022u:goto L60e8ae;
case 6351026u:goto L60e8b2;
case 6351037u:goto L60e8bd;
case 6351041u:goto L60e8c1;
case 6351046u:goto L60e8c6;
case 6351055u:goto L60e8cf;
case 6351059u:goto L60e8d3;
case 6351068u:goto L60e8dc;
case 6351072u:goto L60e8e0;
case 6351083u:goto L60e8eb;
case 6351087u:goto L60e8ef;
case 6351092u:goto L60e8f4;
case 6351101u:goto L60e8fd;
case 6351105u:goto L60e901;
case 6351108u:goto L60e904;
case 6351116u:goto L60e90c;
case 6351120u:goto L60e910;
case 6351125u:goto L60e915;
case 6351134u:goto L60e91e;
case 6351138u:goto L60e922;
case 6351143u:goto L60e927;
case 6351145u:goto L60e929;
default:goto out_flags;}
L60e5e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6350304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6350316u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6350317u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6350318u);r4=p;}
r7=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(((sf^of)|zf))goto L60e641;
L60e5f9:steps+=5;
r1=LD(u32,4,(12u+r3),6350329u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r3),6350339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60e646;
L60e608:steps+=4;
r0=LD(u32,4,(12u+r3),6350344u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6350350u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60e8ae;
L60e617:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e8ae;
L60e61f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350367u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e635;
L60e624:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350381u,6350376u);r4=p;pc=t;goto out;}
L60e62d:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e8ae;
L60e635:steps+=3;
r2=LD(u32,4,(8u+r0),6350389u);
ST(u32,4,(16u+r4),r2,6350392u);
goto L60e8b2;
L60e641:steps+=1;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6350406u,6350401u);r4=p;pc=t;goto out;}
L60e646:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6350344u;goto out_flags;}goto L60e608;}
L60e64a:steps+=3;
r0=LD(u32,4,(0u+r0),6350410u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6350344u;goto out_flags;}goto L60e608;}
L60e651:steps+=4;
r0=LD(u32,4,(16u+r3),6350417u);
r2=LD(u32,4,(60u+r0),6350420u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6350423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60e661;
L60e65c:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6350433u,6350428u);r4=p;pc=t;goto out;}
L60e661:steps+=6;
r6=LD(u32,4,(8u+r3),6350433u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6350436u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6350441u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6350447u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6350458u,6350453u);r4=p;pc=t;goto out;}
L60e67a:steps+=5;
ST(u32,4,(8u+r6),r0,6350458u);
{u32 x=LD(u32,4,(8u+r3),6350461u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6350461u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6350465u);r4=p;}
r0=r7;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6350473u,6350468u);r4=p;pc=t;goto out;}
L60e689:steps+=5;
r0=LD(u32,4,(16u+r3),6350473u);
r1=LD(u32,4,(60u+r0),6350476u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6350482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60e69c;
L60e697:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6350492u,6350487u);r4=p;pc=t;goto out;}
L60e69c:steps+=6;
r6=LD(u32,4,(8u+r3),6350492u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6350495u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6350500u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6350506u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6350517u,6350512u);r4=p;pc=t;goto out;}
L60e6b5:steps+=5;
ST(u32,4,(8u+r6),r0,6350517u);
{u32 x=LD(u32,4,(8u+r3),6350520u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6350520u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6350524u);r4=p;}
r0=r7;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6350532u,6350527u);r4=p;pc=t;goto out;}
L60e6c4:steps+=5;
r0=LD(u32,4,(16u+r3),6350532u);
r2=LD(u32,4,(60u+r0),6350535u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6350541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60e6d7;
L60e6d2:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6350551u,6350546u);r4=p;pc=t;goto out;}
L60e6d7:steps+=6;
r6=LD(u32,4,(8u+r3),6350551u);
{u32 x=7303800u,p=r4-4;ST(u32,4,p,x,6350554u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6350559u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6350565u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6350576u,6350571u);r4=p;pc=t;goto out;}
L60e6f0:steps+=5;
ST(u32,4,(8u+r6),r0,6350576u);
{u32 x=LD(u32,4,(8u+r3),6350579u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6350579u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6350583u);r4=p;}
r0=r7;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6350591u,6350586u);r4=p;pc=t;goto out;}
L60e6ff:steps+=5;
r0=LD(u32,4,(16u+r3),6350591u);
r1=LD(u32,4,(60u+r0),6350594u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6350600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60e712;
L60e70d:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6350610u,6350605u);r4=p;pc=t;goto out;}
L60e712:steps+=6;
r6=LD(u32,4,(8u+r3),6350610u);
{u32 x=7303808u,p=r4-4;ST(u32,4,p,x,6350613u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6350618u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6350624u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6350635u,6350630u);r4=p;pc=t;goto out;}
L60e72b:steps+=5;
ST(u32,4,(8u+r6),r0,6350635u);
{u32 x=LD(u32,4,(8u+r3),6350638u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6350638u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6350642u);r4=p;}
r0=r7;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6350650u,6350645u);r4=p;pc=t;goto out;}
L60e73a:steps+=4;
r0=LD(u32,4,(8u+r3),6350650u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60e790;
L60e745:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350661u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e757;
L60e74a:steps+=2;
r7=(120u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350675u,6350670u);r4=p;pc=t;goto out;}
L60e753:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e790;
L60e757:steps+=5;
r0=LD(u32,4,(8u+r0),6350679u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6350686u);
if(!zf)goto L60e798;
L60e764:steps+=3;
r0=LD(u32,4,(8u+r3),6350692u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60e781;
L60e76c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350700u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e798;
L60e771:steps+=2;
r7=(136u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350717u,6350712u);r4=p;pc=t;goto out;}
L60e77d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60e798;
L60e781:steps+=5;
r2=LD(u32,4,(7244576u),6350721u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6350727u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6350728u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6350730u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6350736u,6350731u);r4=p;pc=t;goto out;}
L60e790:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r6,6350738u);
{if(steps>=X->end){pc=6350692u;goto out_flags;}goto L60e764;}
L60e798:steps+=3;
r0=LD(u32,4,(8u+r3),6350744u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60e7e5;
L60e7a0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350752u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e7b2;
L60e7a5:steps+=2;
r7=(88u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350766u,6350761u);r4=p;pc=t;goto out;}
L60e7ae:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e7e5;
L60e7b2:steps+=4;
r0=LD(u32,4,(8u+r0),6350770u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6350775u);
if(!zf)goto L60e7eb;
L60e7bd:steps+=3;
r0=LD(u32,4,(8u+r3),6350781u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60e7d7;
L60e7c5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350789u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e7eb;
L60e7ca:steps+=2;
r7=(104u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350803u,6350798u);r4=p;pc=t;goto out;}
L60e7d3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60e7eb;
L60e7d7:steps+=5;
r0=LD(u32,4,(7244576u),6350807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6350812u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6350813u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6350815u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6350821u,6350816u);r4=p;pc=t;goto out;}
L60e7e5:steps+=2;
ST(u32,4,(16u+r4),r6,6350821u);
{if(steps>=X->end){pc=6350781u;goto out_flags;}goto L60e7bd;}
L60e7eb:steps+=3;
r0=LD(u32,4,(8u+r3),6350827u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60e839;
L60e7f3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350835u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e805;
L60e7f8:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350849u,6350844u);r4=p;pc=t;goto out;}
L60e801:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e839;
L60e805:steps+=4;
r0=LD(u32,4,(8u+r0),6350853u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6350858u);
if(!zf)goto L60e83f;
L60e810:steps+=3;
r0=LD(u32,4,(8u+r3),6350864u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60e82a;
L60e818:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350872u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e83f;
L60e81d:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350886u,6350881u);r4=p;pc=t;goto out;}
L60e826:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60e83f;
L60e82a:steps+=5;
r1=LD(u32,4,(7244576u),6350890u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6350896u);r4=p;}
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6350897u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6350899u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6350905u,6350900u);r4=p;pc=t;goto out;}
L60e839:steps+=2;
ST(u32,4,(20u+r4),r6,6350905u);
{if(steps>=X->end){pc=6350864u;goto out_flags;}goto L60e810;}
L60e83f:steps+=3;
r0=LD(u32,4,(8u+r3),6350911u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60e860;
L60e847:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350919u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e859;
L60e84c:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350933u,6350928u);r4=p;pc=t;goto out;}
L60e855:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e860;
L60e859:steps+=3;
r6=LD(u32,4,(8u+r0),6350937u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60e889;
L60e860:steps+=3;
r0=LD(u32,4,(8u+r3),6350944u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60e87a;
L60e868:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6350952u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e889;
L60e86d:steps+=2;
r7=(56u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6350966u,6350961u);r4=p;pc=t;goto out;}
L60e876:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60e889;
L60e87a:steps+=5;
r2=LD(u32,4,(7244576u),6350970u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6350976u);r4=p;}
{u32 x=4294967292u,p=r4-4;ST(u32,4,p,x,6350977u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6350979u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6350985u,6350980u);r4=p;pc=t;goto out;}
L60e889:steps+=15;
r0=LD(u32,4,(8u+r5),6350985u);
r1=LD(u32,4,(20u+r4),6350988u);
r2=LD(u32,4,(16u+r4),6350992u);
{u32 x=LD(u32,4,(8u+r3),6350996u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6350996u);}
ST(u32,4,(4u+r0),r1,6351000u);
r1=LD(u32,4,(12u+r4),6351003u);
ST(u32,4,(0u+r0),r6,6351007u);
ST(u32,4,(8u+r0),r2,6351009u);
ST(u32,4,(12u+r0),r1,6351012u);
{u32 x=LD(u32,4,r4,6351015u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6351016u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6351017u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6351020u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6351021u);r4+=4;goto out;}
L60e8ae:steps+=1;
ST(u32,4,(16u+r4),r6,6351022u);
L60e8b2:steps+=4;
r0=LD(u32,4,(12u+r3),6351026u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6351032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60e8dc;
L60e8bd:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e8dc;
L60e8c1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6351041u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e8d3;
L60e8c6:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6351055u,6351050u);r4=p;pc=t;goto out;}
L60e8cf:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e8dc;
L60e8d3:steps+=3;
r0=LD(u32,4,(8u+r0),6351059u);
ST(u32,4,(12u+r4),r0,6351062u);
goto L60e8e0;
L60e8dc:steps+=1;
ST(u32,4,(12u+r4),r6,6351068u);
L60e8e0:steps+=4;
r0=LD(u32,4,(12u+r3),6351072u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6351078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60e904;
L60e8eb:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e904;
L60e8ef:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6351087u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e901;
L60e8f4:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6351101u,6351096u);r4=p;pc=t;goto out;}
L60e8fd:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e904;
L60e901:steps+=1;
r6=LD(u32,4,(8u+r0),6351105u);
L60e904:steps+=3;
r0=LD(u32,4,(12u+r3),6351108u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6351111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60e927;
L60e90c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e927;
L60e910:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6351120u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e922;
L60e915:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6351134u,6351129u);r4=p;pc=t;goto out;}
L60e91e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60e927;
L60e922:steps+=2;
r1=LD(u32,4,(8u+r0),6351138u);
goto L60e929;
L60e927:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L60e929:steps+=13;
r0=LD(u32,4,(8u+r5),6351145u);
r2=LD(u32,4,(16u+r4),6351148u);
{u32 x=LD(u32,4,r4,6351152u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r1,6351153u);
r1=LD(u32,4,(8u+r4),6351155u);
ST(u32,4,(4u+r0),r6,6351159u);
{u32 x=LD(u32,4,r4,6351162u);r4+=4;r6=x;}
ST(u32,4,(8u+r0),r1,6351163u);
ST(u32,4,(12u+r0),r2,6351166u);
{u32 x=LD(u32,4,r4,6351169u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6351172u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6351173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60e950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6351184u:goto L60e950;
case 6351211u:goto L60e96b;
case 6351223u:goto L60e977;
default:goto out_flags;}
L60e950:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6351184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r5),6351190u);
r0=(4294967280u+r4);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6351200u);r4=p;}
r0=1u;
{u32 t=6350304u,p=r4-4;ST(u32,4,p,6351211u,6351206u);r4=p;pc=t;goto out;}
L60e96b:steps+=4;
r1=LD(u32,4,(8u+r5),6351211u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6351217u);r4=p;}
{u32 t=5138560u,p=r4-4;ST(u32,4,p,6351223u,6351218u);r4=p;pc=t;goto out;}
L60e977:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6351227u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6351228u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60e980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6351232u:goto L60e980;
case 6351315u:goto L60e9d3;
case 6351323u:goto L60e9db;
case 6351332u:goto L60e9e4;
case 6351341u:goto L60e9ed;
case 6351348u:goto L60e9f4;
case 6351352u:goto L60e9f8;
case 6351357u:goto L60e9fd;
case 6351366u:goto L60ea06;
case 6351370u:goto L60ea0a;
case 6351379u:goto L60ea13;
case 6351387u:goto L60ea1b;
case 6351413u:goto L60ea35;
case 6351435u:goto L60ea4b;
case 6351453u:goto L60ea5d;
case 6351459u:goto L60ea63;
case 6351463u:goto L60ea67;
case 6351489u:goto L60ea81;
case 6351500u:goto L60ea8c;
case 6351504u:goto L60ea90;
case 6351510u:goto L60ea96;
case 6351515u:goto L60ea9b;
case 6351521u:goto L60eaa1;
case 6351537u:goto L60eab1;
case 6351550u:goto L60eabe;
case 6351555u:goto L60eac3;
case 6351568u:goto L60ead0;
case 6351590u:goto L60eae6;
case 6351598u:goto L60eaee;
case 6351618u:goto L60eb02;
case 6351623u:goto L60eb07;
case 6351632u:goto L60eb10;
case 6351636u:goto L60eb14;
case 6351645u:goto L60eb1d;
case 6351653u:goto L60eb25;
case 6351664u:goto L60eb30;
case 6351669u:goto L60eb35;
case 6351694u:goto L60eb4e;
case 6351709u:goto L60eb5d;
case 6351723u:goto L60eb6b;
case 6351728u:goto L60eb70;
case 6351731u:goto L60eb73;
case 6351756u:goto L60eb8c;
case 6351771u:goto L60eb9b;
case 6351782u:goto L60eba6;
case 6351787u:goto L60ebab;
case 6351796u:goto L60ebb4;
case 6351800u:goto L60ebb8;
case 6351805u:goto L60ebbd;
case 6351807u:goto L60ebbf;
case 6351815u:goto L60ebc7;
case 6351820u:goto L60ebcc;
case 6351829u:goto L60ebd5;
case 6351833u:goto L60ebd9;
case 6351838u:goto L60ebde;
case 6351840u:goto L60ebe0;
case 6351867u:goto L60ebfb;
case 6351876u:goto L60ec04;
case 6351888u:goto L60ec10;
case 6351899u:goto L60ec1b;
case 6351901u:goto L60ec1d;
case 6351908u:goto L60ec24;
case 6351910u:goto L60ec26;
case 6351914u:goto L60ec2a;
case 6351919u:goto L60ec2f;
case 6351927u:goto L60ec37;
case 6351931u:goto L60ec3b;
case 6351937u:goto L60ec41;
case 6351942u:goto L60ec46;
case 6351948u:goto L60ec4c;
case 6351955u:goto L60ec53;
case 6351957u:goto L60ec55;
case 6351973u:goto L60ec65;
case 6351977u:goto L60ec69;
case 6351989u:goto L60ec75;
case 6352001u:goto L60ec81;
case 6352025u:goto L60ec99;
case 6352034u:goto L60eca2;
case 6352043u:goto L60ecab;
case 6352048u:goto L60ecb0;
case 6352061u:goto L60ecbd;
case 6352063u:goto L60ecbf;
case 6352074u:goto L60ecca;
case 6352078u:goto L60ecce;
case 6352083u:goto L60ecd3;
case 6352092u:goto L60ecdc;
case 6352096u:goto L60ece0;
case 6352105u:goto L60ece9;
case 6352107u:goto L60eceb;
case 6352138u:goto L60ed0a;
case 6352192u:goto L60ed40;
case 6352200u:goto L60ed48;
case 6352220u:goto L60ed5c;
case 6352233u:goto L60ed69;
case 6352253u:goto L60ed7d;
case 6352261u:goto L60ed85;
case 6352269u:goto L60ed8d;
case 6352289u:goto L60eda1;
case 6352291u:goto L60eda3;
case 6352358u:goto L60ede6;
case 6352417u:goto L60ee21;
case 6352439u:goto L60ee37;
case 6352445u:goto L60ee3d;
case 6352472u:goto L60ee58;
case 6352480u:goto L60ee60;
case 6352489u:goto L60ee69;
case 6352497u:goto L60ee71;
case 6352505u:goto L60ee79;
case 6352524u:goto L60ee8c;
case 6352532u:goto L60ee94;
case 6352536u:goto L60ee98;
case 6352544u:goto L60eea0;
case 6352547u:goto L60eea3;
case 6352555u:goto L60eeab;
case 6352564u:goto L60eeb4;
case 6352575u:goto L60eebf;
case 6352582u:goto L60eec6;
case 6352586u:goto L60eeca;
case 6352611u:goto L60eee3;
case 6352626u:goto L60eef2;
case 6352640u:goto L60ef00;
case 6352647u:goto L60ef07;
case 6352651u:goto L60ef0b;
case 6352676u:goto L60ef24;
case 6352691u:goto L60ef33;
case 6352702u:goto L60ef3e;
case 6352707u:goto L60ef43;
case 6352716u:goto L60ef4c;
case 6352720u:goto L60ef50;
case 6352729u:goto L60ef59;
case 6352737u:goto L60ef61;
case 6352745u:goto L60ef69;
case 6352750u:goto L60ef6e;
case 6352759u:goto L60ef77;
case 6352763u:goto L60ef7b;
case 6352788u:goto L60ef94;
case 6352812u:goto L60efac;
case 6352822u:goto L60efb6;
case 6352830u:goto L60efbe;
case 6352835u:goto L60efc3;
case 6352844u:goto L60efcc;
case 6352852u:goto L60efd4;
case 6352864u:goto L60efe0;
case 6352873u:goto L60efe9;
case 6352881u:goto L60eff1;
case 6352886u:goto L60eff6;
case 6352898u:goto L60f002;
case 6352906u:goto L60f00a;
default:goto out_flags;}
L60e980:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6351232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6351238u);r4=p;}
{u32 x=7175259u,p=r4-4;ST(u32,4,p,x,6351240u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6351245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6351251u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6351258u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6351259u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6351260u);r4=p;}
r0=LD(u32,4,(7721152u),6351261u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6351268u);r4=p;}
r0=(152u+r4);
ST(u32,4,(0u+X->fs),r0,6351276u);
r6=LD(u32,4,(12u+r5),6351282u);
r1=LD(u32,4,(8u+r6),6351285u);
r3=LD(u32,4,(12u+r6),6351288u);
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(52u+r4),0u,6351300u);
ST(u32,4,(16u+r4),r7,6351305u);
if(!cf)goto L60ec04;
L60e9d3:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ec04;
L60e9db:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6351323u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60ec04;
L60e9e4:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L60ec04;
L60e9ed:steps+=3;
r0=(16u+r3);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60ea13;
L60e9f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ea13;
L60e9f8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6351352u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ea0a;
L60e9fd:steps+=2;
r7=(84u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6351366u,6351361u);r4=p;pc=t;goto out;}
L60ea06:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ea13;
L60ea0a:steps+=3;
r0=LD(u32,4,(8u+r0),6351370u);
ST(u32,4,(24u+r4),r0,6351373u);
goto L60ea1b;
L60ea13:steps+=1;
ST(u32,4,(24u+r4),0u,6351379u);
L60ea1b:steps+=9;
r0=LD(u32,4,(24u+r4),6351387u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6351398u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6351398u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6351407u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6351413u,6351408u);r4=p;pc=t;goto out;}
L60ea35:steps+=7;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r7,6351418u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r0,6351426u);
if(zf)goto L60ea63;
L60ea4b:steps+=5;
r0=LD(u32,4,(24u+r4),6351435u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6351439u);r4=p;}
r3=4974592u;
r1=r7;
{u32 t=4974416u,p=r4-4;ST(u32,4,p,6351453u,6351448u);r4=p;pc=t;goto out;}
L60ea5d:steps+=2;
ST(u32,4,(20u+r4),r7,6351453u);
goto L60ea67;
L60ea63:steps+=1;
ST(u32,4,(20u+r4),r0,6351459u);
L60ea67:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6351463u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6351468u);
ST(u32,4,(160u+r4),4294967295u,6351472u);
ST(u32,4,(60u+r4),r0,6351483u);
if(!zf)goto L60eabe;
L60ea81:steps+=4;
r0=LD(u32,4,(12u+r6),6351489u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6351495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60eab1;
L60ea8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60eab1;
L60ea90:steps+=3;
r1=LD(u32,4,(0u+r0),6351504u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60eab1;
L60ea96:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60eaa1;
L60ea9b:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6351515u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60eab1;
L60eaa1:steps+=5;
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(52u+r4),((r1>>0)&255u),6351531u);
goto L60eac3;
L60eab1:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(52u+r4),((r1>>0)&255u),6351544u);
goto L60eac3;
L60eabe:steps+=1;
ST(u8,1,(52u+r4),0u,6351550u);
L60eac3:steps+=3;
r2=LD(u32,4,(8u+r6),6351555u);
ST(u32,4,(0u+r2),0u,6351558u);
{u32 x=LD(u32,4,(8u+r6),6351564u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6351564u);}
L60ead0:steps+=7;
r0=LD(u32,4,(12u+r6),6351568u);
r6=LD(u32,4,(8u+r6),6351571u);
r1=LD(u32,4,(8u+r0),6351574u);
r3=LD(u32,4,(12u+r5),6351577u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 t=6758992u,p=r4-4;ST(u32,4,p,6351590u,6351585u);r4=p;pc=t;goto out;}
L60eae6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ebfb;
L60eaee:steps+=7;
{u32 x=LD(u32,4,(8u+r3),6351598u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6351598u);}
r0=LD(u32,4,(8u+r3),6351602u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(12u+r3),6351607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60eb1d;
L60eb02:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6351618u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60eb14;
L60eb07:steps+=2;
r7=(84u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6351632u,6351627u);r4=p;pc=t;goto out;}
L60eb10:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60eb1d;
L60eb14:steps+=3;
r0=LD(u32,4,(8u+r0),6351636u);
ST(u32,4,(16u+r4),r0,6351639u);
goto L60eb25;
L60eb1d:steps+=1;
ST(u32,4,(16u+r4),0u,6351645u);
L60eb25:steps+=4;
r0=LD(u32,4,(16u+r3),6351653u);
r1=LD(u32,4,(60u+r0),6351656u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6351659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60eb35;
L60eb30:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6351669u,6351664u);r4=p;pc=t;goto out;}
L60eb35:steps+=6;
r7=LD(u32,4,(8u+r3),6351669u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6351672u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6351677u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6351683u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6351694u,6351689u);r4=p;pc=t;goto out;}
L60eb4e:steps+=5;
ST(u32,4,(8u+r7),r0,6351694u);
{u32 x=LD(u32,4,(8u+r3),6351697u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6351697u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6351701u);r4=p;}
r0=r6;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6351709u,6351704u);r4=p;pc=t;goto out;}
L60eb5d:steps+=5;
r0=LD(u32,4,(16u+r3),6351709u);
r2=LD(u32,4,(60u+r0),6351712u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6351718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60eb73;
L60eb6b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6351728u,6351723u);r4=p;pc=t;goto out;}
L60eb70:steps+=1;
r3=LD(u32,4,(12u+r5),6351728u);
L60eb73:steps+=6;
r7=LD(u32,4,(8u+r3),6351731u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6351734u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6351739u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6351745u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6351756u,6351751u);r4=p;pc=t;goto out;}
L60eb8c:steps+=5;
ST(u32,4,(8u+r7),r0,6351756u);
{u32 x=LD(u32,4,(8u+r3),6351759u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6351759u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6351763u);r4=p;}
r0=r6;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6351771u,6351766u);r4=p;pc=t;goto out;}
L60eb9b:steps+=4;
r0=LD(u32,4,(8u+r3),6351771u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60ebbd;
L60eba6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6351782u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ebb8;
L60ebab:steps+=2;
r7=(100u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6351796u,6351791u);r4=p;pc=t;goto out;}
L60ebb4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ebbd;
L60ebb8:steps+=2;
r6=LD(u32,4,(8u+r0),6351800u);
goto L60ebbf;
L60ebbd:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60ebbf:steps+=3;
r0=LD(u32,4,(8u+r3),6351807u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60ebde;
L60ebc7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6351815u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ebd9;
L60ebcc:steps+=2;
r7=(68u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6351829u,6351824u);r4=p;pc=t;goto out;}
L60ebd5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ebde;
L60ebd9:steps+=2;
r0=LD(u32,4,(8u+r0),6351833u);
goto L60ebe0;
L60ebde:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60ebe0:steps+=7;
r2=LD(u32,4,(20u+r4),6351840u);
r1=LD(u32,4,(16u+r4),6351844u);
ST(u32,4,(4u+r2+(r1<<3)),r6,6351848u);
r6=LD(u32,4,(12u+r5),6351852u);
ST(u32,4,(0u+r2+(r1<<3)),r0,6351855u);
{u32 x=LD(u32,4,(8u+r3),6351858u),y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6351858u);}
{if(steps>=X->end){pc=6351568u;goto out_flags;}goto L60ead0;}
L60ebfb:steps+=2;
{u32 x=LD(u32,4,(8u+r3),6351867u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6351867u);}
goto L60ee21;
L60ec04:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
ST(u32,4,(20u+r4),r2,6351880u);
r0=r7;
if(((sf^of)|zf))goto L60ec1d;
L60ec10:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r3<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60ec65;
L60ec1b:steps+=1;
goto L60ec26;
L60ec1d:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6351908u,6351903u);r4=p;pc=t;goto out;}
L60ec24:steps+=1;
r2=r7;
L60ec26:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ec65;
L60ec2a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6351914u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60ec65;
L60ec2f:steps+=3;
r0=(32u+r3);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6351922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60ec53;
L60ec37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ec53;
L60ec3b:steps+=3;
r1=LD(u32,4,(0u+r0),6351931u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ec53;
L60ec41:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60ec4c;
L60ec46:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6351942u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ec53;
L60ec4c:steps+=2;
r0=1u;
goto L60ec55;
L60ec53:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60ec55:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r2=(4294967295u+r7);
ST(u8,1,(52u+r4),((r1>>0)&255u),6351965u);
ST(u32,4,(20u+r4),r2,6351969u);
L60ec65:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60ecbf;
L60ec69:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r2+(r3<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6351984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60ecca;
L60ec75:steps+=2;
ST(u32,4,(24u+r4),0u,6351989u);
r7=LD(u32,4,(24u+r4),6351997u);
L60ec81:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
r2=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6352010u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6352010u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6352019u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6352025u,6352020u);r4=p;pc=t;goto out;}
L60ec99:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ece9;
L60eca2:steps+=4;
r2=(4294967295u+r7);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((sf^of))goto L60eceb;
L60ecab:steps+=1;
goto L60ecb0;
L60ecb0:steps+=5;
ST(u32,4,(0u+r1),r3,6352048u);
ST(u32,4,(4u+r1),r3,6352050u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf){if(steps>=X->end){pc=6352048u;goto out_flags;}goto L60ecb0;}
L60ecbd:steps+=1;
goto L60eceb;
L60ecbf:steps+=3;
r0=LD(u32,4,(20u+r4),6352063u);
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6352074u,6352069u);r4=p;pc=t;goto out;}
L60ecca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6351989u;goto out_flags;}goto L60ec75;}
L60ecce:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6352078u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ece0;
L60ecd3:steps+=2;
r7=(68u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6352092u,6352087u);r4=p;pc=t;goto out;}
L60ecdc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6351989u;goto out_flags;}goto L60ec75;}
L60ece0:steps+=3;
r7=LD(u32,4,(8u+r0),6352096u);
ST(u32,4,(24u+r4),r7,6352099u);
{if(steps>=X->end){pc=6352001u;goto out_flags;}goto L60ec81;}
L60ece9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60eceb:steps+=8;
ST(u32,4,(56u+r4),r0,6352107u);
ST(u32,4,(60u+r4),r0,6352111u);
r0=LD(u32,4,(20u+r4),6352115u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r3,6352124u);
ST(u32,4,(64u+r4),r0,6352128u);
if(((sf^of)|zf))goto L60ee21;
L60ed0a:steps+=10;
r1=LD(u32,4,(56u+r4),6352138u);
r0=16u;
r3=1u;
ST(u32,4,(16u+r4),r3,6352152u);
ST(u32,4,(32u+r4),r0,6352156u);
ST(u32,4,(40u+r4),32u,6352160u);
ST(u32,4,(44u+r4),r1,6352168u);
ST(u32,4,(28u+r4),r0,6352172u);
ST(u32,4,(20u+r4),4294957293u,6352176u);
ST(u32,4,(36u+r4),4294807248u,6352184u);
L60ed40:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60ee58;
L60ed48:steps+=5;
r2=LD(u32,4,(12u+r6),6352200u);
r0=LD(u32,4,(28u+r4),6352203u);
r0=(4294967280u+r0+(r2<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6352211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60eea3;
L60ed5c:steps+=3;
r0=LD(u32,4,(48u+r4),6352220u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60efac;
L60ed69:steps+=5;
r0=LD(u32,4,(12u+r6),6352233u);
r1=LD(u32,4,(40u+r4),6352236u);
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6352244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60efb6;
L60ed7d:steps+=1;
ST(u32,4,(16u+r4),0u,6352253u);
L60ed85:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60efe0;
L60ed8d:steps+=5;
r0=LD(u32,4,(12u+r6),6352269u);
r1=LD(u32,4,(32u+r4),6352272u);
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6352280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60efe9;
L60eda1:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L60eda3:steps+=19;
r7=LD(u32,4,(48u+r4),6352291u);
{u32 x=LD(u32,4,(44u+r4),6352295u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6352295u);}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6352305u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(0u+r2+(r0<<3)),r1,6352311u);
r1=LD(u32,4,(16u+r4),6352314u);
ST(u32,4,(4u+r2+(r0<<3)),r1,6352318u);
r0=16u;
{u32 x=LD(u32,4,(40u+r4),6352327u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6352327u);}
{u32 x=LD(u32,4,(32u+r4),6352331u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6352331u);}
{u32 x=LD(u32,4,(28u+r4),6352335u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6352335u);}
{u32 x=LD(u32,4,(36u+r4),6352339u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6352339u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),6352349u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6352349u);}
ST(u32,4,(48u+r4),r7,6352354u);
L60ede6:steps+=14;
r0=LD(u32,4,(48u+r4),6352358u);
{u32 x=LD(u32,4,(44u+r4),6352362u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6352362u);}
{u32 x=LD(u32,4,(20u+r4),6352367u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6352367u);}
r1=16u;
{u32 x=LD(u32,4,(40u+r4),6352377u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6352377u);}
{u32 x=LD(u32,4,(32u+r4),6352381u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6352381u);}
{u32 x=LD(u32,4,(28u+r4),6352385u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6352385u);}
{u32 x=LD(u32,4,(36u+r4),6352389u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6352389u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(64u+r4),6352399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6352403u);
ST(u32,4,(16u+r4),r3,6352407u);
if((sf^of)){if(steps>=X->end){pc=6352192u;goto out_flags;}goto L60ed40;}
L60ee21:steps+=7;
r2=LD(u32,4,(52u+r4),6352417u);
r7=LD(u32,4,(60u+r4),6352421u);
r1=LD(u32,4,(24u+r4),6352425u);
r6=LD(u32,4,(8u+r5),6352429u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6352432u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6352433u);r4=p;}
{u32 t=5138928u,p=r4-4;ST(u32,4,p,6352439u,6352434u);r4=p;pc=t;goto out;}
L60ee37:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6352439u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6352445u,6352440u);r4=p;pc=t;goto out;}
L60ee3d:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),6352450u);
ST(u32,4,(0u+X->fs),r1,6352457u);
{u32 x=LD(u32,4,r4,6352464u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6352465u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6352466u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6352467u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6352470u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6352471u);r4+=4;goto out;}
L60ee58:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60ee69;
L60ee60:steps+=3;
r0=LD(u32,4,(8u+r6),6352480u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6352483u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60eea3;
L60ee69:steps+=2;
{u32 x=r3,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60eea0;
L60ee71:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ee98;
L60ee79:steps+=6;
r0=LD(u32,4,(12u+r6),6352505u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6352511u);
r1=LD(u8,1,(7u+r0),6352514u);
{u32 x=LD(u32,4,(20u+r4),6352518u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L60ee94;
L60ee8c:steps+=3;
r2=LD(u32,4,(36u+r4),6352524u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60eea3;
L60ee94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60eea3;
L60ee98:steps+=3;
r0=LD(u32,4,(16u+r6),6352536u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60eea3;
L60eea0:steps+=1;
r0=(64u+r6);
L60eea3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6352220u;goto out_flags;}goto L60ed5c;}
L60eeab:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6352555u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6352220u;goto out_flags;}goto L60ed5c;}
L60eeb4:steps+=4;
r0=LD(u32,4,(16u+r6),6352564u);
r1=LD(u32,4,(60u+r0),6352567u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6352570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60eeca;
L60eebf:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6352582u,6352577u);r4=p;pc=t;goto out;}
L60eec6:steps+=1;
r3=LD(u32,4,(16u+r4),6352582u);
L60eeca:steps+=6;
r7=LD(u32,4,(8u+r6),6352586u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6352589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6352594u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6352600u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6352611u,6352606u);r4=p;pc=t;goto out;}
L60eee3:steps+=5;
ST(u32,4,(8u+r7),r0,6352611u);
{u32 x=LD(u32,4,(8u+r6),6352614u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6352614u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6352618u);r4=p;}
r0=r3;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6352626u,6352621u);r4=p;pc=t;goto out;}
L60eef2:steps+=5;
r0=LD(u32,4,(16u+r6),6352626u);
r2=LD(u32,4,(60u+r0),6352629u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6352635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60ef0b;
L60ef00:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6352647u,6352642u);r4=p;pc=t;goto out;}
L60ef07:steps+=1;
r3=LD(u32,4,(16u+r4),6352647u);
L60ef0b:steps+=6;
r7=LD(u32,4,(8u+r6),6352651u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6352654u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6352659u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6352665u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6352676u,6352671u);r4=p;pc=t;goto out;}
L60ef24:steps+=5;
ST(u32,4,(8u+r7),r0,6352676u);
{u32 x=LD(u32,4,(8u+r6),6352679u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6352679u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6352683u);r4=p;}
r0=r3;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6352691u,6352686u);r4=p;pc=t;goto out;}
L60ef33:steps+=4;
r0=LD(u32,4,(8u+r6),6352691u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60ef59;
L60ef3e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6352702u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ef50;
L60ef43:steps+=2;
r7=(68u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6352716u,6352711u);r4=p;pc=t;goto out;}
L60ef4c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ef59;
L60ef50:steps+=3;
r0=LD(u32,4,(8u+r0),6352720u);
ST(u32,4,(16u+r4),r0,6352723u);
goto L60ef61;
L60ef59:steps+=1;
ST(u32,4,(16u+r4),0u,6352729u);
L60ef61:steps+=3;
r0=LD(u32,4,(8u+r6),6352737u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60ef94;
L60ef69:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6352745u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ef7b;
L60ef6e:steps+=2;
r7=(100u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6352759u,6352754u);r4=p;pc=t;goto out;}
L60ef77:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ef94;
L60ef7b:steps+=7;
r0=LD(u32,4,(8u+r0),6352763u);
r1=LD(u32,4,(44u+r4),6352766u);
r2=LD(u32,4,(16u+r4),6352770u);
ST(u32,4,(0u+r1),r0,6352774u);
ST(u32,4,(4u+r1),r2,6352776u);
{u32 x=LD(u32,4,(8u+r6),6352779u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6352779u);}
{if(steps>=X->end){pc=6352358u;goto out_flags;}goto L60ede6;}
L60ef94:steps+=7;
r1=LD(u32,4,(44u+r4),6352788u);
r2=LD(u32,4,(16u+r4),6352792u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6352798u);
ST(u32,4,(4u+r1),r2,6352800u);
{u32 x=LD(u32,4,(8u+r6),6352803u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6352803u);}
{if(steps>=X->end){pc=6352358u;goto out_flags;}goto L60ede6;}
L60efac:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6352822u,6352817u);r4=p;pc=t;goto out;}
L60efb6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6352253u;goto out_flags;}goto L60ed7d;}
L60efbe:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6352830u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60efd4;
L60efc3:steps+=2;
r7=(116u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6352844u,6352839u);r4=p;pc=t;goto out;}
L60efcc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6352253u;goto out_flags;}goto L60ed7d;}
L60efd4:steps+=3;
r2=LD(u32,4,(8u+r0),6352852u);
ST(u32,4,(16u+r4),r2,6352855u);
{if(steps>=X->end){pc=6352261u;goto out_flags;}goto L60ed85;}
L60efe0:steps+=3;
r0=r3;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6352873u,6352868u);r4=p;pc=t;goto out;}
L60efe9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6352289u;goto out_flags;}goto L60eda1;}
L60eff1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6352881u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f00a;
L60eff6:steps+=2;
r7=(132u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6352898u,6352893u);r4=p;pc=t;goto out;}
L60f002:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6352289u;goto out_flags;}goto L60eda1;}
L60f00a:steps+=2;
r1=LD(u32,4,(8u+r0),6352906u);
{if(steps>=X->end){pc=6352291u;goto out_flags;}goto L60eda3;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60f020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6352928u:goto L60f020;
case 6353011u:goto L60f073;
case 6353019u:goto L60f07b;
case 6353028u:goto L60f084;
case 6353037u:goto L60f08d;
case 6353044u:goto L60f094;
case 6353048u:goto L60f098;
case 6353053u:goto L60f09d;
case 6353062u:goto L60f0a6;
case 6353066u:goto L60f0aa;
case 6353075u:goto L60f0b3;
case 6353083u:goto L60f0bb;
case 6353109u:goto L60f0d5;
case 6353131u:goto L60f0eb;
case 6353149u:goto L60f0fd;
case 6353155u:goto L60f103;
case 6353159u:goto L60f107;
case 6353185u:goto L60f121;
case 6353196u:goto L60f12c;
case 6353200u:goto L60f130;
case 6353206u:goto L60f136;
case 6353211u:goto L60f13b;
case 6353217u:goto L60f141;
case 6353231u:goto L60f14f;
case 6353242u:goto L60f15a;
case 6353247u:goto L60f15f;
case 6353264u:goto L60f170;
case 6353286u:goto L60f186;
case 6353294u:goto L60f18e;
case 6353314u:goto L60f1a2;
case 6353319u:goto L60f1a7;
case 6353328u:goto L60f1b0;
case 6353332u:goto L60f1b4;
case 6353341u:goto L60f1bd;
case 6353349u:goto L60f1c5;
case 6353360u:goto L60f1d0;
case 6353365u:goto L60f1d5;
case 6353390u:goto L60f1ee;
case 6353405u:goto L60f1fd;
case 6353419u:goto L60f20b;
case 6353424u:goto L60f210;
case 6353427u:goto L60f213;
case 6353452u:goto L60f22c;
case 6353467u:goto L60f23b;
case 6353478u:goto L60f246;
case 6353483u:goto L60f24b;
case 6353492u:goto L60f254;
case 6353496u:goto L60f258;
case 6353501u:goto L60f25d;
case 6353503u:goto L60f25f;
case 6353511u:goto L60f267;
case 6353516u:goto L60f26c;
case 6353525u:goto L60f275;
case 6353529u:goto L60f279;
case 6353534u:goto L60f27e;
case 6353536u:goto L60f280;
case 6353563u:goto L60f29b;
case 6353572u:goto L60f2a4;
case 6353584u:goto L60f2b0;
case 6353595u:goto L60f2bb;
case 6353597u:goto L60f2bd;
case 6353604u:goto L60f2c4;
case 6353606u:goto L60f2c6;
case 6353610u:goto L60f2ca;
case 6353615u:goto L60f2cf;
case 6353623u:goto L60f2d7;
case 6353627u:goto L60f2db;
case 6353633u:goto L60f2e1;
case 6353638u:goto L60f2e6;
case 6353644u:goto L60f2ec;
case 6353651u:goto L60f2f3;
case 6353653u:goto L60f2f5;
case 6353667u:goto L60f303;
case 6353671u:goto L60f307;
case 6353683u:goto L60f313;
case 6353695u:goto L60f31f;
case 6353719u:goto L60f337;
case 6353728u:goto L60f340;
case 6353737u:goto L60f349;
case 6353744u:goto L60f350;
case 6353757u:goto L60f35d;
case 6353759u:goto L60f35f;
case 6353770u:goto L60f36a;
case 6353774u:goto L60f36e;
case 6353779u:goto L60f373;
case 6353788u:goto L60f37c;
case 6353792u:goto L60f380;
case 6353801u:goto L60f389;
case 6353803u:goto L60f38b;
case 6353834u:goto L60f3aa;
case 6353888u:goto L60f3e0;
case 6353896u:goto L60f3e8;
case 6353916u:goto L60f3fc;
case 6353929u:goto L60f409;
case 6353949u:goto L60f41d;
case 6353957u:goto L60f425;
case 6353965u:goto L60f42d;
case 6353985u:goto L60f441;
case 6353987u:goto L60f443;
case 6354054u:goto L60f486;
case 6354113u:goto L60f4c1;
case 6354137u:goto L60f4d9;
case 6354143u:goto L60f4df;
case 6354170u:goto L60f4fa;
case 6354178u:goto L60f502;
case 6354187u:goto L60f50b;
case 6354195u:goto L60f513;
case 6354203u:goto L60f51b;
case 6354222u:goto L60f52e;
case 6354230u:goto L60f536;
case 6354234u:goto L60f53a;
case 6354242u:goto L60f542;
case 6354245u:goto L60f545;
case 6354253u:goto L60f54d;
case 6354262u:goto L60f556;
case 6354273u:goto L60f561;
case 6354280u:goto L60f568;
case 6354284u:goto L60f56c;
case 6354309u:goto L60f585;
case 6354324u:goto L60f594;
case 6354338u:goto L60f5a2;
case 6354345u:goto L60f5a9;
case 6354349u:goto L60f5ad;
case 6354374u:goto L60f5c6;
case 6354389u:goto L60f5d5;
case 6354400u:goto L60f5e0;
case 6354405u:goto L60f5e5;
case 6354414u:goto L60f5ee;
case 6354418u:goto L60f5f2;
case 6354427u:goto L60f5fb;
case 6354435u:goto L60f603;
case 6354443u:goto L60f60b;
case 6354448u:goto L60f610;
case 6354457u:goto L60f619;
case 6354461u:goto L60f61d;
case 6354486u:goto L60f636;
case 6354510u:goto L60f64e;
case 6354520u:goto L60f658;
case 6354528u:goto L60f660;
case 6354533u:goto L60f665;
case 6354542u:goto L60f66e;
case 6354550u:goto L60f676;
case 6354562u:goto L60f682;
case 6354571u:goto L60f68b;
case 6354579u:goto L60f693;
case 6354584u:goto L60f698;
case 6354596u:goto L60f6a4;
case 6354604u:goto L60f6ac;
default:goto out_flags;}
L60f020:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6352928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6352934u);r4=p;}
{u32 x=7175211u,p=r4-4;ST(u32,4,p,x,6352936u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6352941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6352947u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6352954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6352955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6352956u);r4=p;}
r0=LD(u32,4,(7721152u),6352957u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6352964u);r4=p;}
r0=(152u+r4);
ST(u32,4,(0u+X->fs),r0,6352972u);
r6=LD(u32,4,(12u+r5),6352978u);
r1=LD(u32,4,(8u+r6),6352981u);
r3=LD(u32,4,(12u+r6),6352984u);
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,6352996u);
ST(u32,4,(24u+r4),r7,6353001u);
if(!cf)goto L60f2a4;
L60f073:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f2a4;
L60f07b:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6353019u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60f2a4;
L60f084:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L60f2a4;
L60f08d:steps+=3;
r0=(16u+r3);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60f0b3;
L60f094:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f0b3;
L60f098:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6353048u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f0aa;
L60f09d:steps+=2;
r7=(100u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6353062u,6353057u);r4=p;pc=t;goto out;}
L60f0a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f0b3;
L60f0aa:steps+=3;
r0=LD(u32,4,(8u+r0),6353066u);
ST(u32,4,(28u+r4),r0,6353069u);
goto L60f0bb;
L60f0b3:steps+=1;
ST(u32,4,(28u+r4),0u,6353075u);
L60f0bb:steps+=9;
r0=LD(u32,4,(28u+r4),6353083u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6353094u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6353094u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6353103u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6353109u,6353104u);r4=p;pc=t;goto out;}
L60f0d5:steps+=7;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r7,6353114u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r0,6353122u);
if(zf)goto L60f103;
L60f0eb:steps+=5;
r0=LD(u32,4,(28u+r4),6353131u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6353135u);r4=p;}
r3=4974592u;
r1=r7;
{u32 t=4974416u,p=r4-4;ST(u32,4,p,6353149u,6353144u);r4=p;pc=t;goto out;}
L60f0fd:steps+=2;
ST(u32,4,(20u+r4),r7,6353149u);
goto L60f107;
L60f103:steps+=1;
ST(u32,4,(20u+r4),r0,6353155u);
L60f107:steps+=5;
{u32 x=LD(u32,4,(24u+r4),6353159u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),6353164u);
ST(u32,4,(160u+r4),4294967295u,6353168u);
ST(u32,4,(64u+r4),r0,6353179u);
if(!zf)goto L60f15a;
L60f121:steps+=4;
r0=LD(u32,4,(12u+r6),6353185u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6353191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60f14f;
L60f12c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f14f;
L60f130:steps+=3;
r1=LD(u32,4,(0u+r0),6353200u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f14f;
L60f136:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60f141;
L60f13b:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6353211u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f14f;
L60f141:steps+=4;
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),!zf,6353224u);
goto L60f15f;
L60f14f:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),!zf,6353235u);
goto L60f15f;
L60f15a:steps+=1;
ST(u8,1,(19u+r4),0u,6353242u);
L60f15f:steps+=4;
r1=LD(u32,4,(8u+r6),6353247u);
ST(u32,4,(0u+r1),0u,6353250u);
{u32 x=LD(u32,4,(8u+r6),6353256u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6353256u);}
r4=(0u+r4);
L60f170:steps+=7;
r0=LD(u32,4,(12u+r6),6353264u);
r6=LD(u32,4,(8u+r6),6353267u);
r1=LD(u32,4,(8u+r0),6353270u);
r3=LD(u32,4,(12u+r5),6353273u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 t=6758992u,p=r4-4;ST(u32,4,p,6353286u,6353281u);r4=p;pc=t;goto out;}
L60f186:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f29b;
L60f18e:steps+=7;
{u32 x=LD(u32,4,(8u+r3),6353294u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6353294u);}
r0=LD(u32,4,(8u+r3),6353298u);
r6=r0;
{u32 x=r6,y=(LD(u32,4,(12u+r3),6353303u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60f1bd;
L60f1a2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6353314u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f1b4;
L60f1a7:steps+=2;
r7=(100u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6353328u,6353323u);r4=p;pc=t;goto out;}
L60f1b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f1bd;
L60f1b4:steps+=3;
r2=LD(u32,4,(8u+r0),6353332u);
ST(u32,4,(24u+r4),r2,6353335u);
goto L60f1c5;
L60f1bd:steps+=1;
ST(u32,4,(24u+r4),0u,6353341u);
L60f1c5:steps+=4;
r0=LD(u32,4,(16u+r3),6353349u);
r1=LD(u32,4,(60u+r0),6353352u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6353355u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60f1d5;
L60f1d0:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6353365u,6353360u);r4=p;pc=t;goto out;}
L60f1d5:steps+=6;
r7=LD(u32,4,(8u+r3),6353365u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6353368u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6353373u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6353379u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6353390u,6353385u);r4=p;pc=t;goto out;}
L60f1ee:steps+=5;
ST(u32,4,(8u+r7),r0,6353390u);
{u32 x=LD(u32,4,(8u+r3),6353393u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6353393u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6353397u);r4=p;}
r0=r6;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6353405u,6353400u);r4=p;pc=t;goto out;}
L60f1fd:steps+=5;
r0=LD(u32,4,(16u+r3),6353405u);
r2=LD(u32,4,(60u+r0),6353408u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6353414u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60f213;
L60f20b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6353424u,6353419u);r4=p;pc=t;goto out;}
L60f210:steps+=1;
r3=LD(u32,4,(12u+r5),6353424u);
L60f213:steps+=6;
r7=LD(u32,4,(8u+r3),6353427u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6353430u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6353435u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6353441u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6353452u,6353447u);r4=p;pc=t;goto out;}
L60f22c:steps+=5;
ST(u32,4,(8u+r7),r0,6353452u);
{u32 x=LD(u32,4,(8u+r3),6353455u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6353455u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6353459u);r4=p;}
r0=r6;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6353467u,6353462u);r4=p;pc=t;goto out;}
L60f23b:steps+=4;
r0=LD(u32,4,(8u+r3),6353467u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60f25d;
L60f246:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6353478u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f258;
L60f24b:steps+=2;
r7=(84u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6353492u,6353487u);r4=p;pc=t;goto out;}
L60f254:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f25d;
L60f258:steps+=2;
r6=LD(u32,4,(8u+r0),6353496u);
goto L60f25f;
L60f25d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60f25f:steps+=3;
r0=LD(u32,4,(8u+r3),6353503u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60f27e;
L60f267:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6353511u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f279;
L60f26c:steps+=2;
r7=(68u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6353525u,6353520u);r4=p;pc=t;goto out;}
L60f275:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f27e;
L60f279:steps+=2;
r0=LD(u32,4,(8u+r0),6353529u);
goto L60f280;
L60f27e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60f280:steps+=7;
r2=LD(u32,4,(20u+r4),6353536u);
r1=LD(u32,4,(24u+r4),6353540u);
ST(u32,4,(4u+r2+(r1<<3)),r6,6353544u);
r6=LD(u32,4,(12u+r5),6353548u);
ST(u32,4,(0u+r2+(r1<<3)),r0,6353551u);
{u32 x=LD(u32,4,(8u+r3),6353554u),y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6353554u);}
{if(steps>=X->end){pc=6353264u;goto out_flags;}goto L60f170;}
L60f29b:steps+=2;
{u32 x=LD(u32,4,(8u+r3),6353563u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6353563u);}
goto L60f4c1;
L60f2a4:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
ST(u32,4,(20u+r4),r2,6353576u);
r0=r7;
if(((sf^of)|zf))goto L60f2bd;
L60f2b0:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r3<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60f303;
L60f2bb:steps+=1;
goto L60f2c6;
L60f2bd:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6353604u,6353599u);r4=p;pc=t;goto out;}
L60f2c4:steps+=1;
r2=r7;
L60f2c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f303;
L60f2ca:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6353610u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60f303;
L60f2cf:steps+=3;
r0=(32u+r3);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6353618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60f2f3;
L60f2d7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f2f3;
L60f2db:steps+=3;
r1=LD(u32,4,(0u+r0),6353627u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f2f3;
L60f2e1:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60f2ec;
L60f2e6:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6353638u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f2f3;
L60f2ec:steps+=2;
r0=1u;
goto L60f2f5;
L60f2f3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60f2f5:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4294967295u+r7);
ST(u8,1,(19u+r4),!zf,6353658u);
ST(u32,4,(20u+r4),r2,6353663u);
L60f303:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60f35f;
L60f307:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r2+(r3<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6353678u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60f36a;
L60f313:steps+=2;
ST(u32,4,(28u+r4),0u,6353683u);
r7=LD(u32,4,(28u+r4),6353691u);
L60f31f:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
r2=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6353704u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6353704u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6353713u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,6353719u,6353714u);r4=p;pc=t;goto out;}
L60f337:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f389;
L60f340:steps+=4;
r2=(4294967295u+r7);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((sf^of))goto L60f38b;
L60f349:steps+=1;
r4=(0u+r4);
L60f350:steps+=5;
ST(u32,4,(0u+r1),r3,6353744u);
ST(u32,4,(4u+r1),r3,6353746u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf){if(steps>=X->end){pc=6353744u;goto out_flags;}goto L60f350;}
L60f35d:steps+=1;
goto L60f38b;
L60f35f:steps+=3;
r0=LD(u32,4,(20u+r4),6353759u);
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6353770u,6353765u);r4=p;pc=t;goto out;}
L60f36a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6353683u;goto out_flags;}goto L60f313;}
L60f36e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6353774u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f380;
L60f373:steps+=2;
r7=(68u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6353788u,6353783u);r4=p;pc=t;goto out;}
L60f37c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6353683u;goto out_flags;}goto L60f313;}
L60f380:steps+=3;
r7=LD(u32,4,(8u+r0),6353792u);
ST(u32,4,(28u+r4),r7,6353795u);
{if(steps>=X->end){pc=6353695u;goto out_flags;}goto L60f31f;}
L60f389:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60f38b:steps+=8;
ST(u32,4,(56u+r4),r0,6353803u);
ST(u32,4,(64u+r4),r0,6353807u);
r0=LD(u32,4,(20u+r4),6353811u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r3,6353820u);
ST(u32,4,(60u+r4),r0,6353824u);
if(((sf^of)|zf))goto L60f4c1;
L60f3aa:steps+=10;
r1=LD(u32,4,(56u+r4),6353834u);
r0=16u;
r3=1u;
ST(u32,4,(24u+r4),r3,6353848u);
ST(u32,4,(36u+r4),r0,6353852u);
ST(u32,4,(44u+r4),32u,6353856u);
ST(u32,4,(48u+r4),r1,6353864u);
ST(u32,4,(32u+r4),r0,6353868u);
ST(u32,4,(20u+r4),4294957293u,6353872u);
ST(u32,4,(40u+r4),4294807248u,6353880u);
L60f3e0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60f4fa;
L60f3e8:steps+=5;
r2=LD(u32,4,(12u+r6),6353896u);
r0=LD(u32,4,(32u+r4),6353899u);
r0=(4294967280u+r0+(r2<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6353907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60f545;
L60f3fc:steps+=3;
r0=LD(u32,4,(52u+r4),6353916u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60f64e;
L60f409:steps+=5;
r0=LD(u32,4,(12u+r6),6353929u);
r1=LD(u32,4,(44u+r4),6353932u);
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6353940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60f658;
L60f41d:steps+=1;
ST(u32,4,(24u+r4),0u,6353949u);
L60f425:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60f682;
L60f42d:steps+=5;
r0=LD(u32,4,(12u+r6),6353965u);
r1=LD(u32,4,(36u+r4),6353968u);
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6353976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60f68b;
L60f441:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L60f443:steps+=19;
r7=LD(u32,4,(52u+r4),6353987u);
{u32 x=LD(u32,4,(48u+r4),6353991u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6353991u);}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6354001u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(0u+r2+(r0<<3)),r1,6354007u);
r1=LD(u32,4,(24u+r4),6354010u);
ST(u32,4,(4u+r2+(r0<<3)),r1,6354014u);
r0=16u;
{u32 x=LD(u32,4,(44u+r4),6354023u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6354023u);}
{u32 x=LD(u32,4,(36u+r4),6354027u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6354027u);}
{u32 x=LD(u32,4,(32u+r4),6354031u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6354031u);}
{u32 x=LD(u32,4,(40u+r4),6354035u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6354035u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),6354045u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6354045u);}
ST(u32,4,(52u+r4),r7,6354050u);
L60f486:steps+=14;
r0=LD(u32,4,(52u+r4),6354054u);
{u32 x=LD(u32,4,(48u+r4),6354058u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6354058u);}
{u32 x=LD(u32,4,(20u+r4),6354063u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6354063u);}
r1=16u;
{u32 x=LD(u32,4,(44u+r4),6354073u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6354073u);}
{u32 x=LD(u32,4,(36u+r4),6354077u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6354077u);}
{u32 x=LD(u32,4,(32u+r4),6354081u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6354081u);}
{u32 x=LD(u32,4,(40u+r4),6354085u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6354085u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r4),6354095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,6354099u);
ST(u32,4,(24u+r4),r3,6354103u);
if((sf^of)){if(steps>=X->end){pc=6353888u;goto out_flags;}goto L60f3e0;}
L60f4c1:steps+=8;
r2=LD(u32,4,(28u+r4),6354113u);
r0=LD(u32,4,(8u+r5),6354117u);
r6=LD(u32,4,(64u+r4),6354120u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6354124u)))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6354128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6354129u);r4=p;}
r2=r6;
{u32 t=5139968u,p=r4-4;ST(u32,4,p,6354137u,6354132u);r4=p;pc=t;goto out;}
L60f4d9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6354137u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,6354143u,6354138u);r4=p;pc=t;goto out;}
L60f4df:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),6354148u);
ST(u32,4,(0u+X->fs),r1,6354155u);
{u32 x=LD(u32,4,r4,6354162u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6354163u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6354164u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6354165u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6354168u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6354169u);r4+=4;goto out;}
L60f4fa:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L60f50b;
L60f502:steps+=3;
r0=LD(u32,4,(8u+r6),6354178u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),6354181u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60f545;
L60f50b:steps+=2;
{u32 x=r3,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f542;
L60f513:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f53a;
L60f51b:steps+=6;
r0=LD(u32,4,(12u+r6),6354203u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6354209u);
r1=LD(u8,1,(7u+r0),6354212u);
{u32 x=LD(u32,4,(20u+r4),6354216u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L60f536;
L60f52e:steps+=3;
r2=LD(u32,4,(40u+r4),6354222u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60f545;
L60f536:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60f545;
L60f53a:steps+=3;
r0=LD(u32,4,(16u+r6),6354234u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L60f545;
L60f542:steps+=1;
r0=(64u+r6);
L60f545:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6353916u;goto out_flags;}goto L60f3fc;}
L60f54d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6354253u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6353916u;goto out_flags;}goto L60f3fc;}
L60f556:steps+=4;
r0=LD(u32,4,(16u+r6),6354262u);
r1=LD(u32,4,(60u+r0),6354265u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6354268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60f56c;
L60f561:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6354280u,6354275u);r4=p;pc=t;goto out;}
L60f568:steps+=1;
r3=LD(u32,4,(24u+r4),6354280u);
L60f56c:steps+=6;
r7=LD(u32,4,(8u+r6),6354284u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6354287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6354292u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6354298u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6354309u,6354304u);r4=p;pc=t;goto out;}
L60f585:steps+=5;
ST(u32,4,(8u+r7),r0,6354309u);
{u32 x=LD(u32,4,(8u+r6),6354312u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6354312u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6354316u);r4=p;}
r0=r3;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6354324u,6354319u);r4=p;pc=t;goto out;}
L60f594:steps+=5;
r0=LD(u32,4,(16u+r6),6354324u);
r2=LD(u32,4,(60u+r0),6354327u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6354333u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60f5ad;
L60f5a2:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6354345u,6354340u);r4=p;pc=t;goto out;}
L60f5a9:steps+=1;
r3=LD(u32,4,(24u+r4),6354345u);
L60f5ad:steps+=6;
r7=LD(u32,4,(8u+r6),6354349u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6354352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6354357u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6354363u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6354374u,6354369u);r4=p;pc=t;goto out;}
L60f5c6:steps+=5;
ST(u32,4,(8u+r7),r0,6354374u);
{u32 x=LD(u32,4,(8u+r6),6354377u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6354377u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6354381u);r4=p;}
r0=r3;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6354389u,6354384u);r4=p;pc=t;goto out;}
L60f5d5:steps+=4;
r0=LD(u32,4,(8u+r6),6354389u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60f5fb;
L60f5e0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6354400u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f5f2;
L60f5e5:steps+=2;
r7=(68u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6354414u,6354409u);r4=p;pc=t;goto out;}
L60f5ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f5fb;
L60f5f2:steps+=3;
r0=LD(u32,4,(8u+r0),6354418u);
ST(u32,4,(24u+r4),r0,6354421u);
goto L60f603;
L60f5fb:steps+=1;
ST(u32,4,(24u+r4),0u,6354427u);
L60f603:steps+=3;
r0=LD(u32,4,(8u+r6),6354435u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60f636;
L60f60b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6354443u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f61d;
L60f610:steps+=2;
r7=(84u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6354457u,6354452u);r4=p;pc=t;goto out;}
L60f619:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f636;
L60f61d:steps+=7;
r0=LD(u32,4,(8u+r0),6354461u);
r1=LD(u32,4,(48u+r4),6354464u);
r2=LD(u32,4,(24u+r4),6354468u);
ST(u32,4,(0u+r1),r0,6354472u);
ST(u32,4,(4u+r1),r2,6354474u);
{u32 x=LD(u32,4,(8u+r6),6354477u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6354477u);}
{if(steps>=X->end){pc=6354054u;goto out_flags;}goto L60f486;}
L60f636:steps+=7;
r1=LD(u32,4,(48u+r4),6354486u);
r2=LD(u32,4,(24u+r4),6354490u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6354496u);
ST(u32,4,(4u+r1),r2,6354498u);
{u32 x=LD(u32,4,(8u+r6),6354501u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6354501u);}
{if(steps>=X->end){pc=6354054u;goto out_flags;}goto L60f486;}
L60f64e:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6354520u,6354515u);r4=p;pc=t;goto out;}
L60f658:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6353949u;goto out_flags;}goto L60f41d;}
L60f660:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6354528u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f676;
L60f665:steps+=2;
r7=(116u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6354542u,6354537u);r4=p;pc=t;goto out;}
L60f66e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6353949u;goto out_flags;}goto L60f41d;}
L60f676:steps+=3;
r2=LD(u32,4,(8u+r0),6354550u);
ST(u32,4,(24u+r4),r2,6354553u);
{if(steps>=X->end){pc=6353957u;goto out_flags;}goto L60f425;}
L60f682:steps+=3;
r0=r3;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6354571u,6354566u);r4=p;pc=t;goto out;}
L60f68b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6353985u;goto out_flags;}goto L60f441;}
L60f693:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6354579u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f6ac;
L60f698:steps+=2;
r7=(132u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6354596u,6354591u);r4=p;pc=t;goto out;}
L60f6a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6353985u;goto out_flags;}goto L60f441;}
L60f6ac:steps+=2;
r1=LD(u32,4,(8u+r0),6354604u);
{if(steps>=X->end){pc=6353987u;goto out_flags;}goto L60f443;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60f6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6354624u:goto L60f6c0;
case 6354651u:goto L60f6db;
case 6354663u:goto L60f6e7;
default:goto out_flags;}
L60f6c0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6354624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r5),6354630u);
r0=(4294967280u+r4);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6354640u);r4=p;}
r0=1u;
{u32 t=6350304u,p=r4-4;ST(u32,4,p,6354651u,6354646u);r4=p;pc=t;goto out;}
L60f6db:steps+=4;
r1=LD(u32,4,(8u+r5),6354651u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6354657u);r4=p;}
{u32 t=5138256u,p=r4-4;ST(u32,4,p,6354663u,6354658u);r4=p;pc=t;goto out;}
L60f6e7:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6354667u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6354668u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60f6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6354672u:goto L60f6f0;
case 6354700u:goto L60f70c;
case 6354711u:goto L60f717;
default:goto out_flags;}
L60f6f0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6354672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r5),6354678u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6354688u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6354689u);r4=p;}
r0=1u;
{u32 t=6350304u,p=r4-4;ST(u32,4,p,6354700u,6354695u);r4=p;pc=t;goto out;}
L60f70c:steps+=3;
r6=LD(u32,4,(8u+r5),6354700u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5138112u,p=r4-4;ST(u32,4,p,6354711u,6354706u);r4=p;pc=t;goto out;}
L60f717:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6354713u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6354716u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6354717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60f720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6354720u:goto L60f720;
case 6354748u:goto L60f73c;
case 6354759u:goto L60f747;
default:goto out_flags;}
L60f720:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6354720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r5),6354726u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6354736u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6354737u);r4=p;}
r0=1u;
{u32 t=6350304u,p=r4-4;ST(u32,4,p,6354748u,6354743u);r4=p;pc=t;goto out;}
L60f73c:steps+=3;
r6=LD(u32,4,(8u+r5),6354748u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5144832u,p=r4-4;ST(u32,4,p,6354759u,6354754u);r4=p;pc=t;goto out;}
L60f747:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6354761u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6354764u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6354765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60f750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6354768u:goto L60f750;
case 6354793u:goto L60f769;
case 6354836u:goto L60f794;
case 6354847u:goto L60f79f;
case 6354851u:goto L60f7a3;
case 6354868u:goto L60f7b4;
case 6354874u:goto L60f7ba;
case 6354880u:goto L60f7c0;
case 6354886u:goto L60f7c6;
case 6354892u:goto L60f7cc;
case 6354902u:goto L60f7d6;
case 6354909u:goto L60f7dd;
case 6354919u:goto L60f7e7;
case 6354922u:goto L60f7ea;
case 6354945u:goto L60f801;
case 6354958u:goto L60f80e;
case 6354992u:goto L60f830;
case 6355003u:goto L60f83b;
case 6355008u:goto L60f840;
case 6355033u:goto L60f859;
case 6355053u:goto L60f86d;
case 6355067u:goto L60f87b;
case 6355072u:goto L60f880;
case 6355097u:goto L60f899;
case 6355114u:goto L60f8aa;
case 6355128u:goto L60f8b8;
case 6355133u:goto L60f8bd;
case 6355158u:goto L60f8d6;
case 6355175u:goto L60f8e7;
case 6355189u:goto L60f8f5;
case 6355194u:goto L60f8fa;
case 6355219u:goto L60f913;
case 6355236u:goto L60f924;
case 6355246u:goto L60f92e;
case 6355251u:goto L60f933;
case 6355263u:goto L60f93f;
case 6355267u:goto L60f943;
case 6355278u:goto L60f94e;
case 6355285u:goto L60f955;
case 6355290u:goto L60f95a;
case 6355299u:goto L60f963;
case 6355303u:goto L60f967;
case 6355317u:goto L60f975;
case 6355327u:goto L60f97f;
case 6355335u:goto L60f987;
case 6355340u:goto L60f98c;
case 6355349u:goto L60f995;
case 6355353u:goto L60f999;
case 6355364u:goto L60f9a4;
case 6355372u:goto L60f9ac;
case 6355377u:goto L60f9b1;
case 6355389u:goto L60f9bd;
case 6355393u:goto L60f9c1;
case 6355408u:goto L60f9d0;
case 6355418u:goto L60f9da;
case 6355426u:goto L60f9e2;
case 6355431u:goto L60f9e7;
case 6355443u:goto L60f9f3;
case 6355447u:goto L60f9f7;
case 6355458u:goto L60fa02;
case 6355466u:goto L60fa0a;
case 6355471u:goto L60fa0f;
case 6355480u:goto L60fa18;
case 6355484u:goto L60fa1c;
case 6355499u:goto L60fa2b;
case 6355509u:goto L60fa35;
case 6355517u:goto L60fa3d;
case 6355522u:goto L60fa42;
case 6355534u:goto L60fa4e;
case 6355538u:goto L60fa52;
case 6355545u:goto L60fa59;
case 6355553u:goto L60fa61;
case 6355558u:goto L60fa66;
case 6355570u:goto L60fa72;
case 6355574u:goto L60fa76;
case 6355588u:goto L60fa84;
case 6355592u:goto L60fa88;
case 6355626u:goto L60faaa;
case 6355640u:goto L60fab8;
case 6355645u:goto L60fabd;
case 6355652u:goto L60fac4;
case 6355657u:goto L60fac9;
case 6355669u:goto L60fad5;
case 6355686u:goto L60fae6;
case 6355703u:goto L60faf7;
case 6355750u:goto L60fb26;
case 6355759u:goto L60fb2f;
default:goto out_flags;}
L60f750:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6354768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(204u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6354780u);r4=p;}
r3=LD(u32,4,(12u+r5),6354781u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6354784u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6354785u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,6354793u,6354788u);r4=p;pc=t;goto out;}
L60f769:steps+=9;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6354793u);r4=p;}
r6=r0;
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6354797u);r4=p;}
r1=(68u+r4);
ST(u32,4,(32u+r4),r6,6354806u);
ST(u32,4,(92u+r4),15u,6354810u);
ST(u32,4,(88u+r4),0u,6354818u);
ST(u8,1,(72u+r4),0u,6354826u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6354836u,6354831u);r4=p;pc=t;goto out;}
L60f794:steps+=3;
{u32 x=LD(u32,4,(84u+r4),6354836u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(64u+r4),6354841u);
if(!cf)goto L60f7a3;
L60f79f:steps+=1;
r7=(64u+r4);
L60f7a3:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6354855u);r4=p;}
r0=1u;
r1=r6;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6354868u,6354863u);r4=p;pc=t;goto out;}
L60f7b4:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60f7c0;
L60f7ba:steps+=2;
ST(u32,4,(16u+r4),r7,6354874u);
goto L60f7d6;
L60f7c0:steps+=3;
r0=LD(u32,4,(0u+r0),6354880u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60f7cc;
L60f7c6:steps+=2;
ST(u32,4,(16u+r4),r7,6354886u);
goto L60f7d6;
L60f7cc:steps+=3;
r1=LD(u32,4,(20u+r4),6354892u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6354898u);
L60f7d6:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6354902u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60f7ea;
L60f7dd:steps+=3;
r2=LD(u32,4,(64u+r4),6354909u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6354913u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6354919u,6354914u);r4=p;pc=t;goto out;}
L60f7e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60f7ea:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6354922u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,6354926u);
ST(u32,4,(80u+r4),r7,6354934u);
ST(u8,1,(64u+r4),0u,6354938u);
if(!zf)goto L60f80e;
L60f801:steps+=4;
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6354945u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6354950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6354952u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6354958u,6354953u);r4=p;pc=t;goto out;}
L60f80e:steps+=9;
r0=LD(u32,4,(8u+r3),6354958u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6354961u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r7,6354964u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,6354974u);
ST(u32,4,(44u+r4),r7,6354978u);
ST(u32,4,(48u+r4),r7,6354982u);
if(!zf)goto L60faaa;
L60f830:steps+=4;
r0=LD(u32,4,(16u+r3),6354992u);
r1=LD(u32,4,(60u+r0),6354995u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6354998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60f840;
L60f83b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6355008u,6355003u);r4=p;pc=t;goto out;}
L60f840:steps+=6;
r7=LD(u32,4,(8u+r3),6355008u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6355011u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355016u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6355022u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6355033u,6355028u);r4=p;pc=t;goto out;}
L60f859:steps+=6;
ST(u32,4,(8u+r7),r0,6355033u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),6355041u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6355041u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355044u);r4=p;}
r0=(4294967284u+r6);
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6355053u,6355048u);r4=p;pc=t;goto out;}
L60f86d:steps+=5;
r0=LD(u32,4,(16u+r3),6355053u);
r2=LD(u32,4,(60u+r0),6355056u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6355062u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60f880;
L60f87b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6355072u,6355067u);r4=p;pc=t;goto out;}
L60f880:steps+=6;
r7=LD(u32,4,(8u+r3),6355072u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6355075u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355080u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6355086u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6355097u,6355092u);r4=p;pc=t;goto out;}
L60f899:steps+=5;
ST(u32,4,(8u+r7),r0,6355097u);
{u32 x=LD(u32,4,(8u+r3),6355100u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6355100u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355103u);r4=p;}
r0=4u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6355114u,6355109u);r4=p;pc=t;goto out;}
L60f8aa:steps+=5;
r0=LD(u32,4,(16u+r3),6355114u);
r1=LD(u32,4,(60u+r0),6355117u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6355123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60f8bd;
L60f8b8:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6355133u,6355128u);r4=p;pc=t;goto out;}
L60f8bd:steps+=6;
r7=LD(u32,4,(8u+r3),6355133u);
{u32 x=7303800u,p=r4-4;ST(u32,4,p,x,6355136u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355141u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6355147u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6355158u,6355153u);r4=p;pc=t;goto out;}
L60f8d6:steps+=5;
ST(u32,4,(8u+r7),r0,6355158u);
{u32 x=LD(u32,4,(8u+r3),6355161u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6355161u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355164u);r4=p;}
r0=4u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6355175u,6355170u);r4=p;pc=t;goto out;}
L60f8e7:steps+=5;
r0=LD(u32,4,(16u+r3),6355175u);
r2=LD(u32,4,(60u+r0),6355178u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6355184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60f8fa;
L60f8f5:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6355194u,6355189u);r4=p;pc=t;goto out;}
L60f8fa:steps+=6;
r7=LD(u32,4,(8u+r3),6355194u);
{u32 x=7303808u,p=r4-4;ST(u32,4,p,x,6355197u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355202u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6355208u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6355219u,6355214u);r4=p;pc=t;goto out;}
L60f913:steps+=5;
ST(u32,4,(8u+r7),r0,6355219u);
{u32 x=LD(u32,4,(8u+r3),6355222u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6355222u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355225u);r4=p;}
r0=4u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6355236u,6355231u);r4=p;pc=t;goto out;}
L60f924:steps+=4;
r0=LD(u32,4,(8u+r3),6355236u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60f975;
L60f92e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6355246u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f943;
L60f933:steps+=2;
r7=(200u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6355263u,6355258u);r4=p;pc=t;goto out;}
L60f93f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f975;
L60f943:steps+=4;
r0=LD(u32,4,(8u+r0),6355267u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6355272u);
if(!zf)goto L60f97f;
L60f94e:steps+=3;
r0=LD(u32,4,(8u+r3),6355278u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60f967;
L60f955:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6355285u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f97f;
L60f95a:steps+=2;
r7=(88u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6355299u,6355294u);r4=p;pc=t;goto out;}
L60f963:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60f97f;
L60f967:steps+=5;
r0=LD(u32,4,(7244576u),6355303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6355308u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6355309u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355311u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6355317u,6355312u);r4=p;pc=t;goto out;}
L60f975:steps+=2;
ST(u32,4,(20u+r4),0u,6355317u);
{if(steps>=X->end){pc=6355278u;goto out_flags;}goto L60f94e;}
L60f97f:steps+=3;
r0=LD(u32,4,(8u+r3),6355327u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60f9d0;
L60f987:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6355335u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f999;
L60f98c:steps+=2;
r7=(120u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6355349u,6355344u);r4=p;pc=t;goto out;}
L60f995:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f9d0;
L60f999:steps+=4;
r0=LD(u32,4,(8u+r0),6355353u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,6355358u);
if(!zf)goto L60f9da;
L60f9a4:steps+=3;
r0=LD(u32,4,(8u+r3),6355364u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60f9c1;
L60f9ac:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6355372u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f9da;
L60f9b1:steps+=2;
r7=(184u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6355389u,6355384u);r4=p;pc=t;goto out;}
L60f9bd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60f9da;
L60f9c1:steps+=5;
r1=LD(u32,4,(7244576u),6355393u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6355399u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6355400u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355402u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6355408u,6355403u);r4=p;pc=t;goto out;}
L60f9d0:steps+=2;
ST(u32,4,(52u+r4),0u,6355408u);
{if(steps>=X->end){pc=6355364u;goto out_flags;}goto L60f9a4;}
L60f9da:steps+=3;
r0=LD(u32,4,(8u+r3),6355418u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60fa2b;
L60f9e2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6355426u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60f9f7;
L60f9e7:steps+=2;
r7=(152u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6355443u,6355438u);r4=p;pc=t;goto out;}
L60f9f3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60fa2b;
L60f9f7:steps+=4;
r0=LD(u32,4,(8u+r0),6355447u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,6355452u);
if(!zf)goto L60fa35;
L60fa02:steps+=3;
r0=LD(u32,4,(8u+r3),6355458u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60fa1c;
L60fa0a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6355466u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60fa35;
L60fa0f:steps+=2;
r7=(104u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6355480u,6355475u);r4=p;pc=t;goto out;}
L60fa18:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60fa35;
L60fa1c:steps+=5;
r2=LD(u32,4,(7244576u),6355484u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6355490u);r4=p;}
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6355491u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355493u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6355499u,6355494u);r4=p;pc=t;goto out;}
L60fa2b:steps+=2;
ST(u32,4,(56u+r4),0u,6355499u);
{if(steps>=X->end){pc=6355458u;goto out_flags;}goto L60fa02;}
L60fa35:steps+=3;
r0=LD(u32,4,(8u+r3),6355509u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60fa84;
L60fa3d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6355517u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60fa52;
L60fa42:steps+=2;
r7=(136u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6355534u,6355529u);r4=p;pc=t;goto out;}
L60fa4e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60fa84;
L60fa52:steps+=3;
r6=LD(u32,4,(8u+r0),6355538u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60fa88;
L60fa59:steps+=3;
r0=LD(u32,4,(8u+r3),6355545u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L60fa76;
L60fa61:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6355553u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60fa88;
L60fa66:steps+=2;
r7=(168u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6355570u,6355565u);r4=p;pc=t;goto out;}
L60fa72:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60fa88;
L60fa76:steps+=5;
r0=LD(u32,4,(7244576u),6355574u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6355579u);r4=p;}
{u32 x=4294967292u,p=r4-4;ST(u32,4,p,x,6355580u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355582u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6355588u,6355583u);r4=p;pc=t;goto out;}
L60fa84:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6355545u;goto out_flags;}goto L60fa59;}
L60fa88:steps+=9;
r1=LD(u32,4,(56u+r4),6355592u);
r2=LD(u32,4,(52u+r4),6355596u);
r0=LD(u32,4,(20u+r4),6355600u);
{u32 x=LD(u32,4,(8u+r3),6355604u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6355604u);}
ST(u32,4,(36u+r4),r6,6355608u);
r6=LD(u32,4,(24u+r4),6355612u);
ST(u32,4,(40u+r4),r1,6355616u);
ST(u32,4,(44u+r4),r2,6355620u);
goto L60fad5;
L60faaa:steps+=4;
r1=LD(u32,4,(16u+r4),6355626u);
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6355640u,6355635u);r4=p;pc=t;goto out;}
L60fab8:steps+=1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,6355645u,6355640u);r4=p;pc=t;goto out;}
L60fabd:steps+=2;
r3=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6355652u,6355647u);r4=p;pc=t;goto out;}
L60fac4:steps+=1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,6355657u,6355652u);r4=p;pc=t;goto out;}
L60fac9:steps+=3;
ST(u32,4,(36u+r4),r2,6355657u);
ST(u32,4,(40u+r4),r7,6355661u);
ST(u32,4,(44u+r4),r3,6355665u);
L60fad5:steps+=4;
ST(u32,4,(48u+r4),r0,6355669u);
r1=LD(u32,4,(120u+r6),6355673u);
r0=3u;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,6355686u,6355681u);r4=p;pc=t;goto out;}
L60fae6:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6355686u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6355686u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(120u+r6),6355690u);
r0=2u;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,6355703u,6355698u);r4=p;pc=t;goto out;}
L60faf7:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=6355703u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6355703u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6355707u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6355707u;}LOAD_REGS;LOAD_FLAGS;
r1=(36u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6355715u;if(X->exec(X->cpu,3,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6355715u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6355719u);r4=p;}
r1=LD(u32,4,(20u+r4),6355720u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6355727u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6355727u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6355734u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6355734u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6355738u;if(X->exec(X->cpu,3,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6355738u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6355742u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6355742u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6355750u,6355745u);r4=p;pc=t;goto out;}
L60fb26:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6355750u);r4=p;}
r0=LD(u32,4,(8u+r5),6355751u);
{u32 t=5143744u,p=r4-4;ST(u32,4,p,6355759u,6355754u);r4=p;pc=t;goto out;}
L60fb2f:steps+=7;
{u32 x=LD(u32,4,r4,6355759u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6355760u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6355763u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6355766u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6355767u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60fb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6355776u:goto L60fb40;
case 6355798u:goto L60fb56;
case 6355837u:goto L60fb7d;
case 6355848u:goto L60fb88;
case 6355852u:goto L60fb8c;
case 6355869u:goto L60fb9d;
case 6355875u:goto L60fba3;
case 6355881u:goto L60fba9;
case 6355887u:goto L60fbaf;
case 6355893u:goto L60fbb5;
case 6355903u:goto L60fbbf;
case 6355910u:goto L60fbc6;
case 6355920u:goto L60fbd0;
case 6355923u:goto L60fbd3;
case 6355946u:goto L60fbea;
case 6355959u:goto L60fbf7;
case 6355983u:goto L60fc0f;
case 6355991u:goto L60fc17;
case 6356000u:goto L60fc20;
case 6356011u:goto L60fc2b;
case 6356016u:goto L60fc30;
case 6356041u:goto L60fc49;
case 6356059u:goto L60fc5b;
case 6356073u:goto L60fc69;
case 6356078u:goto L60fc6e;
case 6356103u:goto L60fc87;
case 6356121u:goto L60fc99;
case 6356135u:goto L60fca7;
case 6356140u:goto L60fcac;
case 6356165u:goto L60fcc5;
case 6356183u:goto L60fcd7;
case 6356197u:goto L60fce5;
case 6356202u:goto L60fcea;
case 6356227u:goto L60fd03;
case 6356245u:goto L60fd15;
case 6356257u:goto L60fd21;
case 6356271u:goto L60fd2f;
case 6356278u:goto L60fd36;
case 6356287u:goto L60fd3f;
case 6356313u:goto L60fd59;
case 6356327u:goto L60fd67;
case 6356341u:goto L60fd75;
case 6356355u:goto L60fd83;
case 6356395u:goto L60fdab;
case 6356408u:goto L60fdb8;
case 6356421u:goto L60fdc5;
case 6356432u:goto L60fdd0;
case 6356436u:goto L60fdd4;
case 6356441u:goto L60fdd9;
case 6356454u:goto L60fde6;
case 6356468u:goto L60fdf4;
case 6356479u:goto L60fdff;
case 6356496u:goto L60fe10;
case 6356507u:goto L60fe1b;
case 6356524u:goto L60fe2c;
case 6356535u:goto L60fe37;
case 6356552u:goto L60fe48;
case 6356563u:goto L60fe53;
case 6356574u:goto L60fe5e;
case 6356586u:goto L60fe6a;
case 6356600u:goto L60fe78;
case 6356614u:goto L60fe86;
case 6356648u:goto L60fea8;
case 6356660u:goto L60feb4;
case 6356674u:goto L60fec2;
case 6356688u:goto L60fed0;
case 6356729u:goto L60fef9;
case 6356742u:goto L60ff06;
case 6356755u:goto L60ff13;
case 6356766u:goto L60ff1e;
case 6356774u:goto L60ff26;
case 6356783u:goto L60ff2f;
case 6356797u:goto L60ff3d;
case 6356808u:goto L60ff48;
case 6356825u:goto L60ff59;
case 6356836u:goto L60ff64;
case 6356853u:goto L60ff75;
case 6356864u:goto L60ff80;
case 6356881u:goto L60ff91;
case 6356892u:goto L60ff9c;
case 6356903u:goto L60ffa7;
case 6356915u:goto L60ffb3;
case 6356929u:goto L60ffc1;
case 6356943u:goto L60ffcf;
case 6356977u:goto L60fff1;
case 6356982u:goto L60fff6;
case 6356988u:goto L60fffc;
case 6357001u:goto L610009;
case 6357014u:goto L610016;
case 6357024u:goto L610020;
case 6357026u:goto L610022;
case 6357027u:goto L610023;
case 6357037u:goto L61002d;
case 6357048u:goto L610038;
case 6357051u:goto L61003b;
case 6357057u:goto L610041;
case 6357059u:goto L610043;
case 6357060u:goto L610044;
case 6357061u:goto L610045;
case 6357062u:goto L610046;
case 6357069u:goto L61004d;
case 6357070u:goto L61004e;
case 6357071u:goto L61004f;
case 6357073u:goto L610051;
default:goto out_flags;}
L60fb40:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6355776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355785u);r4=p;}
r3=LD(u32,4,(12u+r5),6355786u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6355789u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6355790u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,6355798u,6355793u);r4=p;pc=t;goto out;}
L60fb56:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6355798u);r4=p;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6355800u);r4=p;}
r1=(68u+r4);
r6=r0;
ST(u32,4,(92u+r4),15u,6355811u);
ST(u32,4,(88u+r4),0u,6355819u);
ST(u8,1,(72u+r4),0u,6355827u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6355837u,6355832u);r4=p;pc=t;goto out;}
L60fb7d:steps+=3;
{u32 x=LD(u32,4,(84u+r4),6355837u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(64u+r4),6355842u);
if(!cf)goto L60fb8c;
L60fb88:steps+=1;
r7=(64u+r4);
L60fb8c:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6355856u);r4=p;}
r0=1u;
r1=r6;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6355869u,6355864u);r4=p;pc=t;goto out;}
L60fb9d:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60fba9;
L60fba3:steps+=2;
ST(u32,4,(16u+r4),r6,6355875u);
goto L60fbbf;
L60fba9:steps+=3;
r0=LD(u32,4,(0u+r0),6355881u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60fbb5;
L60fbaf:steps+=2;
ST(u32,4,(16u+r4),r6,6355887u);
goto L60fbbf;
L60fbb5:steps+=3;
r1=LD(u32,4,(16u+r4),6355893u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6355899u);
L60fbbf:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6355903u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60fbd3;
L60fbc6:steps+=3;
r2=LD(u32,4,(64u+r4),6355910u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6355914u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6355920u,6355915u);r4=p;pc=t;goto out;}
L60fbd0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60fbd3:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6355923u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,6355927u);
ST(u32,4,(80u+r4),r6,6355935u);
ST(u8,1,(64u+r4),0u,6355939u);
if(!zf)goto L60fbf7;
L60fbea:steps+=4;
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6355946u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6355951u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6355953u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6355959u,6355954u);r4=p;pc=t;goto out;}
L60fbf7:steps+=8;
r0=LD(u32,4,(8u+r3),6355959u);
r1=LD(u32,4,(12u+r3),6355962u);
r7=r0;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(16u+r1);
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60ff13;
L60fc0f:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60ff13;
L60fc17:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6355991u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60ff13;
L60fc20:steps+=4;
r0=LD(u32,4,(16u+r3),6356000u);
r1=LD(u32,4,(60u+r0),6356003u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6356006u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60fc30;
L60fc2b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6356016u,6356011u);r4=p;pc=t;goto out;}
L60fc30:steps+=6;
r6=LD(u32,4,(8u+r3),6356016u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6356019u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356024u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6356030u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6356041u,6356036u);r4=p;pc=t;goto out;}
L60fc49:steps+=5;
ST(u32,4,(8u+r6),r0,6356041u);
{u32 x=LD(u32,4,(8u+r3),6356044u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6356044u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356048u);r4=p;}
r0=2u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6356059u,6356054u);r4=p;pc=t;goto out;}
L60fc5b:steps+=5;
r0=LD(u32,4,(16u+r3),6356059u);
r2=LD(u32,4,(60u+r0),6356062u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6356068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60fc6e;
L60fc69:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6356078u,6356073u);r4=p;pc=t;goto out;}
L60fc6e:steps+=6;
r6=LD(u32,4,(8u+r3),6356078u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6356081u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356086u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6356092u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6356103u,6356098u);r4=p;pc=t;goto out;}
L60fc87:steps+=5;
ST(u32,4,(8u+r6),r0,6356103u);
{u32 x=LD(u32,4,(8u+r3),6356106u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6356106u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356110u);r4=p;}
r0=2u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6356121u,6356116u);r4=p;pc=t;goto out;}
L60fc99:steps+=5;
r0=LD(u32,4,(16u+r3),6356121u);
r1=LD(u32,4,(60u+r0),6356124u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6356130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60fcac;
L60fca7:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6356140u,6356135u);r4=p;pc=t;goto out;}
L60fcac:steps+=6;
r6=LD(u32,4,(8u+r3),6356140u);
{u32 x=7303800u,p=r4-4;ST(u32,4,p,x,6356143u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356148u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6356154u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6356165u,6356160u);r4=p;pc=t;goto out;}
L60fcc5:steps+=5;
ST(u32,4,(8u+r6),r0,6356165u);
{u32 x=LD(u32,4,(8u+r3),6356168u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6356168u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356172u);r4=p;}
r0=2u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6356183u,6356178u);r4=p;pc=t;goto out;}
L60fcd7:steps+=5;
r0=LD(u32,4,(16u+r3),6356183u);
r2=LD(u32,4,(60u+r0),6356186u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6356192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60fcea;
L60fce5:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6356202u,6356197u);r4=p;pc=t;goto out;}
L60fcea:steps+=6;
r6=LD(u32,4,(8u+r3),6356202u);
{u32 x=7303808u,p=r4-4;ST(u32,4,p,x,6356205u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356210u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6356216u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6356227u,6356222u);r4=p;pc=t;goto out;}
L60fd03:steps+=5;
ST(u32,4,(8u+r6),r0,6356227u);
{u32 x=LD(u32,4,(8u+r3),6356230u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6356230u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356234u);r4=p;}
r0=2u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6356245u,6356240u);r4=p;pc=t;goto out;}
L60fd15:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60fdc5;
L60fd21:steps+=4;
r7=LD(u32,4,(16u+r4),6356257u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6356271u,6356266u);r4=p;pc=t;goto out;}
L60fd2f:steps+=2;
r1=r0;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,6356278u,6356273u);r4=p;pc=t;goto out;}
L60fd36:steps+=3;
r2=r0;
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,6356287u,6356282u);r4=p;pc=t;goto out;}
L60fd3f:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r1,6356292u);
ST(u32,4,(32u+r4),r1,6356296u);
ST(u32,4,(36u+r4),r0,6356300u);
ST(u32,4,(40u+r4),r2,6356304u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356313u,6356308u);r4=p;pc=t;goto out;}
L60fd59:steps+=3;
r6=4294967294u;
ST(u32,4,(24u+r4),r0,6356318u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356327u,6356322u);r4=p;pc=t;goto out;}
L60fd67:steps+=3;
r6=4294967293u;
ST(u32,4,(20u+r4),r0,6356332u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356341u,6356336u);r4=p;pc=t;goto out;}
L60fd75:steps+=3;
r6=4294967292u;
ST(u32,4,(16u+r4),r0,6356346u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356355u,6356350u);r4=p;pc=t;goto out;}
L60fd83:steps+=11;
r1=LD(u32,4,(20u+r4),6356355u);
r2=LD(u32,4,(24u+r4),6356359u);
ST(u32,4,(44u+r4),r0,6356363u);
r0=LD(u32,4,(16u+r4),6356367u);
ST(u32,4,(48u+r4),r0,6356371u);
r0=(28u+r4);
ST(u32,4,(52u+r4),r1,6356379u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6356383u);r4=p;}
r1=r7;
ST(u32,4,(60u+r4),r2,6356386u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6356395u,6356390u);r4=p;pc=t;goto out;}
L60fdab:steps+=4;
r1=LD(u32,4,(8u+r5),6356395u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6356398u);r4=p;}
r0=(52u+r4);
{u32 t=5143616u,p=r4-4;ST(u32,4,p,6356408u,6356403u);r4=p;pc=t;goto out;}
L60fdb8:steps+=8;
{u32 x=LD(u32,4,(8u+r3),6356408u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6356408u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6356414u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6356415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6356416u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6356419u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6356420u);r4+=4;goto out;}
L60fdc5:steps+=4;
r0=LD(u32,4,(12u+r3),6356421u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6356427u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L60fdd9;
L60fdd0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60fdd9;
L60fdd4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6356436u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60fde6;
L60fdd9:steps+=4;
{u32 x=7354392u,p=r4-4;ST(u32,4,p,x,6356441u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6356446u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356448u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6356454u,6356449u);r4=p;pc=t;goto out;}
L60fde6:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6356454u);r4=p;}
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6356456u);r4=p;}
r0=r3;
{u32 t=6650272u,p=r4-4;ST(u32,4,p,6356468u,6356463u);r4=p;pc=t;goto out;}
L60fdf4:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356468u);r4=p;}
r0=3u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6356479u,6356474u);r4=p;pc=t;goto out;}
L60fdff:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6356482u);r4=p;}
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6356484u);r4=p;}
r0=r3;
{u32 t=6650272u,p=r4-4;ST(u32,4,p,6356496u,6356491u);r4=p;pc=t;goto out;}
L60fe10:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356496u);r4=p;}
r0=3u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6356507u,6356502u);r4=p;pc=t;goto out;}
L60fe1b:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6356510u);r4=p;}
{u32 x=7303800u,p=r4-4;ST(u32,4,p,x,6356512u);r4=p;}
r0=r3;
{u32 t=6650272u,p=r4-4;ST(u32,4,p,6356524u,6356519u);r4=p;pc=t;goto out;}
L60fe2c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356524u);r4=p;}
r0=3u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6356535u,6356530u);r4=p;pc=t;goto out;}
L60fe37:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6356538u);r4=p;}
{u32 x=7303808u,p=r4-4;ST(u32,4,p,x,6356540u);r4=p;}
r0=r3;
{u32 t=6650272u,p=r4-4;ST(u32,4,p,6356552u,6356547u);r4=p;pc=t;goto out;}
L60fe48:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356552u);r4=p;}
r0=3u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6356563u,6356558u);r4=p;pc=t;goto out;}
L60fe53:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356574u,6356569u);r4=p;pc=t;goto out;}
L60fe5e:steps+=3;
r6=4294967294u;
r7=r0;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356586u,6356581u);r4=p;pc=t;goto out;}
L60fe6a:steps+=3;
r6=4294967293u;
ST(u32,4,(20u+r4),r0,6356591u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356600u,6356595u);r4=p;pc=t;goto out;}
L60fe78:steps+=3;
r6=4294967292u;
ST(u32,4,(24u+r4),r0,6356605u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356614u,6356609u);r4=p;pc=t;goto out;}
L60fe86:steps+=8;
r1=LD(u32,4,(24u+r4),6356614u);
r2=LD(u32,4,(20u+r4),6356618u);
r6=4294967291u;
ST(u32,4,(44u+r4),r0,6356627u);
ST(u32,4,(48u+r4),r1,6356631u);
ST(u32,4,(52u+r4),r2,6356635u);
ST(u32,4,(56u+r4),r7,6356639u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356648u,6356643u);r4=p;pc=t;goto out;}
L60fea8:steps+=3;
r6=4294967290u;
r7=r0;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356660u,6356655u);r4=p;pc=t;goto out;}
L60feb4:steps+=3;
r6=4294967289u;
ST(u32,4,(20u+r4),r0,6356665u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356674u,6356669u);r4=p;pc=t;goto out;}
L60fec2:steps+=3;
r6=4294967288u;
ST(u32,4,(24u+r4),r0,6356679u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356688u,6356683u);r4=p;pc=t;goto out;}
L60fed0:steps+=11;
r1=LD(u32,4,(20u+r4),6356688u);
ST(u32,4,(36u+r4),r1,6356692u);
r1=LD(u32,4,(16u+r4),6356696u);
ST(u32,4,(28u+r4),r0,6356700u);
r0=LD(u32,4,(24u+r4),6356704u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6356712u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r0,6356716u);
ST(u32,4,(44u+r4),r7,6356720u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6356729u,6356724u);r4=p;pc=t;goto out;}
L60fef9:steps+=4;
r1=LD(u32,4,(8u+r5),6356729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6356732u);r4=p;}
r0=(36u+r4);
{u32 t=5143616u,p=r4-4;ST(u32,4,p,6356742u,6356737u);r4=p;pc=t;goto out;}
L60ff06:steps+=8;
{u32 x=LD(u32,4,(8u+r3),6356742u),y=(4294967168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6356742u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6356748u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6356749u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6356750u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6356753u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6356754u);r4+=4;goto out;}
L60ff13:steps+=3;
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L610023;
L60ff1e:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610023;
L60ff26:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6356774u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L610023;
L60ff2f:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6356783u);r4=p;}
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6356785u);r4=p;}
r0=r3;
{u32 t=6650272u,p=r4-4;ST(u32,4,p,6356797u,6356792u);r4=p;pc=t;goto out;}
L60ff3d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356797u);r4=p;}
r0=4u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6356808u,6356803u);r4=p;pc=t;goto out;}
L60ff48:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6356811u);r4=p;}
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6356813u);r4=p;}
r0=r3;
{u32 t=6650272u,p=r4-4;ST(u32,4,p,6356825u,6356820u);r4=p;pc=t;goto out;}
L60ff59:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356825u);r4=p;}
r0=4u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6356836u,6356831u);r4=p;pc=t;goto out;}
L60ff64:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6356839u);r4=p;}
{u32 x=7303800u,p=r4-4;ST(u32,4,p,x,6356841u);r4=p;}
r0=r3;
{u32 t=6650272u,p=r4-4;ST(u32,4,p,6356853u,6356848u);r4=p;pc=t;goto out;}
L60ff75:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356853u);r4=p;}
r0=4u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6356864u,6356859u);r4=p;pc=t;goto out;}
L60ff80:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6356867u);r4=p;}
{u32 x=7303808u,p=r4-4;ST(u32,4,p,x,6356869u);r4=p;}
r0=r3;
{u32 t=6650272u,p=r4-4;ST(u32,4,p,6356881u,6356876u);r4=p;pc=t;goto out;}
L60ff91:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6356881u);r4=p;}
r0=4u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6356892u,6356887u);r4=p;pc=t;goto out;}
L60ff9c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356903u,6356898u);r4=p;pc=t;goto out;}
L60ffa7:steps+=3;
r6=4294967294u;
r7=r0;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356915u,6356910u);r4=p;pc=t;goto out;}
L60ffb3:steps+=3;
r6=4294967293u;
ST(u32,4,(20u+r4),r0,6356920u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356929u,6356924u);r4=p;pc=t;goto out;}
L60ffc1:steps+=3;
r6=4294967292u;
ST(u32,4,(24u+r4),r0,6356934u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356943u,6356938u);r4=p;pc=t;goto out;}
L60ffcf:steps+=8;
r1=LD(u32,4,(20u+r4),6356943u);
ST(u32,4,(44u+r4),r0,6356947u);
r0=LD(u32,4,(24u+r4),6356951u);
r6=3u;
ST(u32,4,(48u+r4),r0,6356960u);
ST(u32,4,(52u+r4),r1,6356964u);
ST(u32,4,(56u+r4),r7,6356968u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356977u,6356972u);r4=p;pc=t;goto out;}
L60fff1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6356977u);r4=p;}
r6=2u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6356988u,6356983u);r4=p;pc=t;goto out;}
L60fff6:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(159u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L60fffc:steps+=4;
r1=LD(u32,4,(20u+r4),6356988u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6356992u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6357001u,6356996u);r4=p;pc=t;goto out;}
L610009:steps+=4;
r1=LD(u32,4,(8u+r5),6357001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6357004u);r4=p;}
r0=(56u+r4);
{u32 t=5142752u,p=r4-4;ST(u32,4,p,6357014u,6357009u);r4=p;pc=t;goto out;}
L610016:steps+=7;
{u32 x=LD(u32,4,(8u+r3),6357014u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6357014u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6357020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6357021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6357022u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6357025u);r4+=4;r5=x;}
goto L610022;
L610020:steps+=1;
X->fpc=6357024u;X->fault=2;goto fault;
L610022:steps+=1;
{pc=LD(u32,4,r4,6357026u);r4+=4;goto out;}
L610023:steps+=2;
r6=3u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6357037u,6357032u);r4=p;pc=t;goto out;}
L61002d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6357037u);r4=p;}
r6=2u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6357048u,6357043u);r4=p;pc=t;goto out;}
L610038:steps+=4;
r1=LD(u32,4,(20u+r4),6357048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6357052u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6357061u,6357056u);r4=p;pc=t;goto out;}
L61003b:steps+=3;
{u32 x=((r0>>0)&255u),y=(80u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6357061u,6357056u);r4=p;pc=t;goto out;}
L610041:steps+=1;
if(!pf){if(steps>=X->end){pc=6356982u;goto out_flags;}goto L60fff6;}
L610043:steps+=1;
X->fpc=6357059u;X->fault=2;goto fault;
L610044:steps+=2;
{u32 x=LD(u32,4,(138775512u+r3),6357060u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(138775512u+r3),z,6357060u);}
{u32 t=5142464u,p=r4-4;ST(u32,4,p,6357071u,6357066u);r4=p;pc=t;goto out;}
L610045:steps+=3;
r3=r0;
r0=LD(u32,4,(8u+r5),6357063u);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,6357071u,6357066u);r4=p;pc=t;goto out;}
L610046:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6357062u;if(X->exec(X->cpu,17,66874551830597ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6357062u;}LOAD_REGS;LOAD_FLAGS;
if(!(cf|zf)){if(steps>=X->end){pc=6357051u;goto out_flags;}goto L61003b;}
goto L61004e;
L61004d:steps+=1;
X->fpc=6357069u;X->fault=2;goto fault;
L61004e:steps+=1;
{u32 t=LD(u32,4,(94u+r7),6357070u),p=r4-4;ST(u32,4,p,6357073u,6357070u);r4=p;pc=t;goto out;}
L61004f:steps+=2;
{u32 x=LD(u32,4,r4,6357071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6357072u);r4+=4;r6=x;}
L610051:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6357075u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6357078u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6357079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f610060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6357088u:goto L610060;
case 6357091u:goto L610063;
case 6357092u:goto L610064;
case 6357093u:goto L610065;
case 6357094u:goto L610066;
case 6357096u:goto L610068;
case 6357100u:goto L61006c;
case 6357101u:goto L61006d;
case 6357106u:goto L610072;
case 6357107u:goto L610073;
case 6357108u:goto L610074;
case 6357110u:goto L610076;
case 6357149u:goto L61009d;
case 6357160u:goto L6100a8;
case 6357164u:goto L6100ac;
case 6357183u:goto L6100bf;
case 6357187u:goto L6100c3;
case 6357191u:goto L6100c7;
case 6357197u:goto L6100cd;
case 6357201u:goto L6100d1;
case 6357208u:goto L6100d8;
case 6357215u:goto L6100df;
case 6357225u:goto L6100e9;
case 6357228u:goto L6100ec;
case 6357249u:goto L610101;
case 6357262u:goto L61010e;
case 6357276u:goto L61011c;
case 6357286u:goto L610126;
case 6357291u:goto L61012b;
case 6357305u:goto L610139;
case 6357319u:goto L610147;
case 6357332u:goto L610154;
case 6357342u:goto L61015e;
case 6357351u:goto L610167;
case 6357366u:goto L610176;
case 6357375u:goto L61017f;
case 6357377u:goto L610181;
case 6357387u:goto L61018b;
case 6357401u:goto L610199;
case 6357415u:goto L6101a7;
case 6357420u:goto L6101ac;
case 6357434u:goto L6101ba;
case 6357439u:goto L6101bf;
case 6357455u:goto L6101cf;
case 6357465u:goto L6101d9;
case 6357474u:goto L6101e2;
case 6357487u:goto L6101ef;
case 6357496u:goto L6101f8;
case 6357505u:goto L610201;
case 6357529u:goto L610219;
case 6357534u:goto L61021e;
case 6357548u:goto L61022c;
case 6357553u:goto L610231;
case 6357567u:goto L61023f;
case 6357574u:goto L610246;
case 6357587u:goto L610253;
case 6357594u:goto L61025a;
case 6357626u:goto L61027a;
case 6357640u:goto L610288;
case 6357654u:goto L610296;
case 6357668u:goto L6102a4;
case 6357684u:goto L6102b4;
case 6357697u:goto L6102c1;
default:goto out_flags;}
L610060:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6357088u);r4=p;}
r5=r4;
L610063:steps+=1;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L610066;
L610064:steps+=1;
X->fpc=6357092u;X->fault=2;goto fault;
L610065:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6357093u;if(X->exec(X->cpu,39,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6357093u;}LOAD_REGS;LOAD_FLAGS;
L610066:steps+=3;
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6357097u);r4=p;}
r3=LD(u32,4,(12u+r5),6357098u);
goto L61006d;
L610068:steps+=3;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6357097u);r4=p;}
r3=LD(u32,4,(12u+r5),6357098u);
goto L61006d;
L61006c:steps+=4;
{u32 x=((r0>>0)&255u),y=(86u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6357102u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,6357110u,6357105u);r4=p;pc=t;goto out;}
L61006d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6357101u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6357102u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,6357110u,6357105u);r4=p;pc=t;goto out;}
L610072:steps+=1;
X->fpc=6357106u;X->fault=2;goto fault;
L610073:steps+=10;
{u32 x=r0,y=(LD(u32,4,(0u+r3),6357107u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(8u+r2),6357109u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r2),z,6357109u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6357114u);r4=p;}
r1=(68u+r4);
ST(u32,4,(24u+r4),r0,6357123u);
ST(u32,4,(92u+r4),15u,6357127u);
ST(u32,4,(88u+r4),r6,6357135u);
ST(u8,1,(72u+r4),0u,6357139u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6357149u,6357144u);r4=p;pc=t;goto out;}
L610074:steps+=1;
{u32 x=r0,y=(LD(u32,4,(0u+r0),6357108u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L610076:steps+=9;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6357110u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6357114u);r4=p;}
r1=(68u+r4);
ST(u32,4,(24u+r4),r0,6357123u);
ST(u32,4,(92u+r4),15u,6357127u);
ST(u32,4,(88u+r4),r6,6357135u);
ST(u8,1,(72u+r4),0u,6357139u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6357149u,6357144u);r4=p;pc=t;goto out;}
L61009d:steps+=3;
{u32 x=LD(u32,4,(84u+r4),6357149u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(64u+r4),6357154u);
if(!cf)goto L6100ac;
L6100a8:steps+=1;
r7=(64u+r4);
L6100ac:steps+=5;
r1=LD(u32,4,(16u+r4),6357164u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6357172u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6357183u,6357178u);r4=p;pc=t;goto out;}
L6100bf:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6100c7;
L6100c3:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6100d8;
L6100c7:steps+=3;
r0=LD(u32,4,(0u+r0),6357191u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6100d1;
L6100cd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6100d8;
L6100d1:steps+=2;
r1=LD(u32,4,(16u+r4),6357201u);
r7=(0u+r0+(r1<<0));
L6100d8:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6357208u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6100ec;
L6100df:steps+=3;
r2=LD(u32,4,(64u+r4),6357215u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6357219u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6357225u,6357220u);r4=p;pc=t;goto out;}
L6100e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6100ec:steps+=5;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,6357230u);
ST(u32,4,(80u+r4),r6,6357238u);
ST(u8,1,(64u+r4),0u,6357242u);
if(!zf)goto L61010e;
L610101:steps+=4;
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6357249u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6357254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6357256u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6357262u,6357257u);r4=p;pc=t;goto out;}
L61010e:steps+=5;
r0=LD(u32,4,(8u+r3),6357262u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6357265u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L61017f;
L61011c:steps+=2;
r6=4u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6357286u,6357281u);r4=p;pc=t;goto out;}
L610126:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6357291u,6357286u);r4=p;pc=t;goto out;}
L61012b:steps+=3;
r6=2u;
ST(u32,4,(24u+r4),r0,6357296u);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6357305u,6357300u);r4=p;pc=t;goto out;}
L610139:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6357305u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6357305u;}LOAD_REGS;LOAD_FLAGS;
r6=3u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6357319u,6357314u);r4=p;pc=t;goto out;}
L610147:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6357319u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6357319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6357323u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6357323u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6357332u,6357327u);r4=p;pc=t;goto out;}
L610154:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6357332u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6357332u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6357336u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6357342u,6357337u);r4=p;pc=t;goto out;}
L61015e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6357342u);r4=p;}
r1=(40u+r7);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6357351u,6357346u);r4=p;pc=t;goto out;}
L610167:steps+=5;
r1=r0;
r0=LD(u32,4,(8u+r5),6357353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6357356u);r4=p;}
r0=LD(u32,4,(36u+r4),6357357u);
{u32 t=5146352u,p=r4-4;ST(u32,4,p,6357366u,6357361u);r4=p;pc=t;goto out;}
L610176:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6357368u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6357369u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6357370u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6357373u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6357374u);r4+=4;goto out;}
L61017f:steps+=1;
if(!zf)goto L6101f8;
L610181:steps+=2;
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6357387u,6357382u);r4=p;pc=t;goto out;}
L61018b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6357387u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6357387u;}LOAD_REGS;LOAD_FLAGS;
r6=3u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6357401u,6357396u);r4=p;pc=t;goto out;}
L610199:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6357401u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6357401u;}LOAD_REGS;LOAD_FLAGS;
r6=4u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6357415u,6357410u);r4=p;pc=t;goto out;}
L6101a7:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6357420u,6357415u);r4=p;pc=t;goto out;}
L6101ac:steps+=3;
r6=5u;
ST(u32,4,(24u+r4),r0,6357425u);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6357434u,6357429u);r4=p;pc=t;goto out;}
L6101ba:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6357439u,6357434u);r4=p;pc=t;goto out;}
L6101bf:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6357439u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6357439u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(24u+r4),6357443u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6357447u);r4=p;}
r6=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6357455u,6357450u);r4=p;pc=t;goto out;}
L6101cf:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6357455u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6357455u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6357459u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6357465u,6357460u);r4=p;pc=t;goto out;}
L6101d9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6357465u);r4=p;}
r1=(40u+r7);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6357474u,6357469u);r4=p;pc=t;goto out;}
L6101e2:steps+=5;
r2=LD(u32,4,(8u+r5),6357474u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6357477u);r4=p;}
r7=r6;
r1=r0;
{u32 t=5146448u,p=r4-4;ST(u32,4,p,6357487u,6357482u);r4=p;pc=t;goto out;}
L6101ef:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6357489u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6357490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6357491u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6357494u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6357495u);r4+=4;goto out;}
L6101f8:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6102c1;
L610201:steps+=6;
ST(u32,4,(28u+r4),r6,6357505u);
ST(u32,4,(32u+r4),r6,6357509u);
ST(u32,4,(36u+r4),r6,6357513u);
ST(u32,4,(40u+r4),r6,6357517u);
r6=(4294967293u+r0);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6357529u,6357524u);r4=p;pc=t;goto out;}
L610219:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6357534u,6357529u);r4=p;pc=t;goto out;}
L61021e:steps+=3;
r6=5u;
ST(u32,4,(24u+r4),r0,6357539u);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6357548u,6357543u);r4=p;pc=t;goto out;}
L61022c:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6357553u,6357548u);r4=p;pc=t;goto out;}
L610231:steps+=4;
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
ST(u32,4,(20u+r4),r0,6357558u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6357567u,6357562u);r4=p;pc=t;goto out;}
L61023f:steps+=2;
r1=r0;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,6357574u,6357569u);r4=p;pc=t;goto out;}
L610246:steps+=4;
r6=r0;
r1=r7;
ST(u32,4,(36u+r4),r6,6357578u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6357587u,6357582u);r4=p;pc=t;goto out;}
L610253:steps+=2;
r1=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,6357594u,6357589u);r4=p;pc=t;goto out;}
L61025a:steps+=7;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),6357594u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(40u+r4),r0,6357599u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(20u+r4),6357603u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(28u+r4),r6,6357608u);
r6=2u;
ST(u32,4,(32u+r4),r0,6357617u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6357626u,6357621u);r4=p;pc=t;goto out;}
L61027a:steps+=3;
r6=3u;
ST(u32,4,(44u+r4),r0,6357631u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6357640u,6357635u);r4=p;pc=t;goto out;}
L610288:steps+=3;
r6=6u;
ST(u32,4,(48u+r4),r0,6357645u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6357654u,6357649u);r4=p;pc=t;goto out;}
L610296:steps+=3;
r6=7u;
ST(u32,4,(52u+r4),r0,6357659u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6357668u,6357663u);r4=p;pc=t;goto out;}
L6102a4:steps+=5;
ST(u32,4,(56u+r4),r0,6357668u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6357676u);r4=p;}
r1=r7;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6357684u,6357679u);r4=p;pc=t;goto out;}
L6102b4:steps+=4;
r1=LD(u32,4,(8u+r5),6357684u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6357687u);r4=p;}
r0=(52u+r4);
{u32 t=5143616u,p=r4-4;ST(u32,4,p,6357697u,6357692u);r4=p;pc=t;goto out;}
L6102c1:steps+=7;
{u32 x=LD(u32,4,r4,6357697u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6357698u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6357701u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6357704u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6357705u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6102d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6357712u:goto L6102d0;
case 6357737u:goto L6102e9;
case 6357776u:goto L610310;
case 6357787u:goto L61031b;
case 6357791u:goto L61031f;
case 6357808u:goto L610330;
case 6357814u:goto L610336;
case 6357820u:goto L61033c;
case 6357826u:goto L610342;
case 6357832u:goto L610348;
case 6357842u:goto L610352;
case 6357853u:goto L61035d;
case 6357863u:goto L610367;
case 6357866u:goto L61036a;
case 6357889u:goto L610381;
case 6357902u:goto L61038e;
case 6357917u:goto L61039d;
case 6357925u:goto L6103a5;
case 6357936u:goto L6103b0;
case 6357947u:goto L6103bb;
case 6357952u:goto L6103c0;
case 6357977u:goto L6103d9;
case 6357994u:goto L6103ea;
case 6358008u:goto L6103f8;
case 6358013u:goto L6103fd;
case 6358038u:goto L610416;
case 6358055u:goto L610427;
case 6358069u:goto L610435;
case 6358074u:goto L61043a;
case 6358099u:goto L610453;
case 6358116u:goto L610464;
case 6358130u:goto L610472;
case 6358135u:goto L610477;
case 6358160u:goto L610490;
case 6358177u:goto L6104a1;
case 6358187u:goto L6104ab;
case 6358192u:goto L6104b0;
case 6358204u:goto L6104bc;
case 6358208u:goto L6104c0;
case 6358219u:goto L6104cb;
case 6358226u:goto L6104d2;
case 6358231u:goto L6104d7;
case 6358240u:goto L6104e0;
case 6358244u:goto L6104e4;
case 6358258u:goto L6104f2;
case 6358268u:goto L6104fc;
case 6358276u:goto L610504;
case 6358281u:goto L610509;
case 6358290u:goto L610512;
case 6358294u:goto L610516;
case 6358305u:goto L610521;
case 6358313u:goto L610529;
case 6358318u:goto L61052e;
case 6358330u:goto L61053a;
case 6358334u:goto L61053e;
case 6358349u:goto L61054d;
case 6358359u:goto L610557;
case 6358367u:goto L61055f;
case 6358372u:goto L610564;
case 6358384u:goto L610570;
case 6358388u:goto L610574;
case 6358399u:goto L61057f;
case 6358407u:goto L610587;
case 6358412u:goto L61058c;
case 6358421u:goto L610595;
case 6358425u:goto L610599;
case 6358440u:goto L6105a8;
case 6358450u:goto L6105b2;
case 6358458u:goto L6105ba;
case 6358463u:goto L6105bf;
case 6358472u:goto L6105c8;
case 6358476u:goto L6105cc;
case 6358483u:goto L6105d3;
case 6358491u:goto L6105db;
case 6358496u:goto L6105e0;
case 6358508u:goto L6105ec;
case 6358512u:goto L6105f0;
case 6358526u:goto L6105fe;
case 6358530u:goto L610602;
case 6358568u:goto L610628;
case 6358579u:goto L610633;
case 6358592u:goto L610640;
case 6358606u:goto L61064e;
case 6358619u:goto L61065b;
case 6358629u:goto L610665;
case 6358634u:goto L61066a;
case 6358645u:goto L610675;
case 6358650u:goto L61067a;
case 6358663u:goto L610687;
case 6358672u:goto L610690;
default:goto out_flags;}
L6102d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6357712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6357724u);r4=p;}
r3=LD(u32,4,(12u+r5),6357725u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6357728u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6357729u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,6357737u,6357732u);r4=p;pc=t;goto out;}
L6102e9:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6357737u);r4=p;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6357739u);r4=p;}
r1=(36u+r4);
r6=r0;
ST(u32,4,(60u+r4),15u,6357750u);
ST(u32,4,(56u+r4),0u,6357758u);
ST(u8,1,(40u+r4),0u,6357766u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6357776u,6357771u);r4=p;pc=t;goto out;}
L610310:steps+=3;
{u32 x=LD(u32,4,(52u+r4),6357776u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r4),6357781u);
if(!cf)goto L61031f;
L61031b:steps+=1;
r7=(32u+r4);
L61031f:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6357795u);r4=p;}
r0=1u;
r1=r6;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6357808u,6357803u);r4=p;pc=t;goto out;}
L610330:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61033c;
L610336:steps+=2;
ST(u32,4,(12u+r4),r7,6357814u);
goto L610352;
L61033c:steps+=3;
r0=LD(u32,4,(0u+r0),6357820u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L610348;
L610342:steps+=2;
ST(u32,4,(12u+r4),r7,6357826u);
goto L610352;
L610348:steps+=3;
r1=LD(u32,4,(16u+r4),6357832u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6357838u);
L610352:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6357847u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61036a;
L61035d:steps+=3;
r2=LD(u32,4,(32u+r4),6357853u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6357857u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6357863u,6357858u);r4=p;pc=t;goto out;}
L610367:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61036a:steps+=5;
{u32 x=LD(u32,4,(12u+r4),6357866u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6357870u);
ST(u32,4,(48u+r4),r7,6357878u);
ST(u8,1,(32u+r4),0u,6357882u);
if(!zf)goto L61038e;
L610381:steps+=4;
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6357889u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6357894u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6357896u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6357902u,6357897u);r4=p;pc=t;goto out;}
L61038e:steps+=4;
r0=LD(u32,4,(12u+r3),6357902u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6357908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61065b;
L61039d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61065b;
L6103a5:steps+=3;
r0=LD(u32,4,(0u+r0),6357925u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61065b;
L6103b0:steps+=4;
r0=LD(u32,4,(16u+r3),6357936u);
r1=LD(u32,4,(60u+r0),6357939u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6357942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6103c0;
L6103bb:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6357952u,6357947u);r4=p;pc=t;goto out;}
L6103c0:steps+=6;
r7=LD(u32,4,(8u+r3),6357952u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6357955u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6357960u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6357966u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6357977u,6357972u);r4=p;pc=t;goto out;}
L6103d9:steps+=5;
ST(u32,4,(8u+r7),r0,6357977u);
{u32 x=LD(u32,4,(8u+r3),6357980u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6357980u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6357983u);r4=p;}
r0=4u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6357994u,6357989u);r4=p;pc=t;goto out;}
L6103ea:steps+=5;
r0=LD(u32,4,(16u+r3),6357994u);
r2=LD(u32,4,(60u+r0),6357997u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6358003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6103fd;
L6103f8:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6358013u,6358008u);r4=p;pc=t;goto out;}
L6103fd:steps+=6;
r7=LD(u32,4,(8u+r3),6358013u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6358016u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6358021u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6358027u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6358038u,6358033u);r4=p;pc=t;goto out;}
L610416:steps+=5;
ST(u32,4,(8u+r7),r0,6358038u);
{u32 x=LD(u32,4,(8u+r3),6358041u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6358041u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6358044u);r4=p;}
r0=4u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6358055u,6358050u);r4=p;pc=t;goto out;}
L610427:steps+=5;
r0=LD(u32,4,(16u+r3),6358055u);
r1=LD(u32,4,(60u+r0),6358058u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6358064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61043a;
L610435:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6358074u,6358069u);r4=p;pc=t;goto out;}
L61043a:steps+=6;
r7=LD(u32,4,(8u+r3),6358074u);
{u32 x=7303800u,p=r4-4;ST(u32,4,p,x,6358077u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6358082u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6358088u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6358099u,6358094u);r4=p;pc=t;goto out;}
L610453:steps+=5;
ST(u32,4,(8u+r7),r0,6358099u);
{u32 x=LD(u32,4,(8u+r3),6358102u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6358102u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6358105u);r4=p;}
r0=4u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6358116u,6358111u);r4=p;pc=t;goto out;}
L610464:steps+=5;
r0=LD(u32,4,(16u+r3),6358116u);
r2=LD(u32,4,(60u+r0),6358119u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6358125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L610477;
L610472:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6358135u,6358130u);r4=p;pc=t;goto out;}
L610477:steps+=6;
r7=LD(u32,4,(8u+r3),6358135u);
{u32 x=7303808u,p=r4-4;ST(u32,4,p,x,6358138u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6358143u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6358149u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6358160u,6358155u);r4=p;pc=t;goto out;}
L610490:steps+=5;
ST(u32,4,(8u+r7),r0,6358160u);
{u32 x=LD(u32,4,(8u+r3),6358163u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6358163u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6358166u);r4=p;}
r0=4u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6358177u,6358172u);r4=p;pc=t;goto out;}
L6104a1:steps+=4;
r0=LD(u32,4,(8u+r3),6358177u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6104f2;
L6104ab:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6358187u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6104c0;
L6104b0:steps+=2;
r7=(184u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6358204u,6358199u);r4=p;pc=t;goto out;}
L6104bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6104f2;
L6104c0:steps+=4;
r0=LD(u32,4,(8u+r0),6358208u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6358213u);
if(!zf)goto L6104fc;
L6104cb:steps+=3;
r0=LD(u32,4,(8u+r3),6358219u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6104e4;
L6104d2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6358226u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6104fc;
L6104d7:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6358240u,6358235u);r4=p;pc=t;goto out;}
L6104e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6104fc;
L6104e4:steps+=5;
r0=LD(u32,4,(7244576u),6358244u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6358249u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6358250u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6358252u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6358258u,6358253u);r4=p;pc=t;goto out;}
L6104f2:steps+=2;
ST(u32,4,(16u+r4),0u,6358258u);
{if(steps>=X->end){pc=6358219u;goto out_flags;}goto L6104cb;}
L6104fc:steps+=3;
r0=LD(u32,4,(8u+r3),6358268u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L61054d;
L610504:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6358276u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610516;
L610509:steps+=2;
r7=(104u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6358290u,6358285u);r4=p;pc=t;goto out;}
L610512:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61054d;
L610516:steps+=4;
r0=LD(u32,4,(8u+r0),6358294u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6358299u);
if(!zf)goto L610557;
L610521:steps+=3;
r0=LD(u32,4,(8u+r3),6358305u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L61053e;
L610529:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6358313u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610557;
L61052e:steps+=2;
r7=(168u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6358330u,6358325u);r4=p;pc=t;goto out;}
L61053a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L610557;
L61053e:steps+=5;
r1=LD(u32,4,(7244576u),6358334u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6358340u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6358341u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6358343u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6358349u,6358344u);r4=p;pc=t;goto out;}
L61054d:steps+=2;
ST(u32,4,(20u+r4),0u,6358349u);
{if(steps>=X->end){pc=6358305u;goto out_flags;}goto L610521;}
L610557:steps+=3;
r0=LD(u32,4,(8u+r3),6358359u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6105a8;
L61055f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6358367u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610574;
L610564:steps+=2;
r7=(136u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6358384u,6358379u);r4=p;pc=t;goto out;}
L610570:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6105a8;
L610574:steps+=4;
r0=LD(u32,4,(8u+r0),6358388u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6358393u);
if(!zf)goto L6105b2;
L61057f:steps+=3;
r0=LD(u32,4,(8u+r3),6358399u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L610599;
L610587:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6358407u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6105b2;
L61058c:steps+=2;
r7=(88u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6358421u,6358416u);r4=p;pc=t;goto out;}
L610595:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6105b2;
L610599:steps+=5;
r2=LD(u32,4,(7244576u),6358425u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6358431u);r4=p;}
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6358432u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6358434u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6358440u,6358435u);r4=p;pc=t;goto out;}
L6105a8:steps+=2;
ST(u32,4,(24u+r4),0u,6358440u);
{if(steps>=X->end){pc=6358399u;goto out_flags;}goto L61057f;}
L6105b2:steps+=3;
r0=LD(u32,4,(8u+r3),6358450u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6105fe;
L6105ba:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6358458u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6105cc;
L6105bf:steps+=2;
r7=(120u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6358472u,6358467u);r4=p;pc=t;goto out;}
L6105c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6105fe;
L6105cc:steps+=3;
r6=LD(u32,4,(8u+r0),6358476u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L610602;
L6105d3:steps+=3;
r0=LD(u32,4,(8u+r3),6358483u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6105f0;
L6105db:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6358491u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610602;
L6105e0:steps+=2;
r7=(152u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6358508u,6358503u);r4=p;pc=t;goto out;}
L6105ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L610602;
L6105f0:steps+=5;
r0=LD(u32,4,(7244576u),6358512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6358517u);r4=p;}
{u32 x=4294967292u,p=r4-4;ST(u32,4,p,x,6358518u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6358520u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6358526u,6358521u);r4=p;pc=t;goto out;}
L6105fe:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6358483u;goto out_flags;}goto L6105d3;}
L610602:steps+=9;
r1=LD(u32,4,(24u+r4),6358530u);
r2=LD(u32,4,(20u+r4),6358534u);
r0=LD(u32,4,(16u+r4),6358538u);
ST(u32,4,(56u+r4),r6,6358542u);
r6=3u;
ST(u32,4,(60u+r4),r1,6358551u);
ST(u32,4,(64u+r4),r2,6358555u);
ST(u32,4,(68u+r4),r0,6358559u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6358568u,6358563u);r4=p;pc=t;goto out;}
L610628:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6358568u);r4=p;}
r6=2u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6358579u,6358574u);r4=p;pc=t;goto out;}
L610633:steps+=4;
r1=LD(u32,4,(16u+r4),6358579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6358583u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6358592u,6358587u);r4=p;pc=t;goto out;}
L610640:steps+=5;
r1=LD(u32,4,(8u+r5),6358592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6358595u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6358596u);r4=p;}
r0=(72u+r4);
{u32 t=5143360u,p=r4-4;ST(u32,4,p,6358606u,6358601u);r4=p;pc=t;goto out;}
L61064e:steps+=8;
{u32 x=LD(u32,4,(8u+r3),6358606u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6358606u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6358612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6358613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6358614u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6358617u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6358618u);r4+=4;goto out;}
L61065b:steps+=2;
r6=3u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6358629u,6358624u);r4=p;pc=t;goto out;}
L610665:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6358634u,6358629u);r4=p;pc=t;goto out;}
L61066a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6358634u);r4=p;}
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6358645u,6358640u);r4=p;pc=t;goto out;}
L610675:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6358650u,6358645u);r4=p;pc=t;goto out;}
L61067a:steps+=4;
r1=LD(u32,4,(16u+r4),6358650u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6358654u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6358663u,6358658u);r4=p;pc=t;goto out;}
L610687:steps+=3;
r2=LD(u32,4,(8u+r5),6358663u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6358666u);r4=p;}
{u32 t=5143296u,p=r4-4;ST(u32,4,p,6358672u,6358667u);r4=p;pc=t;goto out;}
L610690:steps+=7;
{u32 x=LD(u32,4,r4,6358672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6358673u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6358676u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6358679u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6358680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6106a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6358688u:goto L6106a0;
case 6358708u:goto L6106b4;
case 6358757u:goto L6106e5;
case 6358768u:goto L6106f0;
case 6358772u:goto L6106f4;
case 6358789u:goto L610705;
case 6358795u:goto L61070b;
case 6358801u:goto L610711;
case 6358807u:goto L610717;
case 6358813u:goto L61071d;
case 6358823u:goto L610727;
case 6358830u:goto L61072e;
case 6358840u:goto L610738;
case 6358843u:goto L61073b;
case 6358865u:goto L610751;
case 6358878u:goto L61075e;
case 6358889u:goto L610769;
case 6358893u:goto L61076d;
case 6358898u:goto L610772;
case 6358907u:goto L61077b;
case 6358911u:goto L61077f;
case 6358916u:goto L610784;
case 6358918u:goto L610786;
case 6358933u:goto L610795;
case 6358937u:goto L610799;
case 6358942u:goto L61079e;
case 6358951u:goto L6107a7;
case 6358955u:goto L6107ab;
case 6358960u:goto L6107b0;
case 6358962u:goto L6107b2;
case 6358977u:goto L6107c1;
case 6358981u:goto L6107c5;
case 6358986u:goto L6107ca;
case 6358995u:goto L6107d3;
case 6358999u:goto L6107d7;
case 6359004u:goto L6107dc;
case 6359006u:goto L6107de;
case 6359032u:goto L6107f8;
case 6359036u:goto L6107fc;
case 6359041u:goto L610801;
case 6359059u:goto L610813;
case 6359063u:goto L610817;
case 6359069u:goto L61081d;
case 6359074u:goto L610822;
case 6359080u:goto L610828;
case 6359087u:goto L61082f;
case 6359089u:goto L610831;
case 6359101u:goto L61083d;
case 6359117u:goto L61084d;
case 6359124u:goto L610854;
case 6359137u:goto L610861;
case 6359144u:goto L610868;
case 6359158u:goto L610876;
case 6359174u:goto L610886;
case 6359183u:goto L61088f;
case 6359187u:goto L610893;
case 6359203u:goto L6108a3;
case 6359219u:goto L6108b3;
case 6359228u:goto L6108bc;
case 6359232u:goto L6108c0;
case 6359274u:goto L6108ea;
case 6359278u:goto L6108ee;
case 6359291u:goto L6108fb;
case 6359295u:goto L6108ff;
case 6359304u:goto L610908;
case 6359308u:goto L61090c;
case 6359313u:goto L610911;
case 6359327u:goto L61091f;
case 6359362u:goto L610942;
case 6359375u:goto L61094f;
case 6359388u:goto L61095c;
case 6359406u:goto L61096e;
case 6359419u:goto L61097b;
case 6359432u:goto L610988;
case 6359436u:goto L61098c;
case 6359445u:goto L610995;
case 6359452u:goto L61099c;
case 6359460u:goto L6109a4;
case 6359464u:goto L6109a8;
case 6359466u:goto L6109aa;
case 6359470u:goto L6109ae;
case 6359502u:goto L6109ce;
case 6359530u:goto L6109ea;
case 6359541u:goto L6109f5;
case 6359588u:goto L610a24;
case 6359602u:goto L610a32;
case 6359611u:goto L610a3b;
case 6359626u:goto L610a4a;
case 6359636u:goto L610a54;
case 6359646u:goto L610a5e;
case 6359656u:goto L610a68;
case 6359666u:goto L610a72;
case 6359680u:goto L610a80;
default:goto out_flags;}
L6106a0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6358688u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6358697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6358698u);r4=p;}
r6=LD(u32,4,(12u+r5),6358699u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6358702u);r4=p;}
{u32 t=6556784u,p=r4-4;ST(u32,4,p,6358708u,6358703u);r4=p;pc=t;goto out;}
L6106b4:steps+=9;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6358708u);r4=p;}
r3=r0;
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6358712u);r4=p;}
r1=(108u+r4);
ST(u32,4,(52u+r4),r3,6358721u);
ST(u32,4,(132u+r4),15u,6358725u);
ST(u32,4,(128u+r4),0u,6358736u);
ST(u8,1,(112u+r4),0u,6358747u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6358757u,6358752u);r4=p;pc=t;goto out;}
L6106e5:steps+=3;
{u32 x=LD(u32,4,(124u+r4),6358757u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(104u+r4),6358762u);
if(!cf)goto L6106f4;
L6106f0:steps+=1;
r7=(104u+r4);
L6106f4:steps+=5;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6358776u);r4=p;}
r0=1u;
r1=r3;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6358789u,6358784u);r4=p;pc=t;goto out;}
L610705:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L610711;
L61070b:steps+=2;
ST(u32,4,(24u+r4),r3,6358795u);
goto L610727;
L610711:steps+=3;
r0=LD(u32,4,(0u+r0),6358801u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61071d;
L610717:steps+=2;
ST(u32,4,(24u+r4),r3,6358807u);
goto L610727;
L61071d:steps+=3;
r1=LD(u32,4,(56u+r4),6358813u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6358819u);
L610727:steps+=2;
{u32 x=LD(u32,4,(124u+r4),6358823u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61073b;
L61072e:steps+=3;
r2=LD(u32,4,(104u+r4),6358830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6358834u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6358840u,6358835u);r4=p;pc=t;goto out;}
L610738:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61073b:steps+=5;
{u32 x=LD(u32,4,(24u+r4),6358843u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),15u,6358847u);
ST(u32,4,(120u+r4),r3,6358855u);
ST(u8,1,(104u+r4),((r3>>0)&255u),6358859u);
if(!zf)goto L61075e;
L610751:steps+=4;
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6358865u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6358870u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6358872u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6358878u,6358873u);r4=p;pc=t;goto out;}
L61075e:steps+=4;
r0=LD(u32,4,(12u+r6),6358878u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6358884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L610784;
L610769:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610784;
L61076d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6358893u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61077f;
L610772:steps+=2;
r7=(80u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6358907u,6358902u);r4=p;pc=t;goto out;}
L61077b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610784;
L61077f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6358911u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6358911u;}LOAD_REGS;LOAD_FLAGS;
goto L610786;
L610784:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6358916u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6358916u;}LOAD_REGS;LOAD_FLAGS;
L610786:steps+=5;
r0=LD(u32,4,(12u+r6),6358918u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6358921u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6358921u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6358928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6107b0;
L610795:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6107b0;
L610799:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6358937u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6107ab;
L61079e:steps+=2;
r7=(80u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6358951u,6358946u);r4=p;pc=t;goto out;}
L6107a7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6107b0;
L6107ab:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6358955u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6358955u;}LOAD_REGS;LOAD_FLAGS;
goto L6107b2;
L6107b0:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6358960u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6358960u;}LOAD_REGS;LOAD_FLAGS;
L6107b2:steps+=5;
r0=LD(u32,4,(12u+r6),6358962u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6358965u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6358965u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6358972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6107dc;
L6107c1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6107dc;
L6107c5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6358981u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6107d7;
L6107ca:steps+=2;
r7=(80u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6358995u,6358990u);r4=p;pc=t;goto out;}
L6107d3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6107dc;
L6107d7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6358999u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6358999u;}LOAD_REGS;LOAD_FLAGS;
goto L6107de;
L6107dc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359004u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359004u;}LOAD_REGS;LOAD_FLAGS;
L6107de:steps+=8;
r0=LD(u32,4,(12u+r6),6359006u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6359009u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359009u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(23u+r4),((r3>>0)&255u),6359013u);
r3=LD(u32,4,(8u+r6),6359017u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=5u;
if(!cf)goto L61083d;
L6107f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61083d;
L6107fc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6359036u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61083d;
L610801:steps+=6;
r0=LD(u32,4,(44u+r4),6359041u);
r1=LD(u32,4,(120u+r0),6359045u);
r0=LD(u32,4,(12u+r1),6359048u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6359054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61082f;
L610813:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61082f;
L610817:steps+=3;
r1=LD(u32,4,(0u+r0),6359063u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61082f;
L61081d:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L610828;
L610822:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6359074u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61082f;
L610828:steps+=2;
r0=1u;
goto L610831;
L61082f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L610831:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),!zf,6359091u);
r7=6u;
L61083d:steps+=4;
r1=LD(u32,4,(24u+r4),6359101u);
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,6359108u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6359117u,6359112u);r4=p;pc=t;goto out;}
L61084d:steps+=2;
r1=r0;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,6359124u,6359119u);r4=p;pc=t;goto out;}
L610854:steps+=3;
r1=LD(u32,4,(24u+r4),6359124u);
ST(u32,4,(32u+r4),r0,6359128u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6359137u,6359132u);r4=p;pc=t;goto out;}
L610861:steps+=2;
r1=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,6359144u,6359139u);r4=p;pc=t;goto out;}
L610868:steps+=5;
{u32 x=r3,y=(LD(u32,4,(12u+r6),6359144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r0,6359147u);
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L610886;
L610876:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359158u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359158u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359162u;if(X->exec(X->cpu,17,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359162u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359168u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359168u;}LOAD_REGS;LOAD_FLAGS;
goto L610893;
L610886:steps+=3;
r0=r7;
r1=r6;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,6359183u,6359178u);r4=p;pc=t;goto out;}
L61088f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359183u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359183u;}LOAD_REGS;LOAD_FLAGS;
L610893:steps+=6;
r1=LD(u32,4,(8u+r6),6359187u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),6359190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6108b3;
L6108a3:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359203u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359203u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359207u;if(X->exec(X->cpu,17,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359207u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359213u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359213u;}LOAD_REGS;LOAD_FLAGS;
goto L6108c0;
L6108b3:steps+=3;
r0=r7;
r1=r6;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,6359228u,6359223u);r4=p;pc=t;goto out;}
L6108bc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359228u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359228u;}LOAD_REGS;LOAD_FLAGS;
L6108c0:steps+=13;
r0=LD(u32,4,(8u+r6),6359232u);
r1=LD(u32,4,(12u+r6),6359235u);
r2=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,6359252u);
ST(u32,4,(68u+r4),r3,6359256u);
ST(u32,4,(72u+r4),r3,6359260u);
ST(u32,4,(76u+r4),r3,6359264u);
if((sf^of))goto L6109ce;
L6108ea:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6108ff;
L6108ee:steps+=5;
r2=r7;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=(4294967280u+r2+(r1<<0));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L610942;
L6108fb:steps+=2;
r0=r1;
goto L610908;
L6108ff:steps+=3;
r0=r7;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6359304u,6359299u);r4=p;pc=t;goto out;}
L610908:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610942;
L61090c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6359308u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L610942;
L610911:steps+=5;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6359317u);r4=p;}
r0=r7;
r1=r6;
{u32 t=6350304u,p=r4-4;ST(u32,4,p,6359327u,6359322u);r4=p;pc=t;goto out;}
L61091f:steps+=10;
r1=LD(u32,4,(0u+r0),6359327u);
ST(u32,4,(68u+r4),r1,6359329u);
r2=LD(u32,4,(4u+r0),6359333u);
ST(u32,4,(72u+r4),r2,6359336u);
r1=LD(u32,4,(8u+r0),6359340u);
ST(u32,4,(76u+r4),r1,6359343u);
r2=LD(u32,4,(12u+r0),6359347u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r2,6359353u);
goto L6109ea;
L610942:steps+=4;
r0=r7;
r1=r6;
ST(u32,4,(28u+r4),r3,6359366u);
{u32 t=6649680u,p=r4-4;ST(u32,4,p,6359375u,6359370u);r4=p;pc=t;goto out;}
L61094f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359375u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359375u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359379u;if(X->exec(X->cpu,3,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359379u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6359388u,6359383u);r4=p;pc=t;goto out;}
L61095c:steps+=7;
r2=r0;
r0=LD(u32,4,(8u+r6),6359390u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6359393u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61098c;
L61096e:steps+=4;
r0=r7;
r1=r6;
ST(u32,4,(28u+r4),r2,6359410u);
{u32 t=6649680u,p=r4-4;ST(u32,4,p,6359419u,6359414u);r4=p;pc=t;goto out;}
L61097b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359419u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359419u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359423u;if(X->exec(X->cpu,3,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359423u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6359432u,6359427u);r4=p;pc=t;goto out;}
L610988:steps+=2;
r3=r0;
goto L6109aa;
L61098c:steps+=2;
r1=LD(u32,4,(24u+r4),6359436u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6359445u,6359440u);r4=p;pc=t;goto out;}
L610995:steps+=2;
r6=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6359452u,6359447u);r4=p;pc=t;goto out;}
L61099c:steps+=3;
r1=LD(u32,4,(48u+r6),6359452u);
{u32 x=r1,y=(LD(u32,4,(44u+r0),6359455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6109a8;
L6109a4:steps+=2;
r0=r2;
goto L6109ae;
L6109a8:steps+=1;
r3=r2;
L6109aa:steps+=1;
r0=LD(u32,4,(28u+r4),6359466u);
L6109ae:steps+=9;
r1=LD(u32,4,(32u+r4),6359470u);
r2=LD(u32,4,(36u+r4),6359474u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(64u+r4),r0,6359484u);
ST(u32,4,(68u+r4),r3,6359488u);
ST(u32,4,(72u+r4),r1,6359492u);
ST(u32,4,(76u+r4),r2,6359496u);
goto L6109ea;
L6109ce:steps+=8;
r2=LD(u32,4,(32u+r4),6359502u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6359508u);
r0=LD(u32,4,(36u+r4),6359512u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(68u+r4),r1,6359518u);
ST(u32,4,(72u+r4),r2,6359522u);
ST(u32,4,(76u+r4),r0,6359526u);
L6109ea:steps+=3;
{u32 x=LD(u8,1,(23u+r4),6359530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6359535u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359535u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L610a3b;
L6109f5:steps+=12;
r1=LD(u32,4,(24u+r4),6359541u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6359548u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359548u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359552u;if(X->exec(X->cpu,3,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359552u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359556u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359556u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359560u;if(X->exec(X->cpu,3,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359560u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359564u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359564u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359568u;if(X->exec(X->cpu,3,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359568u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359572u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359572u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359576u;if(X->exec(X->cpu,3,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359576u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359580u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359580u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6359588u,6359583u);r4=p;pc=t;goto out;}
L610a24:steps+=4;
r2=r0;
r0=LD(u32,4,(8u+r5),6359590u);
r1=(88u+r4);
{u32 t=5144064u,p=r4-4;ST(u32,4,p,6359602u,6359597u);r4=p;pc=t;goto out;}
L610a32:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6359604u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6359605u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6359606u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6359609u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6359610u);r4+=4;goto out;}
L610a3b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6359614u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359614u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359617u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359617u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6359626u,6359621u);r4=p;pc=t;goto out;}
L610a4a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359626u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359626u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6359630u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6359636u,6359631u);r4=p;pc=t;goto out;}
L610a54:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359636u;if(X->exec(X->cpu,3,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359636u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6359640u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6359646u,6359641u);r4=p;pc=t;goto out;}
L610a5e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359646u;if(X->exec(X->cpu,3,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359646u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6359650u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6359656u,6359651u);r4=p;pc=t;goto out;}
L610a68:steps+=3;
r1=LD(u32,4,(44u+r4),6359656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6359660u);r4=p;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6359666u,6359661u);r4=p;pc=t;goto out;}
L610a72:steps+=4;
r2=r0;
r0=LD(u32,4,(8u+r5),6359668u);
r1=(88u+r4);
{u32 t=5144000u,p=r4-4;ST(u32,4,p,6359680u,6359675u);r4=p;pc=t;goto out;}
L610a80:steps+=7;
{u32 x=LD(u32,4,r4,6359680u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6359681u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6359684u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6359687u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6359688u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f610a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6359696u:goto L610a90;
case 6359716u:goto L610aa4;
case 6359761u:goto L610ad1;
case 6359772u:goto L610adc;
case 6359776u:goto L610ae0;
case 6359793u:goto L610af1;
case 6359797u:goto L610af5;
case 6359801u:goto L610af9;
case 6359807u:goto L610aff;
case 6359811u:goto L610b03;
case 6359818u:goto L610b0a;
case 6359825u:goto L610b11;
case 6359835u:goto L610b1b;
case 6359838u:goto L610b1e;
case 6359863u:goto L610b37;
case 6359876u:goto L610b44;
case 6359887u:goto L610b4f;
case 6359891u:goto L610b53;
case 6359896u:goto L610b58;
case 6359905u:goto L610b61;
case 6359909u:goto L610b65;
case 6359914u:goto L610b6a;
case 6359916u:goto L610b6c;
case 6359931u:goto L610b7b;
case 6359935u:goto L610b7f;
case 6359940u:goto L610b84;
case 6359949u:goto L610b8d;
case 6359953u:goto L610b91;
case 6359958u:goto L610b96;
case 6359960u:goto L610b98;
case 6359975u:goto L610ba7;
case 6359979u:goto L610bab;
case 6359984u:goto L610bb0;
case 6359993u:goto L610bb9;
case 6359997u:goto L610bbd;
case 6360002u:goto L610bc2;
case 6360004u:goto L610bc4;
case 6360022u:goto L610bd6;
case 6360029u:goto L610bdd;
case 6360042u:goto L610bea;
case 6360049u:goto L610bf1;
case 6360067u:goto L610c03;
case 6360083u:goto L610c13;
case 6360095u:goto L610c1f;
case 6360099u:goto L610c23;
case 6360113u:goto L610c31;
case 6360129u:goto L610c41;
case 6360141u:goto L610c4d;
case 6360145u:goto L610c51;
case 6360185u:goto L610c79;
case 6360192u:goto L610c80;
case 6360196u:goto L610c84;
case 6360201u:goto L610c89;
case 6360218u:goto L610c9a;
case 6360249u:goto L610cb9;
case 6360263u:goto L610cc7;
case 6360276u:goto L610cd4;
case 6360294u:goto L610ce6;
case 6360306u:goto L610cf2;
case 6360319u:goto L610cff;
case 6360323u:goto L610d03;
case 6360332u:goto L610d0c;
case 6360339u:goto L610d13;
case 6360347u:goto L610d1b;
case 6360351u:goto L610d1f;
case 6360353u:goto L610d21;
case 6360389u:goto L610d45;
case 6360409u:goto L610d59;
case 6360413u:goto L610d5d;
case 6360462u:goto L610d8e;
case 6360476u:goto L610d9c;
default:goto out_flags;}
L610a90:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6359696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6359705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6359706u);r4=p;}
r6=LD(u32,4,(12u+r5),6359707u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6359710u);r4=p;}
{u32 t=6556784u,p=r4-4;ST(u32,4,p,6359716u,6359711u);r4=p;pc=t;goto out;}
L610aa4:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6359716u);r4=p;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6359718u);r4=p;}
r1=(108u+r4);
r3=r0;
ST(u32,4,(132u+r4),15u,6359729u);
ST(u32,4,(128u+r4),0u,6359740u);
ST(u8,1,(112u+r4),0u,6359751u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6359761u,6359756u);r4=p;pc=t;goto out;}
L610ad1:steps+=3;
{u32 x=LD(u32,4,(124u+r4),6359761u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(104u+r4),6359766u);
if(!cf)goto L610ae0;
L610adc:steps+=1;
r7=(104u+r4);
L610ae0:steps+=5;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6359780u);r4=p;}
r0=1u;
r1=r3;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6359793u,6359788u);r4=p;pc=t;goto out;}
L610af1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L610af9;
L610af5:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L610b0a;
L610af9:steps+=3;
r0=LD(u32,4,(0u+r0),6359801u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L610b03;
L610aff:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L610b0a;
L610b03:steps+=2;
r1=LD(u32,4,(44u+r4),6359811u);
r3=(0u+r0+(r1<<0));
L610b0a:steps+=2;
{u32 x=LD(u32,4,(124u+r4),6359818u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L610b1e;
L610b11:steps+=3;
r2=LD(u32,4,(104u+r4),6359825u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6359829u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6359835u,6359830u);r4=p;pc=t;goto out;}
L610b1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L610b1e:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),15u,6359840u);
ST(u32,4,(120u+r4),0u,6359848u);
ST(u8,1,(104u+r4),0u,6359856u);
if(!zf)goto L610b44;
L610b37:steps+=4;
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6359863u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6359868u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6359870u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6359876u,6359871u);r4=p;pc=t;goto out;}
L610b44:steps+=4;
r0=LD(u32,4,(12u+r6),6359876u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6359882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L610b6a;
L610b4f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610b6a;
L610b53:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6359891u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610b65;
L610b58:steps+=2;
r7=(80u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6359905u,6359900u);r4=p;pc=t;goto out;}
L610b61:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610b6a;
L610b65:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359909u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359909u;}LOAD_REGS;LOAD_FLAGS;
goto L610b6c;
L610b6a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359914u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359914u;}LOAD_REGS;LOAD_FLAGS;
L610b6c:steps+=5;
r0=LD(u32,4,(12u+r6),6359916u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6359919u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359919u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6359926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L610b96;
L610b7b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610b96;
L610b7f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6359935u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610b91;
L610b84:steps+=2;
r7=(80u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6359949u,6359944u);r4=p;pc=t;goto out;}
L610b8d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610b96;
L610b91:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359953u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359953u;}LOAD_REGS;LOAD_FLAGS;
goto L610b98;
L610b96:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359958u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359958u;}LOAD_REGS;LOAD_FLAGS;
L610b98:steps+=5;
r0=LD(u32,4,(12u+r6),6359960u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6359963u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359963u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6359970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L610bc2;
L610ba7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610bc2;
L610bab:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6359979u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610bbd;
L610bb0:steps+=2;
r7=(80u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6359993u,6359988u);r4=p;pc=t;goto out;}
L610bb9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610bc2;
L610bbd:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6359997u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6359997u;}LOAD_REGS;LOAD_FLAGS;
goto L610bc4;
L610bc2:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360002u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360002u;}LOAD_REGS;LOAD_FLAGS;
L610bc4:steps+=5;
r7=(40u+r3);
SAVE_REGS;SAVE_FLAGS;*X->eip=6360007u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360007u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
ST(u32,4,(36u+r4),r7,6360013u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6360022u,6360017u);r4=p;pc=t;goto out;}
L610bd6:steps+=2;
r1=r0;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,6360029u,6360024u);r4=p;pc=t;goto out;}
L610bdd:steps+=4;
r3=r0;
r1=r7;
ST(u32,4,(32u+r4),r3,6360033u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6360042u,6360037u);r4=p;pc=t;goto out;}
L610bea:steps+=2;
r1=r0;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,6360049u,6360044u);r4=p;pc=t;goto out;}
L610bf1:steps+=6;
ST(u32,4,(28u+r4),r0,6360049u);
r0=LD(u32,4,(8u+r6),6360053u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6360056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L610c13;
L610c03:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360067u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360067u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360071u;if(X->exec(X->cpu,17,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360071u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360077u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360077u;}LOAD_REGS;LOAD_FLAGS;
goto L610c23;
L610c13:steps+=3;
r0=5u;
r1=r6;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,6360095u,6360090u);r4=p;pc=t;goto out;}
L610c1f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360095u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360095u;}LOAD_REGS;LOAD_FLAGS;
L610c23:steps+=5;
r1=LD(u32,4,(8u+r6),6360099u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),6360102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L610c41;
L610c31:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360113u;if(X->exec(X->cpu,7,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360117u;if(X->exec(X->cpu,17,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360123u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360123u;}LOAD_REGS;LOAD_FLAGS;
goto L610c51;
L610c41:steps+=3;
r0=6u;
r1=r6;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,6360141u,6360136u);r4=p;pc=t;goto out;}
L610c4d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360141u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360141u;}LOAD_REGS;LOAD_FLAGS;
L610c51:steps+=12;
r1=LD(u32,4,(12u+r6),6360145u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,6360150u);
ST(u32,4,(68u+r4),r0,6360154u);
ST(u32,4,(72u+r4),r0,6360158u);
ST(u32,4,(76u+r4),r0,6360162u);
r0=LD(u32,4,(8u+r6),6360166u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L610d45;
L610c79:steps+=3;
{u32 x=r1,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L610cb9;
L610c80:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L610cb9;
L610c84:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6360196u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L610cb9;
L610c89:steps+=5;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6360205u);r4=p;}
r0=7u;
r1=r6;
{u32 t=6350304u,p=r4-4;ST(u32,4,p,6360218u,6360213u);r4=p;pc=t;goto out;}
L610c9a:steps+=9;
r1=LD(u32,4,(0u+r0),6360218u);
ST(u32,4,(68u+r4),r1,6360220u);
r2=LD(u32,4,(4u+r0),6360224u);
ST(u32,4,(72u+r4),r2,6360227u);
r1=LD(u32,4,(8u+r0),6360231u);
ST(u32,4,(76u+r4),r1,6360234u);
r2=LD(u32,4,(12u+r0),6360238u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L610d59;
L610cb9:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(7u+r7);
r1=r6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6649680u,p=r4-4;ST(u32,4,p,6360263u,6360258u);r4=p;pc=t;goto out;}
L610cc7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360263u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360263u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360267u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360267u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6360276u,6360271u);r4=p;pc=t;goto out;}
L610cd4:steps+=6;
r2=r0;
r0=LD(u32,4,(8u+r6),6360278u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6360281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L610d03;
L610ce6:steps+=4;
r0=(8u+r7);
r1=r6;
r3=r2;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,6360306u,6360301u);r4=p;pc=t;goto out;}
L610cf2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360306u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360306u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360310u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360310u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6360319u,6360314u);r4=p;pc=t;goto out;}
L610cff:steps+=2;
r7=r0;
goto L610d21;
L610d03:steps+=2;
r1=LD(u32,4,(36u+r4),6360323u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6360332u,6360327u);r4=p;pc=t;goto out;}
L610d0c:steps+=2;
r6=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6360339u,6360334u);r4=p;pc=t;goto out;}
L610d13:steps+=3;
r1=LD(u32,4,(48u+r6),6360339u);
{u32 x=r1,y=(LD(u32,4,(44u+r0),6360342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L610d1f;
L610d1b:steps+=2;
r3=r2;
goto L610d21;
L610d1f:steps+=1;
r7=r2;
L610d21:steps+=10;
r0=LD(u32,4,(32u+r4),6360353u);
r1=LD(u32,4,(28u+r4),6360357u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(68u+r4),r7,6360367u);
r7=LD(u32,4,(36u+r4),6360371u);
ST(u32,4,(64u+r4),r3,6360375u);
ST(u32,4,(72u+r4),r0,6360379u);
ST(u32,4,(76u+r4),r1,6360383u);
goto L610d5d;
L610d45:steps+=6;
r2=LD(u32,4,(28u+r4),6360389u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r0,6360397u);
ST(u32,4,(68u+r4),r1,6360401u);
ST(u32,4,(72u+r4),r3,6360405u);
L610d59:steps+=1;
ST(u32,4,(76u+r4),r2,6360409u);
L610d5d:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360413u;if(X->exec(X->cpu,3,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360413u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6360420u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360420u;}LOAD_REGS;LOAD_FLAGS;
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360426u;if(X->exec(X->cpu,3,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360426u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360430u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360430u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360434u;if(X->exec(X->cpu,3,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360434u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360438u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360438u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360442u;if(X->exec(X->cpu,3,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360446u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360446u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360450u;if(X->exec(X->cpu,3,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360450u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6360454u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6360454u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6360462u,6360457u);r4=p;pc=t;goto out;}
L610d8e:steps+=4;
r2=r0;
r0=LD(u32,4,(8u+r5),6360464u);
r1=(88u+r4);
{u32 t=5144064u,p=r4-4;ST(u32,4,p,6360476u,6360471u);r4=p;pc=t;goto out;}
L610d9c:steps+=7;
{u32 x=LD(u32,4,r4,6360476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6360477u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6360480u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6360483u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6360484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f610db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6360496u:goto L610db0;
case 6360521u:goto L610dc9;
case 6360539u:goto L610ddb;
case 6360547u:goto L610de3;
case 6360556u:goto L610dec;
case 6360567u:goto L610df7;
case 6360572u:goto L610dfc;
case 6360597u:goto L610e15;
case 6360626u:goto L610e32;
case 6360631u:goto L610e37;
case 6360636u:goto L610e3c;
case 6360638u:goto L610e3e;
case 6360649u:goto L610e49;
case 6360657u:goto L610e51;
case 6360665u:goto L610e59;
case 6360698u:goto L610e7a;
case 6360703u:goto L610e7f;
case 6360706u:goto L610e82;
case 6360731u:goto L610e9b;
case 6360760u:goto L610eb8;
case 6360765u:goto L610ebd;
case 6360770u:goto L610ec2;
case 6360772u:goto L610ec4;
case 6360783u:goto L610ecf;
case 6360791u:goto L610ed7;
case 6360799u:goto L610edf;
case 6360832u:goto L610f00;
case 6360837u:goto L610f05;
case 6360840u:goto L610f08;
case 6360865u:goto L610f21;
case 6360894u:goto L610f3e;
case 6360899u:goto L610f43;
case 6360904u:goto L610f48;
case 6360906u:goto L610f4a;
case 6360917u:goto L610f55;
case 6360925u:goto L610f5d;
case 6360933u:goto L610f65;
case 6360966u:goto L610f86;
case 6360971u:goto L610f8b;
case 6360974u:goto L610f8e;
case 6360999u:goto L610fa7;
case 6361028u:goto L610fc4;
case 6361033u:goto L610fc9;
case 6361038u:goto L610fce;
case 6361040u:goto L610fd0;
case 6361051u:goto L610fdb;
case 6361059u:goto L610fe3;
case 6361067u:goto L610feb;
case 6361097u:goto L611009;
case 6361102u:goto L61100e;
case 6361111u:goto L611017;
case 6361115u:goto L61101b;
case 6361120u:goto L611020;
case 6361122u:goto L611022;
case 6361134u:goto L61102e;
case 6361139u:goto L611033;
case 6361148u:goto L61103c;
case 6361152u:goto L611040;
case 6361157u:goto L611045;
case 6361159u:goto L611047;
case 6361171u:goto L611053;
case 6361176u:goto L611058;
case 6361185u:goto L611061;
case 6361189u:goto L611065;
case 6361194u:goto L61106a;
case 6361196u:goto L61106c;
case 6361208u:goto L611078;
case 6361213u:goto L61107d;
case 6361222u:goto L611086;
case 6361226u:goto L61108a;
case 6361231u:goto L61108f;
case 6361233u:goto L611091;
case 6361238u:goto L611096;
case 6361249u:goto L6110a1;
case 6361260u:goto L6110ac;
case 6361273u:goto L6110b9;
case 6361291u:goto L6110cb;
case 6361298u:goto L6110d2;
case 6361302u:goto L6110d6;
case 6361307u:goto L6110db;
case 6361316u:goto L6110e4;
case 6361320u:goto L6110e8;
case 6361325u:goto L6110ed;
case 6361327u:goto L6110ef;
case 6361342u:goto L6110fe;
case 6361346u:goto L611102;
case 6361351u:goto L611107;
case 6361360u:goto L611110;
case 6361364u:goto L611114;
case 6361369u:goto L611119;
case 6361371u:goto L61111b;
case 6361386u:goto L61112a;
case 6361390u:goto L61112e;
case 6361395u:goto L611133;
case 6361404u:goto L61113c;
case 6361408u:goto L611140;
case 6361413u:goto L611145;
case 6361415u:goto L611147;
case 6361427u:goto L611153;
case 6361431u:goto L611157;
case 6361436u:goto L61115c;
case 6361445u:goto L611165;
case 6361449u:goto L611169;
case 6361454u:goto L61116e;
case 6361456u:goto L611170;
case 6361461u:goto L611175;
case 6361472u:goto L611180;
case 6361483u:goto L61118b;
case 6361496u:goto L611198;
case 6361505u:goto L6111a1;
case 6361548u:goto L6111cc;
case 6361556u:goto L6111d4;
case 6361565u:goto L6111dd;
case 6361596u:goto L6111fc;
case 6361601u:goto L611201;
case 6361604u:goto L611204;
case 6361629u:goto L61121d;
case 6361648u:goto L611230;
case 6361662u:goto L61123e;
case 6361667u:goto L611243;
case 6361670u:goto L611246;
case 6361695u:goto L61125f;
case 6361710u:goto L61126e;
case 6361724u:goto L61127c;
case 6361729u:goto L611281;
case 6361732u:goto L611284;
case 6361757u:goto L61129d;
case 6361772u:goto L6112ac;
case 6361786u:goto L6112ba;
case 6361791u:goto L6112bf;
case 6361794u:goto L6112c2;
case 6361819u:goto L6112db;
case 6361834u:goto L6112ea;
case 6361845u:goto L6112f5;
case 6361850u:goto L6112fa;
case 6361859u:goto L611303;
case 6361863u:goto L611307;
case 6361872u:goto L611310;
case 6361880u:goto L611318;
case 6361888u:goto L611320;
case 6361893u:goto L611325;
case 6361902u:goto L61132e;
case 6361906u:goto L611332;
case 6361915u:goto L61133b;
case 6361923u:goto L611343;
case 6361931u:goto L61134b;
case 6361936u:goto L611350;
case 6361948u:goto L61135c;
case 6361952u:goto L611360;
case 6361957u:goto L611365;
case 6361959u:goto L611367;
case 6361967u:goto L61136f;
case 6361972u:goto L611374;
case 6361981u:goto L61137d;
case 6361985u:goto L611381;
case 6361990u:goto L611386;
case 6361992u:goto L611388;
case 6362057u:goto L6113c9;
case 6362068u:goto L6113d4;
case 6362072u:goto L6113d8;
case 6362095u:goto L6113ef;
case 6362099u:goto L6113f3;
case 6362103u:goto L6113f7;
case 6362109u:goto L6113fd;
case 6362113u:goto L611401;
case 6362120u:goto L611408;
case 6362127u:goto L61140f;
case 6362137u:goto L611419;
case 6362140u:goto L61141c;
case 6362169u:goto L611439;
case 6362181u:goto L611445;
case 6362216u:goto L611468;
case 6362227u:goto L611473;
case 6362231u:goto L611477;
case 6362249u:goto L611489;
case 6362253u:goto L61148d;
case 6362257u:goto L611491;
case 6362263u:goto L611497;
case 6362267u:goto L61149b;
case 6362274u:goto L6114a2;
case 6362281u:goto L6114a9;
case 6362291u:goto L6114b3;
case 6362294u:goto L6114b6;
case 6362315u:goto L6114cb;
case 6362331u:goto L6114db;
case 6362343u:goto L6114e7;
case 6362348u:goto L6114ec;
case 6362355u:goto L6114f3;
case 6362360u:goto L6114f8;
case 6362376u:goto L611508;
case 6362384u:goto L611510;
case 6362403u:goto L611523;
default:goto out_flags;}
L610db0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6360496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6360508u);r4=p;}
r3=LD(u32,4,(12u+r5),6360509u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6360512u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6360513u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,6360521u,6360516u);r4=p;pc=t;goto out;}
L610dc9:steps+=5;
r1=LD(u32,4,(8u+r3),6360521u);
ST(u32,4,(12u+r4),r0,6360524u);
r0=LD(u32,4,(12u+r3),6360528u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6110cb;
L610ddb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6110cb;
L610de3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6360547u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6110cb;
L610dec:steps+=4;
r0=LD(u32,4,(16u+r3),6360556u);
r1=LD(u32,4,(60u+r0),6360559u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6360562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L610dfc;
L610df7:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6360572u,6360567u);r4=p;pc=t;goto out;}
L610dfc:steps+=6;
r6=LD(u32,4,(8u+r3),6360572u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6360575u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6360580u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6360586u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6360597u,6360592u);r4=p;pc=t;goto out;}
L610e15:steps+=10;
ST(u32,4,(8u+r6),r0,6360597u);
{u32 x=LD(u32,4,(8u+r3),6360600u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6360600u);}
r0=LD(u32,4,(8u+r3),6360604u);
r2=LD(u32,4,(12u+r3),6360607u);
r6=LD(u32,4,(8u+r2),6360610u);
r7=(4294967280u+r0);
r0=LD(u32,4,(0u+r7),6360616u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L610e51;
L610e32:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L610e3e;
L610e37:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6360636u,6360631u);r4=p;pc=t;goto out;}
L610e3c:steps+=1;
goto L610e59;
L610e3e:steps+=4;
r0=LD(u32,4,(8u+r7),6360638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6360641u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6360649u,6360644u);r4=p;pc=t;goto out;}
L610e49:steps+=3;
r3=LD(u32,4,(12u+r5),6360649u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L610e59;
L610e51:steps+=2;
r7=LD(u32,4,(8u+r7),6360657u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6360665u,6360660u);r4=p;pc=t;goto out;}
L610e59:steps+=12;
r1=LD(u32,4,(8u+r3),6360665u);
r2=LD(u32,4,(0u+r0),6360668u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6360673u);
r2=LD(u32,4,(8u+r0),6360675u);
ST(u32,4,(8u+r1),r2,6360678u);
r0=LD(u32,4,(12u+r0),6360681u);
ST(u32,4,(12u+r1),r0,6360684u);
r0=LD(u32,4,(16u+r3),6360687u);
r1=LD(u32,4,(60u+r0),6360690u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6360693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L610e82;
L610e7a:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6360703u,6360698u);r4=p;pc=t;goto out;}
L610e7f:steps+=1;
r3=LD(u32,4,(12u+r5),6360703u);
L610e82:steps+=6;
r6=LD(u32,4,(8u+r3),6360706u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6360709u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6360714u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6360720u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6360731u,6360726u);r4=p;pc=t;goto out;}
L610e9b:steps+=10;
ST(u32,4,(8u+r6),r0,6360731u);
{u32 x=LD(u32,4,(8u+r3),6360734u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6360734u);}
r0=LD(u32,4,(8u+r3),6360738u);
r2=LD(u32,4,(12u+r3),6360741u);
r6=LD(u32,4,(8u+r2),6360744u);
r7=(4294967280u+r0);
r0=LD(u32,4,(0u+r7),6360750u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L610ed7;
L610eb8:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L610ec4;
L610ebd:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6360770u,6360765u);r4=p;pc=t;goto out;}
L610ec2:steps+=1;
goto L610edf;
L610ec4:steps+=4;
r0=LD(u32,4,(8u+r7),6360772u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6360775u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6360783u,6360778u);r4=p;pc=t;goto out;}
L610ecf:steps+=3;
r3=LD(u32,4,(12u+r5),6360783u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L610edf;
L610ed7:steps+=2;
r7=LD(u32,4,(8u+r7),6360791u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6360799u,6360794u);r4=p;pc=t;goto out;}
L610edf:steps+=12;
r1=LD(u32,4,(8u+r3),6360799u);
r2=LD(u32,4,(0u+r0),6360802u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6360807u);
r2=LD(u32,4,(8u+r0),6360809u);
ST(u32,4,(8u+r1),r2,6360812u);
r0=LD(u32,4,(12u+r0),6360815u);
ST(u32,4,(12u+r1),r0,6360818u);
r0=LD(u32,4,(16u+r3),6360821u);
r1=LD(u32,4,(60u+r0),6360824u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6360827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L610f08;
L610f00:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6360837u,6360832u);r4=p;pc=t;goto out;}
L610f05:steps+=1;
r3=LD(u32,4,(12u+r5),6360837u);
L610f08:steps+=6;
r6=LD(u32,4,(8u+r3),6360840u);
{u32 x=7303800u,p=r4-4;ST(u32,4,p,x,6360843u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6360848u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6360854u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6360865u,6360860u);r4=p;pc=t;goto out;}
L610f21:steps+=10;
ST(u32,4,(8u+r6),r0,6360865u);
{u32 x=LD(u32,4,(8u+r3),6360868u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6360868u);}
r0=LD(u32,4,(8u+r3),6360872u);
r2=LD(u32,4,(12u+r3),6360875u);
r6=LD(u32,4,(8u+r2),6360878u);
r7=(4294967280u+r0);
r0=LD(u32,4,(0u+r7),6360884u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L610f5d;
L610f3e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L610f4a;
L610f43:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6360904u,6360899u);r4=p;pc=t;goto out;}
L610f48:steps+=1;
goto L610f65;
L610f4a:steps+=4;
r0=LD(u32,4,(8u+r7),6360906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6360909u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6360917u,6360912u);r4=p;pc=t;goto out;}
L610f55:steps+=3;
r3=LD(u32,4,(12u+r5),6360917u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L610f65;
L610f5d:steps+=2;
r7=LD(u32,4,(8u+r7),6360925u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6360933u,6360928u);r4=p;pc=t;goto out;}
L610f65:steps+=12;
r1=LD(u32,4,(8u+r3),6360933u);
r2=LD(u32,4,(0u+r0),6360936u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6360941u);
r2=LD(u32,4,(8u+r0),6360943u);
ST(u32,4,(8u+r1),r2,6360946u);
r0=LD(u32,4,(12u+r0),6360949u);
ST(u32,4,(12u+r1),r0,6360952u);
r0=LD(u32,4,(16u+r3),6360955u);
r1=LD(u32,4,(60u+r0),6360958u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6360961u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L610f8e;
L610f86:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6360971u,6360966u);r4=p;pc=t;goto out;}
L610f8b:steps+=1;
r3=LD(u32,4,(12u+r5),6360971u);
L610f8e:steps+=6;
r6=LD(u32,4,(8u+r3),6360974u);
{u32 x=7303808u,p=r4-4;ST(u32,4,p,x,6360977u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6360982u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6360988u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6360999u,6360994u);r4=p;pc=t;goto out;}
L610fa7:steps+=10;
ST(u32,4,(8u+r6),r0,6360999u);
{u32 x=LD(u32,4,(8u+r3),6361002u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6361002u);}
r0=LD(u32,4,(8u+r3),6361006u);
r2=LD(u32,4,(12u+r3),6361009u);
r6=LD(u32,4,(8u+r2),6361012u);
r7=(4294967280u+r0);
r0=LD(u32,4,(0u+r7),6361018u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L610fe3;
L610fc4:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L610fd0;
L610fc9:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6361038u,6361033u);r4=p;pc=t;goto out;}
L610fce:steps+=1;
goto L610feb;
L610fd0:steps+=4;
r0=LD(u32,4,(8u+r7),6361040u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6361043u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6361051u,6361046u);r4=p;pc=t;goto out;}
L610fdb:steps+=3;
r3=LD(u32,4,(12u+r5),6361051u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L610feb;
L610fe3:steps+=2;
r7=LD(u32,4,(8u+r7),6361059u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6361067u,6361062u);r4=p;pc=t;goto out;}
L610feb:steps+=11;
r2=LD(u32,4,(0u+r0),6361067u);
r1=LD(u32,4,(8u+r3),6361069u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6361075u);
r2=LD(u32,4,(8u+r0),6361077u);
ST(u32,4,(8u+r1),r2,6361080u);
r0=LD(u32,4,(12u+r0),6361083u);
ST(u32,4,(12u+r1),r0,6361086u);
r0=LD(u32,4,(8u+r3),6361089u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L611020;
L611009:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6361097u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61101b;
L61100e:steps+=2;
r7=(56u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6361111u,6361106u);r4=p;pc=t;goto out;}
L611017:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611020;
L61101b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361115u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361115u;}LOAD_REGS;LOAD_FLAGS;
goto L611022;
L611020:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361120u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361120u;}LOAD_REGS;LOAD_FLAGS;
L611022:steps+=4;
r0=LD(u32,4,(8u+r3),6361122u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6361125u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361125u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L611045;
L61102e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6361134u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611040;
L611033:steps+=2;
r7=(40u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6361148u,6361143u);r4=p;pc=t;goto out;}
L61103c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611045;
L611040:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361152u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361152u;}LOAD_REGS;LOAD_FLAGS;
goto L611047;
L611045:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361157u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361157u;}LOAD_REGS;LOAD_FLAGS;
L611047:steps+=4;
r0=LD(u32,4,(8u+r3),6361159u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6361162u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361162u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L61106a;
L611053:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6361171u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611065;
L611058:steps+=2;
r7=(120u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6361185u,6361180u);r4=p;pc=t;goto out;}
L611061:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61106a;
L611065:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361189u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361189u;}LOAD_REGS;LOAD_FLAGS;
goto L61106c;
L61106a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361194u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361194u;}LOAD_REGS;LOAD_FLAGS;
L61106c:steps+=4;
r0=LD(u32,4,(8u+r3),6361196u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6361199u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361199u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L61108f;
L611078:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6361208u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61108a;
L61107d:steps+=2;
r7=(104u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6361222u,6361217u);r4=p;pc=t;goto out;}
L611086:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61108f;
L61108a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361226u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361226u;}LOAD_REGS;LOAD_FLAGS;
goto L611091;
L61108f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361231u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361231u;}LOAD_REGS;LOAD_FLAGS;
L611091:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6361238u,6361233u);r4=p;pc=t;goto out;}
L611096:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361238u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361238u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6361249u,6361244u);r4=p;pc=t;goto out;}
L6110a1:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361249u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361249u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6361260u,6361255u);r4=p;pc=t;goto out;}
L6110ac:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361260u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361260u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,6361264u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6361273u,6361268u);r4=p;pc=t;goto out;}
L6110b9:steps+=4;
{u32 x=LD(u32,4,(8u+r3),6361273u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6361273u);}
ST(u32,4,(52u+r4),r0,6361277u);
r0=2u;
goto L6111a1;
L6110cb:steps+=3;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6110ed;
L6110d2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6110ed;
L6110d6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6361302u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6110e8;
L6110db:steps+=2;
r7=(104u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6361316u,6361311u);r4=p;pc=t;goto out;}
L6110e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6110ed;
L6110e8:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361320u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361320u;}LOAD_REGS;LOAD_FLAGS;
goto L6110ef;
L6110ed:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361325u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361325u;}LOAD_REGS;LOAD_FLAGS;
L6110ef:steps+=5;
r0=LD(u32,4,(12u+r3),6361327u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6361330u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361330u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6361337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L611119;
L6110fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611119;
L611102:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6361346u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611114;
L611107:steps+=2;
r7=(120u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6361360u,6361355u);r4=p;pc=t;goto out;}
L611110:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611119;
L611114:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361364u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361364u;}LOAD_REGS;LOAD_FLAGS;
goto L61111b;
L611119:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361369u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361369u;}LOAD_REGS;LOAD_FLAGS;
L61111b:steps+=5;
r0=LD(u32,4,(12u+r3),6361371u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6361374u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361374u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6361381u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L611145;
L61112a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611145;
L61112e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6361390u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611140;
L611133:steps+=2;
r7=(56u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6361404u,6361399u);r4=p;pc=t;goto out;}
L61113c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611145;
L611140:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361408u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361408u;}LOAD_REGS;LOAD_FLAGS;
goto L611147;
L611145:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361413u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361413u;}LOAD_REGS;LOAD_FLAGS;
L611147:steps+=4;
r0=LD(u32,4,(12u+r3),6361415u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6361418u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361418u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(LD(u32,4,(8u+r3),6361422u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61116e;
L611153:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61116e;
L611157:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6361431u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611169;
L61115c:steps+=2;
r7=(40u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6361445u,6361440u);r4=p;pc=t;goto out;}
L611165:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61116e;
L611169:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361449u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361449u;}LOAD_REGS;LOAD_FLAGS;
goto L611170;
L61116e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361454u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361454u;}LOAD_REGS;LOAD_FLAGS;
L611170:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6361461u,6361456u);r4=p;pc=t;goto out;}
L611175:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361461u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361461u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6361472u,6361467u);r4=p;pc=t;goto out;}
L611180:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361472u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361472u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6361483u,6361478u);r4=p;pc=t;goto out;}
L61118b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6361483u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6361483u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(64u+r4),r0,6361487u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6361496u,6361491u);r4=p;pc=t;goto out;}
L611198:steps+=2;
ST(u32,4,(52u+r4),r0,6361496u);
r0=5u;
L6111a1:steps+=12;
r1=r6;
r6=LD(u32,4,(12u+r3),6361507u);
ST(u32,4,(16u+r4),r0,6361510u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r7;
r7=LD(u32,4,(64u+r4),6361519u);
r0=(4294967280u+r0+(r6<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r3),6361527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r7,6361530u);
ST(u32,4,(44u+r4),r2,6361534u);
ST(u32,4,(40u+r4),r1,6361538u);
if(!cf)goto L611445;
L6111cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611445;
L6111d4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6361556u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L611445;
L6111dd:steps+=9;
r0=LD(u32,4,(16u+r3),6361565u);
ST(u32,4,(60u+r4),r2,6361568u);
r2=LD(u32,4,(60u+r0),6361572u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6361575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r1,6361578u);
r1=LD(u32,4,(52u+r4),6361582u);
ST(u32,4,(64u+r4),r7,6361586u);
ST(u32,4,(68u+r4),r1,6361590u);
if(cf)goto L611204;
L6111fc:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6361601u,6361596u);r4=p;pc=t;goto out;}
L611201:steps+=1;
r3=LD(u32,4,(12u+r5),6361601u);
L611204:steps+=6;
r7=LD(u32,4,(8u+r3),6361604u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6361607u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6361612u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6361618u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6361629u,6361624u);r4=p;pc=t;goto out;}
L61121d:steps+=6;
r6=LD(u32,4,(24u+r4),6361629u);
ST(u32,4,(8u+r7),r0,6361633u);
{u32 x=LD(u32,4,(8u+r3),6361636u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6361636u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6361640u);r4=p;}
r0=r6;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6361648u,6361643u);r4=p;pc=t;goto out;}
L611230:steps+=5;
r0=LD(u32,4,(16u+r3),6361648u);
r1=LD(u32,4,(60u+r0),6361651u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6361657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L611246;
L61123e:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6361667u,6361662u);r4=p;pc=t;goto out;}
L611243:steps+=1;
r3=LD(u32,4,(12u+r5),6361667u);
L611246:steps+=6;
r7=LD(u32,4,(8u+r3),6361670u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6361673u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6361678u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6361684u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6361695u,6361690u);r4=p;pc=t;goto out;}
L61125f:steps+=5;
ST(u32,4,(8u+r7),r0,6361695u);
{u32 x=LD(u32,4,(8u+r3),6361698u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6361698u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6361702u);r4=p;}
r0=r6;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6361710u,6361705u);r4=p;pc=t;goto out;}
L61126e:steps+=5;
r0=LD(u32,4,(16u+r3),6361710u);
r2=LD(u32,4,(60u+r0),6361713u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6361719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L611284;
L61127c:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6361729u,6361724u);r4=p;pc=t;goto out;}
L611281:steps+=1;
r3=LD(u32,4,(12u+r5),6361729u);
L611284:steps+=6;
r7=LD(u32,4,(8u+r3),6361732u);
{u32 x=7303800u,p=r4-4;ST(u32,4,p,x,6361735u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6361740u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6361746u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6361757u,6361752u);r4=p;pc=t;goto out;}
L61129d:steps+=5;
ST(u32,4,(8u+r7),r0,6361757u);
{u32 x=LD(u32,4,(8u+r3),6361760u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6361760u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6361764u);r4=p;}
r0=r6;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6361772u,6361767u);r4=p;pc=t;goto out;}
L6112ac:steps+=5;
r0=LD(u32,4,(16u+r3),6361772u);
r1=LD(u32,4,(60u+r0),6361775u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6361781u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6112c2;
L6112ba:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6361791u,6361786u);r4=p;pc=t;goto out;}
L6112bf:steps+=1;
r3=LD(u32,4,(12u+r5),6361791u);
L6112c2:steps+=6;
r7=LD(u32,4,(8u+r3),6361794u);
{u32 x=7303808u,p=r4-4;ST(u32,4,p,x,6361797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6361802u);r4=p;}
r0=7u;
ST(u32,4,(0u+r7),5u,6361808u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6361819u,6361814u);r4=p;pc=t;goto out;}
L6112db:steps+=5;
ST(u32,4,(8u+r7),r0,6361819u);
{u32 x=LD(u32,4,(8u+r3),6361822u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6361822u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6361826u);r4=p;}
r0=r6;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6361834u,6361829u);r4=p;pc=t;goto out;}
L6112ea:steps+=4;
r0=LD(u32,4,(8u+r3),6361834u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L611310;
L6112f5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6361845u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611307;
L6112fa:steps+=2;
r7=(104u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6361859u,6361854u);r4=p;pc=t;goto out;}
L611303:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611310;
L611307:steps+=3;
r2=LD(u32,4,(8u+r0),6361863u);
ST(u32,4,(32u+r4),r2,6361866u);
goto L611318;
L611310:steps+=1;
ST(u32,4,(32u+r4),0u,6361872u);
L611318:steps+=3;
r0=LD(u32,4,(8u+r3),6361880u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L61133b;
L611320:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6361888u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611332;
L611325:steps+=2;
r7=(120u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6361902u,6361897u);r4=p;pc=t;goto out;}
L61132e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61133b;
L611332:steps+=3;
r0=LD(u32,4,(8u+r0),6361906u);
ST(u32,4,(24u+r4),r0,6361909u);
goto L611343;
L61133b:steps+=1;
ST(u32,4,(24u+r4),0u,6361915u);
L611343:steps+=3;
r0=LD(u32,4,(8u+r3),6361923u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L611365;
L61134b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6361931u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611360;
L611350:steps+=2;
r7=(136u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6361948u,6361943u);r4=p;pc=t;goto out;}
L61135c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611365;
L611360:steps+=2;
r6=LD(u32,4,(8u+r0),6361952u);
goto L611367;
L611365:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L611367:steps+=3;
r0=LD(u32,4,(8u+r3),6361959u);
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L611386;
L61136f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6361967u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611381;
L611374:steps+=2;
r7=(72u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6361981u,6361976u);r4=p;pc=t;goto out;}
L61137d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611386;
L611381:steps+=2;
r0=LD(u32,4,(8u+r0),6361985u);
goto L611388;
L611386:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L611388:steps+=14;
r1=LD(u32,4,(24u+r4),6361992u);
r2=LD(u32,4,(32u+r4),6361996u);
{u32 x=LD(u32,4,(8u+r3),6362000u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6362000u);}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6362004u);r4=p;}
ST(u32,4,(52u+r4),r1,6362006u);
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6362010u);r4=p;}
r1=(80u+r4);
ST(u32,4,(48u+r4),r0,6362019u);
ST(u32,4,(52u+r4),r6,6362023u);
ST(u32,4,(60u+r4),r2,6362027u);
ST(u32,4,(104u+r4),15u,6362031u);
ST(u32,4,(100u+r4),0u,6362039u);
ST(u8,1,(84u+r4),0u,6362047u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6362057u,6362052u);r4=p;pc=t;goto out;}
L6113c9:steps+=3;
{u32 x=LD(u32,4,(96u+r4),6362057u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(76u+r4),6362062u);
if(!cf)goto L6113d8;
L6113d4:steps+=1;
r7=(76u+r4);
L6113d8:steps+=7;
r6=LD(u32,4,(16u+r4),6362072u);
r1=LD(u32,4,(12u+r4),6362076u);
r0=(12u+r4);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6362087u);r4=p;}
r0=r6;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6362095u,6362090u);r4=p;pc=t;goto out;}
L6113ef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6113f7;
L6113f3:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L611408;
L6113f7:steps+=3;
r0=LD(u32,4,(0u+r0),6362103u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L611401;
L6113fd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L611408;
L611401:steps+=2;
r1=LD(u32,4,(12u+r4),6362113u);
r7=(0u+r0+(r1<<0));
L611408:steps+=2;
{u32 x=LD(u32,4,(96u+r4),6362120u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61141c;
L61140f:steps+=3;
r2=LD(u32,4,(76u+r4),6362127u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6362131u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6362137u,6362132u);r4=p;pc=t;goto out;}
L611419:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L61141c:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,6362142u);
ST(u32,4,(92u+r4),0u,6362150u);
ST(u8,1,(76u+r4),0u,6362158u);
if(!zf)goto L611508;
L611439:steps+=4;
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6362169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6362174u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6362175u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6362181u,6362176u);r4=p;pc=t;goto out;}
L611445:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6362181u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6362185u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),15u,6362194u);
ST(u32,4,(100u+r4),r6,6362202u);
ST(u8,1,(84u+r4),0u,6362206u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6362216u,6362211u);r4=p;pc=t;goto out;}
L611468:steps+=3;
{u32 x=LD(u32,4,(96u+r4),6362216u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(76u+r4),6362221u);
if(!cf)goto L611477;
L611473:steps+=1;
r7=(76u+r4);
L611477:steps+=5;
r1=LD(u32,4,(12u+r4),6362231u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6362239u);r4=p;}
r0=LD(u32,4,(20u+r4),6362240u);
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6362249u,6362244u);r4=p;pc=t;goto out;}
L611489:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L611491;
L61148d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6114a2;
L611491:steps+=3;
r0=LD(u32,4,(0u+r0),6362257u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61149b;
L611497:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6114a2;
L61149b:steps+=2;
r1=LD(u32,4,(12u+r4),6362267u);
r7=(0u+r0+(r1<<0));
L6114a2:steps+=2;
{u32 x=LD(u32,4,(96u+r4),6362274u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6114b6;
L6114a9:steps+=3;
r2=LD(u32,4,(76u+r4),6362281u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6362285u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6362291u,6362286u);r4=p;pc=t;goto out;}
L6114b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6114b6:steps+=5;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,6362296u);
ST(u32,4,(92u+r4),r6,6362304u);
ST(u8,1,(76u+r4),0u,6362308u);
if(!zf)goto L6114db;
L6114cb:steps+=5;
r0=LD(u32,4,(16u+r4),6362315u);
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6362319u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6362324u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6362325u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6362331u,6362326u);r4=p;pc=t;goto out;}
L6114db:steps+=4;
r1=(40u+r7);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6362343u,6362338u);r4=p;pc=t;goto out;}
L6114e7:steps+=1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,6362348u,6362343u);r4=p;pc=t;goto out;}
L6114ec:steps+=2;
r3=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6362355u,6362350u);r4=p;pc=t;goto out;}
L6114f3:steps+=1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,6362360u,6362355u);r4=p;pc=t;goto out;}
L6114f8:steps+=4;
ST(u32,4,(56u+r4),r2,6362360u);
ST(u32,4,(60u+r4),r6,6362364u);
ST(u32,4,(64u+r4),r3,6362368u);
ST(u32,4,(68u+r4),r0,6362372u);
L611508:steps+=2;
r1=(40u+r7);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6362384u,6362379u);r4=p;pc=t;goto out;}
L611510:steps+=7;
r2=LD(u32,4,(8u+r5),6362384u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6362387u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6362392u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6362393u);r4=p;}
r3=(52u+r4);
{u32 t=5145040u,p=r4-4;ST(u32,4,p,6362403u,6362398u);r4=p;pc=t;goto out;}
L611523:steps+=7;
{u32 x=LD(u32,4,r4,6362403u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6362404u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6362407u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6362410u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6362411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f611530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6362416u:goto L611530;
case 6362438u:goto L611546;
case 6362454u:goto L611556;
case 6362466u:goto L611562;
case 6362503u:goto L611587;
case 6362514u:goto L611592;
case 6362518u:goto L611596;
case 6362535u:goto L6115a7;
case 6362541u:goto L6115ad;
case 6362547u:goto L6115b3;
case 6362553u:goto L6115b9;
case 6362559u:goto L6115bf;
case 6362569u:goto L6115c9;
case 6362576u:goto L6115d0;
case 6362586u:goto L6115da;
case 6362589u:goto L6115dd;
case 6362617u:goto L6115f9;
case 6362621u:goto L6115fd;
case 6362626u:goto L611602;
case 6362635u:goto L61160b;
case 6362639u:goto L61160f;
case 6362648u:goto L611618;
case 6362652u:goto L61161c;
case 6362663u:goto L611627;
case 6362667u:goto L61162b;
case 6362672u:goto L611630;
case 6362681u:goto L611639;
case 6362685u:goto L61163d;
case 6362694u:goto L611646;
case 6362698u:goto L61164a;
case 6362709u:goto L611655;
case 6362713u:goto L611659;
case 6362718u:goto L61165e;
case 6362727u:goto L611667;
case 6362731u:goto L61166b;
case 6362734u:goto L61166e;
case 6362749u:goto L61167d;
case 6362753u:goto L611681;
case 6362758u:goto L611686;
case 6362767u:goto L61168f;
case 6362771u:goto L611693;
case 6362780u:goto L61169c;
case 6362788u:goto L6116a4;
case 6362802u:goto L6116b2;
case 6362807u:goto L6116b7;
case 6362814u:goto L6116be;
case 6362819u:goto L6116c3;
case 6362825u:goto L6116c9;
case 6362840u:goto L6116d8;
case 6362929u:goto L611731;
case 6362942u:goto L61173e;
case 6363009u:goto L611781;
case 6363022u:goto L61178e;
case 6363092u:goto L6117d4;
case 6363105u:goto L6117e1;
default:goto out_flags;}
L611530:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6362416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6362425u);r4=p;}
r3=LD(u32,4,(12u+r5),6362426u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6362429u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6362430u);r4=p;}
r6=r3;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,6362438u,6362433u);r4=p;pc=t;goto out;}
L611546:steps+=6;
r6=r0;
r0=LD(u32,4,(8u+r3),6362440u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6362443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611562;
L611556:steps+=3;
{u32 x=7402280u,p=r4-4;ST(u32,4,p,x,6362454u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6362466u,6362461u);r4=p;pc=t;goto out;}
L611562:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6362466u);r4=p;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6362468u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),15u,6362477u);
ST(u32,4,(96u+r4),0u,6362485u);
ST(u8,1,(80u+r4),0u,6362493u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6362503u,6362498u);r4=p;pc=t;goto out;}
L611587:steps+=3;
{u32 x=LD(u32,4,(92u+r4),6362503u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(72u+r4),6362508u);
if(!cf)goto L611596;
L611592:steps+=1;
r7=(72u+r4);
L611596:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6362522u);r4=p;}
r0=1u;
r1=r6;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6362535u,6362530u);r4=p;pc=t;goto out;}
L6115a7:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6115b3;
L6115ad:steps+=2;
ST(u32,4,(24u+r4),r6,6362541u);
goto L6115c9;
L6115b3:steps+=3;
r0=LD(u32,4,(0u+r0),6362547u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6115bf;
L6115b9:steps+=2;
ST(u32,4,(24u+r4),r6,6362553u);
goto L6115c9;
L6115bf:steps+=3;
r2=LD(u32,4,(28u+r4),6362559u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6362565u);
L6115c9:steps+=2;
{u32 x=LD(u32,4,(92u+r4),6362569u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6115dd;
L6115d0:steps+=3;
r0=LD(u32,4,(72u+r4),6362576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6362580u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6362586u,6362581u);r4=p;pc=t;goto out;}
L6115da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6115dd:steps+=7;
r0=LD(u32,4,(12u+r3),6362589u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6362595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,6362598u);
ST(u32,4,(88u+r4),r6,6362606u);
ST(u8,1,(72u+r4),0u,6362610u);
if(!cf)goto L611618;
L6115f9:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611618;
L6115fd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6362621u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61160f;
L611602:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6362635u,6362630u);r4=p;pc=t;goto out;}
L61160b:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611618;
L61160f:steps+=3;
r1=LD(u32,4,(8u+r0),6362639u);
ST(u32,4,(12u+r4),r1,6362642u);
goto L61161c;
L611618:steps+=1;
ST(u32,4,(12u+r4),r6,6362648u);
L61161c:steps+=4;
r0=LD(u32,4,(12u+r3),6362652u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6362658u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L611646;
L611627:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611646;
L61162b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6362667u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61163d;
L611630:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6362681u,6362676u);r4=p;pc=t;goto out;}
L611639:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611646;
L61163d:steps+=3;
r2=LD(u32,4,(8u+r0),6362685u);
ST(u32,4,(16u+r4),r2,6362688u);
goto L61164a;
L611646:steps+=1;
ST(u32,4,(16u+r4),r6,6362694u);
L61164a:steps+=4;
r0=LD(u32,4,(12u+r3),6362698u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6362704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L61166e;
L611655:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61166e;
L611659:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6362713u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61166b;
L61165e:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6362727u,6362722u);r4=p;pc=t;goto out;}
L611667:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61166e;
L61166b:steps+=1;
r6=LD(u32,4,(8u+r0),6362731u);
L61166e:steps+=5;
r0=LD(u32,4,(12u+r3),6362734u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6362740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6362743u);
if(!cf)goto L61169c;
L61167d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61169c;
L611681:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6362753u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611693;
L611686:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6362767u,6362762u);r4=p;pc=t;goto out;}
L61168f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61169c;
L611693:steps+=3;
r0=LD(u32,4,(8u+r0),6362771u);
ST(u32,4,(20u+r4),r0,6362774u);
goto L6116a4;
L61169c:steps+=1;
ST(u32,4,(20u+r4),0u,6362780u);
L6116a4:steps+=4;
r7=LD(u32,4,(24u+r4),6362788u);
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6362802u,6362797u);r4=p;pc=t;goto out;}
L6116b2:steps+=1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,6362807u,6362802u);r4=p;pc=t;goto out;}
L6116b7:steps+=2;
r2=r0;
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6362814u,6362809u);r4=p;pc=t;goto out;}
L6116be:steps+=1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,6362819u,6362814u);r4=p;pc=t;goto out;}
L6116c3:steps+=3;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!(sf^of))goto L6116d8;
L6116c9:steps+=5;
r0=LD(u32,4,(12u+r5),6362825u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6362828u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6362829u);r4=p;}
{u32 x=7402320u,p=r4-4;ST(u32,4,p,x,6362830u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6362840u,6362835u);r4=p;pc=t;goto out;}
L6116d8:steps+=26;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6362845u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6362845u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(28u+r4),6362847u);
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(16u+r4),6362858u);
r1=(0u+r6+(r6<<0));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r1,6362867u);
r1=LD(u32,4,(12u+r4),6362871u);
ST(u32,4,(28u+r4),r0,6362875u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r1,6362881u);
r1=(32u+r4);
ST(u32,4,(32u+r4),r0,6362889u);
ST(u32,4,(36u+r4),r0,6362893u);
r0=LD(u32,4,(20u+r4),6362897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6362901u);r4=p;}
r1=r7;
ST(u32,4,(44u+r4),r6,6362904u);
ST(u32,4,(48u+r4),r3,6362908u);
ST(u32,4,(56u+r4),r2,6362912u);
ST(u32,4,(60u+r4),r6,6362916u);
ST(u32,4,(64u+r4),r0,6362920u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6362929u,6362924u);r4=p;pc=t;goto out;}
L611731:steps+=4;
r1=LD(u32,4,(8u+r5),6362929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6362932u);r4=p;}
r0=(56u+r4);
{u32 t=5143616u,p=r4-4;ST(u32,4,p,6362942u,6362937u);r4=p;pc=t;goto out;}
L61173e:steps+=17;
r2=LD(u32,4,(12u+r4),6362942u);
r1=LD(u32,4,(16u+r4),6362946u);
r0=(0u+r6+(r2<<0));
r2=LD(u32,4,(28u+r4),6362953u);
ST(u32,4,(36u+r4),r1,6362957u);
r1=(48u+r4);
ST(u32,4,(32u+r4),r0,6362965u);
r0=LD(u32,4,(20u+r4),6362969u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6362973u);r4=p;}
r1=r7;
ST(u32,4,(52u+r4),r6,6362976u);
ST(u32,4,(56u+r4),0u,6362980u);
ST(u32,4,(60u+r4),r6,6362988u);
ST(u32,4,(64u+r4),r3,6362992u);
ST(u32,4,(44u+r4),r2,6362996u);
ST(u32,4,(48u+r4),r0,6363000u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6363009u,6363004u);r4=p;pc=t;goto out;}
L611781:steps+=4;
r1=LD(u32,4,(8u+r5),6363009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6363012u);r4=p;}
r0=(40u+r4);
{u32 t=5143616u,p=r4-4;ST(u32,4,p,6363022u,6363017u);r4=p;pc=t;goto out;}
L61178e:steps+=18;
r0=LD(u32,4,(28u+r4),6363022u);
r2=LD(u32,4,(24u+r4),6363026u);
r1=LD(u32,4,(16u+r4),6363030u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r4),6363036u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r2,6363040u);
r2=LD(u32,4,(20u+r4),6363044u);
ST(u32,4,(32u+r4),r0,6363048u);
r0=(48u+r4);
ST(u32,4,(36u+r4),r1,6363056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6363060u);r4=p;}
r1=r7;
ST(u32,4,(56u+r4),0u,6363063u);
ST(u32,4,(60u+r4),r6,6363071u);
ST(u32,4,(64u+r4),r3,6363075u);
ST(u32,4,(44u+r4),r6,6363079u);
ST(u32,4,(48u+r4),r2,6363083u);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6363092u,6363087u);r4=p;pc=t;goto out;}
L6117d4:steps+=4;
r1=LD(u32,4,(8u+r5),6363092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6363095u);r4=p;}
r0=(40u+r4);
{u32 t=5143616u,p=r4-4;ST(u32,4,p,6363105u,6363100u);r4=p;pc=t;goto out;}
L6117e1:steps+=7;
{u32 x=LD(u32,4,r4,6363105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6363106u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6363109u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6363112u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6363113u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6117f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6363120u:goto L6117f0;
case 6363136u:goto L611800;
case 6363172u:goto L611824;
case 6363185u:goto L611831;
case 6363189u:goto L611835;
case 6363206u:goto L611846;
case 6363210u:goto L61184a;
case 6363214u:goto L61184e;
case 6363220u:goto L611854;
case 6363224u:goto L611858;
case 6363231u:goto L61185f;
case 6363236u:goto L611864;
case 6363246u:goto L61186e;
case 6363249u:goto L611871;
case 6363269u:goto L611885;
case 6363286u:goto L611896;
case 6363298u:goto L6118a2;
default:goto out_flags;}
L6117f0:steps+=7;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6363123u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6363124u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6363125u);r4=p;}
r6=LD(u32,4,(56u+r4),6363126u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6363130u);r4=p;}
{u32 t=6556784u,p=r4-4;ST(u32,4,p,6363136u,6363131u);r4=p;pc=t;goto out;}
L611800:steps+=9;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6363136u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7302408u,p=r4-4;ST(u32,4,p,x,6363140u);r4=p;}
r1=(32u+r4);
r5=r0;
ST(u32,4,(56u+r4),15u,6363151u);
ST(u32,4,(52u+r4),r3,6363159u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6363163u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6363172u,6363167u);r4=p;pc=t;goto out;}
L611824:steps+=4;
r6=LD(u32,4,(48u+r4),6363172u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),6363179u);
if(!cf)goto L611835;
L611831:steps+=1;
r7=(28u+r4);
L611835:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6363193u);r4=p;}
r0=1u;
r1=r5;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6363206u,6363201u);r4=p;pc=t;goto out;}
L611846:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61184e;
L61184a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L61185f;
L61184e:steps+=3;
r0=LD(u32,4,(0u+r0),6363214u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L611858;
L611854:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L61185f;
L611858:steps+=2;
r1=LD(u32,4,(20u+r4),6363224u);
r7=(0u+r0+(r1<<0));
L61185f:steps+=2;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L611871;
L611864:steps+=3;
r2=LD(u32,4,(28u+r4),6363236u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6363240u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6363246u,6363241u);r4=p;pc=t;goto out;}
L61186e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L611871:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,6363251u);
ST(u32,4,(44u+r4),r3,6363259u);
ST(u8,1,(28u+r4),((r3>>0)&255u),6363263u);
if(!zf)goto L611896;
L611885:steps+=5;
r0=LD(u32,4,(60u+r4),6363269u);
{u32 x=7302408u,p=r4-4;ST(u32,4,p,x,6363273u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6363278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6363280u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6363286u,6363281u);r4=p;pc=t;goto out;}
L611896:steps+=3;
r1=LD(u32,4,(68u+r7),6363286u);
r0=LD(u32,4,(56u+r4),6363289u);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,6363298u,6363293u);r4=p;pc=t;goto out;}
L6118a2:steps+=7;
{u32 x=LD(u32,4,r4,6363298u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6363299u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6363300u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6363303u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6363307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6118b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6363312u:goto L6118b0;
case 6363322u:goto L6118ba;
case 6363333u:goto L6118c5;
case 6363342u:goto L6118ce;
default:goto out_flags;}
L6118b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6363312u);r4=p;}
r6=LD(u32,4,(12u+r4),6363313u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,6363322u,6363317u);r4=p;pc=t;goto out;}
L6118ba:steps+=3;
r6=r0;
r0=LD(u32,4,(8u+r4),6363324u);
{u32 t=5137824u,p=r4-4;ST(u32,4,p,6363333u,6363328u);r4=p;pc=t;goto out;}
L6118c5:steps+=4;
r2=LD(u32,4,(0u+r0),6363333u);
r1=r0;
r0=LD(u32,4,(16u+r2),6363337u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6363342u,6363340u);r4=p;pc=t;goto out;}
L6118ce:steps+=8;
r1=LD(u32,4,(120u+r6),6363342u);
r2=LD(u32,4,(8u+r1),6363345u);
ST(u32,4,(8u+r2),r0,6363348u);
ST(u32,4,(0u+r2),4u,6363351u);
{u32 x=LD(u32,4,(8u+r1),6363357u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6363357u);}
r0=1u;
{u32 x=LD(u32,4,r4,6363366u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6363367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6118f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6363376u:goto L6118f0;
case 6363436u:goto L61192c;
case 6363448u:goto L611938;
case 6363452u:goto L61193c;
case 6363456u:goto L611940;
case 6363461u:goto L611945;
case 6363469u:goto L61194d;
case 6363476u:goto L611954;
case 6363480u:goto L611958;
case 6363488u:goto L611960;
case 6363490u:goto L611962;
case 6363501u:goto L61196d;
case 6363506u:goto L611972;
case 6363510u:goto L611976;
case 6363523u:goto L611983;
case 6363533u:goto L61198d;
case 6363551u:goto L61199f;
case 6363562u:goto L6119aa;
case 6363577u:goto L6119b9;
case 6363584u:goto L6119c0;
case 6363594u:goto L6119ca;
case 6363597u:goto L6119cd;
default:goto out_flags;}
L6118f0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6363376u);r4=p;}
{u32 x=7206584u,p=r4-4;ST(u32,4,p,x,6363378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6363383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6363389u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6363393u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6363394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6363395u);r4=p;}
r0=LD(u32,4,(7721152u),6363396u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6363403u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6363408u);
r3=LD(u32,4,(68u+r4),6363414u);
r0=LD(u32,4,(8u+r3),6363418u);
r6=LD(u32,4,(12u+r3),6363421u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611938;
L61192c:steps+=3;
{u32 x=7402396u,p=r4-4;ST(u32,4,p,x,6363436u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6363448u,6363443u);r4=p;pc=t;goto out;}
L611938:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L611976;
L61193c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611976;
L611940:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6363456u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L61194d;
L611945:steps+=3;
r6=LD(u32,4,(8u+r6),6363461u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L611972;
L61194d:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6363476u,6363471u);r4=p;pc=t;goto out;}
L611954:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611960;
L611958:steps+=3;
r6=LD(u32,4,(8u+r6),6363480u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L611962;
L611960:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L611962:steps+=4;
r0=LD(u32,4,(16u+r3),6363490u);
r2=LD(u32,4,(60u+r0),6363493u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6363496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L611972;
L61196d:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6363506u,6363501u);r4=p;pc=t;goto out;}
L611972:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L611983;
L611976:steps+=4;
{u32 x=7402420u,p=r4-4;ST(u32,4,p,x,6363510u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6363515u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6363517u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6363523u,6363518u);r4=p;pc=t;goto out;}
L611983:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6363523u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6363533u,6363528u);r4=p;pc=t;goto out;}
L61198d:steps+=3;
r6=3u;
ST(u32,4,(56u+r4),0u,6363538u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6363551u,6363546u);r4=p;pc=t;goto out;}
L61199f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6363551u);r4=p;}
r6=2u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6363562u,6363557u);r4=p;pc=t;goto out;}
L6119aa:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6363562u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6363567u);r4=p;}
r0=LD(u32,4,(76u+r4),6363568u);
{u32 t=5142416u,p=r4-4;ST(u32,4,p,6363577u,6363572u);r4=p;pc=t;goto out;}
L6119b9:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6363577u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6119cd;
L6119c0:steps+=3;
r1=LD(u32,4,(24u+r4),6363584u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6363588u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6363594u,6363589u);r4=p;pc=t;goto out;}
L6119ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6119cd:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),6363599u);
ST(u32,4,(0u+X->fs),r1,6363603u);
{u32 x=LD(u32,4,r4,6363610u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6363611u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6363612u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6363613u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6363617u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6119f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6363632u:goto L6119f0;
case 6363711u:goto L611a3f;
case 6363715u:goto L611a43;
case 6363720u:goto L611a48;
case 6363732u:goto L611a54;
case 6363739u:goto L611a5b;
case 6363743u:goto L611a5f;
case 6363751u:goto L611a67;
case 6363753u:goto L611a69;
case 6363764u:goto L611a74;
case 6363769u:goto L611a79;
case 6363773u:goto L611a7d;
case 6363777u:goto L611a81;
case 6363790u:goto L611a8e;
case 6363799u:goto L611a97;
case 6363823u:goto L611aaf;
case 6363831u:goto L611ab7;
case 6363840u:goto L611ac0;
case 6363851u:goto L611acb;
case 6363856u:goto L611ad0;
case 6363881u:goto L611ae9;
case 6363898u:goto L611afa;
case 6363912u:goto L611b08;
case 6363917u:goto L611b0d;
case 6363942u:goto L611b26;
case 6363959u:goto L611b37;
case 6363973u:goto L611b45;
case 6363978u:goto L611b4a;
case 6364003u:goto L611b63;
case 6364020u:goto L611b74;
case 6364034u:goto L611b82;
case 6364039u:goto L611b87;
case 6364064u:goto L611ba0;
case 6364081u:goto L611bb1;
case 6364092u:goto L611bbc;
case 6364097u:goto L611bc1;
case 6364106u:goto L611bca;
case 6364110u:goto L611bce;
case 6364119u:goto L611bd7;
case 6364127u:goto L611bdf;
case 6364135u:goto L611be7;
case 6364140u:goto L611bec;
case 6364149u:goto L611bf5;
case 6364153u:goto L611bf9;
case 6364162u:goto L611c02;
case 6364170u:goto L611c0a;
case 6364178u:goto L611c12;
case 6364183u:goto L611c17;
case 6364192u:goto L611c20;
case 6364196u:goto L611c24;
case 6364205u:goto L611c2d;
case 6364213u:goto L611c35;
case 6364221u:goto L611c3d;
case 6364226u:goto L611c42;
case 6364235u:goto L611c4b;
case 6364239u:goto L611c4f;
case 6364248u:goto L611c58;
case 6364256u:goto L611c60;
case 6364270u:goto L611c6e;
case 6364282u:goto L611c7a;
case 6364304u:goto L611c90;
case 6364311u:goto L611c97;
case 6364315u:goto L611c9b;
case 6364321u:goto L611ca1;
case 6364326u:goto L611ca6;
case 6364332u:goto L611cac;
case 6364339u:goto L611cb3;
case 6364341u:goto L611cb5;
case 6364348u:goto L611cbc;
case 6364353u:goto L611cc1;
case 6364363u:goto L611ccb;
case 6364367u:goto L611ccf;
case 6364385u:goto L611ce1;
case 6364395u:goto L611ceb;
case 6364405u:goto L611cf5;
case 6364419u:goto L611d03;
case 6364433u:goto L611d11;
case 6364447u:goto L611d1f;
case 6364461u:goto L611d2d;
case 6364473u:goto L611d39;
case 6364495u:goto L611d4f;
case 6364502u:goto L611d56;
case 6364506u:goto L611d5a;
case 6364512u:goto L611d60;
case 6364517u:goto L611d65;
case 6364523u:goto L611d6b;
case 6364530u:goto L611d72;
case 6364532u:goto L611d74;
case 6364539u:goto L611d7b;
case 6364544u:goto L611d80;
case 6364554u:goto L611d8a;
case 6364558u:goto L611d8e;
case 6364575u:goto L611d9f;
case 6364580u:goto L611da4;
case 6364585u:goto L611da9;
case 6364589u:goto L611dad;
case 6364603u:goto L611dbb;
case 6364614u:goto L611dc6;
case 6364700u:goto L611e1c;
case 6364724u:goto L611e34;
case 6364734u:goto L611e3e;
case 6364742u:goto L611e46;
case 6364775u:goto L611e67;
case 6364797u:goto L611e7d;
case 6364807u:goto L611e87;
case 6364810u:goto L611e8a;
case 6364827u:goto L611e9b;
case 6364937u:goto L611f09;
case 6364960u:goto L611f20;
case 6364973u:goto L611f2d;
case 6364976u:goto L611f30;
case 6365006u:goto L611f4e;
case 6365075u:goto L611f93;
case 6365080u:goto L611f98;
case 6365099u:goto L611fab;
case 6365124u:goto L611fc4;
case 6365129u:goto L611fc9;
case 6365154u:goto L611fe2;
case 6365197u:goto L61200d;
case 6365226u:goto L61202a;
case 6365235u:goto L612033;
case 6365244u:goto L61203c;
case 6365260u:goto L61204c;
case 6365275u:goto L61205b;
case 6365280u:goto L612060;
case 6365305u:goto L612079;
case 6365348u:goto L6120a4;
case 6365377u:goto L6120c1;
case 6365386u:goto L6120ca;
case 6365395u:goto L6120d3;
case 6365411u:goto L6120e3;
case 6365426u:goto L6120f2;
case 6365431u:goto L6120f7;
case 6365456u:goto L612110;
case 6365499u:goto L61213b;
case 6365528u:goto L612158;
case 6365537u:goto L612161;
case 6365546u:goto L61216a;
case 6365562u:goto L61217a;
case 6365577u:goto L612189;
case 6365582u:goto L61218e;
case 6365607u:goto L6121a7;
case 6365650u:goto L6121d2;
case 6365679u:goto L6121ef;
case 6365688u:goto L6121f8;
case 6365697u:goto L612201;
case 6365713u:goto L612211;
default:goto out_flags;}
L6119f0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6363632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6363638u);r4=p;}
{u32 x=7206536u,p=r4-4;ST(u32,4,p,x,6363640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6363645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6363651u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6363658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6363659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6363660u);r4=p;}
r0=LD(u32,4,(7721152u),6363661u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6363668u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,6363676u);
r3=LD(u32,4,(12u+r5),6363682u);
r6=LD(u32,4,(12u+r3),6363685u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),6363690u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r0,6363693u);
ST(u32,4,(36u+r4),r0,6363697u);
ST(u32,4,(40u+r4),4294967295u,6363701u);
if(!cf)goto L611a81;
L611a3f:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611a81;
L611a43:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6363715u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L611a54;
L611a48:steps+=4;
r6=LD(u32,4,(8u+r6),6363720u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r6,6363726u);
goto L611a7d;
L611a54:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6363739u,6363734u);r4=p;pc=t;goto out;}
L611a5b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611a67;
L611a5f:steps+=3;
r6=LD(u32,4,(8u+r6),6363743u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L611a69;
L611a67:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L611a69:steps+=4;
r0=LD(u32,4,(16u+r3),6363753u);
r1=LD(u32,4,(60u+r0),6363756u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6363759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L611a79;
L611a74:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6363769u,6363764u);r4=p;pc=t;goto out;}
L611a79:steps+=1;
ST(u32,4,(32u+r4),r6,6363769u);
L611a7d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L611a8e;
L611a81:steps+=4;
{u32 x=7402420u,p=r4-4;ST(u32,4,p,x,6363777u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6363782u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6363784u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6363790u,6363785u);r4=p;pc=t;goto out;}
L611a8e:steps+=2;
r0=(84u+r4);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,6363799u,6363794u);r4=p;pc=t;goto out;}
L611a97:steps+=6;
r0=LD(u32,4,(12u+r3),6363799u);
r7=16u;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6363809u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,6363812u);
if(!cf)goto L611ceb;
L611aaf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611ceb;
L611ab7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6363831u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L611ceb;
L611ac0:steps+=4;
r0=LD(u32,4,(16u+r3),6363840u);
r2=LD(u32,4,(60u+r0),6363843u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6363846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L611ad0;
L611acb:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6363856u,6363851u);r4=p;pc=t;goto out;}
L611ad0:steps+=6;
r6=LD(u32,4,(8u+r3),6363856u);
{u32 x=7303792u,p=r4-4;ST(u32,4,p,x,6363859u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6363864u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6363870u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6363881u,6363876u);r4=p;pc=t;goto out;}
L611ae9:steps+=5;
ST(u32,4,(8u+r6),r0,6363881u);
{u32 x=LD(u32,4,(8u+r3),6363884u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6363884u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6363887u);r4=p;}
r0=2u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6363898u,6363893u);r4=p;pc=t;goto out;}
L611afa:steps+=5;
r0=LD(u32,4,(16u+r3),6363898u);
r1=LD(u32,4,(60u+r0),6363901u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6363907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L611b0d;
L611b08:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6363917u,6363912u);r4=p;pc=t;goto out;}
L611b0d:steps+=6;
r6=LD(u32,4,(8u+r3),6363917u);
{u32 x=7303796u,p=r4-4;ST(u32,4,p,x,6363920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6363925u);r4=p;}
r0=2u;
ST(u32,4,(0u+r6),5u,6363931u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6363942u,6363937u);r4=p;pc=t;goto out;}
L611b26:steps+=5;
ST(u32,4,(8u+r6),r0,6363942u);
{u32 x=LD(u32,4,(8u+r3),6363945u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6363945u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6363948u);r4=p;}
r0=2u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6363959u,6363954u);r4=p;pc=t;goto out;}
L611b37:steps+=5;
r0=LD(u32,4,(16u+r3),6363959u);
r2=LD(u32,4,(60u+r0),6363962u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6363968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L611b4a;
L611b45:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6363978u,6363973u);r4=p;pc=t;goto out;}
L611b4a:steps+=6;
r6=LD(u32,4,(8u+r3),6363978u);
{u32 x=7303800u,p=r4-4;ST(u32,4,p,x,6363981u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6363986u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6363992u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6364003u,6363998u);r4=p;pc=t;goto out;}
L611b63:steps+=5;
ST(u32,4,(8u+r6),r0,6364003u);
{u32 x=LD(u32,4,(8u+r3),6364006u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6364006u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6364009u);r4=p;}
r0=2u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6364020u,6364015u);r4=p;pc=t;goto out;}
L611b74:steps+=5;
r0=LD(u32,4,(16u+r3),6364020u);
r1=LD(u32,4,(60u+r0),6364023u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6364029u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L611b87;
L611b82:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6364039u,6364034u);r4=p;pc=t;goto out;}
L611b87:steps+=6;
r6=LD(u32,4,(8u+r3),6364039u);
{u32 x=7303808u,p=r4-4;ST(u32,4,p,x,6364042u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6364047u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6364053u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6364064u,6364059u);r4=p;pc=t;goto out;}
L611ba0:steps+=5;
ST(u32,4,(8u+r6),r0,6364064u);
{u32 x=LD(u32,4,(8u+r3),6364067u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6364067u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6364070u);r4=p;}
r0=2u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6364081u,6364076u);r4=p;pc=t;goto out;}
L611bb1:steps+=4;
r0=LD(u32,4,(8u+r3),6364081u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L611bd7;
L611bbc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6364092u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611bce;
L611bc1:steps+=2;
r7=(60u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6364106u,6364101u);r4=p;pc=t;goto out;}
L611bca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611bd7;
L611bce:steps+=3;
r2=LD(u32,4,(8u+r0),6364110u);
ST(u32,4,(48u+r4),r2,6364113u);
goto L611bdf;
L611bd7:steps+=1;
ST(u32,4,(48u+r4),0u,6364119u);
L611bdf:steps+=3;
r0=LD(u32,4,(8u+r3),6364127u);
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L611c02;
L611be7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6364135u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611bf9;
L611bec:steps+=2;
r7=(60u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6364149u,6364144u);r4=p;pc=t;goto out;}
L611bf5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611c02;
L611bf9:steps+=3;
r0=LD(u32,4,(8u+r0),6364153u);
ST(u32,4,(44u+r4),r0,6364156u);
goto L611c0a;
L611c02:steps+=1;
ST(u32,4,(44u+r4),0u,6364162u);
L611c0a:steps+=3;
r0=LD(u32,4,(8u+r3),6364170u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L611c2d;
L611c12:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6364178u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611c24;
L611c17:steps+=2;
r7=(60u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6364192u,6364187u);r4=p;pc=t;goto out;}
L611c20:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611c2d;
L611c24:steps+=3;
r1=LD(u32,4,(8u+r0),6364196u);
ST(u32,4,(24u+r4),r1,6364199u);
goto L611c35;
L611c2d:steps+=1;
ST(u32,4,(24u+r4),0u,6364205u);
L611c35:steps+=3;
r0=LD(u32,4,(8u+r3),6364213u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L611c58;
L611c3d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6364221u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611c4f;
L611c42:steps+=2;
r7=(60u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6364235u,6364230u);r4=p;pc=t;goto out;}
L611c4b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611c58;
L611c4f:steps+=3;
r2=LD(u32,4,(8u+r0),6364239u);
ST(u32,4,(28u+r4),r2,6364242u);
goto L611c60;
L611c58:steps+=1;
ST(u32,4,(28u+r4),0u,6364248u);
L611c60:steps+=3;
{u32 x=LD(u32,4,(8u+r3),6364256u),y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6364256u);}
r6=3u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6364270u,6364265u);r4=p;pc=t;goto out;}
L611c6e:steps+=3;
r6=4u;
r7=r0;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6364282u,6364277u);r4=p;pc=t;goto out;}
L611c7a:steps+=8;
r1=LD(u32,4,(8u+r3),6364282u);
r2=LD(u32,4,(12u+r3),6364285u);
ST(u32,4,(52u+r4),r0,6364288u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L611cbc;
L611c90:steps+=3;
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L611cb3;
L611c97:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611cb3;
L611c9b:steps+=3;
r1=LD(u32,4,(0u+r2),6364315u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611cb3;
L611ca1:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L611cac;
L611ca6:steps+=2;
{u32 x=LD(u32,4,(8u+r2),6364326u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611cb3;
L611cac:steps+=2;
r1=1u;
goto L611cb5;
L611cb3:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L611cb5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),!zf,6364343u);
L611cbc:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L611ccf;
L611cc1:steps+=2;
r6=6u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6364363u,6364358u);r4=p;pc=t;goto out;}
L611ccb:steps+=1;
ST(u32,4,(40u+r4),r0,6364363u);
L611ccf:steps+=5;
r0=LD(u32,4,(8u+r3),6364367u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6364370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L611dad;
L611ce1:steps+=2;
r6=7u;
goto L611da4;
L611ceb:steps+=2;
r6=2u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6364405u,6364400u);r4=p;pc=t;goto out;}
L611cf5:steps+=3;
r6=3u;
ST(u32,4,(48u+r4),r0,6364410u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6364419u,6364414u);r4=p;pc=t;goto out;}
L611d03:steps+=3;
r6=4u;
ST(u32,4,(44u+r4),r0,6364424u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6364433u,6364428u);r4=p;pc=t;goto out;}
L611d11:steps+=3;
r6=5u;
ST(u32,4,(24u+r4),r0,6364438u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6364447u,6364442u);r4=p;pc=t;goto out;}
L611d1f:steps+=3;
r6=6u;
ST(u32,4,(28u+r4),r0,6364452u);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6364461u,6364456u);r4=p;pc=t;goto out;}
L611d2d:steps+=3;
r6=7u;
r7=r0;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6364473u,6364468u);r4=p;pc=t;goto out;}
L611d39:steps+=8;
r1=LD(u32,4,(8u+r3),6364473u);
r2=LD(u32,4,(12u+r3),6364476u);
ST(u32,4,(52u+r4),r0,6364479u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L611d7b;
L611d4f:steps+=3;
{u32 x=r2,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L611d72;
L611d56:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611d72;
L611d5a:steps+=3;
r1=LD(u32,4,(0u+r2),6364506u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611d72;
L611d60:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L611d6b;
L611d65:steps+=2;
{u32 x=LD(u32,4,(8u+r2),6364517u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L611d72;
L611d6b:steps+=2;
r1=1u;
goto L611d74;
L611d72:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L611d74:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),!zf,6364534u);
L611d7b:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L611d8e;
L611d80:steps+=2;
r6=9u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6364554u,6364549u);r4=p;pc=t;goto out;}
L611d8a:steps+=1;
ST(u32,4,(40u+r4),r0,6364554u);
L611d8e:steps+=5;
r1=LD(u32,4,(8u+r3),6364558u);
{u32 x=r1,y=(LD(u32,4,(12u+r3),6364561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L611dad;
L611d9f:steps+=1;
r6=10u;
L611da4:steps+=1;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6364585u,6364580u);r4=p;pc=t;goto out;}
L611da9:steps+=1;
ST(u32,4,(36u+r4),r0,6364585u);
L611dad:steps+=4;
r2=LD(u32,4,(32u+r4),6364589u);
r1=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6364597u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6364603u,6364598u);r4=p;pc=t;goto out;}
L611dbb:steps+=2;
{u32 x=LD(u8,1,(23u+r4),6364603u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L611e46;
L611dc6:steps+=25;
r1=LD(u32,4,(44u+r4),6364614u);
r0=LD(u32,4,(48u+r4),6364618u);
r2=LD(u32,4,(24u+r4),6364622u);
ST(u32,4,(168u+r4),0u,6364626u);
ST(u32,4,(64u+r4),r1,6364637u);
ST(u32,4,(60u+r4),r0,6364641u);
r0=LD(u32,4,(28u+r4),6364645u);
ST(u32,4,(68u+r4),r2,6364649u);
r2=LD(u32,4,(40u+r4),6364653u);
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6364661u);r4=p;}
r1=LD(u32,4,(56u+r4),6364662u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6364666u);r4=p;}
ST(u32,4,(80u+r4),r0,6364667u);
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6364675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6364676u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6364677u);r4=p;}
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6364682u);r4=p;}
r2=LD(u32,4,(8u+r5),6364683u);
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6364690u);r4=p;}
r1=(64u+r4);
{u32 t=5147728u,p=r4-4;ST(u32,4,p,6364700u,6364695u);r4=p;pc=t;goto out;}
L611e1c:steps+=4;
ST(u32,4,(168u+r4),4294967295u,6364700u);
{u32 x=LD(u32,4,(124u+r4),6364711u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L611f4e;
L611e34:steps+=3;
r1=LD(u32,4,(104u+r4),6364724u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6364728u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6364734u,6364729u);r4=p;pc=t;goto out;}
L611e3e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L611f4e;
L611e46:steps+=10;
r1=LD(u32,4,(24u+r4),6364742u);
r6=LD(u32,4,(8u+r5),6364746u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6364749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6364751u);r4=p;}
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6364756u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6364757u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6364758u);r4=p;}
ST(u32,4,(188u+r4),1u,6364759u);
{u32 t=5148880u,p=r4-4;ST(u32,4,p,6364775u,6364770u);r4=p;pc=t;goto out;}
L611e67:steps+=4;
ST(u32,4,(168u+r4),4294967295u,6364775u);
{u32 x=LD(u32,4,(124u+r4),6364786u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r0,6364791u);
if(cf)goto L611e8a;
L611e7d:steps+=3;
r2=LD(u32,4,(104u+r4),6364797u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6364801u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6364807u,6364802u);r4=p;pc=t;goto out;}
L611e87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L611e8a:steps+=4;
r0=LD(u32,4,(32u+r4),6364810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6364814u);r4=p;}
r1=(132u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6364827u,6364822u);r4=p;pc=t;goto out;}
L611e9b:steps+=35;
r0=LD(u32,4,(80u+r4),6364827u);
r1=LD(u32,4,(48u+r4),6364831u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),2u,6364838u);
ST(u32,4,(60u+r4),r1,6364849u);
r1=r0;
r0=LD(u32,4,(28u+r4),6364855u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),6364862u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),6364872u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r2,6364876u);
r2=LD(u32,4,(40u+r4),6364880u);
ST(u32,4,(64u+r4),r0,6364884u);
r0=LD(u32,4,(28u+r4),6364888u);
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6364896u);r4=p;}
r1=LD(u32,4,(56u+r4),6364897u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6364901u);r4=p;}
ST(u32,4,(80u+r4),r0,6364902u);
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6364910u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6364911u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6364912u);r4=p;}
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6364920u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6364925u);r4=p;}
r1=(64u+r4);
r2=r6;
{u32 t=5147728u,p=r4-4;ST(u32,4,p,6364937u,6364932u);r4=p;pc=t;goto out;}
L611f09:steps+=4;
ST(u32,4,(168u+r4),4294967295u,6364937u);
{u32 x=LD(u32,4,(152u+r4),6364948u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L611f30;
L611f20:steps+=3;
r1=LD(u32,4,(132u+r4),6364960u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6364967u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6364973u,6364968u);r4=p;pc=t;goto out;}
L611f2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L611f30:steps+=3;
ST(u32,4,(152u+r4),15u,6364976u);
ST(u32,4,(148u+r4),0u,6364987u);
ST(u8,1,(132u+r4),0u,6364998u);
L611f4e:steps+=19;
r0=LD(u32,4,(8u+r3),6365006u);
r2=LD(u32,4,(56u+r4),6365009u);
ST(u32,4,(0u+r0),4u,6365013u);
ST(u32,4,(8u+r0),r6,6365019u);
r1=16u;
{u32 x=LD(u32,4,(8u+r3),6365027u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365027u);}
r0=LD(u32,4,(8u+r3),6365030u);
ST(u32,4,(8u+r0),r2,6365033u);
r2=LD(u32,4,(36u+r4),6365036u);
ST(u32,4,(0u+r0),4u,6365040u);
{u32 x=LD(u32,4,(8u+r3),6365046u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365046u);}
r0=LD(u32,4,(8u+r3),6365049u);
ST(u32,4,(0u+r0),4u,6365052u);
ST(u32,4,(8u+r0),r2,6365058u);
r0=LD(u32,4,(16u+r3),6365061u);
{u32 x=LD(u32,4,(8u+r3),6365064u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365064u);}
r1=LD(u32,4,(60u+r0),6365067u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6365070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L611f98;
L611f93:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6365080u,6365075u);r4=p;pc=t;goto out;}
L611f98:steps+=6;
r6=LD(u32,4,(8u+r3),6365080u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6365083u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6365085u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6365088u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6365099u,6365094u);r4=p;pc=t;goto out;}
L611fab:steps+=8;
ST(u32,4,(8u+r6),r0,6365099u);
r0=LD(u32,4,(16u+r3),6365102u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),6365110u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365110u);}
r2=LD(u32,4,(60u+r0),6365113u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6365119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L611fc9;
L611fc4:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6365129u,6365124u);r4=p;pc=t;goto out;}
L611fc9:steps+=6;
r6=LD(u32,4,(8u+r3),6365129u);
{u32 x=7353052u,p=r4-4;ST(u32,4,p,x,6365132u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6365137u);r4=p;}
r0=1u;
ST(u32,4,(0u+r6),5u,6365143u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6365154u,6365149u);r4=p;pc=t;goto out;}
L611fe2:steps+=14;
r1=LD(u32,4,(92u+r4),6365154u);
ST(u32,4,(8u+r6),r0,6365158u);
{u32 x=LD(u32,4,(8u+r3),6365161u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365161u);}
r0=LD(u32,4,(8u+r3),6365164u);
ST(u32,4,(0u+r0),4u,6365167u);
ST(u32,4,(8u+r0),r1,6365173u);
{u32 x=LD(u32,4,(8u+r3),6365176u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365176u);}
r6=LD(u32,4,(8u+r3),6365179u);
r0=LD(u32,4,(4294967256u+r6),6365182u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6365185u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6365190u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6365191u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6365197u,6365192u);r4=p;pc=t;goto out;}
L61200d:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6365197u);
ST(u32,4,(0u+r0),r1,6365200u);
r2=LD(u32,4,(4294967288u+r6),6365202u);
ST(u32,4,(8u+r0),r2,6365205u);
r1=LD(u32,4,(4294967292u+r6),6365208u);
ST(u32,4,(12u+r0),r1,6365211u);
r0=LD(u32,4,(8u+r3),6365214u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6365220u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61204c;
L61202a:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6365226u);
{u32 x=LD(u8,1,(5u+r2),6365229u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61204c;
L612033:steps+=3;
r6=LD(u32,4,(4294967256u+r6),6365235u);
{u32 x=LD(u8,1,(5u+r6),6365238u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61204c;
L61203c:steps+=5;
r0=LD(u32,4,(16u+r3),6365244u);
{u32 x=LD(u8,1,(5u+r6),6365247u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6365247u);}
r1=LD(u32,4,(36u+r0),6365251u);
ST(u32,4,(28u+r6),r1,6365254u);
ST(u32,4,(36u+r0),r6,6365257u);
L61204c:steps+=5;
r0=LD(u32,4,(16u+r3),6365260u);
{u32 x=LD(u32,4,(8u+r3),6365263u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365263u);}
r2=LD(u32,4,(60u+r0),6365267u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6365270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L612060;
L61205b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6365280u,6365275u);r4=p;pc=t;goto out;}
L612060:steps+=6;
r6=LD(u32,4,(8u+r3),6365280u);
{u32 x=7354388u,p=r4-4;ST(u32,4,p,x,6365283u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6365288u);r4=p;}
r0=1u;
ST(u32,4,(0u+r6),5u,6365294u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6365305u,6365300u);r4=p;pc=t;goto out;}
L612079:steps+=14;
r1=LD(u32,4,(96u+r4),6365305u);
ST(u32,4,(8u+r6),r0,6365309u);
{u32 x=LD(u32,4,(8u+r3),6365312u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365312u);}
r0=LD(u32,4,(8u+r3),6365315u);
ST(u32,4,(0u+r0),4u,6365318u);
ST(u32,4,(8u+r0),r1,6365324u);
{u32 x=LD(u32,4,(8u+r3),6365327u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365327u);}
r6=LD(u32,4,(8u+r3),6365330u);
r0=LD(u32,4,(4294967256u+r6),6365333u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6365336u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6365341u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6365342u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6365348u,6365343u);r4=p;pc=t;goto out;}
L6120a4:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6365348u);
ST(u32,4,(0u+r0),r1,6365351u);
r2=LD(u32,4,(4294967288u+r6),6365353u);
ST(u32,4,(8u+r0),r2,6365356u);
r1=LD(u32,4,(4294967292u+r6),6365359u);
ST(u32,4,(12u+r0),r1,6365362u);
r0=LD(u32,4,(8u+r3),6365365u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6365371u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6120e3;
L6120c1:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6365377u);
{u32 x=LD(u8,1,(5u+r2),6365380u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6120e3;
L6120ca:steps+=3;
r6=LD(u32,4,(4294967256u+r6),6365386u);
{u32 x=LD(u8,1,(5u+r6),6365389u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6120e3;
L6120d3:steps+=5;
r0=LD(u32,4,(16u+r3),6365395u);
{u32 x=LD(u8,1,(5u+r6),6365398u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6365398u);}
r1=LD(u32,4,(36u+r0),6365402u);
ST(u32,4,(28u+r6),r1,6365405u);
ST(u32,4,(36u+r0),r6,6365408u);
L6120e3:steps+=5;
r0=LD(u32,4,(16u+r3),6365411u);
{u32 x=LD(u32,4,(8u+r3),6365414u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365414u);}
r2=LD(u32,4,(60u+r0),6365418u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6365421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6120f7;
L6120f2:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6365431u,6365426u);r4=p;pc=t;goto out;}
L6120f7:steps+=6;
r6=LD(u32,4,(8u+r3),6365431u);
{u32 x=7354384u,p=r4-4;ST(u32,4,p,x,6365434u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6365439u);r4=p;}
r0=1u;
ST(u32,4,(0u+r6),5u,6365445u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6365456u,6365451u);r4=p;pc=t;goto out;}
L612110:steps+=14;
r1=LD(u32,4,(100u+r4),6365456u);
ST(u32,4,(8u+r6),r0,6365460u);
{u32 x=LD(u32,4,(8u+r3),6365463u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365463u);}
r0=LD(u32,4,(8u+r3),6365466u);
ST(u32,4,(0u+r0),4u,6365469u);
ST(u32,4,(8u+r0),r1,6365475u);
{u32 x=LD(u32,4,(8u+r3),6365478u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365478u);}
r6=LD(u32,4,(8u+r3),6365481u);
r0=LD(u32,4,(4294967256u+r6),6365484u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6365487u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6365492u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6365493u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6365499u,6365494u);r4=p;pc=t;goto out;}
L61213b:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6365499u);
ST(u32,4,(0u+r0),r1,6365502u);
r2=LD(u32,4,(4294967288u+r6),6365504u);
ST(u32,4,(8u+r0),r2,6365507u);
r1=LD(u32,4,(4294967292u+r6),6365510u);
ST(u32,4,(12u+r0),r1,6365513u);
r0=LD(u32,4,(8u+r3),6365516u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6365522u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L61217a;
L612158:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6365528u);
{u32 x=LD(u8,1,(5u+r2),6365531u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61217a;
L612161:steps+=3;
r6=LD(u32,4,(4294967256u+r6),6365537u);
{u32 x=LD(u8,1,(5u+r6),6365540u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61217a;
L61216a:steps+=5;
r0=LD(u32,4,(16u+r3),6365546u);
{u32 x=LD(u8,1,(5u+r6),6365549u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6365549u);}
r1=LD(u32,4,(36u+r0),6365553u);
ST(u32,4,(28u+r6),r1,6365556u);
ST(u32,4,(36u+r0),r6,6365559u);
L61217a:steps+=5;
r0=LD(u32,4,(16u+r3),6365562u);
{u32 x=LD(u32,4,(8u+r3),6365565u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365565u);}
r2=LD(u32,4,(60u+r0),6365569u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6365572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L61218e;
L612189:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6365582u,6365577u);r4=p;pc=t;goto out;}
L61218e:steps+=6;
r6=LD(u32,4,(8u+r3),6365582u);
{u32 x=7354380u,p=r4-4;ST(u32,4,p,x,6365585u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6365590u);r4=p;}
r0=1u;
ST(u32,4,(0u+r6),5u,6365596u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6365607u,6365602u);r4=p;pc=t;goto out;}
L6121a7:steps+=14;
r1=LD(u32,4,(104u+r4),6365607u);
ST(u32,4,(8u+r6),r0,6365611u);
{u32 x=LD(u32,4,(8u+r3),6365614u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365614u);}
r0=LD(u32,4,(8u+r3),6365617u);
ST(u32,4,(0u+r0),4u,6365620u);
ST(u32,4,(8u+r0),r1,6365626u);
{u32 x=LD(u32,4,(8u+r3),6365629u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365629u);}
r6=LD(u32,4,(8u+r3),6365632u);
r0=LD(u32,4,(4294967256u+r6),6365635u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6365638u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6365643u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6365644u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6365650u,6365645u);r4=p;pc=t;goto out;}
L6121d2:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6365650u);
ST(u32,4,(0u+r0),r1,6365653u);
r2=LD(u32,4,(4294967288u+r6),6365655u);
ST(u32,4,(8u+r0),r2,6365658u);
r1=LD(u32,4,(4294967292u+r6),6365661u);
ST(u32,4,(12u+r0),r1,6365664u);
r0=LD(u32,4,(8u+r3),6365667u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6365673u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L612211;
L6121ef:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6365679u);
{u32 x=LD(u8,1,(5u+r2),6365682u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612211;
L6121f8:steps+=3;
r6=LD(u32,4,(4294967256u+r6),6365688u);
{u32 x=LD(u8,1,(5u+r6),6365691u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L612211;
L612201:steps+=5;
r0=LD(u32,4,(16u+r3),6365697u);
{u32 x=LD(u8,1,(5u+r6),6365700u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6365700u);}
r1=LD(u32,4,(36u+r0),6365704u);
ST(u32,4,(28u+r6),r1,6365707u);
ST(u32,4,(36u+r0),r6,6365710u);
L612211:steps+=11;
{u32 x=LD(u32,4,(8u+r3),6365713u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6365713u);}
r0=4u;
r1=LD(u32,4,(160u+r4),6365722u);
ST(u32,4,(0u+X->fs),r1,6365729u);
{u32 x=LD(u32,4,r4,6365736u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6365737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6365738u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6365739u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6365742u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6365743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
