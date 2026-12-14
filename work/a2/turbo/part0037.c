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
u32 a2_f4a41f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866544u:goto L4a41f0;
case 4866578u:goto L4a4212;
case 4866583u:goto L4a4217;
case 4866589u:goto L4a421d;
default:goto out_flags;}
L4a41f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4866544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4866550u);r4=p;}
r0=LD(u32,4,(7893224u),4866551u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4866556u);r4=p;}
r3=LD(u32,4,(8u+r5),4866557u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4866560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4866561u);r4=p;}
r7=LD(u32,4,(2052u+r0),4866562u);
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4866578u,4866573u);r4=p;pc=t;goto out;}
L4a4212:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4866583u,4866578u);r4=p;pc=t;goto out;}
L4a4217:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866583u);r4=p;}
{u32 t=4678512u,p=r4-4;ST(u32,4,p,4866589u,4866584u);r4=p;pc=t;goto out;}
L4a421d:steps+=7;
{u32 x=LD(u32,4,r4,4866589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4866590u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4866593u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4866596u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4866597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a4230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4866608u:goto L4a4230;
case 4866689u:goto L4a4281;
case 4866704u:goto L4a4290;
case 4866708u:goto L4a4294;
case 4866712u:goto L4a4298;
case 4866717u:goto L4a429d;
case 4866725u:goto L4a42a5;
case 4866730u:goto L4a42aa;
case 4866734u:goto L4a42ae;
case 4866742u:goto L4a42b6;
case 4866744u:goto L4a42b8;
case 4866755u:goto L4a42c3;
case 4866762u:goto L4a42ca;
case 4866764u:goto L4a42cc;
case 4866766u:goto L4a42ce;
case 4866788u:goto L4a42e4;
case 4866797u:goto L4a42ed;
case 4866810u:goto L4a42fa;
case 4866849u:goto L4a4321;
case 4866859u:goto L4a432b;
case 4866879u:goto L4a433f;
case 4866894u:goto L4a434e;
case 4866908u:goto L4a435c;
case 4866921u:goto L4a4369;
case 4866924u:goto L4a436c;
case 4866932u:goto L4a4374;
case 4866948u:goto L4a4384;
case 4866979u:goto L4a43a3;
case 4866997u:goto L4a43b5;
case 4867007u:goto L4a43bf;
case 4867012u:goto L4a43c4;
case 4867015u:goto L4a43c7;
case 4867022u:goto L4a43ce;
case 4867046u:goto L4a43e6;
case 4867056u:goto L4a43f0;
case 4867065u:goto L4a43f9;
case 4867082u:goto L4a440a;
case 4867087u:goto L4a440f;
case 4867107u:goto L4a4423;
case 4867136u:goto L4a4440;
case 4867140u:goto L4a4444;
case 4867163u:goto L4a445b;
case 4867170u:goto L4a4462;
case 4867180u:goto L4a446c;
case 4867191u:goto L4a4477;
case 4867216u:goto L4a4490;
case 4867228u:goto L4a449c;
case 4867241u:goto L4a44a9;
case 4867244u:goto L4a44ac;
case 4867272u:goto L4a44c8;
default:goto out_flags;}
L4a4230:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4866608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4866614u);r4=p;}
{u32 x=7150616u,p=r4-4;ST(u32,4,p,x,4866616u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4866621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866627u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4866631u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,4866638u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4866642u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4866643u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4866644u);r4=p;}
r0=LD(u32,4,(7721152u),4866645u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866652u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,4866657u);
r6=LD(u32,4,(8u+r5),4866663u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,4866668u);
ST(u32,4,(40u+r4),r3,4866672u);
ST(u32,4,(44u+r4),r3,4866676u);
ST(u32,4,(112u+r4),r3,4866680u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4866689u,4866684u);r4=p;pc=t;goto out;}
L4a4281:steps+=5;
r7=LD(u32,4,(120u+r0),4866689u);
r6=LD(u32,4,(12u+r7),4866692u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4866695u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,4866698u);
if(!cf)goto L4a4294;
L4a4290:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4298;
L4a4294:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a42ce;
L4a4298:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4866712u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a42a5;
L4a429d:steps+=3;
r1=LD(u32,4,(8u+r6),4866717u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4a42ce;
L4a42a5:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4866730u,4866725u);r4=p;pc=t;goto out;}
L4a42aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a42b6;
L4a42ae:steps+=3;
r6=LD(u32,4,(8u+r6),4866734u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a42b8;
L4a42b6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a42b8:steps+=4;
r0=LD(u32,4,(16u+r7),4866744u);
r1=LD(u32,4,(60u+r0),4866747u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4866750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a42cc;
L4a42c3:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4866762u,4866757u);r4=p;pc=t;goto out;}
L4a42ca:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a42cc:steps+=1;
r1=r6;
L4a42ce:steps+=6;
r7=15u;
r0=r1;
ST(u32,4,(92u+r4),r7,4866773u);
ST(u32,4,(88u+r4),r3,4866777u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4866781u);
r6=(1u+r0);
L4a42e4:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4866788u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4866788u;goto out_flags;}goto L4a42e4;}
L4a42ed:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866799u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4866800u);r4=p;}
r1=(76u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4866810u,4866805u);r4=p;pc=t;goto out;}
L4a42fa:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u8,1,(140u+r4),1u,4866815u);
ST(u32,4,(48u+r4),r4,4866823u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4866827u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4866829u);r4=p;}
r2=(104u+r4);
ST(u32,4,(24u+r1),r7,4866834u);
ST(u32,4,(20u+r1),r3,4866837u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4866840u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4866841u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4866849u,4866844u);r4=p;pc=t;goto out;}
L4a4321:steps+=3;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866853u);r4=p;}
{u32 t=4899888u,p=r4-4;ST(u32,4,p,4866859u,4866854u);r4=p;pc=t;goto out;}
L4a432b:steps+=6;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4866866u);r4=p;}
r3=r0;
ST(u8,1,(116u+r4),2u,4866869u);
{u32 t=4409840u,p=r4-4;ST(u32,4,p,4866879u,4866874u);r4=p;pc=t;goto out;}
L4a433f:steps+=5;
ST(u8,1,(112u+r4),1u,4866879u);
r0=LD(u32,4,(56u+r4),4866884u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a436c;
L4a434e:steps+=4;
r2=LD(u32,4,(20u+r4),4866894u);
r7=LD(u32,4,(60u+r4),4866898u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4866902u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4866908u,4866903u);r4=p;pc=t;goto out;}
L4a435c:steps+=4;
r0=LD(u32,4,(60u+r4),4866908u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4866915u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4866921u,4866916u);r4=p;pc=t;goto out;}
L4a4369:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a436c:steps+=2;
ST(u32,4,(28u+r4),r6,4866924u);
ST(u32,4,(24u+r4),r6,4866928u);
L4a4374:steps+=4;
r3=LD(u32,4,(36u+r4),4866932u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(40u+r4),4866938u);
if(zf)goto L4a4440;
L4a4384:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4866957u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4866957u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a4444;
L4a43a3:steps+=5;
r1=LD(u32,4,(24u+r4),4866979u);
r7=(0u+r1+(r3<<0));
r3=LD(u32,4,(48u+r4),4866986u);
r1=r3;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4866997u,4866992u);r4=p;pc=t;goto out;}
L4a43b5:steps+=3;
r0=16u;
{u32 x=LD(u32,4,(24u+r7),4867002u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a43c4;
L4a43bf:steps+=2;
r6=LD(u32,4,(4u+r7),4867007u);
goto L4a43c7;
L4a43c4:steps+=1;
r6=(4u+r7);
L4a43c7:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(120u+r3),4867017u);
if(!zf)goto L4a43e6;
L4a43ce:steps+=7;
r2=LD(u32,4,(8u+r3),4867022u);
{u32 x=LD(u32,4,(28u+r4),4867025u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4867025u);}
ST(u32,4,(0u+r2),r6,4867030u);
{u32 x=LD(u32,4,(8u+r3),4867032u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4867032u);}
{u32 x=LD(u32,4,(24u+r4),4867035u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4867035u);}
r6=LD(u32,4,(28u+r4),4867040u);
{if(steps>=X->end){pc=4866932u;goto out_flags;}goto L4a4374;}
L4a43e6:steps+=3;
r0=r6;
r2=(1u+r0);
goto L4a43f0;
L4a43f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4867056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4867056u;goto out_flags;}goto L4a43f0;}
L4a43f9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4867067u);
r0=LD(u32,4,(16u+r3),4867071u);
r1=LD(u32,4,(60u+r0),4867074u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4867077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a440f;
L4a440a:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4867087u,4867082u);r4=p;pc=t;goto out;}
L4a440f:steps+=6;
r7=LD(u32,4,(8u+r3),4867087u);
r0=LD(u32,4,(20u+r4),4867090u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4867094u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4867095u);r4=p;}
ST(u32,4,(0u+r7),5u,4867096u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,4867107u,4867102u);r4=p;pc=t;goto out;}
L4a4423:steps+=7;
{u32 x=LD(u32,4,(36u+r4),4867107u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,4867107u);}
r6=LD(u32,4,(36u+r4),4867112u);
ST(u32,4,(8u+r7),r0,4867116u);
{u32 x=LD(u32,4,(8u+r3),4867119u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4867119u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r4),4867126u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4867126u);}
{if(steps>=X->end){pc=4866932u;goto out_flags;}goto L4a4374;}
L4a4440:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a445b;
L4a4444:steps+=9;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4867149u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4867149u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a445b:steps+=2;
{u32 x=LD(u32,4,(92u+r4),4867163u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a4477;
L4a4462:steps+=3;
r2=LD(u32,4,(72u+r4),4867170u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4867174u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4867180u,4867175u);r4=p;pc=t;goto out;}
L4a446c:steps+=3;
r7=LD(u32,4,(44u+r4),4867180u);
r3=LD(u32,4,(40u+r4),4867184u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4477:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,4867193u);
ST(u32,4,(88u+r4),0u,4867201u);
ST(u8,1,(72u+r4),0u,4867209u);
if(zf)goto L4a44ac;
L4a4490:steps+=4;
r0=LD(u32,4,(20u+r4),4867216u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867220u);r4=p;}
r0=r3;
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4867228u,4867223u);r4=p;pc=t;goto out;}
L4a449c:steps+=4;
r1=LD(u32,4,(40u+r4),4867228u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4867235u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4867241u,4867236u);r4=p;pc=t;goto out;}
L4a44a9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a44ac:steps+=10;
r0=r6;
r1=LD(u32,4,(104u+r4),4867246u);
ST(u32,4,(0u+X->fs),r1,4867250u);
{u32 x=LD(u32,4,r4,4867257u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4867258u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4867259u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4867260u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),4867261u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4867272u,4867267u);r4=p;pc=t;goto out;}
L4a44c8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4867274u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4867275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a44d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4867280u:goto L4a44d0;
case 4867330u:goto L4a4502;
case 4867340u:goto L4a450c;
case 4867345u:goto L4a4511;
case 4867353u:goto L4a4519;
case 4867358u:goto L4a451e;
case 4867362u:goto L4a4522;
case 4867370u:goto L4a452a;
case 4867372u:goto L4a452c;
case 4867383u:goto L4a4537;
case 4867390u:goto L4a453e;
case 4867396u:goto L4a4544;
case 4867411u:goto L4a4553;
case 4867432u:goto L4a4568;
case 4867441u:goto L4a4571;
case 4867454u:goto L4a457e;
case 4867475u:goto L4a4593;
case 4867482u:goto L4a459a;
case 4867492u:goto L4a45a4;
case 4867495u:goto L4a45a7;
default:goto out_flags;}
L4a44d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4867280u);r4=p;}
{u32 x=7206792u,p=r4-4;ST(u32,4,p,x,4867282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4867287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867293u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4867297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4867298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4867299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4867300u);r4=p;}
r0=LD(u32,4,(7721152u),4867301u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867308u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4867313u);
r7=LD(u32,4,(68u+r4),4867319u);
r6=r7;
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4867330u,4867325u);r4=p;pc=t;goto out;}
L4a4502:steps+=4;
r6=LD(u32,4,(8u+r7),4867330u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r0;
if(zf)goto L4a4544;
L4a450c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4867340u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4519;
L4a4511:steps+=3;
r6=LD(u32,4,(8u+r6),4867345u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a453e;
L4a4519:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4867358u,4867353u);r4=p;pc=t;goto out;}
L4a451e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a452a;
L4a4522:steps+=3;
r6=LD(u32,4,(8u+r6),4867362u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a452c;
L4a452a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a452c:steps+=4;
r0=LD(u32,4,(16u+r7),4867372u);
r1=LD(u32,4,(60u+r0),4867375u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4867378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a453e;
L4a4537:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4867390u,4867385u);r4=p;pc=t;goto out;}
L4a453e:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4553;
L4a4544:steps+=5;
r2=LD(u32,4,(7244580u),4867396u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4867402u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4867403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4867405u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4867411u,4867406u);r4=p;pc=t;goto out;}
L4a4553:steps+=5;
r0=r6;
ST(u32,4,(48u+r4),15u,4867413u);
ST(u32,4,(44u+r4),r3,4867421u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4867425u);
r2=(1u+r0);
L4a4568:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4867432u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4867432u;goto out_flags;}goto L4a4568;}
L4a4571:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867443u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4867444u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4867454u,4867449u);r4=p;pc=t;goto out;}
L4a457e:steps+=8;
ST(u32,4,(60u+r4),r3,4867454u);
r0=LD(u32,4,(0u+r5),4867458u);
r2=LD(u32,4,(60u+r0),4867461u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4867464u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4867470u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4867475u,4867473u);r4=p;pc=t;goto out;}
L4a4593:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4867475u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a45a7;
L4a459a:steps+=3;
r0=LD(u32,4,(28u+r4),4867482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867486u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4867492u,4867487u);r4=p;pc=t;goto out;}
L4a45a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a45a7:steps+=10;
r0=1u;
r1=LD(u32,4,(52u+r4),4867500u);
ST(u32,4,(0u+X->fs),r1,4867504u);
{u32 x=LD(u32,4,r4,4867511u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4867512u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4867513u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4867514u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4867515u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4867519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a45c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4867520u:goto L4a45c0;
case 4867530u:goto L4a45ca;
case 4867537u:goto L4a45d1;
default:goto out_flags;}
L4a45c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4867520u);r4=p;}
r6=LD(u32,4,(8u+r4),4867521u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4867530u,4867525u);r4=p;pc=t;goto out;}
L4a45ca:steps+=2;
r6=r0;
{u32 t=5445904u,p=r4-4;ST(u32,4,p,4867537u,4867532u);r4=p;pc=t;goto out;}
L4a45d1:steps+=8;
r1=LD(u32,4,(120u+r6),4867537u);
r2=LD(u32,4,(8u+r1),4867540u);
ST(u32,4,(8u+r2),r0,4867543u);
ST(u32,4,(0u+r2),4u,4867546u);
{u32 x=LD(u32,4,(8u+r1),4867552u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4867552u);}
r0=1u;
{u32 x=LD(u32,4,r4,4867561u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4867562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a45f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4867568u:goto L4a45f0;
case 4867595u:goto L4a460b;
case 4867611u:goto L4a461b;
case 4867616u:goto L4a4620;
case 4867631u:goto L4a462f;
case 4867640u:goto L4a4638;
case 4867657u:goto L4a4649;
case 4867662u:goto L4a464e;
case 4867673u:goto L4a4659;
case 4867678u:goto L4a465e;
case 4867693u:goto L4a466d;
default:goto out_flags;}
L4a45f0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4867568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4867574u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4867575u);r4=p;}
r3=LD(u32,4,(8u+r5),4867576u);
r0=LD(u32,4,(8u+r3),4867579u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),4867582u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4867585u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4867592u);r4=p;}
if(!zf)goto L4a4638;
L4a460b:steps+=4;
r1=LD(u32,4,(7893224u),4867595u);
r7=LD(u32,4,(0u+r1),4867601u);
r6=(4294967281u+r0);
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4867611u,4867606u);r4=p;pc=t;goto out;}
L4a461b:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4867616u,4867611u);r4=p;pc=t;goto out;}
L4a4620:steps+=4;
r1=LD(u32,4,(7893224u),4867616u);
r2=LD(u32,4,(216u+r7),4867622u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867628u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4867631u,4867629u);r4=p;pc=t;goto out;}
L4a462f:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4867633u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4867634u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4867635u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4867638u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4867639u);r4+=4;goto out;}
L4a4638:steps+=4;
r0=LD(u32,4,(7893224u),4867640u);
r7=LD(u32,4,(0u+r0),4867645u);
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4867657u,4867652u);r4=p;pc=t;goto out;}
L4a4649:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4867662u,4867657u);r4=p;pc=t;goto out;}
L4a464e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867662u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,4867673u,4867668u);r4=p;pc=t;goto out;}
L4a4659:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4867678u,4867673u);r4=p;pc=t;goto out;}
L4a465e:steps+=4;
r1=LD(u32,4,(7893224u),4867678u);
r2=LD(u32,4,(212u+r7),4867684u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867690u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4867693u,4867691u);r4=p;pc=t;goto out;}
L4a466d:steps+=7;
{u32 x=LD(u32,4,r4,4867693u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4867694u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4867697u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4867700u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4867701u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a4680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4867712u:goto L4a4680;
case 4867760u:goto L4a46b0;
case 4867777u:goto L4a46c1;
case 4867781u:goto L4a46c5;
case 4867785u:goto L4a46c9;
case 4867790u:goto L4a46ce;
case 4867798u:goto L4a46d6;
case 4867803u:goto L4a46db;
case 4867807u:goto L4a46df;
case 4867815u:goto L4a46e7;
case 4867817u:goto L4a46e9;
case 4867828u:goto L4a46f4;
case 4867835u:goto L4a46fb;
case 4867837u:goto L4a46fd;
case 4867843u:goto L4a4703;
case 4867857u:goto L4a4711;
case 4867861u:goto L4a4715;
case 4867865u:goto L4a4719;
case 4867870u:goto L4a471e;
case 4867878u:goto L4a4726;
case 4867883u:goto L4a472b;
case 4867887u:goto L4a472f;
case 4867895u:goto L4a4737;
case 4867897u:goto L4a4739;
case 4867908u:goto L4a4744;
case 4867915u:goto L4a474b;
case 4867917u:goto L4a474d;
case 4867971u:goto L4a4783;
case 4867992u:goto L4a4798;
case 4868001u:goto L4a47a1;
case 4868014u:goto L4a47ae;
case 4868040u:goto L4a47c8;
case 4868049u:goto L4a47d1;
case 4868062u:goto L4a47de;
case 4868106u:goto L4a480a;
case 4868119u:goto L4a4817;
case 4868129u:goto L4a4821;
case 4868132u:goto L4a4824;
case 4868154u:goto L4a483a;
case 4868164u:goto L4a4844;
case 4868167u:goto L4a4847;
case 4868197u:goto L4a4865;
case 4868207u:goto L4a486f;
case 4868210u:goto L4a4872;
case 4868230u:goto L4a4886;
case 4868245u:goto L4a4895;
case 4868259u:goto L4a48a3;
case 4868302u:goto L4a48ce;
default:goto out_flags;}
L4a4680:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4867712u);r4=p;}
{u32 x=7175368u,p=r4-4;ST(u32,4,p,x,4867714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4867719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867725u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4867729u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4867730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4867731u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4867732u);r4=p;}
r0=LD(u32,4,(7721152u),4867733u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4867740u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,4867745u);
r6=LD(u32,4,(124u+r4),4867751u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4867760u,4867755u);r4=p;pc=t;goto out;}
L4a46b0:steps+=6;
r7=LD(u32,4,(120u+r0),4867760u);
r6=LD(u32,4,(12u+r7),4867763u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4867768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4867771u);
if(!cf)goto L4a46c5;
L4a46c1:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a46c9;
L4a46c5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4a4703;
L4a46c9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4867785u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a46d6;
L4a46ce:steps+=3;
r5=LD(u32,4,(8u+r6),4867790u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4a4703;
L4a46d6:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4867803u,4867798u);r4=p;pc=t;goto out;}
L4a46db:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a46e7;
L4a46df:steps+=3;
r6=LD(u32,4,(8u+r6),4867807u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a46e9;
L4a46e7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a46e9:steps+=4;
r0=LD(u32,4,(16u+r7),4867817u);
r1=LD(u32,4,(60u+r0),4867820u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4867823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a46fd;
L4a46f4:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4867835u,4867830u);r4=p;pc=t;goto out;}
L4a46fb:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a46fd:steps+=2;
r0=LD(u32,4,(20u+r4),4867837u);
r5=r6;
L4a4703:steps+=5;
r7=LD(u32,4,(120u+r0),4867843u);
r6=LD(u32,4,(12u+r7),4867846u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4867852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a4715;
L4a4711:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4719;
L4a4715:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a474d;
L4a4719:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4867865u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4726;
L4a471e:steps+=3;
r6=LD(u32,4,(8u+r6),4867870u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a474d;
L4a4726:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4867883u,4867878u);r4=p;pc=t;goto out;}
L4a472b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4737;
L4a472f:steps+=3;
r6=LD(u32,4,(8u+r6),4867887u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a4739;
L4a4737:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a4739:steps+=4;
r0=LD(u32,4,(16u+r7),4867897u);
r2=LD(u32,4,(60u+r0),4867900u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4867903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a474d;
L4a4744:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4867915u,4867910u);r4=p;pc=t;goto out;}
L4a474b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a474d:steps+=12;
r0=LD(u32,4,(7893224u),4867917u);
r1=LD(u32,4,(800u+r0),4867922u);
r2=LD(u32,4,(136u+r1),4867928u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4867934u);r4=p;}
r7=15u;
{u32 x=7316764u,p=r4-4;ST(u32,4,p,x,4867941u);r4=p;}
r1=(88u+r4);
ST(u32,4,(28u+r4),r2,4867950u);
ST(u32,4,(112u+r4),r7,4867954u);
ST(u32,4,(108u+r4),r3,4867958u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4867962u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4867971u,4867966u);r4=p;pc=t;goto out;}
L4a4783:steps+=6;
ST(u32,4,(116u+r4),r3,4867971u);
r0=r6;
ST(u32,4,(76u+r4),r7,4867977u);
ST(u32,4,(72u+r4),r3,4867981u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4867985u);
r7=(1u+r0);
L4a4798:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4867992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4867992u;goto out_flags;}goto L4a4798;}
L4a47a1:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4868004u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4868014u,4868009u);r4=p;pc=t;goto out;}
L4a47ae:steps+=6;
ST(u8,1,(116u+r4),1u,4868014u);
r0=r5;
ST(u32,4,(48u+r4),15u,4868021u);
ST(u32,4,(44u+r4),r3,4868029u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4868033u);
r6=(1u+r0);
L4a47c8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4868040u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4868040u;goto out_flags;}goto L4a47c8;}
L4a47d1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868051u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4868052u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4868062u,4868057u);r4=p;pc=t;goto out;}
L4a47de:steps+=14;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4868062u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4868068u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4868073u);r4=p;}
ST(u8,1,(128u+r4),2u,4868074u);
r1=LD(u32,4,(7893224u),4868082u);
r0=LD(u32,4,(0u+r1),4868088u);
r0=LD(u32,4,(288u+r0),4868090u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4868100u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4868101u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4868103u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4868106u,4868104u);r4=p;pc=t;goto out;}
L4a480a:steps+=4;
r7=16u;
{u32 x=LD(u32,4,(48u+r4),4868111u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L4a4824;
L4a4817:steps+=3;
r1=LD(u32,4,(28u+r4),4868119u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4868123u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4868129u,4868124u);r4=p;pc=t;goto out;}
L4a4821:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4824:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4868132u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4868136u);
ST(u32,4,(44u+r4),r3,4868144u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4868148u);
if(cf)goto L4a4847;
L4a483a:steps+=3;
r2=LD(u32,4,(56u+r4),4868154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4868158u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4868164u,4868159u);r4=p;pc=t;goto out;}
L4a4844:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4847:steps+=6;
ST(u32,4,(116u+r4),4294967295u,4868167u);
{u32 x=LD(u32,4,(104u+r4),4868175u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,4868179u);
ST(u32,4,(72u+r4),r3,4868187u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4868191u);
if(cf)goto L4a4872;
L4a4865:steps+=3;
r0=LD(u32,4,(84u+r4),4868197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868201u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4868207u,4868202u);r4=p;pc=t;goto out;}
L4a486f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4872:steps+=5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,4868212u);
ST(u32,4,(100u+r4),r3,4868220u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4868224u);
if(!zf)goto L4a4895;
L4a4886:steps+=4;
r0=LD(u32,4,(124u+r4),4868230u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4868234u);r4=p;}
{u32 x=7354632u,p=r4-4;ST(u32,4,p,x,4868235u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4868245u,4868240u);r4=p;pc=t;goto out;}
L4a4895:steps+=5;
r2=LD(u32,4,(0u+r6),4868245u);
r0=LD(u32,4,(300u+r2),4868247u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4868253u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4868259u,4868257u);r4=p;pc=t;goto out;}
L4a48a3:steps+=12;
r2=LD(u32,4,(124u+r4),4868259u);
r1=LD(u32,4,(8u+r2),4868263u);
ST(u32,4,(8u+r1),r0,4868266u);
r0=LD(u32,4,(20u+r4),4868269u);
ST(u32,4,(0u+r1),4u,4868273u);
{u32 x=LD(u32,4,(8u+r2),4868279u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,4868279u);}
r1=LD(u32,4,(7893224u),4868282u);
r1=LD(u32,4,(800u+r1),4868288u);
r2=LD(u32,4,(0u+r1),4868294u);
r2=LD(u32,4,(32u+r2),4868296u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868299u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4868302u,4868300u);r4=p;pc=t;goto out;}
L4a48ce:steps+=10;
r0=1u;
r1=LD(u32,4,(108u+r4),4868307u);
ST(u32,4,(0u+X->fs),r1,4868311u);
{u32 x=LD(u32,4,r4,4868318u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4868319u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4868320u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4868321u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4868322u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4868326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a48f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4868336u:goto L4a48f0;
case 4868384u:goto L4a4920;
case 4868401u:goto L4a4931;
case 4868405u:goto L4a4935;
case 4868409u:goto L4a4939;
case 4868414u:goto L4a493e;
case 4868422u:goto L4a4946;
case 4868427u:goto L4a494b;
case 4868431u:goto L4a494f;
case 4868439u:goto L4a4957;
case 4868441u:goto L4a4959;
case 4868452u:goto L4a4964;
case 4868459u:goto L4a496b;
case 4868461u:goto L4a496d;
case 4868467u:goto L4a4973;
case 4868481u:goto L4a4981;
case 4868485u:goto L4a4985;
case 4868489u:goto L4a4989;
case 4868494u:goto L4a498e;
case 4868502u:goto L4a4996;
case 4868507u:goto L4a499b;
case 4868511u:goto L4a499f;
case 4868519u:goto L4a49a7;
case 4868521u:goto L4a49a9;
case 4868532u:goto L4a49b4;
case 4868539u:goto L4a49bb;
case 4868541u:goto L4a49bd;
case 4868563u:goto L4a49d3;
case 4868572u:goto L4a49dc;
case 4868585u:goto L4a49e9;
case 4868608u:goto L4a4a00;
case 4868617u:goto L4a4a09;
case 4868630u:goto L4a4a16;
case 4868659u:goto L4a4a33;
case 4868670u:goto L4a4a3e;
case 4868680u:goto L4a4a48;
case 4868683u:goto L4a4a4b;
case 4868701u:goto L4a4a5d;
case 4868711u:goto L4a4a67;
case 4868714u:goto L4a4a6a;
default:goto out_flags;}
L4a48f0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4868336u);r4=p;}
{u32 x=7150560u,p=r4-4;ST(u32,4,p,x,4868338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4868343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868349u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4868353u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4868354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4868355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4868356u);r4=p;}
r0=LD(u32,4,(7721152u),4868357u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868364u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4868369u);
r6=LD(u32,4,(100u+r4),4868375u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4868384u,4868379u);r4=p;pc=t;goto out;}
L4a4920:steps+=6;
r7=LD(u32,4,(120u+r0),4868384u);
r6=LD(u32,4,(12u+r7),4868387u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4868392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4868395u);
if(!cf)goto L4a4935;
L4a4931:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4939;
L4a4935:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4a4973;
L4a4939:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4868409u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4946;
L4a493e:steps+=3;
r5=LD(u32,4,(8u+r6),4868414u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4a4973;
L4a4946:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4868427u,4868422u);r4=p;pc=t;goto out;}
L4a494b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4957;
L4a494f:steps+=3;
r6=LD(u32,4,(8u+r6),4868431u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a4959;
L4a4957:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a4959:steps+=4;
r0=LD(u32,4,(16u+r7),4868441u);
r1=LD(u32,4,(60u+r0),4868444u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4868447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a496d;
L4a4964:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4868459u,4868454u);r4=p;pc=t;goto out;}
L4a496b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a496d:steps+=2;
r0=LD(u32,4,(24u+r4),4868461u);
r5=r6;
L4a4973:steps+=5;
r7=LD(u32,4,(120u+r0),4868467u);
r6=LD(u32,4,(12u+r7),4868470u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4868476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a4985;
L4a4981:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4989;
L4a4985:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a49bd;
L4a4989:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4868489u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4996;
L4a498e:steps+=3;
r6=LD(u32,4,(8u+r6),4868494u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a49bd;
L4a4996:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4868507u,4868502u);r4=p;pc=t;goto out;}
L4a499b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a49a7;
L4a499f:steps+=3;
r6=LD(u32,4,(8u+r6),4868511u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a49a9;
L4a49a7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a49a9:steps+=4;
r0=LD(u32,4,(16u+r7),4868521u);
r2=LD(u32,4,(60u+r0),4868524u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4868527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a49bd;
L4a49b4:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4868539u,4868534u);r4=p;pc=t;goto out;}
L4a49bb:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4a49bd:steps+=6;
r7=15u;
r0=r5;
ST(u32,4,(80u+r4),r7,4868548u);
ST(u32,4,(76u+r4),r3,4868552u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4868556u);
r2=(1u+r0);
L4a49d3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4868563u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4868563u;goto out_flags;}goto L4a49d3;}
L4a49dc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868574u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4868575u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4868585u,4868580u);r4=p;pc=t;goto out;}
L4a49e9:steps+=7;
ST(u32,4,(92u+r4),r3,4868585u);
r0=r6;
ST(u32,4,(52u+r4),r7,4868591u);
ST(u32,4,(48u+r4),r3,4868595u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4868599u);
r1=(1u+r0);
r7=r7;
L4a4a00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4868608u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4868608u;goto out_flags;}goto L4a4a00;}
L4a4a09:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868619u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4868620u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4868630u,4868625u);r4=p;pc=t;goto out;}
L4a4a16:steps+=10;
ST(u8,1,(92u+r4),1u,4868630u);
r1=LD(u32,4,(7893224u),4868635u);
r0=LD(u32,4,(0u+r1),4868641u);
r0=LD(u32,4,(120u+r0),4868643u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4868646u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4868651u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4868656u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4868659u,4868657u);r4=p;pc=t;goto out;}
L4a4a33:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4868664u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a4a4b;
L4a4a3e:steps+=3;
r1=LD(u32,4,(32u+r4),4868670u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4868674u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4868680u,4868675u);r4=p;pc=t;goto out;}
L4a4a48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4a4b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4868683u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,4868687u);
ST(u32,4,(48u+r4),r3,4868691u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4868695u);
if(cf)goto L4a4a6a;
L4a4a5d:steps+=3;
r2=LD(u32,4,(60u+r4),4868701u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4868705u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4868711u,4868706u);r4=p;pc=t;goto out;}
L4a4a67:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4a6a:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),4868716u);
ST(u32,4,(0u+X->fs),r1,4868720u);
{u32 x=LD(u32,4,r4,4868727u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4868728u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4868729u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4868730u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4868731u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4868735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a4a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4868736u:goto L4a4a80;
case 4868784u:goto L4a4ab0;
case 4868797u:goto L4a4abd;
case 4868801u:goto L4a4ac1;
case 4868805u:goto L4a4ac5;
case 4868810u:goto L4a4aca;
case 4868818u:goto L4a4ad2;
case 4868823u:goto L4a4ad7;
case 4868827u:goto L4a4adb;
case 4868835u:goto L4a4ae3;
case 4868837u:goto L4a4ae5;
case 4868848u:goto L4a4af0;
case 4868855u:goto L4a4af7;
case 4868864u:goto L4a4b00;
case 4868871u:goto L4a4b07;
case 4868896u:goto L4a4b20;
case 4868905u:goto L4a4b29;
case 4868918u:goto L4a4b36;
case 4868939u:goto L4a4b4b;
case 4868946u:goto L4a4b52;
case 4868956u:goto L4a4b5c;
case 4868959u:goto L4a4b5f;
case 4868969u:goto L4a4b69;
case 4868976u:goto L4a4b70;
default:goto out_flags;}
L4a4a80:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4868736u);r4=p;}
{u32 x=7150504u,p=r4-4;ST(u32,4,p,x,4868738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4868743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868749u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4868753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4868754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4868755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4868756u);r4=p;}
r0=LD(u32,4,(7721152u),4868757u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868764u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4868769u);
r6=LD(u32,4,(64u+r4),4868775u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4868784u,4868779u);r4=p;pc=t;goto out;}
L4a4ab0:steps+=5;
r5=r0;
r7=LD(u32,4,(120u+r5),4868786u);
r6=LD(u32,4,(12u+r7),4868789u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4868792u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a4ac1;
L4a4abd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4ac5;
L4a4ac1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a4af7;
L4a4ac5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4868805u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4ad2;
L4a4aca:steps+=3;
r6=LD(u32,4,(8u+r6),4868810u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a4af7;
L4a4ad2:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4868823u,4868818u);r4=p;pc=t;goto out;}
L4a4ad7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4ae3;
L4a4adb:steps+=3;
r6=LD(u32,4,(8u+r6),4868827u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a4ae5;
L4a4ae3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a4ae5:steps+=4;
r0=LD(u32,4,(16u+r7),4868837u);
r1=LD(u32,4,(60u+r0),4868840u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4868843u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a4af7;
L4a4af0:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4868855u,4868850u);r4=p;pc=t;goto out;}
L4a4af7:steps+=2;
{u32 x=LD(u8,1,(520u+r5),4868855u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4b07;
L4a4b00:steps+=2;
r3=r5;
{u32 t=6595200u,p=r4-4;ST(u32,4,p,4868871u,4868866u);r4=p;pc=t;goto out;}
L4a4b07:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(44u+r4),15u,4868875u);
ST(u32,4,(40u+r4),r3,4868883u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4868887u);
r2=(1u+r0);
r7=r7;
L4a4b20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4868896u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4868896u;goto out_flags;}goto L4a4b20;}
L4a4b29:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868907u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4868908u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4868918u,4868913u);r4=p;pc=t;goto out;}
L4a4b36:steps+=8;
ST(u32,4,(56u+r4),r3,4868918u);
r2=LD(u32,4,(0u+r5),4868922u);
r2=LD(u32,4,(60u+r2),4868925u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4868928u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868934u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4868939u,4868937u);r4=p;pc=t;goto out;}
L4a4b4b:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4868939u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a4b5f;
L4a4b52:steps+=3;
r0=LD(u32,4,(24u+r4),4868946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868950u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4868956u,4868951u);r4=p;pc=t;goto out;}
L4a4b5c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4b5f:steps+=3;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4868959u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,4868961u);r4=p;}
{u32 t=LD(u32,4,(7229564u),4868963u),p=r4-4;ST(u32,4,p,4868969u,4868963u);r4=p;pc=t;goto out;}
L4a4b69:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868969u);r4=p;}
{u32 t=LD(u32,4,(7229560u),4868970u),p=r4-4;ST(u32,4,p,4868976u,4868970u);r4=p;pc=t;goto out;}
L4a4b70:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),4868978u);
ST(u32,4,(0u+X->fs),r1,4868982u);
{u32 x=LD(u32,4,r4,4868989u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4868990u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4868991u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4868992u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4868993u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4868997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a4b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869008u:goto L4a4b90;
case 4869056u:goto L4a4bc0;
case 4869069u:goto L4a4bcd;
case 4869073u:goto L4a4bd1;
case 4869077u:goto L4a4bd5;
case 4869082u:goto L4a4bda;
case 4869090u:goto L4a4be2;
case 4869095u:goto L4a4be7;
case 4869099u:goto L4a4beb;
case 4869107u:goto L4a4bf3;
case 4869109u:goto L4a4bf5;
case 4869120u:goto L4a4c00;
case 4869127u:goto L4a4c07;
case 4869136u:goto L4a4c10;
case 4869143u:goto L4a4c17;
case 4869168u:goto L4a4c30;
case 4869177u:goto L4a4c39;
case 4869190u:goto L4a4c46;
case 4869211u:goto L4a4c5b;
case 4869218u:goto L4a4c62;
case 4869228u:goto L4a4c6c;
case 4869231u:goto L4a4c6f;
case 4869241u:goto L4a4c79;
case 4869248u:goto L4a4c80;
default:goto out_flags;}
L4a4b90:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4869008u);r4=p;}
{u32 x=7150456u,p=r4-4;ST(u32,4,p,x,4869010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4869015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4869021u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4869025u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4869026u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4869027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4869028u);r4=p;}
r0=LD(u32,4,(7721152u),4869029u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4869036u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4869041u);
r6=LD(u32,4,(64u+r4),4869047u);
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4869056u,4869051u);r4=p;pc=t;goto out;}
L4a4bc0:steps+=5;
r5=r0;
r7=LD(u32,4,(120u+r5),4869058u);
r6=LD(u32,4,(12u+r7),4869061u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4869064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a4bd1;
L4a4bcd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4bd5;
L4a4bd1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a4c07;
L4a4bd5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4869077u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4be2;
L4a4bda:steps+=3;
r6=LD(u32,4,(8u+r6),4869082u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a4c07;
L4a4be2:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4869095u,4869090u);r4=p;pc=t;goto out;}
L4a4be7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4bf3;
L4a4beb:steps+=3;
r6=LD(u32,4,(8u+r6),4869099u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4a4bf5;
L4a4bf3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a4bf5:steps+=4;
r0=LD(u32,4,(16u+r7),4869109u);
r1=LD(u32,4,(60u+r0),4869112u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4869115u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a4c07;
L4a4c00:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4869127u,4869122u);r4=p;pc=t;goto out;}
L4a4c07:steps+=2;
{u32 x=LD(u8,1,(520u+r5),4869127u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4c17;
L4a4c10:steps+=2;
r3=r5;
{u32 t=6595200u,p=r4-4;ST(u32,4,p,4869143u,4869138u);r4=p;pc=t;goto out;}
L4a4c17:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(44u+r4),15u,4869147u);
ST(u32,4,(40u+r4),r3,4869155u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4869159u);
r2=(1u+r0);
r7=r7;
L4a4c30:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4869168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4869168u;goto out_flags;}goto L4a4c30;}
L4a4c39:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4869179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4869180u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4869190u,4869185u);r4=p;pc=t;goto out;}
L4a4c46:steps+=8;
ST(u32,4,(56u+r4),r3,4869190u);
r2=LD(u32,4,(0u+r5),4869194u);
r2=LD(u32,4,(60u+r2),4869197u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4869200u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4869206u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4869211u,4869209u);r4=p;pc=t;goto out;}
L4a4c5b:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4869211u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a4c6f;
L4a4c62:steps+=3;
r0=LD(u32,4,(24u+r4),4869218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4869222u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4869228u,4869223u);r4=p;pc=t;goto out;}
L4a4c6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4c6f:steps+=3;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4869231u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,4869233u);r4=p;}
{u32 t=LD(u32,4,(7229564u),4869235u),p=r4-4;ST(u32,4,p,4869241u,4869235u);r4=p;pc=t;goto out;}
L4a4c79:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4869241u);r4=p;}
{u32 t=LD(u32,4,(7229560u),4869242u),p=r4-4;ST(u32,4,p,4869248u,4869242u);r4=p;pc=t;goto out;}
L4a4c80:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),4869250u);
ST(u32,4,(0u+X->fs),r1,4869254u);
{u32 x=LD(u32,4,r4,4869261u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4869262u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4869263u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4869264u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4869265u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4869269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a4ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869280u:goto L4a4ca0;
default:goto out_flags;}
L4a4ca0:steps+=4;
r0=LD(u32,4,(7893224u),4869280u);
{u32 x=LD(u32,4,(1288u+r0),4869285u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1288u+r0),z,4869285u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4869294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a4cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869296u:goto L4a4cb0;
case 4869309u:goto L4a4cbd;
default:goto out_flags;}
L4a4cb0:steps+=3;
r1=LD(u32,4,(7893224u),4869296u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4869302u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4869309u,4869304u);r4=p;pc=t;goto out;}
L4a4cbd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4869311u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a4cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869312u:goto L4a4cc0;
case 4869325u:goto L4a4ccd;
default:goto out_flags;}
L4a4cc0:steps+=3;
r1=LD(u32,4,(7893224u),4869312u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4869318u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4869325u,4869320u);r4=p;pc=t;goto out;}
L4a4ccd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4869327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a4cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869328u:goto L4a4cd0;
case 4869344u:goto L4a4ce0;
case 4869364u:goto L4a4cf4;
case 4869376u:goto L4a4d00;
case 4869411u:goto L4a4d23;
case 4869424u:goto L4a4d30;
case 4869428u:goto L4a4d34;
case 4869445u:goto L4a4d45;
case 4869449u:goto L4a4d49;
case 4869453u:goto L4a4d4d;
case 4869459u:goto L4a4d53;
case 4869463u:goto L4a4d57;
case 4869470u:goto L4a4d5e;
case 4869475u:goto L4a4d63;
case 4869485u:goto L4a4d6d;
case 4869488u:goto L4a4d70;
case 4869509u:goto L4a4d85;
case 4869526u:goto L4a4d96;
case 4869534u:goto L4a4d9e;
case 4869540u:goto L4a4da4;
case 4869554u:goto L4a4db2;
case 4869563u:goto L4a4dbb;
case 4869593u:goto L4a4dd9;
case 4869604u:goto L4a4de4;
case 4869615u:goto L4a4def;
case 4869619u:goto L4a4df3;
case 4869628u:goto L4a4dfc;
case 4869632u:goto L4a4e00;
case 4869639u:goto L4a4e07;
case 4869668u:goto L4a4e24;
case 4869684u:goto L4a4e34;
case 4869689u:goto L4a4e39;
case 4869698u:goto L4a4e42;
case 4869701u:goto L4a4e45;
case 4869702u:goto L4a4e46;
case 4869706u:goto L4a4e4a;
case 4869712u:goto L4a4e50;
case 4869716u:goto L4a4e54;
case 4869725u:goto L4a4e5d;
case 4869729u:goto L4a4e61;
case 4869733u:goto L4a4e65;
case 4869739u:goto L4a4e6b;
case 4869743u:goto L4a4e6f;
case 4869753u:goto L4a4e79;
case 4869764u:goto L4a4e84;
case 4869768u:goto L4a4e88;
case 4869803u:goto L4a4eab;
case 4869810u:goto L4a4eb2;
case 4869814u:goto L4a4eb6;
case 4869818u:goto L4a4eba;
case 4869827u:goto L4a4ec3;
case 4869834u:goto L4a4eca;
case 4869836u:goto L4a4ecc;
case 4869838u:goto L4a4ece;
default:goto out_flags;}
L4a4cd0:steps+=7;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4869331u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4869332u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4869333u);r4=p;}
r6=LD(u32,4,(72u+r4),4869334u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4869338u);r4=p;}
{u32 t=6556784u,p=r4-4;ST(u32,4,p,4869344u,4869339u);r4=p;pc=t;goto out;}
L4a4ce0:steps+=7;
r3=r0;
r0=LD(u32,4,(8u+r6),4869346u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),4869349u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r3,4869352u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4d00;
L4a4cf4:steps+=3;
{u32 x=7308936u,p=r4-4;ST(u32,4,p,x,4869364u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4869376u,4869371u);r4=p;pc=t;goto out;}
L4a4d00:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4869376u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,4869380u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,4869389u);
ST(u32,4,(72u+r4),r5,4869397u);
ST(u8,1,(56u+r4),0u,4869401u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4869411u,4869406u);r4=p;pc=t;goto out;}
L4a4d23:steps+=4;
r6=LD(u32,4,(68u+r4),4869411u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(48u+r4),4869418u);
if(!cf)goto L4a4d34;
L4a4d30:steps+=1;
r7=(48u+r4);
L4a4d34:steps+=5;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4869432u);r4=p;}
r0=1u;
r1=r3;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,4869445u,4869440u);r4=p;pc=t;goto out;}
L4a4d45:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4d4d;
L4a4d49:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4a4d5e;
L4a4d4d:steps+=3;
r0=LD(u32,4,(0u+r0),4869453u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4d57;
L4a4d53:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4a4d5e;
L4a4d57:steps+=2;
r2=LD(u32,4,(32u+r4),4869463u);
r7=(0u+r0+(r2<<0));
L4a4d5e:steps+=2;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a4d70;
L4a4d63:steps+=3;
r0=LD(u32,4,(48u+r4),4869475u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4869479u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4869485u,4869480u);r4=p;pc=t;goto out;}
L4a4d6d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4d70:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),15u,4869490u);
ST(u32,4,(64u+r4),r5,4869498u);
ST(u8,1,(48u+r4),0u,4869502u);
if(!zf)goto L4a4d96;
L4a4d85:steps+=5;
r1=LD(u32,4,(76u+r4),4869509u);
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,4869513u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4869518u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4869520u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4869526u,4869521u);r4=p;pc=t;goto out;}
L4a4d96:steps+=2;
r1=(40u+r7);
{u32 t=5223376u,p=r4-4;ST(u32,4,p,4869534u,4869529u);r4=p;pc=t;goto out;}
L4a4d9e:steps+=3;
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4db2;
L4a4da4:steps+=3;
r0=LD(u32,4,(76u+r4),4869540u);
{u32 x=7354660u,p=r4-4;ST(u32,4,p,x,4869544u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4869554u,4869549u);r4=p;pc=t;goto out;}
L4a4db2:steps+=4;
r2=LD(u32,4,(0u+r7),4869554u);
r0=LD(u32,4,(124u+r2),4869556u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4869563u,4869561u);r4=p;pc=t;goto out;}
L4a4dbb:steps+=8;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r0,4869566u);
r0=r7;
ST(u32,4,(76u+r4),r1,4869572u);
ST(u32,4,(28u+r4),r1,4869576u);
ST(u32,4,(24u+r4),r1,4869580u);
ST(u32,4,(32u+r4),r1,4869584u);
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4869593u,4869588u);r4=p;pc=t;goto out;}
L4a4dd9:steps+=4;
r3=r0;
r0=r7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4869604u,4869599u);r4=p;pc=t;goto out;}
L4a4de4:steps+=3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a4e88;
L4a4def:steps+=1;
ST(u32,4,(20u+r4),r6,4869615u);
L4a4df3:steps+=5;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4869622u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4869622u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4e07;
L4a4dfc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a4e07;
L4a4e00:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),4869635u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4869635u);}
L4a4e07:steps+=8;
r1=LD(u32,4,(36u+r4),4869639u);
r1=LD(u32,4,(0u+r1+(r6<<2)),4869643u);
r2=r1;
r0=r6;
{u32 x=r0,y=(LD(u32,4,(20u+r4),4869650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(16711680u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4e6f;
L4a4e24:steps+=4;
r2=r1;
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4e6f;
L4a4e34:steps+=2;
{u32 x=((r1>>0)&255u),y=(255u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4e6f;
L4a4e39:steps+=3;
r1=LD(u32,4,(76u+r4),4869689u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4e46;
L4a4e42:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4a4e4a;
goto L4a4e46;
L4a4e45:steps+=3;
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(76u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L4a4e4a;
L4a4e46:steps+=1;
ST(u32,4,(76u+r4),r0,4869702u);
L4a4e4a:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r4),4869706u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a4e54;
L4a4e50:steps+=1;
ST(u32,4,(24u+r4),r0,4869712u);
L4a4e54:steps+=3;
r0=LD(u32,4,(28u+r4),4869716u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4e61;
L4a4e5d:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4a4e65;
L4a4e61:steps+=1;
ST(u32,4,(28u+r4),r5,4869729u);
L4a4e65:steps+=2;
{u32 x=r5,y=(LD(u32,4,(32u+r4),4869733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a4e6f;
L4a4e6b:steps+=1;
ST(u32,4,(32u+r4),r5,4869739u);
L4a4e6f:steps+=3;
r0=r7;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4869753u,4869748u);r4=p;pc=t;goto out;}
L4a4e79:steps+=3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4869619u;goto out_flags;}goto L4a4df3;}
L4a4e84:steps+=1;
r1=LD(u32,4,(24u+r4),4869764u);
L4a4e88:steps+=13;
r2=LD(u32,4,(76u+r4),4869768u);
r0=LD(u32,4,(28u+r4),4869772u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(76u+r4),4869783u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4eb6;
L4a4eab:steps+=2;
r0=r7;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4869810u,4869805u);r4=p;pc=t;goto out;}
L4a4eb2:steps+=2;
r3=r0;
goto L4a4eba;
L4a4eb6:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r1;
L4a4eba:steps+=3;
r0=LD(u32,4,(32u+r4),4869818u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4ecc;
L4a4ec3:steps+=2;
r0=r7;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4869834u,4869829u);r4=p;pc=t;goto out;}
L4a4eca:steps+=1;
goto L4a4ece;
L4a4ecc:steps+=1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a4ece:steps+=29;
r5=LD(u32,4,(40u+r4),4869838u);
r1=LD(u32,4,(120u+r5),4869842u);
r7=LD(u32,4,(8u+r1),4869845u);
ST(u32,4,(0u+r7),4u,4869848u);
ST(u32,4,(8u+r7),r2,4869854u);
r7=16u;
{u32 x=LD(u32,4,(8u+r1),4869862u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4869862u);}
r1=LD(u32,4,(120u+r5),4869865u);
r2=LD(u32,4,(8u+r1),4869868u);
ST(u32,4,(8u+r2),r6,4869871u);
ST(u32,4,(0u+r2),4u,4869874u);
{u32 x=LD(u32,4,(8u+r1),4869880u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4869880u);}
r1=LD(u32,4,(120u+r5),4869883u);
r2=LD(u32,4,(8u+r1),4869886u);
ST(u32,4,(8u+r2),r3,4869889u);
ST(u32,4,(0u+r2),4u,4869892u);
{u32 x=LD(u32,4,(8u+r1),4869898u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4869898u);}
r1=LD(u32,4,(120u+r5),4869901u);
r2=LD(u32,4,(8u+r1),4869904u);
ST(u32,4,(8u+r2),r0,4869907u);
ST(u32,4,(0u+r2),4u,4869910u);
{u32 x=LD(u32,4,(8u+r1),4869916u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4869916u);}
r0=(4294967284u+r7);
{u32 x=LD(u32,4,r4,4869922u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4869923u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4869924u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4869925u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4869929u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a4f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869936u:goto L4a4f30;
case 4869980u:goto L4a4f5c;
case 4869999u:goto L4a4f6f;
case 4870064u:goto L4a4fb0;
default:goto out_flags;}
L4a4f30:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4869936u);r4=p;}
{u32 x=7214327u,p=r4-4;ST(u32,4,p,x,4869938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4869943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4869949u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4869950u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4869951u);r4=p;}
r0=LD(u32,4,(7721152u),4869952u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4869959u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4869964u);
r6=LD(u32,4,(28u+r4),4869970u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4869974u);r4=p;}
{u32 t=6376800u,p=r4-4;ST(u32,4,p,4869980u,4869975u);r4=p;pc=t;goto out;}
L4a4f5c:steps+=3;
ST(u32,4,(20u+r4),0u,4869980u);
ST(u32,4,(0u+r6),7355276u,4869988u);
{u32 t=5640016u,p=r4-4;ST(u32,4,p,4869999u,4869994u);r4=p;pc=t;goto out;}
L4a4f6f:steps+=14;
ST(u32,4,(792u+r6),r0,4869999u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(21u+r0),((r1>>0)&255u),4870007u);
r0=LD(u32,4,(792u+r6),4870010u);
ST(u32,4,(4u+r0),r0,4870016u);
r0=LD(u32,4,(792u+r6),4870019u);
ST(u32,4,(0u+r0),r0,4870025u);
r0=LD(u32,4,(792u+r6),4870027u);
ST(u32,4,(8u+r0),r0,4870033u);
ST(u32,4,(796u+r6),0u,4870036u);
ST(u8,1,(20u+r4),((r1>>0)&255u),4870046u);
r1=r6;
ST(u8,1,(784u+r6),0u,4870052u);
{u32 t=4870432u,p=r4-4;ST(u32,4,p,4870064u,4870059u);r4=p;pc=t;goto out;}
L4a4fb0:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),4870066u);
ST(u32,4,(0u+X->fs),r1,4870070u);
{u32 x=LD(u32,4,r4,4870077u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4870078u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4870082u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a4fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4870096u:goto L4a4fd0;
default:goto out_flags;}
L4a4fd0:steps+=1;
{pc=6601552u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a4fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4870112u:goto L4a4fe0;
case 4870169u:goto L4a5019;
case 4870173u:goto L4a501d;
case 4870182u:goto L4a5026;
case 4870198u:goto L4a5036;
case 4870218u:goto L4a504a;
case 4870236u:goto L4a505c;
case 4870248u:goto L4a5068;
case 4870255u:goto L4a506f;
default:goto out_flags;}
L4a4fe0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4870112u);r4=p;}
{u32 x=7150408u,p=r4-4;ST(u32,4,p,x,4870114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4870119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870125u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4870129u);r4=p;}
r0=LD(u32,4,(7721152u),4870130u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870137u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4870142u);
r6=r1;
ST(u32,4,(32u+r4),0u,4870150u);
{u32 x=LD(u32,4,(68u+r4),4870158u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),4870163u);
if(!cf)goto L4a501d;
L4a5019:steps+=1;
r0=(48u+r4);
L4a501d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870173u);r4=p;}
r0=LD(u32,4,(120u+r6),4870174u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4870182u,4870177u);r4=p;pc=t;goto out;}
L4a5026:steps+=5;
r0=LD(u32,4,(120u+r6),4870182u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870188u);r4=p;}
r0=LD(u32,4,(44u+r4),4870189u);
{u32 t=6650864u,p=r4-4;ST(u32,4,p,4870198u,4870193u);r4=p;pc=t;goto out;}
L4a5036:steps+=6;
r1=LD(u32,4,(120u+r6),4870198u);
r0=LD(u32,4,(8u+r1),4870201u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),4870204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4870218u,4870213u);r4=p;pc=t;goto out;}
L4a504a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4870218u;if(X->exec(X->cpu,20,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4870218u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(120u+r6),4870222u);
{u32 x=LD(u32,4,(8u+r6),4870225u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4870225u);}
{u32 x=LD(u32,4,(68u+r4),4870229u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a506f;
L4a505c:steps+=4;
r1=LD(u32,4,(48u+r4),4870236u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4870240u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4870240u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4870242u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4870248u,4870243u);r4=p;pc=t;goto out;}
L4a5068:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4870248u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4870248u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a506f:steps+=6;
r1=LD(u32,4,(24u+r4),4870255u);
ST(u32,4,(0u+X->fs),r1,4870259u);
{u32 x=LD(u32,4,r4,4870266u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4870267u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4870271u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4870288u:goto L4a5090;
case 4870310u:goto L4a50a6;
case 4870316u:goto L4a50ac;
case 4870323u:goto L4a50b3;
case 4870329u:goto L4a50b9;
case 4870334u:goto L4a50be;
case 4870337u:goto L4a50c1;
case 4870355u:goto L4a50d3;
case 4870363u:goto L4a50db;
case 4870368u:goto L4a50e0;
case 4870378u:goto L4a50ea;
case 4870385u:goto L4a50f1;
case 4870395u:goto L4a50fb;
case 4870408u:goto L4a5108;
case 4870418u:goto L4a5112;
case 4870420u:goto L4a5114;
default:goto out_flags;}
L4a5090:steps+=10;
r0=LD(u32,4,(8u+r4),4870288u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4870292u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4870293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4870294u);r4=p;}
r6=LD(u32,4,(16u+r4),4870295u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4870299u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870301u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4870302u);r4=p;}
r3=r1;
{u32 t=6585984u,p=r4-4;ST(u32,4,p,4870310u,4870305u);r4=p;pc=t;goto out;}
L4a50a6:steps+=3;
r5=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a5114;
L4a50ac:steps+=2;
{u32 x=LD(u8,1,(24u+r4),4870316u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5114;
L4a50b3:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4870323u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a50be;
L4a50b9:steps+=2;
r6=LD(u32,4,(4u+r6),4870329u);
goto L4a50c1;
L4a50be:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a50c1:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4870337u);r4=p;}
r7=7354688u;
r1=8u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4870350u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 4870350u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4870352u);r4+=4;r7=x;}
if(zf)goto L4a50f1;
L4a50d3:steps+=2;
{u32 x=LD(u8,1,(520u+r3),4870355u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a50e0;
L4a50db:steps+=1;
{u32 t=6595200u,p=r4-4;ST(u32,4,p,4870368u,4870363u);r4=p;pc=t;goto out;}
L4a50e0:steps+=3;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4870368u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,4870370u);r4=p;}
{u32 t=LD(u32,4,(7229564u),4870372u),p=r4-4;ST(u32,4,p,4870378u,4870372u);r4=p;pc=t;goto out;}
L4a50ea:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870378u);r4=p;}
{u32 t=LD(u32,4,(7229560u),4870379u),p=r4-4;ST(u32,4,p,4870385u,4870379u);r4=p;pc=t;goto out;}
L4a50f1:steps+=3;
r0=LD(u32,4,(332u+r3),4870385u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5112;
L4a50fb:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r3),4870400u);
{u32 t=6648944u,p=r4-4;ST(u32,4,p,4870408u,4870403u);r4=p;pc=t;goto out;}
L4a5108:steps+=1;
ST(u32,4,(332u+r3),0u,4870408u);
L4a5112:steps+=1;
r0=r5;
L4a5114:steps+=4;
{u32 x=LD(u32,4,r4,4870420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4870421u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4870422u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4870423u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4870432u:goto L4a5120;
case 4870507u:goto L4a516b;
case 4870528u:goto L4a5180;
case 4870546u:goto L4a5192;
case 4870556u:goto L4a519c;
case 4870559u:goto L4a519f;
case 4870591u:goto L4a51bf;
case 4870616u:goto L4a51d8;
case 4870626u:goto L4a51e2;
case 4870636u:goto L4a51ec;
case 4870639u:goto L4a51ef;
case 4870671u:goto L4a520f;
case 4870696u:goto L4a5228;
case 4870706u:goto L4a5232;
case 4870716u:goto L4a523c;
case 4870719u:goto L4a523f;
case 4870750u:goto L4a525e;
case 4870775u:goto L4a5277;
case 4870785u:goto L4a5281;
case 4870795u:goto L4a528b;
case 4870798u:goto L4a528e;
case 4870829u:goto L4a52ad;
case 4870854u:goto L4a52c6;
case 4870864u:goto L4a52d0;
case 4870874u:goto L4a52da;
case 4870877u:goto L4a52dd;
case 4870909u:goto L4a52fd;
case 4870934u:goto L4a5316;
case 4870944u:goto L4a5320;
case 4870954u:goto L4a532a;
case 4870957u:goto L4a532d;
case 4870989u:goto L4a534d;
case 4871014u:goto L4a5366;
case 4871024u:goto L4a5370;
case 4871034u:goto L4a537a;
case 4871037u:goto L4a537d;
case 4871069u:goto L4a539d;
case 4871094u:goto L4a53b6;
case 4871104u:goto L4a53c0;
case 4871114u:goto L4a53ca;
case 4871117u:goto L4a53cd;
case 4871149u:goto L4a53ed;
case 4871174u:goto L4a5406;
case 4871184u:goto L4a5410;
case 4871194u:goto L4a541a;
case 4871197u:goto L4a541d;
case 4871229u:goto L4a543d;
case 4871254u:goto L4a5456;
case 4871264u:goto L4a5460;
case 4871274u:goto L4a546a;
case 4871277u:goto L4a546d;
case 4871309u:goto L4a548d;
case 4871334u:goto L4a54a6;
case 4871344u:goto L4a54b0;
case 4871354u:goto L4a54ba;
case 4871357u:goto L4a54bd;
case 4871389u:goto L4a54dd;
case 4871414u:goto L4a54f6;
case 4871424u:goto L4a5500;
case 4871434u:goto L4a550a;
case 4871437u:goto L4a550d;
case 4871469u:goto L4a552d;
case 4871494u:goto L4a5546;
case 4871504u:goto L4a5550;
case 4871514u:goto L4a555a;
case 4871517u:goto L4a555d;
case 4871549u:goto L4a557d;
case 4871574u:goto L4a5596;
case 4871584u:goto L4a55a0;
case 4871594u:goto L4a55aa;
case 4871597u:goto L4a55ad;
case 4871628u:goto L4a55cc;
case 4871653u:goto L4a55e5;
case 4871663u:goto L4a55ef;
case 4871673u:goto L4a55f9;
case 4871676u:goto L4a55fc;
case 4871708u:goto L4a561c;
case 4871733u:goto L4a5635;
case 4871743u:goto L4a563f;
case 4871753u:goto L4a5649;
case 4871756u:goto L4a564c;
case 4871787u:goto L4a566b;
case 4871808u:goto L4a5680;
case 4871818u:goto L4a568a;
case 4871828u:goto L4a5694;
case 4871831u:goto L4a5697;
case 4871863u:goto L4a56b7;
case 4871888u:goto L4a56d0;
case 4871898u:goto L4a56da;
case 4871908u:goto L4a56e4;
case 4871911u:goto L4a56e7;
case 4871943u:goto L4a5707;
case 4871968u:goto L4a5720;
case 4871978u:goto L4a572a;
case 4871988u:goto L4a5734;
case 4871991u:goto L4a5737;
case 4872023u:goto L4a5757;
case 4872048u:goto L4a5770;
case 4872058u:goto L4a577a;
case 4872068u:goto L4a5784;
case 4872071u:goto L4a5787;
case 4872102u:goto L4a57a6;
case 4872127u:goto L4a57bf;
case 4872137u:goto L4a57c9;
case 4872147u:goto L4a57d3;
case 4872150u:goto L4a57d6;
case 4872182u:goto L4a57f6;
case 4872207u:goto L4a580f;
case 4872217u:goto L4a5819;
case 4872227u:goto L4a5823;
case 4872230u:goto L4a5826;
case 4872262u:goto L4a5846;
case 4872287u:goto L4a585f;
case 4872297u:goto L4a5869;
case 4872307u:goto L4a5873;
case 4872310u:goto L4a5876;
case 4872342u:goto L4a5896;
case 4872367u:goto L4a58af;
case 4872377u:goto L4a58b9;
case 4872387u:goto L4a58c3;
case 4872390u:goto L4a58c6;
case 4872422u:goto L4a58e6;
case 4872447u:goto L4a58ff;
case 4872457u:goto L4a5909;
case 4872467u:goto L4a5913;
case 4872470u:goto L4a5916;
case 4872484u:goto L4a5924;
case 4872509u:goto L4a593d;
case 4872519u:goto L4a5947;
case 4872529u:goto L4a5951;
case 4872532u:goto L4a5954;
case 4872546u:goto L4a5962;
case 4872571u:goto L4a597b;
case 4872581u:goto L4a5985;
case 4872591u:goto L4a598f;
case 4872594u:goto L4a5992;
case 4872615u:goto L4a59a7;
case 4872620u:goto L4a59ac;
default:goto out_flags;}
L4a5120:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4870432u);r4=p;}
{u32 x=7210296u,p=r4-4;ST(u32,4,p,x,4870434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4870439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870445u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4870449u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4870450u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4870451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4870452u);r4=p;}
r0=LD(u32,4,(7721152u),4870453u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870460u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4870465u);
r6=r1;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4870473u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7354708u,p=r4-4;ST(u32,4,p,x,4870477u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4870486u);
ST(u32,4,(52u+r4),r3,4870494u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4870498u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4870507u,4870502u);r4=p;pc=t;goto out;}
L4a516b:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870511u);r4=p;}
r1=4867280u;
r2=r6;
ST(u32,4,(92u+r4),r3,4870519u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4870528u,4870523u);r4=p;pc=t;goto out;}
L4a5180:steps+=5;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=16u;
ST(u32,4,(88u+r4),r5,4870536u);
{u32 x=LD(u32,4,(48u+r4),4870540u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a519f;
L4a5192:steps+=3;
r1=LD(u32,4,(28u+r4),4870546u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4870550u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4870556u,4870551u);r4=p;pc=t;goto out;}
L4a519c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a519f:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4870559u);r4=p;}
{u32 x=7354728u,p=r4-4;ST(u32,4,p,x,4870561u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4870570u);
ST(u32,4,(52u+r4),r3,4870578u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4870582u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4870591u,4870586u);r4=p;pc=t;goto out;}
L4a51bf:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4870595u);r4=p;}
r1=4867520u;
r2=r6;
ST(u32,4,(92u+r4),1u,4870603u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4870616u,4870611u);r4=p;pc=t;goto out;}
L4a51d8:steps+=3;
ST(u32,4,(88u+r4),r5,4870616u);
{u32 x=LD(u32,4,(48u+r4),4870620u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a51ef;
L4a51e2:steps+=3;
r0=LD(u32,4,(28u+r4),4870626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870630u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4870636u,4870631u);r4=p;pc=t;goto out;}
L4a51ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a51ef:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4870639u);r4=p;}
{u32 x=7354744u,p=r4-4;ST(u32,4,p,x,4870641u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4870650u);
ST(u32,4,(52u+r4),r3,4870658u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4870662u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4870671u,4870666u);r4=p;pc=t;goto out;}
L4a520f:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4870675u);r4=p;}
r1=4867568u;
r2=r6;
ST(u32,4,(92u+r4),2u,4870683u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4870696u,4870691u);r4=p;pc=t;goto out;}
L4a5228:steps+=3;
ST(u32,4,(88u+r4),r5,4870696u);
{u32 x=LD(u32,4,(48u+r4),4870700u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a523f;
L4a5232:steps+=3;
r2=LD(u32,4,(28u+r4),4870706u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4870710u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4870716u,4870711u);r4=p;pc=t;goto out;}
L4a523c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a523f:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4870719u);r4=p;}
{u32 x=7354760u,p=r4-4;ST(u32,4,p,x,4870720u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4870729u);
ST(u32,4,(52u+r4),r3,4870737u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4870741u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4870750u,4870745u);r4=p;pc=t;goto out;}
L4a525e:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870754u);r4=p;}
r1=4867712u;
r2=r6;
ST(u32,4,(92u+r4),3u,4870762u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4870775u,4870770u);r4=p;pc=t;goto out;}
L4a5277:steps+=3;
ST(u32,4,(88u+r4),r5,4870775u);
{u32 x=LD(u32,4,(48u+r4),4870779u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a528e;
L4a5281:steps+=3;
r1=LD(u32,4,(28u+r4),4870785u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4870789u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4870795u,4870790u);r4=p;pc=t;goto out;}
L4a528b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a528e:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4870798u);r4=p;}
{u32 x=7354780u,p=r4-4;ST(u32,4,p,x,4870799u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4870808u);
ST(u32,4,(52u+r4),r3,4870816u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4870820u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4870829u,4870824u);r4=p;pc=t;goto out;}
L4a52ad:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4870833u);r4=p;}
r1=4868336u;
r2=r6;
ST(u32,4,(92u+r4),4u,4870841u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4870854u,4870849u);r4=p;pc=t;goto out;}
L4a52c6:steps+=3;
ST(u32,4,(88u+r4),r5,4870854u);
{u32 x=LD(u32,4,(48u+r4),4870858u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a52dd;
L4a52d0:steps+=3;
r0=LD(u32,4,(28u+r4),4870864u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870868u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4870874u,4870869u);r4=p;pc=t;goto out;}
L4a52da:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a52dd:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4870877u);r4=p;}
{u32 x=7354800u,p=r4-4;ST(u32,4,p,x,4870879u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4870888u);
ST(u32,4,(52u+r4),r3,4870896u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4870900u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4870909u,4870904u);r4=p;pc=t;goto out;}
L4a52fd:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4870913u);r4=p;}
r1=4868736u;
r2=r6;
ST(u32,4,(92u+r4),5u,4870921u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4870934u,4870929u);r4=p;pc=t;goto out;}
L4a5316:steps+=3;
ST(u32,4,(88u+r4),r5,4870934u);
{u32 x=LD(u32,4,(48u+r4),4870938u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a532d;
L4a5320:steps+=3;
r2=LD(u32,4,(28u+r4),4870944u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4870948u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4870954u,4870949u);r4=p;pc=t;goto out;}
L4a532a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a532d:steps+=7;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4870957u);r4=p;}
{u32 x=7354820u,p=r4-4;ST(u32,4,p,x,4870959u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4870968u);
ST(u32,4,(52u+r4),r3,4870976u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4870980u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4870989u,4870984u);r4=p;pc=t;goto out;}
L4a534d:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870993u);r4=p;}
r1=4869008u;
r2=r6;
ST(u32,4,(92u+r4),6u,4871001u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4871014u,4871009u);r4=p;pc=t;goto out;}
L4a5366:steps+=3;
ST(u32,4,(88u+r4),r5,4871014u);
{u32 x=LD(u32,4,(48u+r4),4871018u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a537d;
L4a5370:steps+=3;
r1=LD(u32,4,(28u+r4),4871024u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871028u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4871034u,4871029u);r4=p;pc=t;goto out;}
L4a537a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a537d:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4871037u);r4=p;}
{u32 x=7354836u,p=r4-4;ST(u32,4,p,x,4871039u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4871048u);
ST(u32,4,(52u+r4),r3,4871056u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4871060u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4871069u,4871064u);r4=p;pc=t;goto out;}
L4a539d:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4871073u);r4=p;}
r1=4869328u;
r2=r6;
ST(u32,4,(92u+r4),7u,4871081u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4871094u,4871089u);r4=p;pc=t;goto out;}
L4a53b6:steps+=3;
ST(u32,4,(88u+r4),r5,4871094u);
{u32 x=LD(u32,4,(48u+r4),4871098u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a53cd;
L4a53c0:steps+=3;
r0=LD(u32,4,(28u+r4),4871104u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871108u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4871114u,4871109u);r4=p;pc=t;goto out;}
L4a53ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a53cd:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4871117u);r4=p;}
{u32 x=7354864u,p=r4-4;ST(u32,4,p,x,4871119u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4871128u);
ST(u32,4,(52u+r4),r3,4871136u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4871140u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4871149u,4871144u);r4=p;pc=t;goto out;}
L4a53ed:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871153u);r4=p;}
r1=4869296u;
r2=r6;
ST(u32,4,(92u+r4),8u,4871161u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4871174u,4871169u);r4=p;pc=t;goto out;}
L4a5406:steps+=3;
ST(u32,4,(88u+r4),r5,4871174u);
{u32 x=LD(u32,4,(48u+r4),4871178u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a541d;
L4a5410:steps+=3;
r2=LD(u32,4,(28u+r4),4871184u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4871188u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4871194u,4871189u);r4=p;pc=t;goto out;}
L4a541a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a541d:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4871197u);r4=p;}
{u32 x=7354884u,p=r4-4;ST(u32,4,p,x,4871199u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4871208u);
ST(u32,4,(52u+r4),r3,4871216u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4871220u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4871229u,4871224u);r4=p;pc=t;goto out;}
L4a543d:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871233u);r4=p;}
r1=4869312u;
r2=r6;
ST(u32,4,(92u+r4),9u,4871241u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4871254u,4871249u);r4=p;pc=t;goto out;}
L4a5456:steps+=3;
ST(u32,4,(88u+r4),r5,4871254u);
{u32 x=LD(u32,4,(48u+r4),4871258u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a546d;
L4a5460:steps+=3;
r1=LD(u32,4,(28u+r4),4871264u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871268u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4871274u,4871269u);r4=p;pc=t;goto out;}
L4a546a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a546d:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4871277u);r4=p;}
{u32 x=7354908u,p=r4-4;ST(u32,4,p,x,4871279u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4871288u);
ST(u32,4,(52u+r4),r3,4871296u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4871300u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4871309u,4871304u);r4=p;pc=t;goto out;}
L4a548d:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4871313u);r4=p;}
r1=4869280u;
r2=r6;
ST(u32,4,(92u+r4),10u,4871321u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4871334u,4871329u);r4=p;pc=t;goto out;}
L4a54a6:steps+=3;
ST(u32,4,(88u+r4),r5,4871334u);
{u32 x=LD(u32,4,(48u+r4),4871338u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a54bd;
L4a54b0:steps+=3;
r0=LD(u32,4,(28u+r4),4871344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871348u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4871354u,4871349u);r4=p;pc=t;goto out;}
L4a54ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a54bd:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4871357u);r4=p;}
{u32 x=7354932u,p=r4-4;ST(u32,4,p,x,4871359u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4871368u);
ST(u32,4,(52u+r4),r3,4871376u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4871380u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4871389u,4871384u);r4=p;pc=t;goto out;}
L4a54dd:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871393u);r4=p;}
r1=4866608u;
r2=r6;
ST(u32,4,(92u+r4),11u,4871401u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4871414u,4871409u);r4=p;pc=t;goto out;}
L4a54f6:steps+=3;
ST(u32,4,(88u+r4),r5,4871414u);
{u32 x=LD(u32,4,(48u+r4),4871418u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a550d;
L4a5500:steps+=3;
r2=LD(u32,4,(28u+r4),4871424u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4871428u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4871434u,4871429u);r4=p;pc=t;goto out;}
L4a550a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a550d:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4871437u);r4=p;}
{u32 x=7354960u,p=r4-4;ST(u32,4,p,x,4871439u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4871448u);
ST(u32,4,(52u+r4),r3,4871456u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4871460u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4871469u,4871464u);r4=p;pc=t;goto out;}
L4a552d:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871473u);r4=p;}
r1=4864464u;
r2=r6;
ST(u32,4,(92u+r4),12u,4871481u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4871494u,4871489u);r4=p;pc=t;goto out;}
L4a5546:steps+=3;
ST(u32,4,(88u+r4),r5,4871494u);
{u32 x=LD(u32,4,(48u+r4),4871498u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a555d;
L4a5550:steps+=3;
r1=LD(u32,4,(28u+r4),4871504u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871508u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4871514u,4871509u);r4=p;pc=t;goto out;}
L4a555a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a555d:steps+=7;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4871517u);r4=p;}
{u32 x=7354980u,p=r4-4;ST(u32,4,p,x,4871519u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4871528u);
ST(u32,4,(52u+r4),r3,4871536u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4871540u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4871549u,4871544u);r4=p;pc=t;goto out;}
L4a557d:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4871553u);r4=p;}
r1=4865536u;
r2=r6;
ST(u32,4,(92u+r4),13u,4871561u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4871574u,4871569u);r4=p;pc=t;goto out;}
L4a5596:steps+=3;
ST(u32,4,(88u+r4),r5,4871574u);
{u32 x=LD(u32,4,(48u+r4),4871578u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a55ad;
L4a55a0:steps+=3;
r0=LD(u32,4,(28u+r4),4871584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871588u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4871594u,4871589u);r4=p;pc=t;goto out;}
L4a55aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a55ad:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4871597u);r4=p;}
{u32 x=7355008u,p=r4-4;ST(u32,4,p,x,4871598u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4871607u);
ST(u32,4,(52u+r4),r3,4871615u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4871619u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4871628u,4871623u);r4=p;pc=t;goto out;}
L4a55cc:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871632u);r4=p;}
r1=4864528u;
r2=r6;
ST(u32,4,(92u+r4),14u,4871640u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4871653u,4871648u);r4=p;pc=t;goto out;}
L4a55e5:steps+=3;
ST(u32,4,(88u+r4),r5,4871653u);
{u32 x=LD(u32,4,(48u+r4),4871657u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a55fc;
L4a55ef:steps+=3;
r2=LD(u32,4,(28u+r4),4871663u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4871667u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4871673u,4871668u);r4=p;pc=t;goto out;}
L4a55f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a55fc:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4871676u);r4=p;}
{u32 x=7355028u,p=r4-4;ST(u32,4,p,x,4871678u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4871687u);
ST(u32,4,(52u+r4),r3,4871695u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4871699u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4871708u,4871703u);r4=p;pc=t;goto out;}
L4a561c:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871712u);r4=p;}
r1=4865792u;
r2=r6;
ST(u32,4,(92u+r4),15u,4871720u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4871733u,4871728u);r4=p;pc=t;goto out;}
L4a5635:steps+=3;
ST(u32,4,(88u+r4),r5,4871733u);
{u32 x=LD(u32,4,(48u+r4),4871737u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a564c;
L4a563f:steps+=3;
r1=LD(u32,4,(28u+r4),4871743u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871747u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4871753u,4871748u);r4=p;pc=t;goto out;}
L4a5649:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a564c:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4871756u);r4=p;}
{u32 x=7355048u,p=r4-4;ST(u32,4,p,x,4871757u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4871766u);
ST(u32,4,(52u+r4),r3,4871774u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4871778u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4871787u,4871782u);r4=p;pc=t;goto out;}
L4a566b:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4871791u);r4=p;}
r1=4863216u;
r2=r6;
ST(u32,4,(92u+r4),r7,4871799u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4871808u,4871803u);r4=p;pc=t;goto out;}
L4a5680:steps+=3;
ST(u32,4,(88u+r4),r5,4871808u);
{u32 x=LD(u32,4,(48u+r4),4871812u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5697;
L4a568a:steps+=3;
r0=LD(u32,4,(28u+r4),4871818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871822u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4871828u,4871823u);r4=p;pc=t;goto out;}
L4a5694:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5697:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4871831u);r4=p;}
{u32 x=7355068u,p=r4-4;ST(u32,4,p,x,4871833u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4871842u);
ST(u32,4,(52u+r4),r3,4871850u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4871854u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4871863u,4871858u);r4=p;pc=t;goto out;}
L4a56b7:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871867u);r4=p;}
r1=4864832u;
r2=r6;
ST(u32,4,(92u+r4),17u,4871875u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4871888u,4871883u);r4=p;pc=t;goto out;}
L4a56d0:steps+=3;
ST(u32,4,(88u+r4),r5,4871888u);
{u32 x=LD(u32,4,(48u+r4),4871892u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a56e7;
L4a56da:steps+=3;
r2=LD(u32,4,(28u+r4),4871898u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4871902u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4871908u,4871903u);r4=p;pc=t;goto out;}
L4a56e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a56e7:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4871911u);r4=p;}
{u32 x=7355088u,p=r4-4;ST(u32,4,p,x,4871913u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4871922u);
ST(u32,4,(52u+r4),r3,4871930u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4871934u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4871943u,4871938u);r4=p;pc=t;goto out;}
L4a5707:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871947u);r4=p;}
r1=4862256u;
r2=r6;
ST(u32,4,(92u+r4),18u,4871955u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4871968u,4871963u);r4=p;pc=t;goto out;}
L4a5720:steps+=3;
ST(u32,4,(88u+r4),r5,4871968u);
{u32 x=LD(u32,4,(48u+r4),4871972u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5737;
L4a572a:steps+=3;
r1=LD(u32,4,(28u+r4),4871978u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871982u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4871988u,4871983u);r4=p;pc=t;goto out;}
L4a5734:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5737:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4871991u);r4=p;}
{u32 x=7355104u,p=r4-4;ST(u32,4,p,x,4871993u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4872002u);
ST(u32,4,(52u+r4),r3,4872010u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4872014u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4872023u,4872018u);r4=p;pc=t;goto out;}
L4a5757:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872027u);r4=p;}
r1=4863968u;
r2=r6;
ST(u32,4,(92u+r4),19u,4872035u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4872048u,4872043u);r4=p;pc=t;goto out;}
L4a5770:steps+=3;
ST(u32,4,(88u+r4),r5,4872048u);
{u32 x=LD(u32,4,(48u+r4),4872052u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5787;
L4a577a:steps+=3;
r0=LD(u32,4,(28u+r4),4872058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872062u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4872068u,4872063u);r4=p;pc=t;goto out;}
L4a5784:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5787:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4872071u);r4=p;}
{u32 x=7355120u,p=r4-4;ST(u32,4,p,x,4872072u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4872081u);
ST(u32,4,(52u+r4),r3,4872089u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4872093u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4872102u,4872097u);r4=p;pc=t;goto out;}
L4a57a6:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872106u);r4=p;}
r1=4864944u;
r2=r6;
ST(u32,4,(92u+r4),20u,4872114u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4872127u,4872122u);r4=p;pc=t;goto out;}
L4a57bf:steps+=3;
ST(u32,4,(88u+r4),r5,4872127u);
{u32 x=LD(u32,4,(48u+r4),4872131u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a57d6;
L4a57c9:steps+=3;
r2=LD(u32,4,(28u+r4),4872137u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872141u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4872147u,4872142u);r4=p;pc=t;goto out;}
L4a57d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a57d6:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4872150u);r4=p;}
{u32 x=7355140u,p=r4-4;ST(u32,4,p,x,4872152u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4872161u);
ST(u32,4,(52u+r4),r3,4872169u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4872173u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4872182u,4872177u);r4=p;pc=t;goto out;}
L4a57f6:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872186u);r4=p;}
r1=4865296u;
r2=r6;
ST(u32,4,(92u+r4),21u,4872194u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4872207u,4872202u);r4=p;pc=t;goto out;}
L4a580f:steps+=3;
ST(u32,4,(88u+r4),r5,4872207u);
{u32 x=LD(u32,4,(48u+r4),4872211u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5826;
L4a5819:steps+=3;
r1=LD(u32,4,(28u+r4),4872217u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872221u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4872227u,4872222u);r4=p;pc=t;goto out;}
L4a5823:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5826:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4872230u);r4=p;}
{u32 x=7355168u,p=r4-4;ST(u32,4,p,x,4872232u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4872241u);
ST(u32,4,(52u+r4),r3,4872249u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4872253u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4872262u,4872257u);r4=p;pc=t;goto out;}
L4a5846:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872266u);r4=p;}
r1=4865856u;
r2=r6;
ST(u32,4,(92u+r4),22u,4872274u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4872287u,4872282u);r4=p;pc=t;goto out;}
L4a585f:steps+=3;
ST(u32,4,(88u+r4),r5,4872287u);
{u32 x=LD(u32,4,(48u+r4),4872291u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5876;
L4a5869:steps+=3;
r0=LD(u32,4,(28u+r4),4872297u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872301u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4872307u,4872302u);r4=p;pc=t;goto out;}
L4a5873:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5876:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4872310u);r4=p;}
{u32 x=7355192u,p=r4-4;ST(u32,4,p,x,4872312u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4872321u);
ST(u32,4,(52u+r4),r3,4872329u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4872333u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4872342u,4872337u);r4=p;pc=t;goto out;}
L4a5896:steps+=6;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872346u);r4=p;}
r1=4866544u;
r2=r6;
ST(u32,4,(92u+r4),23u,4872354u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4872367u,4872362u);r4=p;pc=t;goto out;}
L4a58af:steps+=3;
ST(u32,4,(88u+r4),r5,4872367u);
{u32 x=LD(u32,4,(48u+r4),4872371u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a58c6;
L4a58b9:steps+=3;
r2=LD(u32,4,(28u+r4),4872377u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872381u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4872387u,4872382u);r4=p;pc=t;goto out;}
L4a58c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a58c6:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4872390u);r4=p;}
{u32 x=7355212u,p=r4-4;ST(u32,4,p,x,4872392u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4872401u);
ST(u32,4,(52u+r4),r3,4872409u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4872413u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4872422u,4872417u);r4=p;pc=t;goto out;}
L4a58e6:steps+=6;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872426u);r4=p;}
r1=4862768u;
r2=r6;
ST(u32,4,(92u+r4),24u,4872434u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4872447u,4872442u);r4=p;pc=t;goto out;}
L4a58ff:steps+=3;
ST(u32,4,(88u+r4),r5,4872447u);
{u32 x=LD(u32,4,(48u+r4),4872451u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5916;
L4a5909:steps+=3;
r1=LD(u32,4,(28u+r4),4872457u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872461u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4872467u,4872462u);r4=p;pc=t;goto out;}
L4a5913:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5916:steps+=3;
{u32 x=7355232u,p=r4-4;ST(u32,4,p,x,4872470u);r4=p;}
r1=(28u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4872484u,4872479u);r4=p;pc=t;goto out;}
L4a5924:steps+=6;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872488u);r4=p;}
r1=4862160u;
r2=r6;
ST(u32,4,(92u+r4),25u,4872496u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4872509u,4872504u);r4=p;pc=t;goto out;}
L4a593d:steps+=3;
ST(u32,4,(88u+r4),r5,4872509u);
{u32 x=LD(u32,4,(48u+r4),4872513u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5954;
L4a5947:steps+=3;
r0=LD(u32,4,(28u+r4),4872519u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872523u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4872529u,4872524u);r4=p;pc=t;goto out;}
L4a5951:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5954:steps+=3;
{u32 x=7355244u,p=r4-4;ST(u32,4,p,x,4872532u);r4=p;}
r1=(56u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4872546u,4872541u);r4=p;pc=t;goto out;}
L4a5962:steps+=6;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872550u);r4=p;}
r1=4862176u;
r2=r6;
ST(u32,4,(92u+r4),26u,4872558u);
{u32 t=6562416u,p=r4-4;ST(u32,4,p,4872571u,4872566u);r4=p;pc=t;goto out;}
L4a597b:steps+=3;
ST(u32,4,(88u+r4),r5,4872571u);
{u32 x=LD(u32,4,(76u+r4),4872575u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5992;
L4a5985:steps+=3;
r2=LD(u32,4,(56u+r4),4872581u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872585u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4872591u,4872586u);r4=p;pc=t;goto out;}
L4a598f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5992:steps+=4;
ST(u32,4,(76u+r4),15u,4872594u);
ST(u32,4,(72u+r4),r3,4872602u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4872606u);
{u32 t=4851904u,p=r4-4;ST(u32,4,p,4872615u,4872610u);r4=p;pc=t;goto out;}
L4a59a7:steps+=1;
{u32 t=4705616u,p=r4-4;ST(u32,4,p,4872620u,4872615u);r4=p;pc=t;goto out;}
L4a59ac:steps+=9;
r1=LD(u32,4,(80u+r4),4872620u);
ST(u32,4,(0u+X->fs),r1,4872624u);
{u32 x=LD(u32,4,r4,4872631u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4872632u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4872633u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4872634u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4872635u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4872639u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a59c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4872640u:goto L4a59c0;
case 4872658u:goto L4a59d2;
case 4872669u:goto L4a59dd;
case 4872686u:goto L4a59ee;
case 4872691u:goto L4a59f3;
default:goto out_flags;}
L4a59c0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4872640u);r4=p;}
r6=r1;
r1=LD(u32,4,(7893224u),4872643u);
r2=LD(u32,4,(0u+r1),4872649u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4872651u);r4=p;}
{u32 t=5615328u,p=r4-4;ST(u32,4,p,4872658u,4872653u);r4=p;pc=t;goto out;}
L4a59d2:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872658u);r4=p;}
r0=LD(u32,4,(272u+r2),4872659u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4872665u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4872669u,4872667u);r4=p;pc=t;goto out;}
L4a59dd:steps+=6;
r1=LD(u32,4,(12u+r4),4872669u);
r2=LD(u32,4,(8u+r4),4872673u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872677u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872678u);r4=p;}
r1=r6;
{u32 t=6561456u,p=r4-4;ST(u32,4,p,4872686u,4872681u);r4=p;pc=t;goto out;}
L4a59ee:steps+=1;
{u32 t=4480928u,p=r4-4;ST(u32,4,p,4872691u,4872686u);r4=p;pc=t;goto out;}
L4a59f3:steps+=2;
{u32 x=LD(u32,4,r4,4872691u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4872692u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4872704u:goto L4a5a00;
case 4872718u:goto L4a5a0e;
case 4872739u:goto L4a5a23;
case 4872744u:goto L4a5a28;
case 4872766u:goto L4a5a3e;
case 4872770u:goto L4a5a42;
case 4872775u:goto L4a5a47;
default:goto out_flags;}
L4a5a00:steps+=3;
r0=LD(u32,4,(7893224u),4872704u);
{u32 x=LD(u32,4,(1164u+r0),4872709u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a5a28;
L4a5a0e:steps+=5;
ST(u8,1,(834u+r0),1u,4872718u);
r0=LD(u32,4,(0u+r1),4872725u);
r2=LD(u32,4,(16u+r0),4872727u);
ST(u8,1,(237u+r1),1u,4872730u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4872739u,4872737u);r4=p;pc=t;goto out;}
L4a5a23:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4872741u);r4+=8;goto out;}
L4a5a28:steps+=7;
r1=LD(u32,4,(4u+r4),4872744u);
r0=LD(u32,4,(20u+r1),4872748u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4872751u);r4=p;}
{u32 x=7355256u,p=r4-4;ST(u32,4,p,x,4872753u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872758u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4872759u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4872766u,4872761u);r4=p;pc=t;goto out;}
L4a5a3e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5a47;
L4a5a42:steps+=1;
{u32 t=4449344u,p=r4-4;ST(u32,4,p,4872775u,4872770u);r4=p;pc=t;goto out;}
L4a5a47:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4872777u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4872784u:goto L4a5a50;
case 4872806u:goto L4a5a66;
case 4872810u:goto L4a5a6a;
case 4872823u:goto L4a5a77;
default:goto out_flags;}
L4a5a50:steps+=7;
r1=LD(u32,4,(4u+r4),4872784u);
r0=LD(u32,4,(20u+r1),4872788u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4872791u);r4=p;}
{u32 x=7355256u,p=r4-4;ST(u32,4,p,x,4872793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872798u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4872799u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4872806u,4872801u);r4=p;pc=t;goto out;}
L4a5a66:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5a77;
L4a5a6a:steps+=4;
r1=LD(u32,4,(7893224u),4872810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872816u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872817u);r4=p;}
{u32 t=4449536u,p=r4-4;ST(u32,4,p,4872823u,4872818u);r4=p;pc=t;goto out;}
L4a5a77:steps+=1;
{pc=LD(u32,4,r4,4872823u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4872832u:goto L4a5a80;
default:goto out_flags;}
L4a5a80:steps+=3;
r0=LD(u32,4,(0u+r1),4872832u);
r0=LD(u32,4,(4u+r0),4872834u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4872848u:goto L4a5a90;
default:goto out_flags;}
L4a5a90:steps+=2;

{pc=LD(u32,4,r4,4872849u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4872864u:goto L4a5aa0;
case 4872899u:goto L4a5ac3;
default:goto out_flags;}
L4a5aa0:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4872864u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r4),4872867u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,4872873u);
ST(u32,4,(24u+r6),15u,4872876u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4872883u);
r0=LD(u32,4,(12u+r4),4872886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872890u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872891u);r4=p;}
r1=r6;
{u32 t=4873104u,p=r4-4;ST(u32,4,p,4872899u,4872894u);r4=p;pc=t;goto out;}
L4a5ac3:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4872901u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4872902u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4872912u:goto L4a5ad0;
case 4872930u:goto L4a5ae2;
case 4872941u:goto L4a5aed;
case 4872952u:goto L4a5af8;
case 4872958u:goto L4a5afe;
case 4872969u:goto L4a5b09;
default:goto out_flags;}
L4a5ad0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872912u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4872913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4872914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4872915u);r4=p;}
r7=LD(u32,4,(20u+r4),4872916u);
{u32 x=LD(u8,1,(77u+r7),4872920u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L4a5b09;
L4a5ae2:steps+=4;
r0=LD(u32,4,(8u+r6),4872930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872933u);r4=p;}
r1=r3;
{u32 t=4872912u,p=r4-4;ST(u32,4,p,4872941u,4872936u);r4=p;pc=t;goto out;}
L4a5aed:steps+=4;
r6=LD(u32,4,(0u+r6),4872941u);
r1=(12u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872946u);r4=p;}
{u32 t=4875408u,p=r4-4;ST(u32,4,p,4872952u,4872947u);r4=p;pc=t;goto out;}
L4a5af8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4872952u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4872958u,4872953u);r4=p;pc=t;goto out;}
L4a5afe:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(77u+r6),4872961u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=4872930u;goto out_flags;}goto L4a5ae2;}
L4a5b09:steps+=5;
{u32 x=LD(u32,4,r4,4872969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4872970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4872971u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4872972u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4872973u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4872976u:goto L4a5b10;
case 4873007u:goto L4a5b2f;
case 4873016u:goto L4a5b38;
default:goto out_flags;}
L4a5b10:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4872976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4872985u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4872988u);
r1=LD(u32,4,(0u+r0),4872991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4872994u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4872996u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873001u);r4=p;}
{u32 t=4873248u,p=r4-4;ST(u32,4,p,4873007u,4873002u);r4=p;pc=t;goto out;}
L4a5b2f:steps+=3;
r1=LD(u32,4,(4u+r7),4873007u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873010u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4873016u,4873011u);r4=p;pc=t;goto out;}
L4a5b38:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4873021u);
ST(u32,4,(8u+r7),r0,4873024u);
{u32 x=LD(u32,4,r4,4873027u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4873030u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4873031u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4873040u:goto L4a5b50;
case 4873071u:goto L4a5b6f;
case 4873080u:goto L4a5b78;
default:goto out_flags;}
L4a5b50:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4873040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4873049u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4873052u);
r1=LD(u32,4,(0u+r0),4873055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873057u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4873058u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873059u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4873060u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873065u);r4=p;}
{u32 t=4873456u,p=r4-4;ST(u32,4,p,4873071u,4873066u);r4=p;pc=t;goto out;}
L4a5b6f:steps+=3;
r1=LD(u32,4,(4u+r7),4873071u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873074u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4873080u,4873075u);r4=p;pc=t;goto out;}
L4a5b78:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4873085u);
ST(u32,4,(8u+r7),r0,4873088u);
{u32 x=LD(u32,4,r4,4873091u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4873094u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4873095u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4873104u:goto L4a5b90;
case 4873117u:goto L4a5b9d;
case 4873122u:goto L4a5ba2;
case 4873124u:goto L4a5ba4;
case 4873129u:goto L4a5ba9;
case 4873134u:goto L4a5bae;
case 4873141u:goto L4a5bb5;
case 4873153u:goto L4a5bc1;
case 4873155u:goto L4a5bc3;
case 4873157u:goto L4a5bc5;
case 4873172u:goto L4a5bd4;
case 4873181u:goto L4a5bdd;
case 4873195u:goto L4a5beb;
case 4873199u:goto L4a5bef;
case 4873207u:goto L4a5bf7;
case 4873220u:goto L4a5c04;
case 4873233u:goto L4a5c11;
case 4873240u:goto L4a5c18;
default:goto out_flags;}
L4a5b90:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4873104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4873105u);r4=p;}
r7=LD(u32,4,(12u+r4),4873106u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L4a5ba4;
L4a5b9d:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,4873122u,4873117u);r4=p;pc=t;goto out;}
L4a5ba2:steps+=1;
goto L4a5ba9;
L4a5ba4:steps+=2;
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a5bae;
L4a5ba9:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,4873134u,4873129u);r4=p;pc=t;goto out;}
L4a5bae:steps+=3;
r0=LD(u32,4,(24u+r6),4873134u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a5beb;
L4a5bb5:steps+=5;
r0=LD(u32,4,(20u+r6),4873141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873144u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4873145u);r4=p;}
r1=r6;
{u32 t=4201776u,p=r4-4;ST(u32,4,p,4873153u,4873148u);r4=p;pc=t;goto out;}
L4a5bc1:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4a5bc3:steps+=1;
if((cf|zf))goto L4a5c18;
L4a5bc5:steps+=6;
r1=LD(u32,4,(16u+r4),4873157u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4873162u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4873163u);r4=p;}
r1=r6;
{u32 t=4308096u,p=r4-4;ST(u32,4,p,4873172u,4873167u);r4=p;pc=t;goto out;}
L4a5bd4:steps+=3;
{u32 x=LD(u32,4,(24u+r6),4873172u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4873176u);
if(cf)goto L4a5c11;
L4a5bdd:steps+=6;
r0=LD(u32,4,(4u+r6),4873181u);
ST(u8,1,(0u+r0+(r7<<0)),0u,4873184u);
{u32 x=LD(u32,4,r4,4873188u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4873191u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4873192u);r4+=12;goto out;}
L4a5beb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4873155u;goto out_flags;}goto L4a5bc3;}
L4a5bef:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4873202u);
if(cf)goto L4a5c04;
L4a5bf7:steps+=6;
r0=LD(u32,4,(4u+r6),4873207u);
ST(u8,1,(0u+r0),0u,4873210u);
{u32 x=LD(u32,4,r4,4873213u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4873216u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4873217u);r4+=12;goto out;}
L4a5c04:steps+=6;
r0=(4u+r6);
ST(u8,1,(0u+r0),0u,4873223u);
{u32 x=LD(u32,4,r4,4873226u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4873229u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4873230u);r4+=12;goto out;}
L4a5c11:steps+=2;
r0=(4u+r6);
ST(u8,1,(0u+r0+(r7<<0)),0u,4873236u);
L4a5c18:steps+=4;
{u32 x=LD(u32,4,r4,4873240u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4873243u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4873244u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4873248u:goto L4a5c20;
case 4873267u:goto L4a5c33;
case 4873271u:goto L4a5c37;
case 4873276u:goto L4a5c3c;
case 4873284u:goto L4a5c44;
case 4873295u:goto L4a5c4f;
case 4873299u:goto L4a5c53;
case 4873304u:goto L4a5c58;
case 4873310u:goto L4a5c5e;
case 4873324u:goto L4a5c6c;
case 4873376u:goto L4a5ca0;
case 4873380u:goto L4a5ca4;
case 4873386u:goto L4a5caa;
case 4873391u:goto L4a5caf;
case 4873397u:goto L4a5cb5;
case 4873406u:goto L4a5cbe;
case 4873419u:goto L4a5ccb;
case 4873429u:goto L4a5cd5;
default:goto out_flags;}
L4a5c20:steps+=9;
r0=LD(u32,4,(4u+r7),4873248u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4873254u);r4=p;}
r3=LD(u32,4,(24u+r4),4873255u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4873261u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4873262u);r4=p;}
r6=LD(u32,4,(0u+r0),4873263u);
if(zf)goto L4a5c37;
L4a5c33:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5c3c;
L4a5c37:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4873276u,4873271u);r4=p;pc=t;goto out;}
L4a5c3c:steps+=3;
r5=LD(u32,4,(36u+r4),4873276u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5ca0;
L4a5c44:steps+=4;
r0=LD(u32,4,(40u+r4),4873284u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4873290u);
if(zf)goto L4a5c53;
L4a5c4f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5c58;
L4a5c53:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4873304u,4873299u);r4=p;pc=t;goto out;}
L4a5c58:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4873304u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5ca0;
L4a5c5e:steps+=5;
r1=LD(u32,4,(4u+r7),4873310u);
r2=LD(u32,4,(4u+r1),4873313u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4873316u);r4=p;}
r1=r7;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,4873324u,4873319u);r4=p;pc=t;goto out;}
L4a5c6c:steps+=17;
r0=LD(u32,4,(4u+r7),4873324u);
ST(u32,4,(4u+r0),r0,4873327u);
r0=LD(u32,4,(4u+r7),4873330u);
ST(u32,4,(8u+r7),0u,4873333u);
ST(u32,4,(0u+r0),r0,4873340u);
r0=LD(u32,4,(4u+r7),4873342u);
ST(u32,4,(8u+r0),r0,4873345u);
r0=LD(u32,4,(4u+r7),4873348u);
r1=LD(u32,4,(0u+r0),4873351u);
r0=LD(u32,4,(28u+r4),4873353u);
ST(u32,4,(4u+r0),r1,4873357u);
ST(u32,4,(0u+r0),r7,4873360u);
{u32 x=LD(u32,4,r4,4873362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4873363u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4873364u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4873368u);r4+=24;goto out;}
L4a5ca0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5caa;
L4a5ca4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4873380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5caf;
L4a5caa:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4873391u,4873386u);r4=p;pc=t;goto out;}
L4a5caf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4873391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5cd5;
L4a5cb5:steps+=2;
r6=(32u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,4873406u,4873401u);r4=p;pc=t;goto out;}
L4a5cbe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4873406u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4873407u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4873412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4873413u);r4=p;}
{u32 t=4873664u,p=r4-4;ST(u32,4,p,4873419u,4873414u);r4=p;pc=t;goto out;}
L4a5ccb:steps+=3;
r5=LD(u32,4,(36u+r4),4873419u);
r3=LD(u32,4,(32u+r4),4873423u);
{if(steps>=X->end){pc=4873376u;goto out_flags;}goto L4a5ca0;}
L4a5cd5:steps+=8;
r0=LD(u32,4,(28u+r4),4873429u);
{u32 x=LD(u32,4,r4,4873433u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4873434u);
{u32 x=LD(u32,4,r4,4873437u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4873438u);
{u32 x=LD(u32,4,r4,4873440u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4873444u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4873456u:goto L4a5cf0;
case 4873475u:goto L4a5d03;
case 4873479u:goto L4a5d07;
case 4873484u:goto L4a5d0c;
case 4873492u:goto L4a5d14;
case 4873503u:goto L4a5d1f;
case 4873507u:goto L4a5d23;
case 4873512u:goto L4a5d28;
case 4873518u:goto L4a5d2e;
case 4873532u:goto L4a5d3c;
case 4873584u:goto L4a5d70;
case 4873588u:goto L4a5d74;
case 4873594u:goto L4a5d7a;
case 4873599u:goto L4a5d7f;
case 4873605u:goto L4a5d85;
case 4873614u:goto L4a5d8e;
case 4873627u:goto L4a5d9b;
case 4873637u:goto L4a5da5;
default:goto out_flags;}
L4a5cf0:steps+=9;
r0=LD(u32,4,(4u+r7),4873456u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4873462u);r4=p;}
r3=LD(u32,4,(24u+r4),4873463u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4873469u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4873470u);r4=p;}
r6=LD(u32,4,(0u+r0),4873471u);
if(zf)goto L4a5d07;
L4a5d03:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5d0c;
L4a5d07:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4873484u,4873479u);r4=p;pc=t;goto out;}
L4a5d0c:steps+=3;
r5=LD(u32,4,(36u+r4),4873484u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5d70;
L4a5d14:steps+=4;
r0=LD(u32,4,(40u+r4),4873492u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4873498u);
if(zf)goto L4a5d23;
L4a5d1f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5d28;
L4a5d23:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4873512u,4873507u);r4=p;pc=t;goto out;}
L4a5d28:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4873512u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5d70;
L4a5d2e:steps+=5;
r1=LD(u32,4,(4u+r7),4873518u);
r2=LD(u32,4,(4u+r1),4873521u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4873524u);r4=p;}
r1=r7;
{u32 t=5248384u,p=r4-4;ST(u32,4,p,4873532u,4873527u);r4=p;pc=t;goto out;}
L4a5d3c:steps+=17;
r0=LD(u32,4,(4u+r7),4873532u);
ST(u32,4,(4u+r0),r0,4873535u);
r0=LD(u32,4,(4u+r7),4873538u);
ST(u32,4,(8u+r7),0u,4873541u);
ST(u32,4,(0u+r0),r0,4873548u);
r0=LD(u32,4,(4u+r7),4873550u);
ST(u32,4,(8u+r0),r0,4873553u);
r0=LD(u32,4,(4u+r7),4873556u);
r1=LD(u32,4,(0u+r0),4873559u);
r0=LD(u32,4,(28u+r4),4873561u);
ST(u32,4,(4u+r0),r1,4873565u);
ST(u32,4,(0u+r0),r7,4873568u);
{u32 x=LD(u32,4,r4,4873570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4873571u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4873572u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4873576u);r4+=24;goto out;}
L4a5d70:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5d7a;
L4a5d74:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4873588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5d7f;
L4a5d7a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4873599u,4873594u);r4=p;pc=t;goto out;}
L4a5d7f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4873599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5da5;
L4a5d85:steps+=2;
r6=(32u+r4);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4873614u,4873609u);r4=p;pc=t;goto out;}
L4a5d8e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4873614u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4873615u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4873620u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4873621u);r4=p;}
{u32 t=4874448u,p=r4-4;ST(u32,4,p,4873627u,4873622u);r4=p;pc=t;goto out;}
L4a5d9b:steps+=3;
r5=LD(u32,4,(36u+r4),4873627u);
r3=LD(u32,4,(32u+r4),4873631u);
{if(steps>=X->end){pc=4873584u;goto out_flags;}goto L4a5d70;}
L4a5da5:steps+=8;
r0=LD(u32,4,(28u+r4),4873637u);
{u32 x=LD(u32,4,r4,4873641u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4873642u);
{u32 x=LD(u32,4,r4,4873645u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4873646u);
{u32 x=LD(u32,4,r4,4873648u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4873652u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a5dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4873664u:goto L4a5dc0;
case 4873713u:goto L4a5df1;
case 4873748u:goto L4a5e14;
case 4873766u:goto L4a5e26;
case 4873789u:goto L4a5e3d;
case 4873800u:goto L4a5e48;
case 4873809u:goto L4a5e51;
case 4873814u:goto L4a5e56;
case 4873823u:goto L4a5e5f;
case 4873827u:goto L4a5e63;
case 4873838u:goto L4a5e6e;
case 4873847u:goto L4a5e77;
case 4873850u:goto L4a5e7a;
case 4873862u:goto L4a5e86;
case 4873867u:goto L4a5e8b;
case 4873871u:goto L4a5e8f;
case 4873875u:goto L4a5e93;
case 4873878u:goto L4a5e96;
case 4873885u:goto L4a5e9d;
case 4873891u:goto L4a5ea3;
case 4873895u:goto L4a5ea7;
case 4873905u:goto L4a5eb1;
case 4873915u:goto L4a5ebb;
case 4873917u:goto L4a5ebd;
case 4873929u:goto L4a5ec9;
case 4873935u:goto L4a5ecf;
case 4873942u:goto L4a5ed6;
case 4873949u:goto L4a5edd;
case 4873954u:goto L4a5ee2;
case 4873967u:goto L4a5eef;
case 4873971u:goto L4a5ef3;
case 4873980u:goto L4a5efc;
case 4873983u:goto L4a5eff;
case 4873997u:goto L4a5f0d;
case 4874009u:goto L4a5f19;
case 4874014u:goto L4a5f1e;
case 4874021u:goto L4a5f25;
case 4874025u:goto L4a5f29;
case 4874028u:goto L4a5f2c;
case 4874046u:goto L4a5f3e;
case 4874057u:goto L4a5f49;
case 4874073u:goto L4a5f59;
case 4874080u:goto L4a5f60;
case 4874089u:goto L4a5f69;
case 4874095u:goto L4a5f6f;
case 4874104u:goto L4a5f78;
case 4874123u:goto L4a5f8b;
case 4874126u:goto L4a5f8e;
case 4874136u:goto L4a5f98;
case 4874143u:goto L4a5f9f;
case 4874151u:goto L4a5fa7;
case 4874159u:goto L4a5faf;
case 4874178u:goto L4a5fc2;
case 4874181u:goto L4a5fc5;
case 4874208u:goto L4a5fe0;
case 4874213u:goto L4a5fe5;
case 4874219u:goto L4a5feb;
case 4874238u:goto L4a5ffe;
case 4874240u:goto L4a6000;
case 4874246u:goto L4a6006;
case 4874254u:goto L4a600e;
case 4874261u:goto L4a6015;
case 4874265u:goto L4a6019;
case 4874286u:goto L4a602e;
case 4874288u:goto L4a6030;
case 4874295u:goto L4a6037;
case 4874315u:goto L4a604b;
case 4874317u:goto L4a604d;
case 4874343u:goto L4a6067;
case 4874346u:goto L4a606a;
case 4874352u:goto L4a6070;
case 4874361u:goto L4a6079;
case 4874364u:goto L4a607c;
case 4874388u:goto L4a6094;
case 4874402u:goto L4a60a2;
case 4874408u:goto L4a60a8;
default:goto out_flags;}
L4a5dc0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4873664u);r4=p;}
{u32 x=7099880u,p=r4-4;ST(u32,4,p,x,4873666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4873671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873677u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4873681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4873682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4873683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4873684u);r4=p;}
r0=LD(u32,4,(7721152u),4873685u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873692u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4873697u);
r0=LD(u32,4,(116u+r4),4873703u);
{u32 x=LD(u8,1,(45u+r0),4873707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5e3d;
L4a5df1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4873713u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4873717u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4873726u);
ST(u32,4,(48u+r4),r6,4873734u);
ST(u8,1,(32u+r4),0u,4873738u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4873748u,4873743u);r4=p;pc=t;goto out;}
L4a5e14:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873752u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4873757u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4873766u,4873761u);r4=p;pc=t;goto out;}
L4a5e26:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4873766u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873775u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4873776u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4873789u,4873784u);r4=p;pc=t;goto out;}
L4a5e3d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5648416u,p=r4-4;ST(u32,4,p,4873800u,4873795u);r4=p;pc=t;goto out;}
L4a5e48:steps+=3;
r0=LD(u32,4,(0u+r5),4873800u);
{u32 x=LD(u8,1,(45u+r0),4873803u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5e56;
L4a5e51:steps+=2;
r7=LD(u32,4,(8u+r5),4873809u);
goto L4a5e6e;
L4a5e56:steps+=3;
r2=LD(u32,4,(8u+r5),4873814u);
{u32 x=LD(u8,1,(45u+r2),4873817u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5e63;
L4a5e5f:steps+=2;
r7=r0;
goto L4a5e6e;
L4a5e63:steps+=4;
r1=LD(u32,4,(116u+r4),4873827u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4873833u);
if(!zf)goto L4a5ee2;
L4a5e6e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),4873838u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4873842u);
if(!zf)goto L4a5e7a;
L4a5e77:steps+=1;
ST(u32,4,(4u+r7),r6,4873847u);
L4a5e7a:steps+=4;
r1=LD(u32,4,(104u+r4),4873850u);
r0=LD(u32,4,(4u+r1),4873854u);
{u32 x=LD(u32,4,(4u+r0),4873857u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5e8b;
L4a5e86:steps+=2;
ST(u32,4,(4u+r0),r7,4873862u);
goto L4a5e96;
L4a5e8b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4873867u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5e93;
L4a5e8f:steps+=2;
ST(u32,4,(0u+r6),r7,4873871u);
goto L4a5e96;
L4a5e93:steps+=1;
ST(u32,4,(8u+r6),r7,4873875u);
L4a5e96:steps+=3;
r2=LD(u32,4,(4u+r1),4873878u);
{u32 x=LD(u32,4,(0u+r2),4873881u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5ebd;
L4a5e9d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4873885u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5ea7;
L4a5ea3:steps+=2;
r1=r6;
goto L4a5ebb;
L4a5ea7:steps+=4;
r0=LD(u32,4,(0u+r7),4873895u);
{u32 x=LD(u8,1,(45u+r0),4873897u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L4a5ebb;
L4a5eb1:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4873907u);
{u32 x=LD(u8,1,(45u+r0),4873909u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4873905u;goto out_flags;}goto L4a5eb1;}
L4a5ebb:steps+=1;
ST(u32,4,(0u+r2),r1,4873915u);
L4a5ebd:steps+=4;
r0=LD(u32,4,(104u+r4),4873917u);
r3=LD(u32,4,(4u+r0),4873921u);
{u32 x=LD(u32,4,(8u+r3),4873924u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5f3e;
L4a5ec9:steps+=2;
{u32 x=LD(u8,1,(45u+r7),4873929u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5ed6;
L4a5ecf:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4873937u);
goto L4a5f3e;
L4a5ed6:steps+=2;
r0=r7;
{u32 t=6386528u,p=r4-4;ST(u32,4,p,4873949u,4873944u);r4=p;pc=t;goto out;}
L4a5edd:steps+=2;
ST(u32,4,(8u+r3),r0,4873949u);
goto L4a5f3e;
L4a5ee2:steps+=5;
ST(u32,4,(4u+r0),r1,4873954u);
r2=LD(u32,4,(0u+r5),4873957u);
ST(u32,4,(0u+r1),r2,4873960u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4873962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5ef3;
L4a5eef:steps+=2;
r6=r1;
goto L4a5f0d;
L4a5ef3:steps+=3;
{u32 x=LD(u8,1,(45u+r7),4873971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4873975u);
if(!zf)goto L4a5eff;
L4a5efc:steps+=1;
ST(u32,4,(4u+r7),r6,4873980u);
L4a5eff:steps+=5;
ST(u32,4,(0u+r6),r7,4873983u);
r0=LD(u32,4,(8u+r5),4873985u);
ST(u32,4,(8u+r1),r0,4873988u);
r2=LD(u32,4,(8u+r5),4873991u);
ST(u32,4,(4u+r2),r1,4873994u);
L4a5f0d:steps+=4;
r0=LD(u32,4,(104u+r4),4873997u);
r0=LD(u32,4,(4u+r0),4874001u);
{u32 x=LD(u32,4,(4u+r0),4874004u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5f1e;
L4a5f19:steps+=2;
ST(u32,4,(4u+r0),r1,4874009u);
goto L4a5f2c;
L4a5f1e:steps+=3;
r0=LD(u32,4,(4u+r5),4874014u);
{u32 x=LD(u32,4,(0u+r0),4874017u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5f29;
L4a5f25:steps+=2;
ST(u32,4,(0u+r0),r1,4874021u);
goto L4a5f2c;
L4a5f29:steps+=1;
ST(u32,4,(8u+r0),r1,4874025u);
L4a5f2c:steps+=6;
r2=LD(u32,4,(4u+r5),4874028u);
ST(u32,4,(4u+r1),r2,4874031u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),4874034u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),4874037u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),4874040u);
ST(u8,1,(44u+r5),((r0>>0)&255u),4874043u);
L4a5f3e:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),4874048u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a606a;
L4a5f49:steps+=4;
r0=LD(u32,4,(104u+r4),4874057u);
r1=LD(u32,4,(4u+r0),4874061u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4874064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6067;
L4a5f59:steps+=1;
r4=(0u+r4);
L4a5f60:steps+=2;
{u32 x=LD(u8,1,(44u+r7),4874080u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6067;
L4a5f69:steps+=3;
r1=LD(u32,4,(0u+r6),4874089u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5fe5;
L4a5f6f:steps+=3;
r1=LD(u32,4,(8u+r6),4874095u);
{u32 x=LD(u8,1,(44u+r1),4874098u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5f8e;
L4a5f78:steps+=6;
r2=LD(u32,4,(104u+r4),4874104u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4874108u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4874111u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4874114u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4874123u,4874118u);r4=p;pc=t;goto out;}
L4a5f8b:steps+=1;
r1=LD(u32,4,(8u+r6),4874123u);
L4a5f8e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4874126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6019;
L4a5f98:steps+=3;
r0=LD(u32,4,(0u+r1),4874136u);
{u32 x=LD(u8,1,(44u+r0),4874138u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5fa7;
L4a5f9f:steps+=3;
r2=LD(u32,4,(8u+r1),4874143u);
{u32 x=LD(u8,1,(44u+r2),4874146u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6015;
L4a5fa7:steps+=3;
r0=LD(u32,4,(8u+r1),4874151u);
{u32 x=LD(u8,1,(44u+r0),4874154u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5fc5;
L4a5faf:steps+=6;
r2=LD(u32,4,(0u+r1),4874159u);
r0=LD(u32,4,(104u+r4),4874161u);
ST(u8,1,(44u+r2),((r3>>0)&255u),4874165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4874168u);r4=p;}
ST(u8,1,(44u+r1),0u,4874169u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4874178u,4874173u);r4=p;pc=t;goto out;}
L4a5fc2:steps+=1;
r1=LD(u32,4,(8u+r6),4874178u);
L4a5fc5:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4874181u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),4874184u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4874187u);
r0=LD(u32,4,(8u+r1),4874190u);
r1=LD(u32,4,(104u+r4),4874193u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874197u);r4=p;}
r1=r6;
ST(u8,1,(44u+r0),((r3>>0)&255u),4874200u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4874208u,4874203u);r4=p;pc=t;goto out;}
L4a5fe0:steps+=1;
goto L4a6067;
L4a5fe5:steps+=2;
{u32 x=LD(u8,1,(44u+r1),4874213u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6000;
L4a5feb:steps+=6;
r0=LD(u32,4,(104u+r4),4874219u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4874223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4874226u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,4874229u);
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4874238u,4874233u);r4=p;pc=t;goto out;}
L4a5ffe:steps+=1;
r1=LD(u32,4,(0u+r6),4874238u);
L4a6000:steps+=2;
{u32 x=LD(u8,1,(45u+r1),4874240u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6019;
L4a6006:steps+=3;
r2=LD(u32,4,(8u+r1),4874246u);
{u32 x=LD(u8,1,(44u+r2),4874249u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6030;
L4a600e:steps+=3;
r0=LD(u32,4,(0u+r1),4874254u);
{u32 x=LD(u8,1,(44u+r0),4874256u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6030;
L4a6015:steps+=1;
ST(u8,1,(44u+r1),0u,4874261u);
L4a6019:steps+=6;
r1=LD(u32,4,(104u+r4),4874265u);
r2=LD(u32,4,(4u+r1),4874269u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r2),4874274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4874277u);
if(!zf){if(steps>=X->end){pc=4874080u;goto out_flags;}goto L4a5f60;}
L4a602e:steps+=1;
goto L4a6067;
L4a6030:steps+=3;
r2=LD(u32,4,(0u+r1),4874288u);
{u32 x=LD(u8,1,(44u+r2),4874290u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a604d;
L4a6037:steps+=6;
r0=LD(u32,4,(8u+r1),4874295u);
r2=LD(u32,4,(104u+r4),4874298u);
ST(u8,1,(44u+r0),((r3>>0)&255u),4874302u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4874305u);r4=p;}
ST(u8,1,(44u+r1),0u,4874306u);
{u32 t=6386448u,p=r4-4;ST(u32,4,p,4874315u,4874310u);r4=p;pc=t;goto out;}
L4a604b:steps+=1;
r1=LD(u32,4,(0u+r6),4874315u);
L4a604d:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),4874317u)))<<0)&255u);
r2=LD(u32,4,(104u+r4),4874320u);
ST(u8,1,(44u+r1),((r0>>0)&255u),4874324u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4874327u);
r1=LD(u32,4,(0u+r1),4874330u);
ST(u8,1,(44u+r1),((r3>>0)&255u),4874332u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4874335u);r4=p;}
r1=r6;
{u32 t=4218000u,p=r4-4;ST(u32,4,p,4874343u,4874338u);r4=p;pc=t;goto out;}
L4a6067:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),4874343u);
L4a606a:steps+=2;
{u32 x=LD(u32,4,(36u+r5),4874346u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a607c;
L4a6070:steps+=3;
r0=LD(u32,4,(16u+r5),4874352u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4874355u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4874361u,4874356u);r4=p;pc=t;goto out;}
L4a6079:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a607c:steps+=5;
ST(u32,4,(36u+r5),15u,4874364u);
ST(u32,4,(32u+r5),0u,4874371u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4874378u);r4=p;}
ST(u8,1,(16u+r5),0u,4874379u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4874388u,4874383u);r4=p;pc=t;goto out;}
L4a6094:steps+=5;
r1=LD(u32,4,(108u+r4),4874388u);
r0=LD(u32,4,(8u+r1),4874392u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a60a8;
L4a60a2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4874405u);
L4a60a8:steps+=14;
r0=LD(u32,4,(108u+r4),4874408u);
r1=LD(u32,4,(112u+r4),4874412u);
r2=LD(u32,4,(116u+r4),4874416u);
ST(u32,4,(0u+r0),r1,4874420u);
ST(u32,4,(4u+r0),r2,4874422u);
r1=LD(u32,4,(88u+r4),4874425u);
ST(u32,4,(0u+X->fs),r1,4874429u);
{u32 x=LD(u32,4,r4,4874436u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4874437u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4874438u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4874439u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4874440u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4874444u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a60d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874448u:goto L4a60d0;
case 4874501u:goto L4a6105;
case 4874536u:goto L4a6128;
case 4874554u:goto L4a613a;
case 4874577u:goto L4a6151;
case 4874592u:goto L4a6160;
case 4874600u:goto L4a6168;
case 4874605u:goto L4a616d;
case 4874614u:goto L4a6176;
case 4874618u:goto L4a617a;
case 4874629u:goto L4a6185;
case 4874638u:goto L4a618e;
case 4874641u:goto L4a6191;
case 4874649u:goto L4a6199;
case 4874654u:goto L4a619e;
case 4874658u:goto L4a61a2;
case 4874662u:goto L4a61a6;
case 4874665u:goto L4a61a9;
case 4874672u:goto L4a61b0;
case 4874678u:goto L4a61b6;
case 4874682u:goto L4a61ba;
case 4874692u:goto L4a61c4;
case 4874702u:goto L4a61ce;
case 4874704u:goto L4a61d0;
case 4874712u:goto L4a61d8;
case 4874718u:goto L4a61de;
case 4874725u:goto L4a61e5;
case 4874736u:goto L4a61f0;
case 4874747u:goto L4a61fb;
case 4874752u:goto L4a6200;
case 4874764u:goto L4a620c;
case 4874768u:goto L4a6210;
case 4874777u:goto L4a6219;
case 4874780u:goto L4a621c;
case 4874794u:goto L4a622a;
case 4874802u:goto L4a6232;
case 4874807u:goto L4a6237;
case 4874814u:goto L4a623e;
case 4874818u:goto L4a6242;
case 4874821u:goto L4a6245;
case 4874839u:goto L4a6257;
case 4874854u:goto L4a6266;
case 4874866u:goto L4a6272;
case 4874875u:goto L4a627b;
case 4874881u:goto L4a6281;
case 4874890u:goto L4a628a;
case 4874905u:goto L4a6299;
case 4874908u:goto L4a629c;
case 4874914u:goto L4a62a2;
case 4874921u:goto L4a62a9;
case 4874929u:goto L4a62b1;
case 4874937u:goto L4a62b9;
case 4874952u:goto L4a62c8;
case 4874955u:goto L4a62cb;
case 4874978u:goto L4a62e2;
case 4874980u:goto L4a62e4;
case 4874986u:goto L4a62ea;
case 4875001u:goto L4a62f9;
case 4875003u:goto L4a62fb;
case 4875009u:goto L4a6301;
case 4875017u:goto L4a6309;
case 4875024u:goto L4a6310;
case 4875028u:goto L4a6314;
case 4875045u:goto L4a6325;
case 4875047u:goto L4a6327;
case 4875054u:goto L4a632e;
case 4875070u:goto L4a633e;
case 4875072u:goto L4a6340;
case 4875094u:goto L4a6356;
case 4875097u:goto L4a6359;
case 4875107u:goto L4a6363;
case 4875117u:goto L4a636d;
case 4875123u:goto L4a6373;
default:goto out_flags;}
L4a60d0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4874448u);r4=p;}
{u32 x=7099832u,p=r4-4;ST(u32,4,p,x,4874450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4874455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4874461u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4874465u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4874466u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874467u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4874468u);r4=p;}
r0=LD(u32,4,(7721152u),4874469u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4874476u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4874481u);
r5=LD(u32,4,(104u+r4),4874487u);
r0=LD(u32,4,(116u+r4),4874491u);
{u32 x=LD(u8,1,(21u+r0),4874495u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6151;
L4a6105:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4874501u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4874505u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4874514u);
ST(u32,4,(48u+r4),r6,4874522u);
ST(u8,1,(32u+r4),0u,4874526u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4874536u,4874531u);r4=p;pc=t;goto out;}
L4a6128:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4874540u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4874545u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4874554u,4874549u);r4=p;pc=t;goto out;}
L4a613a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4874554u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874563u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4874564u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4874577u,4874572u);r4=p;pc=t;goto out;}
L4a6151:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,4874583u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,4874592u,4874587u);r4=p;pc=t;goto out;}
L4a6160:steps+=3;
r0=LD(u32,4,(0u+r3),4874592u);
{u32 x=LD(u8,1,(21u+r0),4874594u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a616d;
L4a6168:steps+=2;
r7=LD(u32,4,(8u+r3),4874600u);
goto L4a6185;
L4a616d:steps+=3;
r2=LD(u32,4,(8u+r3),4874605u);
{u32 x=LD(u8,1,(21u+r2),4874608u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a617a;
L4a6176:steps+=2;
r7=r0;
goto L4a6185;
L4a617a:steps+=4;
r1=LD(u32,4,(116u+r4),4874618u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4874624u);
if(!zf)goto L4a6200;
L4a6185:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4874629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4874633u);
if(!zf)goto L4a6191;
L4a618e:steps+=1;
ST(u32,4,(4u+r7),r6,4874638u);
L4a6191:steps+=3;
r0=LD(u32,4,(4u+r5),4874641u);
{u32 x=LD(u32,4,(4u+r0),4874644u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a619e;
L4a6199:steps+=2;
ST(u32,4,(4u+r0),r7,4874649u);
goto L4a61a9;
L4a619e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4874654u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a61a6;
L4a61a2:steps+=2;
ST(u32,4,(0u+r6),r7,4874658u);
goto L4a61a9;
L4a61a6:steps+=1;
ST(u32,4,(8u+r6),r7,4874662u);
L4a61a9:steps+=3;
r2=LD(u32,4,(4u+r5),4874665u);
{u32 x=LD(u32,4,(0u+r2),4874668u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a61d0;
L4a61b0:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4874672u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a61ba;
L4a61b6:steps+=2;
r1=r6;
goto L4a61ce;
L4a61ba:steps+=4;
r0=LD(u32,4,(0u+r7),4874682u);
{u32 x=LD(u8,1,(21u+r0),4874684u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L4a61ce;
L4a61c4:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4874694u);
{u32 x=LD(u8,1,(21u+r0),4874696u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4874692u;goto out_flags;}goto L4a61c4;}
L4a61ce:steps+=1;
ST(u32,4,(0u+r2),r1,4874702u);
L4a61d0:steps+=3;
r2=LD(u32,4,(4u+r5),4874704u);
{u32 x=LD(u32,4,(8u+r2),4874707u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6257;
L4a61d8:steps+=2;
{u32 x=LD(u8,1,(21u+r7),4874712u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a61e5;
L4a61de:steps+=3;
r1=r6;
ST(u32,4,(8u+r2),r1,4874720u);
goto L4a6257;
L4a61e5:steps+=4;
r0=LD(u32,4,(8u+r7),4874725u);
{u32 x=LD(u8,1,(21u+r0),4874728u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L4a61fb;
L4a61f0:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),4874738u);
{u32 x=LD(u8,1,(21u+r0),4874741u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4874736u;goto out_flags;}goto L4a61f0;}
L4a61fb:steps+=2;
ST(u32,4,(8u+r2),r1,4874747u);
goto L4a6257;
L4a6200:steps+=5;
ST(u32,4,(4u+r0),r1,4874752u);
r0=LD(u32,4,(0u+r3),4874755u);
ST(u32,4,(0u+r1),r0,4874757u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4874759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6210;
L4a620c:steps+=2;
r6=r1;
goto L4a622a;
L4a6210:steps+=3;
{u32 x=LD(u8,1,(21u+r7),4874768u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4874772u);
if(!zf)goto L4a621c;
L4a6219:steps+=1;
ST(u32,4,(4u+r7),r6,4874777u);
L4a621c:steps+=5;
ST(u32,4,(0u+r6),r7,4874780u);
r2=LD(u32,4,(8u+r3),4874782u);
ST(u32,4,(8u+r1),r2,4874785u);
r0=LD(u32,4,(8u+r3),4874788u);
ST(u32,4,(4u+r0),r1,4874791u);
L4a622a:steps+=3;
r0=LD(u32,4,(4u+r5),4874794u);
{u32 x=LD(u32,4,(4u+r0),4874797u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6237;
L4a6232:steps+=2;
ST(u32,4,(4u+r0),r1,4874802u);
goto L4a6245;
L4a6237:steps+=3;
r0=LD(u32,4,(4u+r3),4874807u);
{u32 x=LD(u32,4,(0u+r0),4874810u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6242;
L4a623e:steps+=2;
ST(u32,4,(0u+r0),r1,4874814u);
goto L4a6245;
L4a6242:steps+=1;
ST(u32,4,(8u+r0),r1,4874818u);
L4a6245:steps+=6;
r2=LD(u32,4,(4u+r3),4874821u);
ST(u32,4,(4u+r1),r2,4874824u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),4874827u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),4874830u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4874833u);
ST(u8,1,(20u+r3),((r0>>0)&255u),4874836u);
L4a6257:steps+=4;
r0=LD(u32,4,(104u+r4),4874839u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),4874845u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6359;
L4a6266:steps+=3;
r1=LD(u32,4,(4u+r5),4874854u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4874857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6356;
L4a6272:steps+=2;
{u32 x=LD(u8,1,(20u+r7),4874866u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6356;
L4a627b:steps+=3;
r1=LD(u32,4,(0u+r6),4874875u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a62e4;
L4a6281:steps+=3;
r1=LD(u32,4,(8u+r6),4874881u);
{u32 x=LD(u8,1,(20u+r1),4874884u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a629c;
L4a628a:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4874890u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4874893u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4874896u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4874905u,4874900u);r4=p;pc=t;goto out;}
L4a6299:steps+=1;
r1=LD(u32,4,(8u+r6),4874905u);
L4a629c:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4874908u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6314;
L4a62a2:steps+=3;
r2=LD(u32,4,(0u+r1),4874914u);
{u32 x=LD(u8,1,(20u+r2),4874916u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a62b1;
L4a62a9:steps+=3;
r0=LD(u32,4,(8u+r1),4874921u);
{u32 x=LD(u8,1,(20u+r0),4874924u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6310;
L4a62b1:steps+=3;
r2=LD(u32,4,(8u+r1),4874929u);
{u32 x=LD(u8,1,(20u+r2),4874932u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a62cb;
L4a62b9:steps+=5;
r0=LD(u32,4,(0u+r1),4874937u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4874939u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4874942u);r4=p;}
ST(u8,1,(20u+r1),0u,4874943u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4874952u,4874947u);r4=p;pc=t;goto out;}
L4a62c8:steps+=1;
r1=LD(u32,4,(8u+r6),4874952u);
L4a62cb:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4874955u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4874958u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4874961u);
r0=LD(u32,4,(8u+r1),4874964u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4874967u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4874970u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4874978u,4874973u);r4=p;pc=t;goto out;}
L4a62e2:steps+=1;
goto L4a6356;
L4a62e4:steps+=2;
{u32 x=LD(u8,1,(20u+r1),4874980u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a62fb;
L4a62ea:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),4874986u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4874989u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,4874992u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4875001u,4874996u);r4=p;pc=t;goto out;}
L4a62f9:steps+=1;
r1=LD(u32,4,(0u+r6),4875001u);
L4a62fb:steps+=2;
{u32 x=LD(u8,1,(21u+r1),4875003u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6314;
L4a6301:steps+=3;
r2=LD(u32,4,(8u+r1),4875009u);
{u32 x=LD(u8,1,(20u+r2),4875012u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6327;
L4a6309:steps+=3;
r0=LD(u32,4,(0u+r1),4875017u);
{u32 x=LD(u8,1,(20u+r0),4875019u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6327;
L4a6310:steps+=1;
ST(u8,1,(20u+r1),0u,4875024u);
L4a6314:steps+=5;
r1=LD(u32,4,(4u+r5),4875028u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4875033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4875036u);
if(!zf){if(steps>=X->end){pc=4874866u;goto out_flags;}goto L4a6272;}
L4a6325:steps+=1;
goto L4a6356;
L4a6327:steps+=3;
r2=LD(u32,4,(0u+r1),4875047u);
{u32 x=LD(u8,1,(20u+r2),4875049u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6340;
L4a632e:steps+=5;
r0=LD(u32,4,(8u+r1),4875054u);
ST(u8,1,(20u+r0),((r3>>0)&255u),4875057u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4875060u);r4=p;}
ST(u8,1,(20u+r1),0u,4875061u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,4875070u,4875065u);r4=p;pc=t;goto out;}
L4a633e:steps+=1;
r1=LD(u32,4,(0u+r6),4875070u);
L4a6340:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),4875072u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),4875075u);
ST(u8,1,(20u+r6),((r3>>0)&255u),4875078u);
r0=LD(u32,4,(0u+r1),4875081u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4875083u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),4875086u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,4875094u,4875089u);r4=p;pc=t;goto out;}
L4a6356:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),4875094u);
L4a6359:steps+=3;
r1=LD(u32,4,(104u+r4),4875097u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875101u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4875107u,4875102u);r4=p;pc=t;goto out;}
L4a6363:steps+=4;
r0=LD(u32,4,(8u+r5),4875107u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a6373;
L4a636d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4875120u);
L4a6373:steps+=14;
r0=LD(u32,4,(108u+r4),4875123u);
r2=LD(u32,4,(112u+r4),4875127u);
r1=LD(u32,4,(116u+r4),4875131u);
ST(u32,4,(0u+r0),r2,4875135u);
ST(u32,4,(4u+r0),r1,4875137u);
r1=LD(u32,4,(88u+r4),4875140u);
ST(u32,4,(0u+X->fs),r1,4875144u);
{u32 x=LD(u32,4,r4,4875151u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4875152u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4875153u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4875154u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4875155u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4875159u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a63a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875168u:goto L4a63a0;
case 4875184u:goto L4a63b0;
case 4875187u:goto L4a63b3;
case 4875205u:goto L4a63c5;
case 4875217u:goto L4a63d1;
case 4875225u:goto L4a63d9;
case 4875237u:goto L4a63e5;
default:goto out_flags;}
L4a63a0:steps+=6;
r0=LD(u32,4,(0u+r1),4875168u);
r2=LD(u32,4,(8u+r0),4875170u);
ST(u32,4,(0u+r1),r2,4875173u);
r2=LD(u32,4,(8u+r0),4875175u);
{u32 x=LD(u8,1,(21u+r2),4875178u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a63b3;
L4a63b0:steps+=1;
ST(u32,4,(4u+r2),r1,4875184u);
L4a63b3:steps+=6;
r2=LD(u32,4,(4u+r1),4875187u);
ST(u32,4,(4u+r0),r2,4875190u);
r2=LD(u32,4,(4u+r4),4875193u);
r2=LD(u32,4,(4u+r2),4875197u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4875200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a63d1;
L4a63c5:steps+=4;
ST(u32,4,(4u+r2),r0,4875205u);
ST(u32,4,(8u+r0),r1,4875208u);
ST(u32,4,(4u+r1),r0,4875211u);
{pc=LD(u32,4,r4,4875214u);r4+=8;goto out;}
L4a63d1:steps+=3;
r2=LD(u32,4,(4u+r1),4875217u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4875220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a63e5;
L4a63d9:steps+=4;
ST(u32,4,(8u+r2),r0,4875225u);
ST(u32,4,(8u+r0),r1,4875228u);
ST(u32,4,(4u+r1),r0,4875231u);
{pc=LD(u32,4,r4,4875234u);r4+=8;goto out;}
L4a63e5:steps+=4;
ST(u32,4,(0u+r2),r0,4875237u);
ST(u32,4,(8u+r0),r1,4875239u);
ST(u32,4,(4u+r1),r0,4875242u);
{pc=LD(u32,4,r4,4875245u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a63f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875248u:goto L4a63f0;
case 4875335u:goto L4a6447;
case 4875359u:goto L4a645f;
case 4875366u:goto L4a6466;
case 4875376u:goto L4a6470;
case 4875379u:goto L4a6473;
default:goto out_flags;}
L4a63f0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4875248u);r4=p;}
{u32 x=7076168u,p=r4-4;ST(u32,4,p,x,4875250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4875255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875261u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4875265u);r4=p;}
r0=LD(u32,4,(7721152u),4875266u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875273u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4875278u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r4),4875284u)))<<0)&255u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r4),r3,4875290u);
ST(u32,4,(36u+r4),15u,4875294u);
ST(u8,1,(16u+r4),((r0>>0)&255u),4875302u);
ST(u32,4,(32u+r4),1u,4875306u);
ST(u8,1,(17u+r4),((r3>>0)&255u),4875314u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4875318u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4875320u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875321u);r4=p;}
r1=(24u+r4);
ST(u32,4,(60u+r4),r3,4875326u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4875335u,4875330u);r4=p;pc=t;goto out;}
L4a6447:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4875335u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4875337u);r4=p;}
ST(u32,4,(24u+r6),15u,4875338u);
ST(u32,4,(20u+r6),r3,4875345u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875348u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4875351u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4875359u,4875354u);r4=p;pc=t;goto out;}
L4a645f:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4875359u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a6473;
L4a6466:steps+=3;
r2=LD(u32,4,(16u+r4),4875366u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4875370u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4875376u,4875371u);r4=p;pc=t;goto out;}
L4a6470:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a6473:steps+=7;
r0=r6;
r1=LD(u32,4,(40u+r4),4875381u);
ST(u32,4,(0u+X->fs),r1,4875385u);
{u32 x=LD(u32,4,r4,4875392u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4875393u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4875397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875408u:goto L4a6490;
case 4875462u:goto L4a64c6;
case 4875468u:goto L4a64cc;
case 4875477u:goto L4a64d5;
case 4875480u:goto L4a64d8;
case 4875520u:goto L4a6500;
case 4875529u:goto L4a6509;
default:goto out_flags;}
L4a6490:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4875408u);r4=p;}
{u32 x=7099784u,p=r4-4;ST(u32,4,p,x,4875410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4875415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875421u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875422u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4875423u);r4=p;}
r0=LD(u32,4,(7721152u),4875424u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875431u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4875436u);
r6=LD(u32,4,(28u+r4),4875442u);
r0=(52u+r6);
ST(u32,4,(20u+r4),0u,4875449u);
{u32 t=4875536u,p=r4-4;ST(u32,4,p,4875462u,4875457u);r4=p;pc=t;goto out;}
L4a64c6:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4875462u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a64d8;
L4a64cc:steps+=3;
r0=LD(u32,4,(4u+r6),4875468u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875471u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4875477u,4875472u);r4=p;pc=t;goto out;}
L4a64d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a64d8:steps+=9;
ST(u32,4,(24u+r6),15u,4875480u);
ST(u32,4,(20u+r6),0u,4875487u);
ST(u8,1,(4u+r6),0u,4875494u);
r1=LD(u32,4,(12u+r4),4875498u);
ST(u32,4,(0u+X->fs),r1,4875502u);
{u32 x=LD(u32,4,r4,4875509u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4875510u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4875514u);r4+=8;goto out;}
L4a6500:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875520u);r4=p;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4875536u,p=r4-4;ST(u32,4,p,4875529u,4875524u);r4=p;pc=t;goto out;}
L4a6509:steps+=2;
{u32 x=LD(u32,4,r4,4875529u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4875530u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875536u:goto L4a6510;
case 4875567u:goto L4a652f;
case 4875576u:goto L4a6538;
default:goto out_flags;}
L4a6510:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4875536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4875545u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4875548u);
r1=LD(u32,4,(0u+r0),4875551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875553u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4875554u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4875556u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875561u);r4=p;}
{u32 t=4875600u,p=r4-4;ST(u32,4,p,4875567u,4875562u);r4=p;pc=t;goto out;}
L4a652f:steps+=3;
r1=LD(u32,4,(4u+r7),4875567u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875570u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4875576u,4875571u);r4=p;pc=t;goto out;}
L4a6538:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4875581u);
ST(u32,4,(8u+r7),r0,4875584u);
{u32 x=LD(u32,4,r4,4875587u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4875590u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4875591u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875600u:goto L4a6550;
case 4875619u:goto L4a6563;
case 4875623u:goto L4a6567;
case 4875628u:goto L4a656c;
case 4875636u:goto L4a6574;
case 4875647u:goto L4a657f;
case 4875651u:goto L4a6583;
case 4875656u:goto L4a6588;
case 4875662u:goto L4a658e;
case 4875676u:goto L4a659c;
case 4875728u:goto L4a65d0;
case 4875732u:goto L4a65d4;
case 4875738u:goto L4a65da;
case 4875743u:goto L4a65df;
case 4875749u:goto L4a65e5;
case 4875758u:goto L4a65ee;
case 4875771u:goto L4a65fb;
case 4875781u:goto L4a6605;
default:goto out_flags;}
L4a6550:steps+=9;
r0=LD(u32,4,(4u+r7),4875600u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4875606u);r4=p;}
r3=LD(u32,4,(24u+r4),4875607u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4875613u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4875614u);r4=p;}
r6=LD(u32,4,(0u+r0),4875615u);
if(zf)goto L4a6567;
L4a6563:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a656c;
L4a6567:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4875628u,4875623u);r4=p;pc=t;goto out;}
L4a656c:steps+=3;
r5=LD(u32,4,(36u+r4),4875628u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a65d0;
L4a6574:steps+=4;
r0=LD(u32,4,(40u+r4),4875636u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4875642u);
if(zf)goto L4a6583;
L4a657f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6588;
L4a6583:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4875656u,4875651u);r4=p;pc=t;goto out;}
L4a6588:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4875656u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a65d0;
L4a658e:steps+=5;
r1=LD(u32,4,(4u+r7),4875662u);
r2=LD(u32,4,(4u+r1),4875665u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4875668u);r4=p;}
r1=r7;
{u32 t=4876560u,p=r4-4;ST(u32,4,p,4875676u,4875671u);r4=p;pc=t;goto out;}
L4a659c:steps+=17;
r0=LD(u32,4,(4u+r7),4875676u);
ST(u32,4,(4u+r0),r0,4875679u);
r0=LD(u32,4,(4u+r7),4875682u);
ST(u32,4,(8u+r7),0u,4875685u);
ST(u32,4,(0u+r0),r0,4875692u);
r0=LD(u32,4,(4u+r7),4875694u);
ST(u32,4,(8u+r0),r0,4875697u);
r0=LD(u32,4,(4u+r7),4875700u);
r1=LD(u32,4,(0u+r0),4875703u);
r0=LD(u32,4,(28u+r4),4875705u);
ST(u32,4,(4u+r0),r1,4875709u);
ST(u32,4,(0u+r0),r7,4875712u);
{u32 x=LD(u32,4,r4,4875714u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4875715u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4875716u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4875720u);r4+=24;goto out;}
L4a65d0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a65da;
L4a65d4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4875732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a65df;
L4a65da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4875743u,4875738u);r4=p;pc=t;goto out;}
L4a65df:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4875743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6605;
L4a65e5:steps+=2;
r6=(32u+r4);
{u32 t=5529824u,p=r4-4;ST(u32,4,p,4875758u,4875753u);r4=p;pc=t;goto out;}
L4a65ee:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4875758u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4875759u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4875764u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4875765u);r4=p;}
{u32 t=4875808u,p=r4-4;ST(u32,4,p,4875771u,4875766u);r4=p;pc=t;goto out;}
L4a65fb:steps+=3;
r5=LD(u32,4,(36u+r4),4875771u);
r3=LD(u32,4,(32u+r4),4875775u);
{if(steps>=X->end){pc=4875728u;goto out_flags;}goto L4a65d0;}
L4a6605:steps+=8;
r0=LD(u32,4,(28u+r4),4875781u);
{u32 x=LD(u32,4,r4,4875785u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4875786u);
{u32 x=LD(u32,4,r4,4875789u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4875790u);
{u32 x=LD(u32,4,r4,4875792u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4875796u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875808u:goto L4a6620;
case 4875857u:goto L4a6651;
case 4875892u:goto L4a6674;
case 4875910u:goto L4a6686;
case 4875933u:goto L4a669d;
case 4875944u:goto L4a66a8;
case 4875953u:goto L4a66b1;
case 4875958u:goto L4a66b6;
case 4875967u:goto L4a66bf;
case 4875971u:goto L4a66c3;
case 4875982u:goto L4a66ce;
case 4875991u:goto L4a66d7;
case 4875994u:goto L4a66da;
case 4876006u:goto L4a66e6;
case 4876011u:goto L4a66eb;
case 4876015u:goto L4a66ef;
case 4876019u:goto L4a66f3;
case 4876022u:goto L4a66f6;
case 4876029u:goto L4a66fd;
case 4876035u:goto L4a6703;
case 4876039u:goto L4a6707;
case 4876046u:goto L4a670e;
case 4876050u:goto L4a6712;
case 4876052u:goto L4a6714;
case 4876060u:goto L4a671c;
case 4876066u:goto L4a6722;
case 4876073u:goto L4a6729;
case 4876080u:goto L4a6730;
case 4876089u:goto L4a6739;
case 4876102u:goto L4a6746;
case 4876106u:goto L4a674a;
case 4876115u:goto L4a6753;
case 4876118u:goto L4a6756;
case 4876132u:goto L4a6764;
case 4876144u:goto L4a6770;
case 4876149u:goto L4a6775;
case 4876156u:goto L4a677c;
case 4876160u:goto L4a6780;
case 4876163u:goto L4a6783;
case 4876185u:goto L4a6799;
case 4876196u:goto L4a67a4;
case 4876208u:goto L4a67b0;
case 4876217u:goto L4a67b9;
case 4876223u:goto L4a67bf;
case 4876232u:goto L4a67c8;
case 4876247u:goto L4a67d7;
case 4876254u:goto L4a67de;
case 4876260u:goto L4a67e4;
case 4876267u:goto L4a67eb;
case 4876275u:goto L4a67f3;
case 4876283u:goto L4a67fb;
case 4876298u:goto L4a680a;
case 4876305u:goto L4a6811;
case 4876328u:goto L4a6828;
case 4876330u:goto L4a682a;
case 4876336u:goto L4a6830;
case 4876351u:goto L4a683f;
case 4876357u:goto L4a6845;
case 4876363u:goto L4a684b;
case 4876371u:goto L4a6853;
case 4876378u:goto L4a685a;
case 4876382u:goto L4a685e;
case 4876399u:goto L4a686f;
case 4876401u:goto L4a6871;
case 4876408u:goto L4a6878;
case 4876424u:goto L4a6888;
case 4876430u:goto L4a688e;
case 4876452u:goto L4a68a4;
case 4876455u:goto L4a68a7;
case 4876461u:goto L4a68ad;
case 4876470u:goto L4a68b6;
case 4876473u:goto L4a68b9;
case 4876497u:goto L4a68d1;
case 4876511u:goto L4a68df;
case 4876517u:goto L4a68e5;
default:goto out_flags;}
L4a6620:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4875808u);r4=p;}
{u32 x=7099736u,p=r4-4;ST(u32,4,p,x,4875810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4875815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875821u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4875825u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4875826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4875827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4875828u);r4=p;}
r0=LD(u32,4,(7721152u),4875829u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875836u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4875841u);
r0=LD(u32,4,(116u+r4),4875847u);
{u32 x=LD(u8,1,(53u+r0),4875851u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a669d;
L4a6651:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4875857u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4875861u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4875870u);
ST(u32,4,(48u+r4),r6,4875878u);
ST(u8,1,(32u+r4),0u,4875882u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4875892u,4875887u);r4=p;pc=t;goto out;}
L4a6674:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875896u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4875901u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4875910u,4875905u);r4=p;pc=t;goto out;}
L4a6686:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4875910u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875919u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4875920u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4875933u,4875928u);r4=p;pc=t;goto out;}
L4a669d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5529824u,p=r4-4;ST(u32,4,p,4875944u,4875939u);r4=p;pc=t;goto out;}
L4a66a8:steps+=3;
r0=LD(u32,4,(0u+r5),4875944u);
{u32 x=LD(u8,1,(53u+r0),4875947u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a66b6;
L4a66b1:steps+=2;
r7=LD(u32,4,(8u+r5),4875953u);
goto L4a66ce;
L4a66b6:steps+=3;
r2=LD(u32,4,(8u+r5),4875958u);
{u32 x=LD(u8,1,(53u+r2),4875961u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a66c3;
L4a66bf:steps+=2;
r7=r0;
goto L4a66ce;
L4a66c3:steps+=4;
r1=LD(u32,4,(116u+r4),4875971u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4875977u);
if(!zf)goto L4a6739;
L4a66ce:steps+=3;
{u32 x=LD(u8,1,(53u+r7),4875982u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),4875986u);
if(!zf)goto L4a66da;
L4a66d7:steps+=1;
ST(u32,4,(4u+r7),r6,4875991u);
L4a66da:steps+=4;
r2=LD(u32,4,(104u+r4),4875994u);
r0=LD(u32,4,(4u+r2),4875998u);
{u32 x=LD(u32,4,(4u+r0),4876001u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a66eb;
L4a66e6:steps+=2;
ST(u32,4,(4u+r0),r7,4876006u);
goto L4a66f6;
L4a66eb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4876011u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a66f3;
L4a66ef:steps+=2;
ST(u32,4,(0u+r6),r7,4876015u);
goto L4a66f6;
L4a66f3:steps+=1;
ST(u32,4,(8u+r6),r7,4876019u);
L4a66f6:steps+=3;
r3=LD(u32,4,(4u+r2),4876022u);
{u32 x=LD(u32,4,(0u+r3),4876025u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6714;
L4a66fd:steps+=2;
{u32 x=LD(u8,1,(53u+r7),4876029u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6707;
L4a6703:steps+=2;
r0=r6;
goto L4a6712;
L4a6707:steps+=2;
r0=r7;
{u32 t=4876656u,p=r4-4;ST(u32,4,p,4876046u,4876041u);r4=p;pc=t;goto out;}
L4a670e:steps+=1;
r2=LD(u32,4,(104u+r4),4876046u);
L4a6712:steps+=1;
ST(u32,4,(0u+r3),r0,4876050u);
L4a6714:steps+=3;
r3=LD(u32,4,(4u+r2),4876052u);
{u32 x=LD(u32,4,(8u+r3),4876055u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6799;
L4a671c:steps+=2;
{u32 x=LD(u8,1,(53u+r7),4876060u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6729;
L4a6722:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4876068u);
goto L4a6799;
L4a6729:steps+=2;
r0=r7;
{u32 t=5525024u,p=r4-4;ST(u32,4,p,4876080u,4876075u);r4=p;pc=t;goto out;}
L4a6730:steps+=3;
r2=LD(u32,4,(104u+r4),4876080u);
ST(u32,4,(8u+r3),r0,4876084u);
goto L4a6799;
L4a6739:steps+=5;
ST(u32,4,(4u+r0),r1,4876089u);
r0=LD(u32,4,(0u+r5),4876092u);
ST(u32,4,(0u+r1),r0,4876095u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),4876097u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a674a;
L4a6746:steps+=2;
r6=r1;
goto L4a6764;
L4a674a:steps+=3;
{u32 x=LD(u8,1,(53u+r7),4876106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4876110u);
if(!zf)goto L4a6756;
L4a6753:steps+=1;
ST(u32,4,(4u+r7),r6,4876115u);
L4a6756:steps+=5;
ST(u32,4,(0u+r6),r7,4876118u);
r2=LD(u32,4,(8u+r5),4876120u);
ST(u32,4,(8u+r1),r2,4876123u);
r0=LD(u32,4,(8u+r5),4876126u);
ST(u32,4,(4u+r0),r1,4876129u);
L4a6764:steps+=4;
r2=LD(u32,4,(104u+r4),4876132u);
r0=LD(u32,4,(4u+r2),4876136u);
{u32 x=LD(u32,4,(4u+r0),4876139u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6775;
L4a6770:steps+=2;
ST(u32,4,(4u+r0),r1,4876144u);
goto L4a6783;
L4a6775:steps+=3;
r0=LD(u32,4,(4u+r5),4876149u);
{u32 x=LD(u32,4,(0u+r0),4876152u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6780;
L4a677c:steps+=2;
ST(u32,4,(0u+r0),r1,4876156u);
goto L4a6783;
L4a6780:steps+=1;
ST(u32,4,(8u+r0),r1,4876160u);
L4a6783:steps+=7;
r0=LD(u32,4,(4u+r5),4876163u);
ST(u32,4,(4u+r1),r0,4876166u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(52u+r5),4876169u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r1),4876172u)))<<0)&255u);
ST(u8,1,(52u+r1),((r2>>0)&255u),4876175u);
r2=LD(u32,4,(104u+r4),4876178u);
ST(u8,1,(52u+r5),((r0>>0)&255u),4876182u);
L4a6799:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(52u+r5),4876187u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a68a7;
L4a67a4:steps+=3;
r0=LD(u32,4,(4u+r2),4876196u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4876199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a68a4;
L4a67b0:steps+=2;
{u32 x=LD(u8,1,(52u+r7),4876208u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a68a4;
L4a67b9:steps+=3;
r1=LD(u32,4,(0u+r6),4876217u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a682a;
L4a67bf:steps+=3;
r1=LD(u32,4,(8u+r6),4876223u);
{u32 x=LD(u8,1,(52u+r1),4876226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a67de;
L4a67c8:steps+=5;
ST(u8,1,(52u+r1),((r3>>0)&255u),4876232u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4876235u);r4=p;}
r1=r6;
ST(u8,1,(52u+r6),0u,4876238u);
{u32 t=5529024u,p=r4-4;ST(u32,4,p,4876247u,4876242u);r4=p;pc=t;goto out;}
L4a67d7:steps+=2;
r1=LD(u32,4,(8u+r6),4876247u);
r2=LD(u32,4,(104u+r4),4876250u);
L4a67de:steps+=2;
{u32 x=LD(u8,1,(53u+r1),4876254u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a685e;
L4a67e4:steps+=3;
r0=LD(u32,4,(0u+r1),4876260u);
{u32 x=LD(u8,1,(52u+r0),4876262u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a67f3;
L4a67eb:steps+=3;
r0=LD(u32,4,(8u+r1),4876267u);
{u32 x=LD(u8,1,(52u+r0),4876270u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a685a;
L4a67f3:steps+=3;
r0=LD(u32,4,(8u+r1),4876275u);
{u32 x=LD(u8,1,(52u+r0),4876278u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6811;
L4a67fb:steps+=5;
r0=LD(u32,4,(0u+r1),4876283u);
ST(u8,1,(52u+r0),((r3>>0)&255u),4876285u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4876288u);r4=p;}
ST(u8,1,(52u+r1),0u,4876289u);
{u32 t=4876688u,p=r4-4;ST(u32,4,p,4876298u,4876293u);r4=p;pc=t;goto out;}
L4a680a:steps+=2;
r1=LD(u32,4,(8u+r6),4876298u);
r2=LD(u32,4,(104u+r4),4876301u);
L4a6811:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r6),4876305u)))<<0)&255u);
ST(u8,1,(52u+r1),((r0>>0)&255u),4876308u);
ST(u8,1,(52u+r6),((r3>>0)&255u),4876311u);
r1=LD(u32,4,(8u+r1),4876314u);
ST(u8,1,(52u+r1),((r3>>0)&255u),4876317u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4876320u);r4=p;}
r1=r6;
{u32 t=5529024u,p=r4-4;ST(u32,4,p,4876328u,4876323u);r4=p;pc=t;goto out;}
L4a6828:steps+=1;
goto L4a68a4;
L4a682a:steps+=2;
{u32 x=LD(u8,1,(52u+r1),4876330u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6845;
L4a6830:steps+=5;
ST(u8,1,(52u+r1),((r3>>0)&255u),4876336u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4876339u);r4=p;}
r1=r6;
ST(u8,1,(52u+r6),0u,4876342u);
{u32 t=4876688u,p=r4-4;ST(u32,4,p,4876351u,4876346u);r4=p;pc=t;goto out;}
L4a683f:steps+=2;
r1=LD(u32,4,(0u+r6),4876351u);
r2=LD(u32,4,(104u+r4),4876353u);
L4a6845:steps+=2;
{u32 x=LD(u8,1,(53u+r1),4876357u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a685e;
L4a684b:steps+=3;
r0=LD(u32,4,(8u+r1),4876363u);
{u32 x=LD(u8,1,(52u+r0),4876366u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6871;
L4a6853:steps+=3;
r0=LD(u32,4,(0u+r1),4876371u);
{u32 x=LD(u8,1,(52u+r0),4876373u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6871;
L4a685a:steps+=1;
ST(u8,1,(52u+r1),0u,4876378u);
L4a685e:steps+=5;
r1=LD(u32,4,(4u+r2),4876382u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4876387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4876390u);
if(!zf){if(steps>=X->end){pc=4876208u;goto out_flags;}goto L4a67b0;}
L4a686f:steps+=1;
goto L4a68a4;
L4a6871:steps+=3;
r0=LD(u32,4,(0u+r1),4876401u);
{u32 x=LD(u8,1,(52u+r0),4876403u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a688e;
L4a6878:steps+=5;
r0=LD(u32,4,(8u+r1),4876408u);
ST(u8,1,(52u+r0),((r3>>0)&255u),4876411u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4876414u);r4=p;}
ST(u8,1,(52u+r1),0u,4876415u);
{u32 t=5529024u,p=r4-4;ST(u32,4,p,4876424u,4876419u);r4=p;pc=t;goto out;}
L4a6888:steps+=2;
r1=LD(u32,4,(0u+r6),4876424u);
r2=LD(u32,4,(104u+r4),4876426u);
L4a688e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r6),4876430u)))<<0)&255u);
ST(u8,1,(52u+r1),((r0>>0)&255u),4876433u);
ST(u8,1,(52u+r6),((r3>>0)&255u),4876436u);
r1=LD(u32,4,(0u+r1),4876439u);
ST(u8,1,(52u+r1),((r3>>0)&255u),4876441u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4876444u);r4=p;}
r1=r6;
{u32 t=4876688u,p=r4-4;ST(u32,4,p,4876452u,4876447u);r4=p;pc=t;goto out;}
L4a68a4:steps+=1;
ST(u8,1,(52u+r7),((r3>>0)&255u),4876452u);
L4a68a7:steps+=2;
{u32 x=LD(u32,4,(36u+r5),4876455u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a68b9;
L4a68ad:steps+=3;
r2=LD(u32,4,(16u+r5),4876461u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4876464u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4876470u,4876465u);r4=p;pc=t;goto out;}
L4a68b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a68b9:steps+=5;
ST(u32,4,(36u+r5),15u,4876473u);
ST(u32,4,(32u+r5),0u,4876480u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4876487u);r4=p;}
ST(u8,1,(16u+r5),0u,4876488u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4876497u,4876492u);r4=p;pc=t;goto out;}
L4a68d1:steps+=5;
r1=LD(u32,4,(108u+r4),4876497u);
r0=LD(u32,4,(8u+r1),4876501u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a68e5;
L4a68df:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4876514u);
L4a68e5:steps+=14;
r0=LD(u32,4,(108u+r4),4876517u);
r1=LD(u32,4,(112u+r4),4876521u);
r2=LD(u32,4,(116u+r4),4876525u);
ST(u32,4,(0u+r0),r1,4876529u);
ST(u32,4,(4u+r0),r2,4876531u);
r1=LD(u32,4,(88u+r4),4876534u);
ST(u32,4,(0u+X->fs),r1,4876538u);
{u32 x=LD(u32,4,r4,4876545u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4876546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4876547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4876548u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4876549u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4876553u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876560u:goto L4a6910;
case 4876579u:goto L4a6923;
case 4876590u:goto L4a692e;
case 4876598u:goto L4a6936;
case 4876607u:goto L4a693f;
case 4876610u:goto L4a6942;
case 4876629u:goto L4a6955;
case 4876639u:goto L4a695f;
default:goto out_flags;}
L4a6910:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4876560u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4876561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4876562u);r4=p;}
r6=LD(u32,4,(16u+r4),4876563u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(53u+r6),4876569u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4876572u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L4a695f;
L4a6923:steps+=4;
r0=LD(u32,4,(8u+r7),4876579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4876582u);r4=p;}
r1=r5;
{u32 t=4876560u,p=r4-4;ST(u32,4,p,4876590u,4876585u);r4=p;pc=t;goto out;}
L4a692e:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4876590u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4876594u);
if(cf)goto L4a6942;
L4a6936:steps+=3;
r1=LD(u32,4,(16u+r6),4876598u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4876601u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4876607u,4876602u);r4=p;pc=t;goto out;}
L4a693f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a6942:steps+=5;
ST(u32,4,(36u+r6),15u,4876610u);
ST(u32,4,(32u+r6),r3,4876617u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4876620u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),4876621u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4876629u,4876624u);r4=p;pc=t;goto out;}
L4a6955:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(53u+r7),4876632u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=4876579u;goto out_flags;}goto L4a6923;}
L4a695f:steps+=5;
{u32 x=LD(u32,4,r4,4876639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4876640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4876641u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4876642u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4876643u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876656u:goto L4a6970;
case 4876664u:goto L4a6978;
case 4876674u:goto L4a6982;
default:goto out_flags;}
L4a6970:steps+=3;
r1=LD(u32,4,(0u+r0),4876656u);
{u32 x=LD(u8,1,(53u+r1),4876658u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6982;
L4a6978:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4876666u);
{u32 x=LD(u8,1,(53u+r1),4876668u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4876664u;goto out_flags;}goto L4a6978;}
L4a6982:steps+=1;
{pc=LD(u32,4,r4,4876674u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876688u:goto L4a6990;
case 4876704u:goto L4a69a0;
case 4876707u:goto L4a69a3;
case 4876725u:goto L4a69b5;
case 4876737u:goto L4a69c1;
case 4876745u:goto L4a69c9;
case 4876757u:goto L4a69d5;
default:goto out_flags;}
L4a6990:steps+=6;
r0=LD(u32,4,(0u+r1),4876688u);
r2=LD(u32,4,(8u+r0),4876690u);
ST(u32,4,(0u+r1),r2,4876693u);
r2=LD(u32,4,(8u+r0),4876695u);
{u32 x=LD(u8,1,(53u+r2),4876698u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a69a3;
L4a69a0:steps+=1;
ST(u32,4,(4u+r2),r1,4876704u);
L4a69a3:steps+=6;
r2=LD(u32,4,(4u+r1),4876707u);
ST(u32,4,(4u+r0),r2,4876710u);
r2=LD(u32,4,(4u+r4),4876713u);
r2=LD(u32,4,(4u+r2),4876717u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4876720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a69c1;
L4a69b5:steps+=4;
ST(u32,4,(4u+r2),r0,4876725u);
ST(u32,4,(8u+r0),r1,4876728u);
ST(u32,4,(4u+r1),r0,4876731u);
{pc=LD(u32,4,r4,4876734u);r4+=8;goto out;}
L4a69c1:steps+=3;
r2=LD(u32,4,(4u+r1),4876737u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4876740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a69d5;
L4a69c9:steps+=4;
ST(u32,4,(8u+r2),r0,4876745u);
ST(u32,4,(8u+r0),r1,4876748u);
ST(u32,4,(4u+r1),r0,4876751u);
{pc=LD(u32,4,r4,4876754u);r4+=8;goto out;}
L4a69d5:steps+=4;
ST(u32,4,(0u+r2),r0,4876757u);
ST(u32,4,(8u+r0),r1,4876759u);
ST(u32,4,(4u+r1),r0,4876762u);
{pc=LD(u32,4,r4,4876765u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a69e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876768u:goto L4a69e0;
case 4876778u:goto L4a69ea;
default:goto out_flags;}
L4a69e0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4876768u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4876769u);r4=p;}
r6=r1;
{u32 t=4880336u,p=r4-4;ST(u32,4,p,4876778u,4876773u);r4=p;pc=t;goto out;}
L4a69ea:steps+=2;
{u32 x=LD(u32,4,r4,4876778u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4876779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a69f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876784u:goto L4a69f0;
default:goto out_flags;}
L4a69f0:steps+=10;
r0=LD(u32,4,(4u+r4),4876784u);
r2=LD(u32,4,(112u+r1),4876788u);
ST(u32,4,(0u+r0),r2,4876791u);
r2=LD(u32,4,(116u+r1),4876793u);
ST(u32,4,(4u+r0),r2,4876796u);
r2=LD(u32,4,(120u+r1),4876799u);
r1=LD(u32,4,(124u+r1),4876802u);
ST(u32,4,(8u+r0),r2,4876805u);
ST(u32,4,(12u+r0),r1,4876808u);
{pc=LD(u32,4,r4,4876811u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876816u:goto L4a6a10;
case 4876831u:goto L4a6a1f;
default:goto out_flags;}
L4a6a10:steps+=3;
r0=LD(u32,4,(4u+r4),4876816u);
ST(u32,4,(292u+r1),r0,4876820u);
{u32 t=4891600u,p=r4-4;ST(u32,4,p,4876831u,4876826u);r4=p;pc=t;goto out;}
L4a6a1f:steps+=1;
{pc=LD(u32,4,r4,4876831u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876848u:goto L4a6a30;
case 4876863u:goto L4a6a3f;
default:goto out_flags;}
L4a6a30:steps+=3;
r0=LD(u32,4,(4u+r4),4876848u);
ST(u32,4,(296u+r1),r0,4876852u);
{u32 t=4891600u,p=r4-4;ST(u32,4,p,4876863u,4876858u);r4=p;pc=t;goto out;}
L4a6a3f:steps+=1;
{pc=LD(u32,4,r4,4876863u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876880u:goto L4a6a50;
case 4876892u:goto L4a6a5c;
default:goto out_flags;}
L4a6a50:steps+=3;
r0=LD(u32,4,(4u+r4),4876880u);
ST(u32,4,(96u+r1),r0,4876884u);
{u32 t=4891600u,p=r4-4;ST(u32,4,p,4876892u,4876887u);r4=p;pc=t;goto out;}
L4a6a5c:steps+=1;
{pc=LD(u32,4,r4,4876892u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876896u:goto L4a6a60;
case 4876908u:goto L4a6a6c;
default:goto out_flags;}
L4a6a60:steps+=3;
r0=LD(u32,4,(4u+r4),4876896u);
ST(u32,4,(100u+r1),r0,4876900u);
{u32 t=4891600u,p=r4-4;ST(u32,4,p,4876908u,4876903u);r4=p;pc=t;goto out;}
L4a6a6c:steps+=1;
{pc=LD(u32,4,r4,4876908u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876912u:goto L4a6a70;
case 4876929u:goto L4a6a81;
case 4876943u:goto L4a6a8f;
default:goto out_flags;}
L4a6a70:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4876912u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r4),4876915u);
r0=LD(u32,4,(0u+r6),4876919u);
r2=LD(u32,4,(64u+r0),4876921u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4876924u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4876929u,4876927u);r4=p;pc=t;goto out;}
L4a6a81:steps+=6;
r1=LD(u32,4,(12u+r4),4876929u);
r0=LD(u32,4,(0u+r6),4876933u);
r2=LD(u32,4,(68u+r0),4876935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4876938u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4876943u,4876941u);r4=p;pc=t;goto out;}
L4a6a8f:steps+=2;
{u32 x=LD(u32,4,r4,4876943u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4876944u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876960u:goto L4a6aa0;
case 4876972u:goto L4a6aac;
default:goto out_flags;}
L4a6aa0:steps+=3;
r0=LD(u32,4,(4u+r4),4876960u);
ST(u32,4,(104u+r1),r0,4876964u);
{u32 t=4891600u,p=r4-4;ST(u32,4,p,4876972u,4876967u);r4=p;pc=t;goto out;}
L4a6aac:steps+=1;
{pc=LD(u32,4,r4,4876972u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876976u:goto L4a6ab0;
case 4876988u:goto L4a6abc;
default:goto out_flags;}
L4a6ab0:steps+=3;
r0=LD(u32,4,(4u+r4),4876976u);
ST(u32,4,(108u+r1),r0,4876980u);
{u32 t=4891600u,p=r4-4;ST(u32,4,p,4876988u,4876983u);r4=p;pc=t;goto out;}
L4a6abc:steps+=1;
{pc=LD(u32,4,r4,4876988u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876992u:goto L4a6ac0;
case 4877025u:goto L4a6ae1;
default:goto out_flags;}
L4a6ac0:steps+=9;
r0=LD(u32,4,(4u+r4),4876992u);
r2=LD(u32,4,(8u+r4),4876996u);
ST(u32,4,(96u+r1),r0,4877000u);
r0=LD(u32,4,(12u+r4),4877003u);
ST(u32,4,(100u+r1),r2,4877007u);
r2=LD(u32,4,(16u+r4),4877010u);
ST(u32,4,(104u+r1),r0,4877014u);
ST(u32,4,(108u+r1),r2,4877017u);
{u32 t=4891600u,p=r4-4;ST(u32,4,p,4877025u,4877020u);r4=p;pc=t;goto out;}
L4a6ae1:steps+=1;
{pc=LD(u32,4,r4,4877025u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4877040u:goto L4a6af0;
case 4877072u:goto L4a6b10;
default:goto out_flags;}
L4a6af0:steps+=10;
r0=LD(u32,4,(4u+r4),4877040u);
r2=LD(u32,4,(0u+r0),4877044u);
ST(u32,4,(96u+r1),r2,4877046u);
r2=LD(u32,4,(4u+r0),4877049u);
ST(u32,4,(100u+r1),r2,4877052u);
r2=LD(u32,4,(8u+r0),4877055u);
ST(u32,4,(104u+r1),r2,4877058u);
r0=LD(u32,4,(12u+r0),4877061u);
ST(u32,4,(108u+r1),r0,4877064u);
{u32 t=4891600u,p=r4-4;ST(u32,4,p,4877072u,4877067u);r4=p;pc=t;goto out;}
L4a6b10:steps+=1;
{pc=LD(u32,4,r4,4877072u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4877088u:goto L4a6b20;
default:goto out_flags;}
L4a6b20:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4877088u)))<<0)&255u);
ST(u8,1,(312u+r1),((r0>>0)&255u),4877092u);
{pc=LD(u32,4,r4,4877098u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4877104u:goto L4a6b30;
default:goto out_flags;}
L4a6b30:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4877104u)))<<0)&255u);
ST(u8,1,(313u+r1),((r0>>0)&255u),4877108u);
{pc=LD(u32,4,r4,4877114u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4877120u:goto L4a6b40;
default:goto out_flags;}
L4a6b40:steps+=10;
r0=LD(u32,4,(4u+r4),4877120u);
r2=LD(u32,4,(96u+r1),4877124u);
ST(u32,4,(0u+r0),r2,4877127u);
r2=LD(u32,4,(100u+r1),4877129u);
ST(u32,4,(4u+r0),r2,4877132u);
r2=LD(u32,4,(104u+r1),4877135u);
r1=LD(u32,4,(108u+r1),4877138u);
ST(u32,4,(8u+r0),r2,4877141u);
ST(u32,4,(12u+r0),r1,4877144u);
{pc=LD(u32,4,r4,4877147u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4877152u:goto L4a6b60;
default:goto out_flags;}
L4a6b60:steps+=2;
r0=LD(u32,4,(304u+r1),4877152u);
{pc=LD(u32,4,r4,4877158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4877168u:goto L4a6b70;
default:goto out_flags;}
L4a6b70:steps+=2;
r0=LD(u32,4,(308u+r1),4877168u);
{pc=LD(u32,4,r4,4877174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4877184u:goto L4a6b80;
default:goto out_flags;}
L4a6b80:steps+=2;
r0=LD(u32,4,(104u+r1),4877184u);
{pc=LD(u32,4,r4,4877187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4877200u:goto L4a6b90;
default:goto out_flags;}
L4a6b90:steps+=2;
r0=LD(u32,4,(108u+r1),4877200u);
{pc=LD(u32,4,r4,4877203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4877216u:goto L4a6ba0;
case 4877288u:goto L4a6be8;
case 4877297u:goto L4a6bf1;
case 4877310u:goto L4a6bfe;
case 4877327u:goto L4a6c0f;
case 4877343u:goto L4a6c1f;
case 4877353u:goto L4a6c29;
case 4877356u:goto L4a6c2c;
case 4877396u:goto L4a6c54;
case 4877400u:goto L4a6c58;
case 4877406u:goto L4a6c5e;
case 4877416u:goto L4a6c68;
case 4877419u:goto L4a6c6b;
case 4877426u:goto L4a6c72;
case 4877448u:goto L4a6c88;
case 4877452u:goto L4a6c8c;
case 4877458u:goto L4a6c92;
case 4877468u:goto L4a6c9c;
case 4877471u:goto L4a6c9f;
case 4877481u:goto L4a6ca9;
case 4877503u:goto L4a6cbf;
case 4877507u:goto L4a6cc3;
case 4877513u:goto L4a6cc9;
case 4877523u:goto L4a6cd3;
case 4877526u:goto L4a6cd6;
case 4877536u:goto L4a6ce0;
case 4877558u:goto L4a6cf6;
case 4877566u:goto L4a6cfe;
case 4877571u:goto L4a6d03;
case 4877581u:goto L4a6d0d;
case 4877591u:goto L4a6d17;
case 4877599u:goto L4a6d1f;
case 4877604u:goto L4a6d24;
case 4877614u:goto L4a6d2e;
case 4877624u:goto L4a6d38;
case 4877632u:goto L4a6d40;
case 4877637u:goto L4a6d45;
case 4877647u:goto L4a6d4f;
case 4877657u:goto L4a6d59;
case 4877665u:goto L4a6d61;
case 4877670u:goto L4a6d66;
case 4877677u:goto L4a6d6d;
case 4877687u:goto L4a6d77;
case 4877695u:goto L4a6d7f;
case 4877700u:goto L4a6d84;
case 4877707u:goto L4a6d8b;
case 4877717u:goto L4a6d95;
case 4877725u:goto L4a6d9d;
case 4877730u:goto L4a6da2;
case 4877737u:goto L4a6da9;
case 4877747u:goto L4a6db3;
case 4877755u:goto L4a6dbb;
case 4877760u:goto L4a6dc0;
case 4877767u:goto L4a6dc7;
case 4877772u:goto L4a6dcc;
case 4877775u:goto L4a6dcf;
case 4877801u:goto L4a6de9;
default:goto out_flags;}
L4a6ba0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4877216u);r4=p;}
{u32 x=7076112u,p=r4-4;ST(u32,4,p,x,4877218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4877223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4877229u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4877233u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4877240u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877244u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4877245u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4877246u);r4=p;}
r0=LD(u32,4,(7721152u),4877247u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4877254u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4877259u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
ST(u32,4,(40u+r4),15u,4877269u);
ST(u32,4,(36u+r4),r3,4877277u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4877281u);
r6=(1u+r0);
L4a6be8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4877288u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4877288u;goto out_flags;}goto L4a6be8;}
L4a6bf1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4877299u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877300u);r4=p;}
r1=(24u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4877310u,4877305u);r4=p;pc=t;goto out;}
L4a6bfe:steps+=4;
ST(u32,4,(84u+r4),r3,4877310u);
r3=(16u+r4);
r7=(44u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4877327u,4877322u);r4=p;pc=t;goto out;}
L4a6c0f:steps+=4;
r6=16u;
ST(u8,1,(84u+r4),2u,4877332u);
{u32 x=LD(u32,4,(40u+r4),4877337u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a6c2c;
L4a6c1f:steps+=3;
r0=LD(u32,4,(20u+r4),4877343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4877347u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4877353u,4877348u);r4=p;pc=t;goto out;}
L4a6c29:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a6c2c:steps+=11;
r1=LD(u32,4,(64u+r4),4877356u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4877360u);r4=p;}
{u32 x=7355400u,p=r4-4;ST(u32,4,p,x,4877362u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877369u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877370u);r4=p;}
r1=(60u+r4);
ST(u32,4,(56u+r4),15u,4877375u);
ST(u32,4,(52u+r4),r3,4877383u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4877387u);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4877396u,4877391u);r4=p;pc=t;goto out;}
L4a6c54:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6c72;
L4a6c58:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4877400u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a6c6b;
L4a6c5e:steps+=3;
r2=LD(u32,4,(48u+r4),4877406u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4877410u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4877416u,4877411u);r4=p;pc=t;goto out;}
L4a6c68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a6c6b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4a6dcf;
L4a6c72:steps+=7;
r0=LD(u32,4,(64u+r4),4877426u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4877430u);r4=p;}
{u32 x=7355408u,p=r4-4;ST(u32,4,p,x,4877432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4877437u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877438u);r4=p;}
r1=(60u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4877448u,4877443u);r4=p;pc=t;goto out;}
L4a6c88:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6ca9;
L4a6c8c:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4877452u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a6c9f;
L4a6c92:steps+=3;
r1=LD(u32,4,(48u+r4),4877458u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877462u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4877468u,4877463u);r4=p;pc=t;goto out;}
L4a6c9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a6c9f:steps+=2;
r0=1u;
goto L4a6dcf;
L4a6ca9:steps+=7;
r2=LD(u32,4,(64u+r4),4877481u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4877485u);r4=p;}
{u32 x=7324832u,p=r4-4;ST(u32,4,p,x,4877487u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4877492u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877493u);r4=p;}
r1=(60u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4877503u,4877498u);r4=p;pc=t;goto out;}
L4a6cbf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6ce0;
L4a6cc3:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4877507u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a6cd6;
L4a6cc9:steps+=3;
r0=LD(u32,4,(48u+r4),4877513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4877517u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4877523u,4877518u);r4=p;pc=t;goto out;}
L4a6cd3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a6cd6:steps+=2;
r0=2u;
goto L4a6dcf;
L4a6ce0:steps+=7;
r1=LD(u32,4,(64u+r4),4877536u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4877540u);r4=p;}
{u32 x=7355416u,p=r4-4;ST(u32,4,p,x,4877542u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877547u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877548u);r4=p;}
r1=(60u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4877558u,4877553u);r4=p;pc=t;goto out;}
L4a6cf6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(!zf)goto L4a6d0d;
L4a6cfe:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4877571u,4877566u);r4=p;pc=t;goto out;}
L4a6d03:steps+=2;
r0=3u;
goto L4a6dcf;
L4a6d0d:steps+=2;
r6=7355424u;
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4877591u,4877586u);r4=p;pc=t;goto out;}
L4a6d17:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L4a6d2e;
L4a6d1f:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4877604u,4877599u);r4=p;pc=t;goto out;}
L4a6d24:steps+=2;
r0=4u;
goto L4a6dcf;
L4a6d2e:steps+=2;
r6=7355432u;
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4877624u,4877619u);r4=p;pc=t;goto out;}
L4a6d38:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L4a6d4f;
L4a6d40:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4877637u,4877632u);r4=p;pc=t;goto out;}
L4a6d45:steps+=2;
r0=5u;
goto L4a6dcf;
L4a6d4f:steps+=2;
r6=7355444u;
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4877657u,4877652u);r4=p;pc=t;goto out;}
L4a6d59:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L4a6d6d;
L4a6d61:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4877670u,4877665u);r4=p;pc=t;goto out;}
L4a6d66:steps+=2;
r0=6u;
goto L4a6dcf;
L4a6d6d:steps+=2;
r6=7355456u;
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4877687u,4877682u);r4=p;pc=t;goto out;}
L4a6d77:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L4a6d8b;
L4a6d7f:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4877700u,4877695u);r4=p;pc=t;goto out;}
L4a6d84:steps+=2;
r0=7u;
goto L4a6dcf;
L4a6d8b:steps+=2;
r6=7355468u;
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4877717u,4877712u);r4=p;pc=t;goto out;}
L4a6d95:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L4a6da9;
L4a6d9d:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4877730u,4877725u);r4=p;pc=t;goto out;}
L4a6da2:steps+=2;
r0=8u;
goto L4a6dcf;
L4a6da9:steps+=2;
r6=7355476u;
{u32 t=4322432u,p=r4-4;ST(u32,4,p,4877747u,4877742u);r4=p;pc=t;goto out;}
L4a6db3:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(44u+r4);
if(zf)goto L4a6dc7;
L4a6dbb:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4877760u,4877755u);r4=p;pc=t;goto out;}
L4a6dc0:steps+=2;
r0=9u;
goto L4a6dcf;
L4a6dc7:steps+=1;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4877772u,4877767u);r4=p;pc=t;goto out;}
L4a6dcc:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a6dcf:steps+=9;
r1=LD(u32,4,(76u+r4),4877775u);
ST(u32,4,(0u+X->fs),r1,4877779u);
{u32 x=LD(u32,4,r4,4877786u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4877787u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4877788u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4877789u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),4877790u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4877801u,4877796u);r4=p;pc=t;goto out;}
L4a6de9:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4877804u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4877808u:goto L4a6df0;
case 4877815u:goto L4a6df7;
case 4877868u:goto L4a6e2c;
case 4877872u:goto L4a6e30;
case 4877878u:goto L4a6e36;
case 4877915u:goto L4a6e5b;
case 4877920u:goto L4a6e60;
case 4877942u:goto L4a6e76;
default:goto out_flags;}
L4a6df0:steps+=3;
{u32 x=LD(u8,1,(25u+r0),4877808u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4877812u);r4=p;}
if(zf)goto L4a6e30;
L4a6df7:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=4877815u;if(X->exec(X->cpu,3,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877815u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0),4877818u);
r6=LD(u32,4,(0u+r1),4877820u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4877825u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877825u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4877829u;if(X->exec(X->cpu,3,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877829u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4877832u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877832u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4877835u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4877837u;if(X->exec(X->cpu,3,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877837u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(72u+r6),4877840u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4877846u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877846u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4877850u;if(X->exec(X->cpu,7,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877850u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4877854u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877854u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4877858u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877858u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4877862u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877862u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4877865u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4877868u,4877866u);r4=p;pc=t;goto out;}
L4a6e2c:steps+=2;
{u32 x=LD(u32,4,r4,4877868u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4877869u);r4+=12;goto out;}
L4a6e30:steps+=2;
{u32 x=LD(u8,1,(24u+r0),4877872u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6e60;
L4a6e36:steps+=15;
r1=LD(u32,4,(0u+r0),4877878u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4877880u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877880u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(0u+r1),4877884u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4877886u);r4=p;}
r7=LD(u32,4,(20u+r0),4877887u);
r0=LD(u32,4,(16u+r0),4877890u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4877893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4877894u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4877898u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877898u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4877902u;if(X->exec(X->cpu,7,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877902u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4877906u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877906u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4877909u);r4=p;}
r2=LD(u32,4,(64u+r6),4877910u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4877915u,4877913u);r4=p;pc=t;goto out;}
L4a6e5b:steps+=3;
{u32 x=LD(u32,4,r4,4877915u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4877916u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4877917u);r4+=12;goto out;}
L4a6e60:steps+=10;
r1=LD(u32,4,(12u+r4),4877920u);
r0=LD(u32,4,(0u+r0),4877924u);
r6=LD(u32,4,(0u+r0),4877926u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877928u);r4=p;}
r1=LD(u32,4,(12u+r4),4877929u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877933u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4877934u);r4=p;}
r2=LD(u32,4,(60u+r6),4877935u);
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4877942u,4877940u);r4=p;pc=t;goto out;}
L4a6e76:steps+=2;
{u32 x=LD(u32,4,r4,4877942u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4877943u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a6e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4877952u:goto L4a6e80;
case 4878001u:goto L4a6eb1;
case 4878121u:goto L4a6f29;
case 4878187u:goto L4a6f6b;
case 4878214u:goto L4a6f86;
case 4878225u:goto L4a6f91;
case 4878230u:goto L4a6f96;
case 4878246u:goto L4a6fa6;
case 4878248u:goto L4a6fa8;
case 4878260u:goto L4a6fb4;
case 4878270u:goto L4a6fbe;
case 4878273u:goto L4a6fc1;
case 4878313u:goto L4a6fe9;
case 4878349u:goto L4a700d;
case 4878361u:goto L4a7019;
case 4878371u:goto L4a7023;
case 4878374u:goto L4a7026;
case 4878408u:goto L4a7048;
case 4878445u:goto L4a706d;
case 4878457u:goto L4a7079;
case 4878467u:goto L4a7083;
case 4878470u:goto L4a7086;
case 4878504u:goto L4a70a8;
case 4878540u:goto L4a70cc;
case 4878552u:goto L4a70d8;
case 4878562u:goto L4a70e2;
case 4878565u:goto L4a70e5;
case 4878599u:goto L4a7107;
case 4878635u:goto L4a712b;
case 4878647u:goto L4a7137;
case 4878657u:goto L4a7141;
case 4878660u:goto L4a7144;
case 4878694u:goto L4a7166;
case 4878730u:goto L4a718a;
case 4878742u:goto L4a7196;
case 4878752u:goto L4a71a0;
case 4878755u:goto L4a71a3;
case 4878789u:goto L4a71c5;
case 4878825u:goto L4a71e9;
case 4878837u:goto L4a71f5;
case 4878847u:goto L4a71ff;
case 4878850u:goto L4a7202;
case 4878884u:goto L4a7224;
case 4878939u:goto L4a725b;
case 4878953u:goto L4a7269;
case 4878963u:goto L4a7273;
case 4878966u:goto L4a7276;
case 4879013u:goto L4a72a5;
case 4879049u:goto L4a72c9;
case 4879061u:goto L4a72d5;
case 4879071u:goto L4a72df;
case 4879074u:goto L4a72e2;
case 4879108u:goto L4a7304;
case 4879140u:goto L4a7324;
case 4879152u:goto L4a7330;
case 4879162u:goto L4a733a;
case 4879165u:goto L4a733d;
case 4879199u:goto L4a735f;
case 4879235u:goto L4a7383;
case 4879251u:goto L4a7393;
case 4879261u:goto L4a739d;
case 4879264u:goto L4a73a0;
case 4879301u:goto L4a73c5;
case 4879342u:goto L4a73ee;
case 4879354u:goto L4a73fa;
case 4879364u:goto L4a7404;
case 4879367u:goto L4a7407;
case 4879401u:goto L4a7429;
case 4879437u:goto L4a744d;
case 4879449u:goto L4a7459;
case 4879459u:goto L4a7463;
case 4879462u:goto L4a7466;
case 4879496u:goto L4a7488;
case 4879532u:goto L4a74ac;
case 4879539u:goto L4a74b3;
case 4879549u:goto L4a74bd;
case 4879552u:goto L4a74c0;
default:goto out_flags;}
L4a6e80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4877952u);r4=p;}
{u32 x=7163488u,p=r4-4;ST(u32,4,p,x,4877954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4877959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4877965u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877969u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4877970u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4877971u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4877972u);r4=p;}
r0=LD(u32,4,(7721152u),4877973u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4877980u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4877985u);
r6=LD(u32,4,(100u+r4),4877991u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4877995u);r4=p;}
{u32 t=4928480u,p=r4-4;ST(u32,4,p,4878001u,4877996u);r4=p;pc=t;goto out;}
L4a6eb1:steps+=26;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(92u+r4),r3,4878003u);
ST(u32,4,(0u+r6),7355964u,4878007u);
ST(u32,4,(96u+r6),r3,4878013u);
ST(u32,4,(100u+r6),r3,4878016u);
ST(u32,4,(104u+r6),r3,4878019u);
ST(u32,4,(108u+r6),r3,4878022u);
ST(u32,4,(112u+r6),r3,4878025u);
ST(u32,4,(116u+r6),r3,4878028u);
ST(u32,4,(120u+r6),r3,4878031u);
ST(u32,4,(124u+r6),r3,4878034u);
r5=15u;
ST(u32,4,(156u+r6),r5,4878042u);
ST(u32,4,(152u+r6),r3,4878048u);
ST(u8,1,(136u+r6),((r3>>0)&255u),4878054u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4878060u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4878060u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4878062u;if(X->exec(X->cpu,20,67697274519724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4878062u;}LOAD_REGS;LOAD_FLAGS;
r0=(192u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4878074u;if(X->exec(X->cpu,20,67697274519720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4878074u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(160u+r6),r3,4878080u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4878086u;if(X->exec(X->cpu,5,67697274519716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4878086u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(180u+r6),r3,4878092u);
ST(u32,4,(176u+r6),r3,4878098u);
ST(u8,1,(184u+r6),((r3>>0)&255u),4878104u);
ST(u8,1,(185u+r6),((r3>>0)&255u),4878110u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4878121u,4878116u);r4=p;pc=t;goto out;}
L4a6f29:steps+=12;
ST(u32,4,(212u+r6),r3,4878121u);
ST(u32,4,(216u+r6),r3,4878127u);
ST(u32,4,(220u+r6),r3,4878133u);
ST(u32,4,(228u+r6),r3,4878139u);
ST(u32,4,(232u+r6),r3,4878145u);
ST(u32,4,(236u+r6),r3,4878151u);
ST(u32,4,(272u+r6),r5,4878157u);
ST(u32,4,(268u+r6),r3,4878163u);
ST(u8,1,(252u+r6),((r3>>0)&255u),4878169u);
r1=r6;
ST(u8,1,(92u+r4),4u,4878177u);
{u32 t=4879888u,p=r4-4;ST(u32,4,p,4878187u,4878182u);r4=p;pc=t;goto out;}
L4a6f6b:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4878187u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4878188u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4878197u);
ST(u32,4,(56u+r4),r3,4878201u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4878205u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4878214u,4878209u);r4=p;pc=t;goto out;}
L4a6f86:steps+=3;
ST(u8,1,(92u+r4),5u,4878214u);
{u32 x=LD(u32,4,(48u+r4),4878219u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6f96;
L4a6f91:steps+=2;
r7=(4u+r6);
goto L4a6fa8;
L4a6f96:steps+=6;
r0=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4878233u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878238u);r4=p;}
r1=r6;
{u32 t=4929264u,p=r4-4;ST(u32,4,p,4878246u,4878241u);r4=p;pc=t;goto out;}
L4a6fa6:steps+=1;
r7=r0;
L4a6fa8:steps+=3;
ST(u8,1,(92u+r4),4u,4878248u);
{u32 x=LD(u32,4,(52u+r4),4878253u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a6fc1;
L4a6fb4:steps+=3;
r2=LD(u32,4,(32u+r4),4878260u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4878264u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4878270u,4878265u);r4=p;pc=t;goto out;}
L4a6fbe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a6fc1:steps+=10;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4878273u);r4=p;}
{u32 x=7355484u,p=r4-4;ST(u32,4,p,x,4878275u);r4=p;}
r1=(64u+r4);
ST(u32,4,(60u+r4),r5,4878284u);
ST(u32,4,(56u+r4),r3,4878288u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4878292u);
ST(u32,4,(88u+r4),r5,4878296u);
ST(u32,4,(84u+r4),r3,4878300u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4878304u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4878313u,4878308u);r4=p;pc=t;goto out;}
L4a6fe9:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),6u,4878318u);
r2=r7;
r3=(64u+r4);
r1=r6;
ST(u32,4,(32u+r4),r4,4878331u);
ST(u32,4,(4u+r0),4881904u,4878335u);
ST(u32,4,(0u+r0),r6,4878342u);
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4878349u,4878344u);r4=p;pc=t;goto out;}
L4a700d:steps+=3;
ST(u8,1,(92u+r4),4u,4878349u);
{u32 x=LD(u32,4,(80u+r4),4878354u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7026;
L4a7019:steps+=3;
r0=LD(u32,4,(60u+r4),4878361u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4878365u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4878371u,4878366u);r4=p;pc=t;goto out;}
L4a7023:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7026:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4878374u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7355500u,p=r4-4;ST(u32,4,p,x,4878378u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4878387u);
ST(u32,4,(84u+r4),r3,4878395u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4878399u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4878408u,4878403u);r4=p;pc=t;goto out;}
L4a7048:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),7u,4878413u);
r5=4882416u;
r2=r7;
r3=(64u+r4);
r1=r6;
ST(u32,4,(32u+r4),r4,4878431u);
ST(u32,4,(4u+r0),r5,4878435u);
ST(u32,4,(0u+r0),r6,4878438u);
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4878445u,4878440u);r4=p;pc=t;goto out;}
L4a706d:steps+=3;
ST(u8,1,(92u+r4),4u,4878445u);
{u32 x=LD(u32,4,(80u+r4),4878450u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7086;
L4a7079:steps+=3;
r1=LD(u32,4,(60u+r4),4878457u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878461u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4878467u,4878462u);r4=p;pc=t;goto out;}
L4a7083:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7086:steps+=8;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4878470u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7355508u,p=r4-4;ST(u32,4,p,x,4878474u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4878483u);
ST(u32,4,(84u+r4),r3,4878491u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4878495u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4878504u,4878499u);r4=p;pc=t;goto out;}
L4a70a8:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),8u,4878509u);
r2=r7;
r3=(64u+r4);
r1=r6;
ST(u32,4,(32u+r4),r4,4878522u);
ST(u32,4,(4u+r0),4883216u,4878526u);
ST(u32,4,(0u+r0),r6,4878533u);
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4878540u,4878535u);r4=p;pc=t;goto out;}
L4a70cc:steps+=3;
ST(u8,1,(92u+r4),4u,4878540u);
{u32 x=LD(u32,4,(80u+r4),4878545u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a70e5;
L4a70d8:steps+=3;
r2=LD(u32,4,(60u+r4),4878552u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4878556u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4878562u,4878557u);r4=p;pc=t;goto out;}
L4a70e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a70e5:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4878565u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7355516u,p=r4-4;ST(u32,4,p,x,4878569u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4878578u);
ST(u32,4,(84u+r4),r3,4878586u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4878590u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4878599u,4878594u);r4=p;pc=t;goto out;}
L4a7107:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),9u,4878604u);
r2=r7;
r3=(64u+r4);
r1=r6;
ST(u32,4,(32u+r4),r4,4878617u);
ST(u32,4,(4u+r0),4886016u,4878621u);
ST(u32,4,(0u+r0),r6,4878628u);
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4878635u,4878630u);r4=p;pc=t;goto out;}
L4a712b:steps+=3;
ST(u8,1,(92u+r4),4u,4878635u);
{u32 x=LD(u32,4,(80u+r4),4878640u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7144;
L4a7137:steps+=3;
r0=LD(u32,4,(60u+r4),4878647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4878651u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4878657u,4878652u);r4=p;pc=t;goto out;}
L4a7141:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7144:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4878660u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7355524u,p=r4-4;ST(u32,4,p,x,4878664u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4878673u);
ST(u32,4,(84u+r4),r3,4878681u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4878685u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4878694u,4878689u);r4=p;pc=t;goto out;}
L4a7166:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),10u,4878699u);
r2=r7;
r3=(64u+r4);
r1=r6;
ST(u32,4,(32u+r4),r4,4878712u);
ST(u32,4,(4u+r0),4884336u,4878716u);
ST(u32,4,(0u+r0),r6,4878723u);
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4878730u,4878725u);r4=p;pc=t;goto out;}
L4a718a:steps+=3;
ST(u8,1,(92u+r4),4u,4878730u);
{u32 x=LD(u32,4,(80u+r4),4878735u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a71a3;
L4a7196:steps+=3;
r1=LD(u32,4,(60u+r4),4878742u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878746u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4878752u,4878747u);r4=p;pc=t;goto out;}
L4a71a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a71a3:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4878755u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7355532u,p=r4-4;ST(u32,4,p,x,4878759u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4878768u);
ST(u32,4,(84u+r4),r3,4878776u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4878780u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4878789u,4878784u);r4=p;pc=t;goto out;}
L4a71c5:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),11u,4878794u);
r2=r7;
r3=(64u+r4);
r1=r6;
ST(u32,4,(32u+r4),r4,4878807u);
ST(u32,4,(4u+r0),4885088u,4878811u);
ST(u32,4,(0u+r0),r6,4878818u);
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4878825u,4878820u);r4=p;pc=t;goto out;}
L4a71e9:steps+=3;
ST(u8,1,(92u+r4),4u,4878825u);
{u32 x=LD(u32,4,(80u+r4),4878830u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7202;
L4a71f5:steps+=3;
r2=LD(u32,4,(60u+r4),4878837u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4878841u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4878847u,4878842u);r4=p;pc=t;goto out;}
L4a71ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7202:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4878850u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7355540u,p=r4-4;ST(u32,4,p,x,4878854u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4878863u);
ST(u32,4,(84u+r4),r3,4878871u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4878875u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4878884u,4878879u);r4=p;pc=t;goto out;}
L4a7224:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),12u,4878889u);
ST(u32,4,(32u+r4),r4,4878894u);
ST(u32,4,(4u+r0),4881760u,4878898u);
ST(u32,4,(0u+r0),r6,4878905u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(4u+r0),4881552u,4878912u);
ST(u32,4,(0u+r0),r6,4878919u);
r0=(72u+r4);
ST(u32,4,(40u+r4),r4,4878925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4878929u);r4=p;}
r1=r7;
r3=r6;
{u32 t=4929840u,p=r4-4;ST(u32,4,p,4878939u,4878934u);r4=p;pc=t;goto out;}
L4a725b:steps+=4;
ST(u8,1,(92u+r4),4u,4878939u);
{u32 x=LD(u32,4,(80u+r4),4878944u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L4a7276;
L4a7269:steps+=3;
r1=LD(u32,4,(60u+r4),4878953u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878957u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4878963u,4878958u);r4=p;pc=t;goto out;}
L4a7273:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7276:steps+=12;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=15u;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4878973u);r4=p;}
{u32 x=7355484u,p=r4-4;ST(u32,4,p,x,4878975u);r4=p;}
r1=(36u+r4);
ST(u32,4,(88u+r4),r0,4878984u);
ST(u32,4,(84u+r4),r3,4878988u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4878992u);
ST(u32,4,(60u+r4),r0,4878996u);
ST(u32,4,(56u+r4),r3,4879000u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4879004u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4879013u,4879008u);r4=p;pc=t;goto out;}
L4a72a5:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),13u,4879018u);
r2=r7;
r3=(36u+r4);
r1=r6;
ST(u32,4,(32u+r4),r4,4879031u);
ST(u32,4,(4u+r0),4881904u,4879035u);
ST(u32,4,(0u+r0),r6,4879042u);
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4879049u,4879044u);r4=p;pc=t;goto out;}
L4a72c9:steps+=3;
ST(u8,1,(92u+r4),4u,4879049u);
{u32 x=LD(u32,4,(52u+r4),4879054u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a72e2;
L4a72d5:steps+=3;
r2=LD(u32,4,(32u+r4),4879061u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4879065u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4879071u,4879066u);r4=p;pc=t;goto out;}
L4a72df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a72e2:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4879074u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7355500u,p=r4-4;ST(u32,4,p,x,4879078u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4879087u);
ST(u32,4,(56u+r4),r3,4879095u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4879099u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4879108u,4879103u);r4=p;pc=t;goto out;}
L4a7304:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),14u,4879113u);
r2=r7;
r3=(36u+r4);
r1=r6;
ST(u32,4,(32u+r4),r4,4879126u);
ST(u32,4,(4u+r0),r5,4879130u);
ST(u32,4,(0u+r0),r6,4879133u);
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4879140u,4879135u);r4=p;pc=t;goto out;}
L4a7324:steps+=3;
ST(u8,1,(92u+r4),4u,4879140u);
{u32 x=LD(u32,4,(52u+r4),4879145u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a733d;
L4a7330:steps+=3;
r0=LD(u32,4,(32u+r4),4879152u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4879156u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4879162u,4879157u);r4=p;pc=t;goto out;}
L4a733a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a733d:steps+=8;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4879165u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7355508u,p=r4-4;ST(u32,4,p,x,4879169u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4879178u);
ST(u32,4,(56u+r4),r3,4879186u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4879190u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4879199u,4879194u);r4=p;pc=t;goto out;}
L4a735f:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),15u,4879204u);
r2=r7;
r3=(36u+r4);
r1=r6;
ST(u32,4,(32u+r4),r4,4879217u);
ST(u32,4,(4u+r0),4883216u,4879221u);
ST(u32,4,(0u+r0),r6,4879228u);
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4879235u,4879230u);r4=p;pc=t;goto out;}
L4a7383:steps+=4;
r3=16u;
ST(u8,1,(92u+r4),4u,4879240u);
{u32 x=LD(u32,4,(52u+r4),4879245u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a73a0;
L4a7393:steps+=3;
r1=LD(u32,4,(32u+r4),4879251u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4879255u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4879261u,4879256u);r4=p;pc=t;goto out;}
L4a739d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a73a0:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4879264u);r4=p;}
{u32 x=7355516u,p=r4-4;ST(u32,4,p,x,4879266u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4879275u);
ST(u32,4,(56u+r4),0u,4879283u);
ST(u8,1,(40u+r4),0u,4879291u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4879301u,4879296u);r4=p;pc=t;goto out;}
L4a73c5:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(100u+r4),((r3>>0)&255u),4879304u);
r0=r4;
ST(u32,4,(0u+r0),0u,4879310u);
r2=r7;
r3=(36u+r4);
r1=r6;
ST(u32,4,(32u+r4),r4,4879324u);
ST(u32,4,(4u+r0),4886016u,4879328u);
ST(u32,4,(0u+r0),r6,4879335u);
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4879342u,4879337u);r4=p;pc=t;goto out;}
L4a73ee:steps+=3;
ST(u8,1,(92u+r4),4u,4879342u);
{u32 x=LD(u32,4,(52u+r4),4879347u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7407;
L4a73fa:steps+=3;
r2=LD(u32,4,(32u+r4),4879354u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4879358u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4879364u,4879359u);r4=p;pc=t;goto out;}
L4a7404:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7407:steps+=8;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4879367u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7355524u,p=r4-4;ST(u32,4,p,x,4879371u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4879380u);
ST(u32,4,(56u+r4),r3,4879388u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4879392u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4879401u,4879396u);r4=p;pc=t;goto out;}
L4a7429:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),17u,4879406u);
r2=r7;
r3=(36u+r4);
r1=r6;
ST(u32,4,(32u+r4),r4,4879419u);
ST(u32,4,(4u+r0),4884336u,4879423u);
ST(u32,4,(0u+r0),r6,4879430u);
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4879437u,4879432u);r4=p;pc=t;goto out;}
L4a744d:steps+=3;
ST(u8,1,(92u+r4),4u,4879437u);
{u32 x=LD(u32,4,(52u+r4),4879442u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7466;
L4a7459:steps+=3;
r0=LD(u32,4,(32u+r4),4879449u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4879453u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4879459u,4879454u);r4=p;pc=t;goto out;}
L4a7463:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7466:steps+=8;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4879462u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7355532u,p=r4-4;ST(u32,4,p,x,4879466u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4879475u);
ST(u32,4,(56u+r4),r3,4879483u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4879487u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4879496u,4879491u);r4=p;pc=t;goto out;}
L4a7488:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u8,1,(100u+r4),18u,4879501u);
r2=r7;
r3=(36u+r4);
r1=r6;
ST(u32,4,(32u+r4),r4,4879514u);
ST(u32,4,(4u+r0),4885088u,4879518u);
ST(u32,4,(0u+r0),r6,4879525u);
{u32 t=4930256u,p=r4-4;ST(u32,4,p,4879532u,4879527u);r4=p;pc=t;goto out;}
L4a74ac:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4879532u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a74c0;
L4a74b3:steps+=3;
r1=LD(u32,4,(32u+r4),4879539u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4879543u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4879549u,4879544u);r4=p;pc=t;goto out;}
L4a74bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a74c0:steps+=11;
r0=r6;
ST(u32,4,(240u+r6),r6,4879554u);
r1=LD(u32,4,(84u+r4),4879560u);
ST(u32,4,(0u+X->fs),r1,4879564u);
{u32 x=LD(u32,4,r4,4879571u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4879572u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4879573u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4879574u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4879575u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4879579u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a74e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4879584u:goto L4a74e0;
case 4879592u:goto L4a74e8;
case 4879599u:goto L4a74ef;
case 4879605u:goto L4a74f5;
case 4879608u:goto L4a74f8;
default:goto out_flags;}
L4a74e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4879584u);r4=p;}
r6=r1;
{u32 t=4880064u,p=r4-4;ST(u32,4,p,4879592u,4879587u);r4=p;pc=t;goto out;}
L4a74e8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4879592u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a74f8;
L4a74ef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4879599u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4879605u,4879600u);r4=p;pc=t;goto out;}
L4a74f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a74f8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4879610u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4879611u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a7500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4879616u:goto L4a7500;
case 4879659u:goto L4a752b;
case 4879778u:goto L4a75a2;
case 4879848u:goto L4a75e8;
default:goto out_flags;}
L4a7500:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4879616u);r4=p;}
{u32 x=7135792u,p=r4-4;ST(u32,4,p,x,4879618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4879623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4879629u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4879630u);r4=p;}
r0=LD(u32,4,(7721152u),4879631u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4879638u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4879643u);
r6=LD(u32,4,(24u+r4),4879649u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4879653u);r4=p;}
{u32 t=4928480u,p=r4-4;ST(u32,4,p,4879659u,4879654u);r4=p;pc=t;goto out;}
L4a752b:steps+=25;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4879661u);
ST(u32,4,(0u+r6),7355964u,4879665u);
ST(u32,4,(96u+r6),r2,4879671u);
ST(u32,4,(100u+r6),r2,4879674u);
ST(u32,4,(104u+r6),r2,4879677u);
ST(u32,4,(108u+r6),r2,4879680u);
ST(u32,4,(112u+r6),r2,4879683u);
ST(u32,4,(116u+r6),r2,4879686u);
ST(u32,4,(120u+r6),r2,4879689u);
ST(u32,4,(124u+r6),r2,4879692u);
ST(u32,4,(156u+r6),15u,4879695u);
ST(u32,4,(152u+r6),r2,4879705u);
ST(u8,1,(136u+r6),((r2>>0)&255u),4879711u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4879717u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879717u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4879719u;if(X->exec(X->cpu,20,67697274519724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879719u;}LOAD_REGS;LOAD_FLAGS;
r0=(192u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=4879731u;if(X->exec(X->cpu,20,67697274519720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879731u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(160u+r6),r2,4879737u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4879743u;if(X->exec(X->cpu,5,67697274519716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879743u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(180u+r6),r2,4879749u);
ST(u32,4,(176u+r6),r2,4879755u);
ST(u8,1,(184u+r6),((r2>>0)&255u),4879761u);
ST(u8,1,(185u+r6),((r2>>0)&255u),4879767u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4879778u,4879773u);r4=p;pc=t;goto out;}
L4a75a2:steps+=12;
ST(u32,4,(212u+r6),r2,4879778u);
ST(u32,4,(216u+r6),r2,4879784u);
ST(u32,4,(220u+r6),r2,4879790u);
ST(u32,4,(228u+r6),r2,4879796u);
ST(u32,4,(232u+r6),r2,4879802u);
ST(u32,4,(236u+r6),r2,4879808u);
ST(u32,4,(272u+r6),15u,4879814u);
ST(u32,4,(268u+r6),r2,4879824u);
ST(u8,1,(252u+r6),((r2>>0)&255u),4879830u);
r1=r6;
ST(u8,1,(16u+r4),4u,4879838u);
{u32 t=4879888u,p=r4-4;ST(u32,4,p,4879848u,4879843u);r4=p;pc=t;goto out;}
L4a75e8:steps+=9;
r0=LD(u32,4,(28u+r4),4879848u);
ST(u32,4,(240u+r6),r0,4879852u);
r0=r6;
r1=LD(u32,4,(8u+r4),4879860u);
ST(u32,4,(0u+X->fs),r1,4879864u);
{u32 x=LD(u32,4,r4,4879871u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4879872u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4879876u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a7610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4879888u:goto L4a7610;
case 4879935u:goto L4a763f;
case 4880003u:goto L4a7683;
case 4880023u:goto L4a7697;
case 4880030u:goto L4a769e;
case 4880040u:goto L4a76a8;
case 4880043u:goto L4a76ab;
default:goto out_flags;}
L4a7610:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4879888u);r4=p;}
{u32 x=7099688u,p=r4-4;ST(u32,4,p,x,4879890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4879895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4879901u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4879905u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4879906u);r4=p;}
r0=LD(u32,4,(7721152u),4879907u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4879914u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4879919u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4879929u);r4=p;}
{u32 t=4880336u,p=r4-4;ST(u32,4,p,4879935u,4879930u);r4=p;pc=t;goto out;}
L4a763f:steps+=15;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4879935u);r4=p;}
{u32 x=7355548u,p=r4-4;ST(u32,4,p,x,4879937u);r4=p;}
r1=(20u+r4);
ST(u32,4,(276u+r6),r3,4879946u);
ST(u32,4,(284u+r6),r3,4879952u);
ST(u32,4,(280u+r6),r3,4879958u);
ST(u32,4,(244u+r6),r6,4879964u);
ST(u32,4,(96u+r6),r3,4879970u);
ST(u32,4,(100u+r6),r3,4879973u);
ST(u32,4,(104u+r6),r3,4879976u);
ST(u32,4,(108u+r6),r3,4879979u);
ST(u32,4,(44u+r4),15u,4879982u);
ST(u32,4,(40u+r4),r3,4879990u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4879994u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4880003u,4879998u);r4=p;pc=t;goto out;}
L4a7683:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4880003u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4880005u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880010u);r4=p;}
r1=(4u+r6);
ST(u32,4,(60u+r4),r3,4880014u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4880023u,4880018u);r4=p;pc=t;goto out;}
L4a7697:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4880023u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a76ab;
L4a769e:steps+=3;
r1=LD(u32,4,(16u+r4),4880030u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880034u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4880040u,4880035u);r4=p;pc=t;goto out;}
L4a76a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a76ab:steps+=7;
r1=LD(u32,4,(40u+r4),4880043u);
ST(u32,4,(0u+X->fs),r1,4880047u);
{u32 x=LD(u32,4,r4,4880054u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4880055u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4880056u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4880060u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a76c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4880064u:goto L4a76c0;
case 4880126u:goto L4a76fe;
case 4880135u:goto L4a7707;
case 4880147u:goto L4a7713;
case 4880150u:goto L4a7716;
case 4880184u:goto L4a7738;
case 4880190u:goto L4a773e;
case 4880193u:goto L4a7741;
case 4880221u:goto L4a775d;
case 4880227u:goto L4a7763;
case 4880230u:goto L4a7766;
case 4880257u:goto L4a7781;
case 4880269u:goto L4a778d;
case 4880272u:goto L4a7790;
case 4880309u:goto L4a77b5;
default:goto out_flags;}
L4a76c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4880064u);r4=p;}
{u32 x=7135696u,p=r4-4;ST(u32,4,p,x,4880066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4880071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880078u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4880079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4880080u);r4=p;}
r0=LD(u32,4,(7721152u),4880081u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880088u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4880093u);
r6=r1;
ST(u32,4,(12u+r4),r6,4880101u);
ST(u32,4,(0u+r6),7355964u,4880105u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4880111u);r4=p;}
ST(u32,4,(28u+r4),4u,4880113u);
{u32 t=4880336u,p=r4-4;ST(u32,4,p,4880126u,4880121u);r4=p;pc=t;goto out;}
L4a76fe:steps+=2;
{u32 x=LD(u32,4,(272u+r6),4880126u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7716;
L4a7707:steps+=3;
r0=LD(u32,4,(252u+r6),4880135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880141u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4880147u,4880142u);r4=p;pc=t;goto out;}
L4a7713:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7716:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(272u+r6),15u,4880152u);
ST(u32,4,(268u+r6),r3,4880162u);
ST(u8,1,(252u+r6),((r3>>0)&255u),4880168u);
r0=LD(u32,4,(228u+r6),4880174u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7741;
L4a7738:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880184u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4880190u,4880185u);r4=p;pc=t;goto out;}
L4a773e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7741:steps+=6;
ST(u32,4,(228u+r6),r3,4880193u);
ST(u32,4,(232u+r6),r3,4880199u);
ST(u32,4,(236u+r6),r3,4880205u);
r0=LD(u32,4,(212u+r6),4880211u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7766;
L4a775d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880221u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4880227u,4880222u);r4=p;pc=t;goto out;}
L4a7763:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7766:steps+=5;
ST(u32,4,(212u+r6),r3,4880230u);
ST(u32,4,(216u+r6),r3,4880236u);
ST(u32,4,(220u+r6),r3,4880242u);
{u32 x=LD(u32,4,(156u+r6),4880248u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7790;
L4a7781:steps+=3;
r0=LD(u32,4,(136u+r6),4880257u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880263u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4880269u,4880264u);r4=p;pc=t;goto out;}
L4a778d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7790:steps+=6;
ST(u32,4,(156u+r6),15u,4880272u);
ST(u32,4,(152u+r6),r3,4880282u);
r1=r6;
ST(u8,1,(136u+r6),((r3>>0)&255u),4880290u);
ST(u32,4,(24u+r4),4294967295u,4880296u);
{u32 t=4928768u,p=r4-4;ST(u32,4,p,4880309u,4880304u);r4=p;pc=t;goto out;}
L4a77b5:steps+=7;
r1=LD(u32,4,(16u+r4),4880309u);
ST(u32,4,(0u+X->fs),r1,4880313u);
{u32 x=LD(u32,4,r4,4880320u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4880321u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4880322u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4880326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a77d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4880336u:goto L4a77d0;
case 4880354u:goto L4a77e2;
case 4880362u:goto L4a77ea;
case 4880372u:goto L4a77f4;
case 4880380u:goto L4a77fc;
case 4880540u:goto L4a789c;
case 4880560u:goto L4a78b0;
case 4880565u:goto L4a78b5;
case 4880577u:goto L4a78c1;
case 4880582u:goto L4a78c6;
case 4880586u:goto L4a78ca;
case 4880600u:goto L4a78d8;
case 4880608u:goto L4a78e0;
case 4880618u:goto L4a78ea;
case 4880633u:goto L4a78f9;
case 4880637u:goto L4a78fd;
case 4880652u:goto L4a790c;
case 4880657u:goto L4a7911;
case 4880670u:goto L4a791e;
case 4880679u:goto L4a7927;
case 4880684u:goto L4a792c;
case 4880694u:goto L4a7936;
case 4880699u:goto L4a793b;
case 4880713u:goto L4a7949;
case 4880718u:goto L4a794e;
case 4880722u:goto L4a7952;
case 4880751u:goto L4a796f;
case 4880760u:goto L4a7978;
case 4880763u:goto L4a797b;
case 4880767u:goto L4a797f;
case 4880773u:goto L4a7985;
default:goto out_flags;}
L4a77d0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4880336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4880345u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8u+r5),4880348u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4880351u);r4=p;}
if(zf)goto L4a77fc;
L4a77e2:steps+=2;
{u32 x=LD(u8,1,(314u+r6),4880354u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a77fc;
L4a77ea:steps+=3;
r1=LD(u32,4,(160u+r6),4880362u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a77fc;
L4a77f4:steps+=4;
r0=LD(u32,4,(0u+r1),4880372u);
r2=LD(u32,4,(0u+r0),4880374u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4880376u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4880380u,4880378u);r4=p;pc=t;goto out;}
L4a77fc:steps+=33;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(296u+r6),r0,4880383u);
ST(u32,4,(292u+r6),r0,4880389u);
ST(u32,4,(308u+r6),r3,4880395u);
ST(u32,4,(304u+r6),r3,4880401u);
ST(u8,1,(315u+r6),((r3>>0)&255u),4880407u);
ST(u32,4,(288u+r6),r3,4880413u);
ST(u32,4,(188u+r6),r3,4880419u);
ST(u8,1,(313u+r6),1u,4880425u);
ST(u8,1,(312u+r6),1u,4880432u);
ST(u32,4,(128u+r6),r3,4880439u);
r0=LD(u32,4,(7894480u),4880445u);
ST(u32,4,(192u+r6),r0,4880450u);
r1=LD(u32,4,(7894484u),4880456u);
ST(u32,4,(196u+r6),r1,4880462u);
r2=LD(u32,4,(7894488u),4880468u);
ST(u32,4,(200u+r6),r2,4880474u);
r0=LD(u32,4,(7894492u),4880480u);
ST(u32,4,(204u+r6),r0,4880485u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r6),r0,4880495u);
ST(u32,4,(100u+r6),r1,4880498u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4880503u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(104u+r6),r2,4880506u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4880509u);r4=p;}
r1=(248u+r6);
ST(u32,4,(300u+r6),r3,4880520u);
ST(u8,1,(314u+r6),((r3>>0)&255u),4880526u);
ST(u32,4,(108u+r6),r7,4880532u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4880540u,4880535u);r4=p;pc=t;goto out;}
L4a789c:steps+=4;
r7=LD(u32,4,(232u+r6),4880540u);
{u32 x=LD(u32,4,(228u+r6),4880546u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(224u+r6);
if((cf|zf))goto L4a78b5;
L4a78b0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4880565u,4880560u);r4=p;pc=t;goto out;}
L4a78b5:steps+=4;
r0=LD(u32,4,(4u+r3),4880565u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4880568u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,4880571u);
if((cf|zf))goto L4a78ca;
L4a78c1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4880582u,4880577u);r4=p;pc=t;goto out;}
L4a78c6:steps+=1;
r0=LD(u32,4,(8u+r4),4880582u);
L4a78ca:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4880586u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4880587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880588u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4880589u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880594u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,4880600u,4880595u);r4=p;pc=t;goto out;}
L4a78d8:steps+=2;
ST(u32,4,(244u+r6),r6,4880600u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4a78e0:steps+=3;
r1=LD(u32,4,(212u+r6),4880608u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a792c;
L4a78ea:steps+=5;
r0=LD(u32,4,(216u+r6),4880618u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a792c;
L4a78f9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a790c;
L4a78fd:steps+=5;
r0=LD(u32,4,(216u+r6),4880637u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7911;
L4a790c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4880657u,4880652u);r4=p;pc=t;goto out;}
L4a7911:steps+=4;
r2=LD(u32,4,(212u+r6),4880657u);
r1=LD(u32,4,(0u+r2+(r7<<2)),4880663u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7927;
L4a791e:steps+=4;
r0=LD(u32,4,(0u+r1),4880670u);
r2=LD(u32,4,(8u+r0),4880672u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4880675u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4880679u,4880677u);r4=p;pc=t;goto out;}
L4a7927:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4880608u;goto out_flags;}goto L4a78e0;}
L4a792c:steps+=3;
r3=LD(u32,4,(216u+r6),4880684u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a793b;
L4a7936:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4880699u,4880694u);r4=p;pc=t;goto out;}
L4a793b:steps+=3;
r7=LD(u32,4,(212u+r6),4880699u);
{u32 x=r7,y=(LD(u32,4,(216u+r6),4880705u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a794e;
L4a7949:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4880718u,4880713u);r4=p;pc=t;goto out;}
L4a794e:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7985;
L4a7952:steps+=8;
r0=LD(u32,4,(216u+r6),4880722u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r2=(0u+r1+(r7<<0));
ST(u32,4,(8u+r4),r2,4880745u);
if(((sf^of)|zf))goto L4a797b;
L4a796f:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880751u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4880752u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880753u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4880754u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4880760u,4880755u);r4=p;pc=t;goto out;}
L4a7978:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a797b:steps+=1;
r0=LD(u32,4,(8u+r4),4880763u);
L4a797f:steps+=1;
ST(u32,4,(216u+r6),r0,4880767u);
L4a7985:steps+=5;
{u32 x=LD(u32,4,r4,4880773u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4880774u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4880777u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4880778u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a7990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4880784u:goto L4a7990;
case 4880835u:goto L4a79c3;
case 4880844u:goto L4a79cc;
case 4880854u:goto L4a79d6;
case 4880862u:goto L4a79de;
default:goto out_flags;}
L4a7990:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4880784u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4880787u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4880789u);r4=p;}
r1=(132u+r6);
ST(u32,4,(288u+r6),0u,4880800u);
ST(u32,4,(188u+r6),0u,4880810u);
ST(u32,4,(128u+r6),0u,4880820u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4880835u,4880830u);r4=p;pc=t;goto out;}
L4a79c3:steps+=2;
{u32 x=LD(u8,1,(314u+r6),4880835u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a79de;
L4a79cc:steps+=3;
r1=LD(u32,4,(160u+r6),4880844u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a79de;
L4a79d6:steps+=4;
r0=LD(u32,4,(0u+r1),4880854u);
r2=LD(u32,4,(0u+r0),4880856u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4880858u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4880862u,4880860u);r4=p;pc=t;goto out;}
L4a79de:steps+=2;
{u32 x=LD(u32,4,r4,4880862u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4880863u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a79e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4880864u:goto L4a79e0;
case 4880923u:goto L4a7a1b;
default:goto out_flags;}
L4a79e0:steps+=19;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4880867u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4880867u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4880869u);
r2=LD(u32,4,(36u+r2),4880871u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4880874u;if(X->exec(X->cpu,20,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4880874u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4880880u;if(X->exec(X->cpu,20,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4880880u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r0,4880884u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4880888u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4880888u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,4880892u);
ST(u8,1,(24u+r4),((r0>>0)&255u),4880896u);
ST(u8,1,(25u+r4),((r0>>0)&255u),4880900u);
r0=LD(u32,4,(32u+r4),4880904u);
ST(u32,4,(0u+r4),r0,4880908u);
r0=LD(u32,4,(36u+r4),4880911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880915u);r4=p;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880920u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4880923u,4880921u);r4=p;pc=t;goto out;}
L4a7a1b:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4880926u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a7a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4880944u:goto L4a7a30;
case 4880958u:goto L4a7a3e;
case 4880968u:goto L4a7a48;
case 4880976u:goto L4a7a50;
case 4881051u:goto L4a7a9b;
case 4881058u:goto L4a7aa2;
default:goto out_flags;}
L4a7a30:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4880944u);r4=p;}
r5=r1;
{u32 x=LD(u8,1,(314u+r5),4880947u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4880954u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4880955u);r4=p;}
if(zf)goto L4a7a50;
L4a7a3e:steps+=3;
r1=LD(u32,4,(160u+r5),4880958u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7a50;
L4a7a48:steps+=4;
r0=LD(u32,4,(0u+r1),4880968u);
r2=LD(u32,4,(0u+r0),4880970u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4880972u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4880976u,4880974u);r4=p;pc=t;goto out;}
L4a7a50:steps+=13;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r4),4880976u)))<<0)&255u);
r6=LD(u32,4,(16u+r4),4880980u);
ST(u8,1,(314u+r5),((r0>>0)&255u),4880984u);
ST(u32,4,(288u+r5),1u,4880990u);
r7=(160u+r5);
r1=7u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4881011u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 4881011u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4881013u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4881015u);r4=p;}
r1=(132u+r5);
ST(u32,4,(188u+r5),0u,4881026u);
ST(u32,4,(128u+r5),0u,4881036u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4881051u,4881046u);r4=p;pc=t;goto out;}
L4a7a9b:steps+=2;
r1=r5;
{u32 t=4891600u,p=r4-4;ST(u32,4,p,4881058u,4881053u);r4=p;pc=t;goto out;}
L4a7aa2:steps+=4;
{u32 x=LD(u32,4,r4,4881058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4881059u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4881060u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4881061u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a7ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4881072u:goto L4a7ab0;
case 4881084u:goto L4a7abc;
case 4881094u:goto L4a7ac6;
case 4881102u:goto L4a7ace;
case 4881170u:goto L4a7b12;
case 4881204u:goto L4a7b34;
default:goto out_flags;}
L4a7ab0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4881072u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(314u+r6),4881075u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7ace;
L4a7abc:steps+=3;
r1=LD(u32,4,(160u+r6),4881084u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7ace;
L4a7ac6:steps+=4;
r0=LD(u32,4,(0u+r1),4881094u);
r2=LD(u32,4,(0u+r0),4881096u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4881098u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4881102u,4881100u);r4=p;pc=t;goto out;}
L4a7ace:steps+=11;
r1=LD(u32,4,(12u+r4),4881102u);
r0=LD(u32,4,(8u+r4),4881106u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4881110u);r4=p;}
ST(u32,4,(300u+r6),r1,4881112u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4881118u);r4=p;}
r1=(132u+r6);
ST(u32,4,(288u+r6),2u,4881129u);
ST(u32,4,(188u+r6),r0,4881139u);
ST(u32,4,(160u+r6),0u,4881145u);
ST(u32,4,(128u+r6),0u,4881155u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4881170u,4881165u);r4=p;pc=t;goto out;}
L4a7b12:steps+=11;
r0=LD(u32,4,(16u+r4),4881170u);
r2=LD(u32,4,(0u+r0),4881174u);
ST(u32,4,(112u+r6),r2,4881176u);
r1=LD(u32,4,(4u+r0),4881179u);
ST(u32,4,(116u+r6),r1,4881182u);
r2=LD(u32,4,(8u+r0),4881185u);
ST(u32,4,(120u+r6),r2,4881188u);
r0=LD(u32,4,(12u+r0),4881191u);
r1=r6;
ST(u32,4,(124u+r6),r0,4881196u);
{u32 t=4891600u,p=r4-4;ST(u32,4,p,4881204u,4881199u);r4=p;pc=t;goto out;}
L4a7b34:steps+=2;
{u32 x=LD(u32,4,r4,4881204u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4881205u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a7b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4881216u:goto L4a7b40;
case 4881228u:goto L4a7b4c;
case 4881238u:goto L4a7b56;
case 4881246u:goto L4a7b5e;
case 4881276u:goto L4a7b7c;
case 4881353u:goto L4a7bc9;
default:goto out_flags;}
L4a7b40:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4881216u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(314u+r6),4881219u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7b5e;
L4a7b4c:steps+=3;
r1=LD(u32,4,(160u+r6),4881228u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7b5e;
L4a7b56:steps+=4;
r0=LD(u32,4,(0u+r1),4881238u);
r2=LD(u32,4,(0u+r0),4881240u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4881242u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4881246u,4881244u);r4=p;pc=t;goto out;}
L4a7b5e:steps+=7;
r0=LD(u32,4,(8u+r4),4881246u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4881250u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4881252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881254u);r4=p;}
r1=(132u+r6);
ST(u32,4,(288u+r6),3u,4881261u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4881276u,4881271u);r4=p;pc=t;goto out;}
L4a7b7c:steps+=14;
r1=LD(u32,4,(28u+r4),4881276u);
r2=LD(u32,4,(12u+r4),4881280u);
r0=LD(u32,4,(16u+r4),4881284u);
ST(u32,4,(192u+r6),r2,4881288u);
r2=LD(u32,4,(24u+r4),4881294u);
ST(u32,4,(128u+r6),r1,4881298u);
r1=LD(u32,4,(20u+r4),4881304u);
ST(u32,4,(196u+r6),r0,4881308u);
ST(u32,4,(200u+r6),r1,4881314u);
r1=r6;
ST(u32,4,(160u+r6),0u,4881322u);
ST(u32,4,(188u+r6),0u,4881332u);
ST(u32,4,(204u+r6),r2,4881342u);
{u32 t=4891600u,p=r4-4;ST(u32,4,p,4881353u,4881348u);r4=p;pc=t;goto out;}
L4a7bc9:steps+=2;
{u32 x=LD(u32,4,r4,4881353u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4881354u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a7bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4881360u:goto L4a7bd0;
default:goto out_flags;}
L4a7bd0:steps+=10;
r0=LD(u32,4,(4u+r4),4881360u);
r2=LD(u32,4,(0u+r0),4881364u);
ST(u32,4,(112u+r1),r2,4881366u);
r2=LD(u32,4,(4u+r0),4881369u);
ST(u32,4,(116u+r1),r2,4881372u);
r2=LD(u32,4,(8u+r0),4881375u);
ST(u32,4,(120u+r1),r2,4881378u);
r0=LD(u32,4,(12u+r0),4881381u);
ST(u32,4,(124u+r1),r0,4881384u);
{pc=LD(u32,4,r4,4881387u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a7bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4881392u:goto L4a7bf0;
case 4881411u:goto L4a7c03;
case 4881419u:goto L4a7c0b;
case 4881425u:goto L4a7c11;
case 4881444u:goto L4a7c24;
case 4881448u:goto L4a7c28;
case 4881455u:goto L4a7c2f;
case 4881458u:goto L4a7c32;
case 4881468u:goto L4a7c3c;
case 4881483u:goto L4a7c4b;
case 4881487u:goto L4a7c4f;
case 4881502u:goto L4a7c5e;
case 4881507u:goto L4a7c63;
case 4881524u:goto L4a7c74;
case 4881528u:goto L4a7c78;
case 4881533u:goto L4a7c7d;
case 4881535u:goto L4a7c7f;
default:goto out_flags;}
L4a7bf0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4881392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4881393u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(272u+r6),4881396u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(268u+r6),4881403u);
if(cf)goto L4a7c0b;
L4a7c03:steps+=2;
r0=LD(u32,4,(252u+r6),4881411u);
goto L4a7c11;
L4a7c0b:steps+=1;
r0=(252u+r6);
L4a7c11:steps+=8;
r3=LD(u32,4,(12u+r4),4881425u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4881429u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881430u);r4=p;}
r0=LD(u32,4,(20u+r3),4881431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881434u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4881435u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4881444u,4881439u);r4=p;pc=t;goto out;}
L4a7c24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a7c2f;
L4a7c28:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,4881450u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4881451u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4881452u);r4+=8;goto out;}
L4a7c2f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4881455u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4a7c32:steps+=3;
r1=LD(u32,4,(212u+r6),4881458u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7c7d;
L4a7c3c:steps+=5;
r0=LD(u32,4,(216u+r6),4881468u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a7c7d;
L4a7c4b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7c5e;
L4a7c4f:steps+=5;
r0=LD(u32,4,(216u+r6),4881487u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7c63;
L4a7c5e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4881507u,4881502u);r4=p;pc=t;goto out;}
L4a7c63:steps+=5;
r1=LD(u32,4,(212u+r6),4881507u);
r0=(0u+r1+(r7<<2));
r1=LD(u32,4,(0u+r0),4881516u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4881518u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4881524u,4881519u);r4=p;pc=t;goto out;}
L4a7c74:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a7c7f;
L4a7c78:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4881458u;goto out_flags;}goto L4a7c32;}
L4a7c7d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a7c7f:steps+=4;
{u32 x=LD(u32,4,r4,4881535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4881536u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4881537u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4881538u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a7c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4881552u:goto L4a7c90;
case 4881609u:goto L4a7cc9;
case 4881626u:goto L4a7cda;
case 4881639u:goto L4a7ce7;
case 4881645u:goto L4a7ced;
case 4881649u:goto L4a7cf1;
case 4881681u:goto L4a7d11;
case 4881691u:goto L4a7d1b;
case 4881699u:goto L4a7d23;
case 4881711u:goto L4a7d2f;
case 4881720u:goto L4a7d38;
case 4881727u:goto L4a7d3f;
default:goto out_flags;}
L4a7c90:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4881552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4881558u);r4=p;}
{u32 x=7142971u,p=r4-4;ST(u32,4,p,x,4881560u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4881565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881571u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4881575u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4881576u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4881577u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4881578u);r4=p;}
r0=LD(u32,4,(7721152u),4881579u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881586u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4881591u);
r5=r1;
{u32 x=316u,p=r4-4;ST(u32,4,p,x,4881599u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4881609u,4881604u);r4=p;pc=t;goto out;}
L4a7cc9:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4881612u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,4881620u);
if(zf)goto L4a7ced;
L4a7cda:steps+=4;
r1=LD(u32,4,(244u+r5),4881626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4881632u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881633u);r4=p;}
{u32 t=4879616u,p=r4-4;ST(u32,4,p,4881639u,4881634u);r4=p;pc=t;goto out;}
L4a7ce7:steps+=2;
ST(u32,4,(28u+r4),r0,4881639u);
goto L4a7cf1;
L4a7ced:steps+=1;
ST(u32,4,(28u+r4),r6,4881645u);
L4a7cf1:steps+=7;
ST(u32,4,(48u+r4),4294967295u,4881649u);
r0=LD(u32,4,(228u+r5),4881657u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(28u+r4),4881665u);
r7=(224u+r5);
ST(u32,4,(24u+r4),r2,4881675u);
if(zf)goto L4a7d1b;
L4a7d11:steps+=4;
r1=LD(u32,4,(8u+r7),4881681u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4a7d23;
L4a7d1b:steps+=2;
r6=(208u+r5);
goto L4a7d2f;
L4a7d23:steps+=2;
r6=LD(u32,4,(244u+r5),4881699u);
{u32 x=r6,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a7d2f:steps+=2;
r3=(24u+r4);
{u32 t=4894016u,p=r4-4;ST(u32,4,p,4881720u,4881715u);r4=p;pc=t;goto out;}
L4a7d38:steps+=2;
r6=r7;
{u32 t=4894016u,p=r4-4;ST(u32,4,p,4881727u,4881722u);r4=p;pc=t;goto out;}
L4a7d3f:steps+=12;
r2=LD(u32,4,(28u+r4),4881727u);
ST(u32,4,(244u+r5),r2,4881731u);
r1=LD(u32,4,(40u+r4),4881737u);
ST(u32,4,(0u+X->fs),r1,4881741u);
{u32 x=LD(u32,4,r4,4881748u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4881749u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4881750u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4881751u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4881752u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4881755u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4881756u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a7d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4881760u:goto L4a7d60;
case 4881774u:goto L4a7d6e;
case 4881789u:goto L4a7d7d;
case 4881798u:goto L4a7d86;
case 4881802u:goto L4a7d8a;
case 4881815u:goto L4a7d97;
case 4881826u:goto L4a7da2;
case 4881832u:goto L4a7da8;
case 4881843u:goto L4a7db3;
case 4881851u:goto L4a7dbb;
case 4881866u:goto L4a7dca;
case 4881871u:goto L4a7dcf;
default:goto out_flags;}
L4a7d60:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4881760u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4881761u);r4=p;}
r6=r1;
r0=LD(u32,4,(228u+r6),4881764u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7d97;
L4a7d6e:steps+=5;
r1=LD(u32,4,(232u+r6),4881774u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L4a7d86;
L4a7d7d:steps+=2;
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(232u+r6),r1,4881792u);
L4a7d86:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7d97;
L4a7d8a:steps+=4;
r1=LD(u32,4,(232u+r6),4881802u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4a7da2;
L4a7d97:steps+=4;
ST(u32,4,(244u+r6),r6,4881815u);
{u32 x=LD(u32,4,r4,4881821u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4881822u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4881823u);r4+=8;goto out;}
L4a7da2:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7db3;
L4a7da8:steps+=3;
r0=LD(u32,4,(232u+r6),4881832u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L4a7db3:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4881845u);r4=p;}
r7=(4294967295u+r0);
if(zf)goto L4a7dca;
L4a7dbb:steps+=5;
r0=LD(u32,4,(232u+r6),4881851u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7dcf;
L4a7dca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4881871u,4881866u);r4=p;pc=t;goto out;}
L4a7dcf:steps+=7;
r2=LD(u32,4,(228u+r6),4881871u);
r7=LD(u32,4,(0u+r2+(r7<<2)),4881877u);
ST(u32,4,(244u+r6),r7,4881880u);
{u32 x=LD(u32,4,r4,4881886u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4881887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4881888u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4881889u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a7df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4881904u:goto L4a7df0;
case 4881960u:goto L4a7e28;
case 4881968u:goto L4a7e30;
case 4881972u:goto L4a7e34;
case 4881979u:goto L4a7e3b;
case 4882007u:goto L4a7e57;
case 4882012u:goto L4a7e5c;
case 4882028u:goto L4a7e6c;
case 4882037u:goto L4a7e75;
case 4882044u:goto L4a7e7c;
case 4882049u:goto L4a7e81;
case 4882055u:goto L4a7e87;
case 4882060u:goto L4a7e8c;
case 4882063u:goto L4a7e8f;
case 4882075u:goto L4a7e9b;
case 4882082u:goto L4a7ea2;
case 4882087u:goto L4a7ea7;
case 4882092u:goto L4a7eac;
case 4882100u:goto L4a7eb4;
case 4882102u:goto L4a7eb6;
case 4882124u:goto L4a7ecc;
case 4882134u:goto L4a7ed6;
case 4882137u:goto L4a7ed9;
case 4882165u:goto L4a7ef5;
case 4882169u:goto L4a7ef9;
case 4882197u:goto L4a7f15;
case 4882202u:goto L4a7f1a;
case 4882219u:goto L4a7f2b;
case 4882224u:goto L4a7f30;
case 4882227u:goto L4a7f33;
case 4882248u:goto L4a7f48;
case 4882262u:goto L4a7f56;
case 4882264u:goto L4a7f58;
case 4882268u:goto L4a7f5c;
case 4882296u:goto L4a7f78;
case 4882301u:goto L4a7f7d;
case 4882318u:goto L4a7f8e;
case 4882323u:goto L4a7f93;
case 4882326u:goto L4a7f96;
case 4882347u:goto L4a7fab;
case 4882361u:goto L4a7fb9;
case 4882376u:goto L4a7fc8;
case 4882384u:goto L4a7fd0;
default:goto out_flags;}
L4a7df0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4881904u);r4=p;}
{u32 x=7076056u,p=r4-4;ST(u32,4,p,x,4881906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4881911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881917u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4881921u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4881922u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4881923u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4881924u);r4=p;}
r0=LD(u32,4,(7721152u),4881925u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881932u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4881937u);
ST(u32,4,(20u+r4),r1,4881943u);
r6=LD(u32,4,(68u+r4),4881947u);
r1=r6;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4881960u,4881955u);r4=p;pc=t;goto out;}
L4a7e28:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a7fd0;
L4a7e30:steps+=1;
ST(u32,4,(68u+r4),r5,4881968u);
L4a7e34:steps+=3;
r0=LD(u32,4,(4u+r6),4881972u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7e57;
L4a7e3b:steps+=11;
r1=LD(u32,4,(8u+r6),4881979u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4881989u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4881989u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7e5c;
L4a7e57:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4882012u,4882007u);r4=p;pc=t;goto out;}
L4a7e5c:steps+=4;
r3=LD(u32,4,(4u+r6),4882012u);
{u32 x=r3,y=(LD(u32,4,(68u+r4),4882015u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(24u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4882028u,4882023u);r4=p;pc=t;goto out;}
L4a7e6c:steps+=4;
r7=LD(u32,4,(20u+r0),4882028u);
r1=r7;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a7e75;
L4a7e75:steps+=3;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L4a7e81;
L4a7e7c:steps+=1;
r1=5u;
L4a7e81:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4882049u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7e8c;
L4a7e87:steps+=2;
r0=LD(u32,4,(4u+r0),4882055u);
goto L4a7e8f;
L4a7e8c:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a7e8f:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4882063u);r4=p;}
{u32 x=7355556u,p=r4-4;ST(u32,4,p,x,4882064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882069u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4882075u,4882070u);r4=p;pc=t;goto out;}
L4a7e9b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a7eb6;
L4a7ea2:steps+=2;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a7eac;
L4a7ea7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4a7eb4;
L4a7eac:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L4a7eb4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4a7eb6:steps+=5;
r7=16u;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(60u+r4),4294967295u,4882110u);
{u32 x=LD(u32,4,(48u+r4),4882118u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7ed9;
L4a7ecc:steps+=3;
r0=LD(u32,4,(28u+r4),4882124u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882128u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4882134u,4882129u);r4=p;pc=t;goto out;}
L4a7ed6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7ed9:steps+=6;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4882139u);
ST(u32,4,(48u+r4),15u,4882142u);
ST(u32,4,(44u+r4),0u,4882150u);
ST(u8,1,(28u+r4),0u,4882158u);
if(zf)goto L4a7f58;
L4a7ef5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7f15;
L4a7ef9:steps+=11;
r1=LD(u32,4,(8u+r6),4882169u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4882179u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4882179u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7f1a;
L4a7f15:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4882202u,4882197u);r4=p;pc=t;goto out;}
L4a7f1a:steps+=5;
r1=LD(u32,4,(4u+r6),4882202u);
r2=LD(u32,4,(68u+r4),4882205u);
{u32 x=LD(u32,4,(52u+r2+(r1<<0)),4882209u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r2+(r1<<0));
if(cf)goto L4a7f30;
L4a7f2b:steps+=2;
r0=LD(u32,4,(4u+r0),4882219u);
goto L4a7f33;
L4a7f30:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a7f33:steps+=6;
r3=LD(u32,4,(20u+r4),4882227u);
r1=LD(u32,4,(244u+r3),4882231u);
r7=LD(u32,4,(0u+r1),4882237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882239u);r4=p;}
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4882248u,4882243u);r4=p;pc=t;goto out;}
L4a7f48:steps+=5;
r1=LD(u32,4,(244u+r3),4882248u);
r2=LD(u32,4,(0u+r7),4882254u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882259u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4882262u,4882260u);r4=p;pc=t;goto out;}
L4a7f56:steps+=1;
goto L4a7fb9;
L4a7f58:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a7f78;
L4a7f5c:steps+=11;
r1=LD(u32,4,(8u+r6),4882268u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4882278u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4882278u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7f7d;
L4a7f78:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4882301u,4882296u);r4=p;pc=t;goto out;}
L4a7f7d:steps+=5;
r0=LD(u32,4,(4u+r6),4882301u);
r1=LD(u32,4,(68u+r4),4882304u);
{u32 x=LD(u32,4,(52u+r1+(r0<<0)),4882308u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(28u+r1+(r0<<0));
if(cf)goto L4a7f93;
L4a7f8e:steps+=2;
r0=LD(u32,4,(4u+r0),4882318u);
goto L4a7f96;
L4a7f93:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a7f96:steps+=6;
r3=LD(u32,4,(20u+r4),4882326u);
r2=LD(u32,4,(244u+r3),4882330u);
r7=LD(u32,4,(0u+r2),4882336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882338u);r4=p;}
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4882347u,4882342u);r4=p;pc=t;goto out;}
L4a7fab:steps+=5;
r1=LD(u32,4,(244u+r3),4882347u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882356u);r4=p;}
r0=LD(u32,4,(0u+r7),4882357u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4882361u,4882359u);r4=p;pc=t;goto out;}
L4a7fb9:steps+=4;
{u32 x=LD(u32,4,(68u+r4),4882361u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,4882361u);}
r1=r6;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4882376u,4882371u);r4=p;pc=t;goto out;}
L4a7fc8:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4881972u;goto out_flags;}goto L4a7e34;}
L4a7fd0:steps+=9;
r1=LD(u32,4,(52u+r4),4882384u);
ST(u32,4,(0u+X->fs),r1,4882388u);
{u32 x=LD(u32,4,r4,4882395u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4882396u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4882397u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4882398u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4882399u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4882403u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4a7ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4882416u:goto L4a7ff0;
case 4882501u:goto L4a8045;
case 4882509u:goto L4a804d;
case 4882515u:goto L4a8053;
case 4882517u:goto L4a8055;
case 4882524u:goto L4a805c;
case 4882552u:goto L4a8078;
case 4882557u:goto L4a807d;
case 4882573u:goto L4a808d;
case 4882592u:goto L4a80a0;
case 4882597u:goto L4a80a5;
case 4882612u:goto L4a80b4;
case 4882616u:goto L4a80b8;
case 4882628u:goto L4a80c4;
case 4882635u:goto L4a80cb;
case 4882640u:goto L4a80d0;
case 4882650u:goto L4a80da;
case 4882657u:goto L4a80e1;
case 4882685u:goto L4a80fd;
case 4882690u:goto L4a8102;
case 4882702u:goto L4a810e;
case 4882707u:goto L4a8113;
case 4882710u:goto L4a8116;
case 4882733u:goto L4a812d;
case 4882741u:goto L4a8135;
case 4882760u:goto L4a8148;
case 4882779u:goto L4a815b;
case 4882783u:goto L4a815f;
case 4882790u:goto L4a8166;
case 4882818u:goto L4a8182;
case 4882823u:goto L4a8187;
case 4882835u:goto L4a8193;
case 4882840u:goto L4a8198;
case 4882843u:goto L4a819b;
case 4882866u:goto L4a81b2;
case 4882874u:goto L4a81ba;
case 4882893u:goto L4a81cd;
case 4882916u:goto L4a81e4;
case 4882923u:goto L4a81eb;
case 4882927u:goto L4a81ef;
case 4882955u:goto L4a820b;
case 4882960u:goto L4a8210;
case 4882972u:goto L4a821c;
case 4882981u:goto L4a8225;
case 4882987u:goto L4a822b;
case 4882996u:goto L4a8234;
case 4883002u:goto L4a823a;
case 4883006u:goto L4a823e;
case 4883034u:goto L4a825a;
case 4883039u:goto L4a825f;
case 4883051u:goto L4a826b;
case 4883056u:goto L4a8270;
case 4883059u:goto L4a8273;
case 4883065u:goto L4a8279;
case 4883069u:goto L4a827d;
case 4883072u:goto L4a8280;
case 4883086u:goto L4a828e;
case 4883096u:goto L4a8298;
case 4883099u:goto L4a829b;
case 4883135u:goto L4a82bf;
case 4883143u:goto L4a82c7;
case 4883180u:goto L4a82ec;
case 4883207u:goto L4a8307;
default:goto out_flags;}
L4a7ff0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4882416u);r4=p;}
{u32 x=7076008u,p=r4-4;ST(u32,4,p,x,4882418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4882423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882429u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4882433u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4882440u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4882444u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4882445u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4882446u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4882447u);r4=p;}
r0=LD(u32,4,(7721152u),4882448u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882455u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4882460u);
r6=LD(u32,4,(92u+r4),4882466u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r1,4882472u);
r1=r6;
ST(u32,4,(36u+r4),r7,4882478u);
ST(u32,4,(32u+r4),r7,4882482u);
ST(u32,4,(28u+r4),r7,4882486u);
ST(u32,4,(40u+r4),r7,4882490u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4882501u,4882496u);r4=p;pc=t;goto out;}
L4a8045:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a82c7;
L4a804d:steps+=2;
ST(u32,4,(20u+r4),r7,4882509u);
goto L4a8055;
L4a8053:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4a8055:steps+=3;
r0=LD(u32,4,(4u+r6),4882517u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8078;
L4a805c:steps+=11;
r1=LD(u32,4,(8u+r6),4882524u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4882534u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4882534u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a807d;
L4a8078:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4882557u,4882552u);r4=p;pc=t;goto out;}
L4a807d:steps+=4;
r3=LD(u32,4,(4u+r6),4882557u);
{u32 x=r3,y=(LD(u32,4,(20u+r4),4882560u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(44u+r4);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4882573u,4882568u);r4=p;pc=t;goto out;}
L4a808d:steps+=5;
ST(u32,4,(84u+r4),0u,4882573u);
r7=LD(u32,4,(64u+r4),4882581u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(cf)goto L4a80a5;
L4a80a0:steps+=1;
r0=1u;
L4a80a5:steps+=4;
r1=LD(u32,4,(48u+r4),4882597u);
r3=16u;
{u32 x=LD(u32,4,(68u+r4),4882606u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a80b8;
L4a80b4:steps+=1;
r1=(48u+r4);
L4a80b8:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882616u);r4=p;}
{u32 x=7307772u,p=r4-4;ST(u32,4,p,x,4882617u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4882622u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4882628u,4882623u);r4=p;pc=t;goto out;}
L4a80c4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a8148;
L4a80cb:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8148;
L4a80d0:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a8148;
L4a80da:steps+=3;
r0=LD(u32,4,(4u+r6),4882650u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a80fd;
L4a80e1:steps+=11;
r1=LD(u32,4,(8u+r6),4882657u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4882667u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4882667u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8102;
L4a80fd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4882690u,4882685u);r4=p;pc=t;goto out;}
L4a8102:steps+=4;
r0=LD(u32,4,(4u+r6),4882690u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4882693u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4882697u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8113;
L4a810e:steps+=2;
r7=LD(u32,4,(32u+r0),4882702u);
goto L4a8116;
L4a8113:steps+=1;
r7=(32u+r0);
L4a8116:steps+=6;
r0=LD(u32,4,(24u+r4),4882710u);
r1=LD(u32,4,(244u+r0),4882714u);
r1=LD(u32,4,(240u+r1),4882720u);
r2=LD(u32,4,(0u+r1),4882726u);
r0=LD(u32,4,(116u+r2),4882728u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4882733u,4882731u);r4=p;pc=t;goto out;}
L4a812d:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4882733u);r4=p;}
r3=r0;
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4882741u,4882736u);r4=p;pc=t;goto out;}
L4a8135:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,4882746u);
r3=16u;
goto L4a8280;
L4a8148:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4882760u);r4=p;}
{u32 x=7306544u,p=r4-4;ST(u32,4,p,x,4882762u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4882767u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4882768u);r4=p;}
r1=(60u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4882779u,4882774u);r4=p;pc=t;goto out;}
L4a815b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a81cd;
L4a815f:steps+=3;
r0=LD(u32,4,(4u+r6),4882783u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8182;
L4a8166:steps+=11;
r1=LD(u32,4,(8u+r6),4882790u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4882800u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4882800u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8187;
L4a8182:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4882823u,4882818u);r4=p;pc=t;goto out;}
L4a8187:steps+=4;
r0=LD(u32,4,(4u+r6),4882823u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4882826u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4882830u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8198;
L4a8193:steps+=2;
r7=LD(u32,4,(32u+r0),4882835u);
goto L4a819b;
L4a8198:steps+=1;
r7=(32u+r0);
L4a819b:steps+=6;
r1=LD(u32,4,(24u+r4),4882843u);
r2=LD(u32,4,(244u+r1),4882847u);
r1=LD(u32,4,(240u+r2),4882853u);
r0=LD(u32,4,(0u+r1),4882859u);
r2=LD(u32,4,(120u+r0),4882861u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4882866u,4882864u);r4=p;pc=t;goto out;}
L4a81b2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4882866u);r4=p;}
r3=r0;
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4882874u,4882869u);r4=p;pc=t;goto out;}
L4a81ba:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,4882879u);
r3=16u;
goto L4a8280;
L4a81cd:steps+=7;
r0=LD(u32,4,(64u+r4),4882893u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4882897u);r4=p;}
{u32 x=7307784u,p=r4-4;ST(u32,4,p,x,4882899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882904u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4882905u);r4=p;}
r1=(60u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4882916u,4882911u);r4=p;pc=t;goto out;}
L4a81e4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),4882918u);
if(!zf)goto L4a823a;
L4a81eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a820b;
L4a81ef:steps+=11;
r1=LD(u32,4,(8u+r6),4882927u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4882937u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4882937u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8210;
L4a820b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4882960u,4882955u);r4=p;pc=t;goto out;}
L4a8210:steps+=4;
r0=LD(u32,4,(4u+r6),4882960u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4882963u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4882967u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a822b;
L4a821c:steps+=3;
r0=LD(u32,4,(32u+r0),4882972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882975u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4882981u,4882976u);r4=p;pc=t;goto out;}
L4a8225:steps+=2;
ST(u32,4,(32u+r4),r0,4882981u);
goto L4a827d;
L4a822b:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882990u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4882996u,4882991u);r4=p;pc=t;goto out;}
L4a8234:steps+=2;
ST(u32,4,(32u+r4),r0,4882996u);
goto L4a827d;
L4a823a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a825a;
L4a823e:steps+=11;
r1=LD(u32,4,(8u+r6),4883006u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4883016u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4883016u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a825f;
L4a825a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4883039u,4883034u);r4=p;pc=t;goto out;}
L4a825f:steps+=4;
r0=LD(u32,4,(4u+r6),4883039u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4883042u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r0),4883046u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8270;
L4a826b:steps+=2;
r0=LD(u32,4,(32u+r0),4883051u);
goto L4a8273;
L4a8270:steps+=1;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a8273:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883059u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4883065u,4883060u);r4=p;pc=t;goto out;}
L4a8279:steps+=1;
ST(u32,4,(44u+r4),r0,4883065u);
L4a827d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8280:steps+=3;
ST(u32,4,(84u+r4),4294967295u,4883072u);
{u32 x=LD(u32,4,(68u+r4),4883080u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a829b;
L4a828e:steps+=3;
r1=LD(u32,4,(48u+r4),4883086u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4883090u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4883096u,4883091u);r4=p;pc=t;goto out;}
L4a8298:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a829b:steps+=7;
{u32 x=LD(u32,4,(20u+r4),4883099u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4883099u);}
r1=r6;
ST(u32,4,(68u+r4),15u,4883106u);
ST(u32,4,(64u+r4),0u,4883114u);
ST(u8,1,(48u+r4),0u,4883122u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=4398432u,p=r4-4;ST(u32,4,p,4883135u,4883130u);r4=p;pc=t;goto out;}
L4a82bf:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4882515u;goto out_flags;}goto L4a8053;}
L4a82c7:steps+=13;
r2=LD(u32,4,(24u+r4),4883143u);
r1=LD(u32,4,(244u+r2),4883147u);
r2=LD(u32,4,(40u+r4),4883153u);
r0=LD(u32,4,(0u+r1),4883157u);
r0=LD(u32,4,(88u+r0),4883159u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4883162u);r4=p;}
r2=LD(u32,4,(32u+r4),4883163u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4883167u);r4=p;}
r2=LD(u32,4,(40u+r4),4883168u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4883172u);r4=p;}
r2=LD(u32,4,(48u+r4),4883173u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4883177u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4883180u,4883178u);r4=p;pc=t;goto out;}
L4a82ec:steps+=10;
r1=LD(u32,4,(76u+r4),4883180u);
ST(u32,4,(0u+X->fs),r1,4883184u);
{u32 x=LD(u32,4,r4,4883191u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4883192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4883193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4883194u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4883195u);r4+=4;r3=x;}
r1=LD(u32,4,(52u+r4),4883196u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4883207u,4883202u);r4=p;pc=t;goto out;}
L4a8307:steps+=2;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4883210u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
