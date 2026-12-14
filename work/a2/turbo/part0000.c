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
u32 a2_f401000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198400u:goto L401000;
default:goto out_flags;}
L401000:steps+=2;
ST(u32,4,(0u+r1),7231108u,4198400u);
{pc=6897096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198416u:goto L401010;
case 4198430u:goto L40101e;
case 4198437u:goto L401025;
case 4198443u:goto L40102b;
case 4198446u:goto L40102e;
default:goto out_flags;}
L401010:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4198416u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7231108u,4198419u);
{u32 t=6897096u,p=r4-4;ST(u32,4,p,4198430u,4198425u);r4=p;pc=t;goto out;}
L40101e:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4198430u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40102e;
L401025:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4198437u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4198443u,4198438u);r4=p;pc=t;goto out;}
L40102b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40102e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4198448u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4198449u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198464u:goto L401040;
case 4198476u:goto L40104c;
default:goto out_flags;}
L401040:steps+=5;
r0=LD(u32,4,(0u+r1),4198464u);
r2=LD(u32,4,(4u+r4),4198466u);
r0=LD(u32,4,(4u+r0),4198470u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4198473u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4198476u,4198474u);r4=p;pc=t;goto out;}
L40104c:steps+=1;
{pc=LD(u32,4,r4,4198476u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198480u:goto L401050;
default:goto out_flags;}
L401050:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4198480u)))<<0)&255u);
ST(u8,1,(356u+r1),((r0>>0)&255u),4198484u);
{pc=LD(u32,4,r4,4198490u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198496u:goto L401060;
case 4198573u:goto L4010ad;
case 4198604u:goto L4010cc;
case 4198636u:goto L4010ec;
case 4198669u:goto L40110d;
case 4198676u:goto L401114;
case 4198686u:goto L40111e;
case 4198689u:goto L401121;
case 4198708u:goto L401134;
case 4198718u:goto L40113e;
case 4198721u:goto L401141;
case 4198740u:goto L401154;
case 4198750u:goto L40115e;
case 4198753u:goto L401161;
case 4198892u:goto L4011ec;
case 4198966u:goto L401236;
default:goto out_flags;}
L401060:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4198496u);r4=p;}
{u32 x=7214116u,p=r4-4;ST(u32,4,p,x,4198498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4198503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4198509u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4198513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4198514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4198515u);r4=p;}
r0=LD(u32,4,(7721152u),4198516u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4198523u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,4198528u);
r6=LD(u32,4,(116u+r4),4198534u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4198538u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
{u32 x=7301816u,p=r4-4;ST(u32,4,p,x,4198547u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),r7,4198556u);
ST(u32,4,(100u+r4),r3,4198560u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4198564u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4198573u,4198568u);r4=p;pc=t;goto out;}
L4010ad:steps+=8;
ST(u32,4,(108u+r4),r3,4198573u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4198577u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4198578u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),r7,4198587u);
ST(u32,4,(72u+r4),r3,4198591u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4198595u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4198604u,4198599u);r4=p;pc=t;goto out;}
L4010cc:steps+=8;
ST(u8,1,(108u+r4),1u,4198604u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4198609u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4198610u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r7,4198619u);
ST(u32,4,(44u+r4),r3,4198623u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4198627u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4198636u,4198631u);r4=p;pc=t;goto out;}
L4010ec:steps+=11;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4198636u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4198642u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4198647u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4198652u);r4=p;}
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4198653u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4198655u);r4=p;}
ST(u8,1,(132u+r4),2u,4198656u);
{u32 t=4848832u,p=r4-4;ST(u32,4,p,4198669u,4198664u);r4=p;pc=t;goto out;}
L40110d:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4198669u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401121;
L401114:steps+=3;
r0=LD(u32,4,(20u+r4),4198676u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4198680u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4198686u,4198681u);r4=p;pc=t;goto out;}
L40111e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401121:steps+=5;
ST(u32,4,(40u+r4),r7,4198689u);
ST(u32,4,(36u+r4),r3,4198693u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4198697u);
{u32 x=LD(u32,4,(68u+r4),4198701u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401141;
L401134:steps+=3;
r1=LD(u32,4,(48u+r4),4198708u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4198712u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4198718u,4198713u);r4=p;pc=t;goto out;}
L40113e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401141:steps+=5;
ST(u32,4,(68u+r4),r7,4198721u);
ST(u32,4,(64u+r4),r3,4198725u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4198729u);
{u32 x=LD(u32,4,(96u+r4),4198733u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401161;
L401154:steps+=3;
r2=LD(u32,4,(76u+r4),4198740u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4198744u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4198750u,4198745u);r4=p;pc=t;goto out;}
L40115e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401161:steps+=27;
ST(u32,4,(0u+r6),7302028u,4198753u);
ST(u32,4,(136u+r6),7302368u,4198759u);
ST(u32,4,(388u+r6),r7,4198769u);
ST(u32,4,(384u+r6),r3,4198775u);
ST(u8,1,(368u+r6),((r3>>0)&255u),4198781u);
ST(u32,4,(416u+r6),r7,4198787u);
ST(u32,4,(412u+r6),r3,4198793u);
ST(u8,1,(396u+r6),((r3>>0)&255u),4198799u);
ST(u32,4,(444u+r6),r7,4198805u);
ST(u32,4,(440u+r6),r3,4198811u);
ST(u8,1,(424u+r6),((r3>>0)&255u),4198817u);
ST(u32,4,(472u+r6),r7,4198823u);
ST(u32,4,(468u+r6),r3,4198829u);
ST(u8,1,(452u+r6),((r3>>0)&255u),4198835u);
ST(u32,4,(500u+r6),r7,4198841u);
ST(u32,4,(496u+r6),r3,4198847u);
ST(u8,1,(480u+r6),((r3>>0)&255u),4198853u);
r1=(504u+r6);
ST(u32,4,(24u+r1),r7,4198865u);
ST(u32,4,(20u+r1),r3,4198868u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4198871u);
r0=LD(u32,4,(124u+r4),4198874u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4198878u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4198880u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4198881u);r4=p;}
ST(u8,1,(120u+r4),12u,4198882u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4198892u,4198887u);r4=p;pc=t;goto out;}
L4011ec:steps+=24;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(120u+r4),4198892u)))<<0)&255u);
r7=LD(u32,4,(7893224u),4198896u);
ST(u8,1,(360u+r6),((r0>>0)&255u),4198902u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(340u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(196u+r7),4198922u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4198933u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=452u,p=r4-4;ST(u32,4,p,x,4198936u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4198941u);r4=p;}
r0=LD(u32,4,(192u+r7),4198942u);
{u32 x=r0,y=(452u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4198958u);r4=p;}
r1=r6;
{u32 t=4850400u,p=r4-4;ST(u32,4,p,4198966u,4198961u);r4=p;pc=t;goto out;}
L401236:steps+=9;
r0=r6;
r1=LD(u32,4,(100u+r4),4198968u);
ST(u32,4,(0u+X->fs),r1,4198972u);
{u32 x=LD(u32,4,r4,4198979u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4198980u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4198981u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4198982u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4198986u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4198992u:goto L401250;
case 4199000u:goto L401258;
case 4199007u:goto L40125f;
case 4199013u:goto L401265;
case 4199016u:goto L401268;
default:goto out_flags;}
L401250:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4198992u);r4=p;}
r6=r1;
{u32 t=4199024u,p=r4-4;ST(u32,4,p,4199000u,4198995u);r4=p;pc=t;goto out;}
L401258:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4199000u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L401268;
L40125f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4199007u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4199013u,4199008u);r4=p;pc=t;goto out;}
L401265:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401268:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4199018u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4199019u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4199024u:goto L401270;
case 4199059u:goto L401293;
case 4199071u:goto L40129f;
case 4199074u:goto L4012a2;
case 4199107u:goto L4012c3;
case 4199119u:goto L4012cf;
case 4199122u:goto L4012d2;
case 4199148u:goto L4012ec;
case 4199160u:goto L4012f8;
case 4199163u:goto L4012fb;
case 4199189u:goto L401315;
case 4199201u:goto L401321;
case 4199204u:goto L401324;
case 4199230u:goto L40133e;
case 4199242u:goto L40134a;
case 4199245u:goto L40134d;
case 4199271u:goto L401367;
case 4199283u:goto L401373;
case 4199286u:goto L401376;
default:goto out_flags;}
L401270:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4199024u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4199025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4199026u);r4=p;}
r6=r1;
r5=16u;
ST(u32,4,(0u+r6),7302028u,4199034u);
ST(u32,4,(136u+r6),7302368u,4199040u);
{u32 x=LD(u32,4,(528u+r6),4199050u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4199056u);r4=p;}
if(cf)goto L4012a2;
L401293:steps+=3;
r0=LD(u32,4,(508u+r6),4199059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199065u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4199071u,4199066u);r4=p;pc=t;goto out;}
L40129f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4012a2:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(528u+r6),r7,4199081u);
ST(u32,4,(524u+r6),r3,4199087u);
ST(u8,1,(508u+r6),((r3>>0)&255u),4199093u);
{u32 x=LD(u32,4,(500u+r6),4199099u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4012d2;
L4012c3:steps+=3;
r1=LD(u32,4,(480u+r6),4199107u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199113u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4199119u,4199114u);r4=p;pc=t;goto out;}
L4012cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4012d2:steps+=5;
ST(u32,4,(500u+r6),r7,4199122u);
ST(u32,4,(496u+r6),r3,4199128u);
ST(u8,1,(480u+r6),((r3>>0)&255u),4199134u);
{u32 x=LD(u32,4,(472u+r6),4199140u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4012fb;
L4012ec:steps+=3;
r2=LD(u32,4,(452u+r6),4199148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4199154u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4199160u,4199155u);r4=p;pc=t;goto out;}
L4012f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4012fb:steps+=5;
ST(u32,4,(472u+r6),r7,4199163u);
ST(u32,4,(468u+r6),r3,4199169u);
ST(u8,1,(452u+r6),((r3>>0)&255u),4199175u);
{u32 x=LD(u32,4,(444u+r6),4199181u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401324;
L401315:steps+=3;
r0=LD(u32,4,(424u+r6),4199189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199195u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4199201u,4199196u);r4=p;pc=t;goto out;}
L401321:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401324:steps+=5;
ST(u32,4,(444u+r6),r7,4199204u);
ST(u32,4,(440u+r6),r3,4199210u);
ST(u8,1,(424u+r6),((r3>>0)&255u),4199216u);
{u32 x=LD(u32,4,(416u+r6),4199222u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40134d;
L40133e:steps+=3;
r1=LD(u32,4,(396u+r6),4199230u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199236u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4199242u,4199237u);r4=p;pc=t;goto out;}
L40134a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40134d:steps+=5;
ST(u32,4,(416u+r6),r7,4199245u);
ST(u32,4,(412u+r6),r3,4199251u);
ST(u8,1,(396u+r6),((r3>>0)&255u),4199257u);
{u32 x=LD(u32,4,(388u+r6),4199263u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401376;
L401367:steps+=3;
r2=LD(u32,4,(368u+r6),4199271u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4199277u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4199283u,4199278u);r4=p;pc=t;goto out;}
L401373:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401376:steps+=9;
ST(u32,4,(388u+r6),r7,4199286u);
ST(u32,4,(384u+r6),r3,4199292u);
{u32 x=LD(u32,4,r4,4199298u);r4+=4;r7=x;}
ST(u8,1,(368u+r6),((r3>>0)&255u),4199299u);
r1=r6;
{u32 x=LD(u32,4,r4,4199307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4199308u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4199309u);r4+=4;r3=x;}
{pc=4849840u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4013a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4199328u:goto L4013a0;
case 4199389u:goto L4013dd;
case 4199402u:goto L4013ea;
case 4199423u:goto L4013ff;
case 4199430u:goto L401406;
case 4199457u:goto L401421;
case 4199565u:goto L40148d;
case 4199598u:goto L4014ae;
case 4199616u:goto L4014c0;
case 4199626u:goto L4014ca;
case 4199629u:goto L4014cd;
case 4199661u:goto L4014ed;
case 4199693u:goto L40150d;
case 4199739u:goto L40153b;
case 4199750u:goto L401546;
case 4199760u:goto L401550;
case 4199763u:goto L401553;
case 4199796u:goto L401574;
case 4199806u:goto L40157e;
case 4199809u:goto L401581;
case 4199841u:goto L4015a1;
case 4199873u:goto L4015c1;
case 4199919u:goto L4015ef;
case 4199930u:goto L4015fa;
case 4199940u:goto L401604;
case 4199943u:goto L401607;
case 4199976u:goto L401628;
case 4199986u:goto L401632;
case 4199989u:goto L401635;
case 4200021u:goto L401655;
case 4200053u:goto L401675;
case 4200099u:goto L4016a3;
case 4200110u:goto L4016ae;
case 4200120u:goto L4016b8;
case 4200123u:goto L4016bb;
case 4200156u:goto L4016dc;
case 4200166u:goto L4016e6;
case 4200169u:goto L4016e9;
case 4200201u:goto L401709;
case 4200233u:goto L401729;
case 4200279u:goto L401757;
case 4200290u:goto L401762;
case 4200300u:goto L40176c;
case 4200303u:goto L40176f;
case 4200336u:goto L401790;
case 4200346u:goto L40179a;
case 4200349u:goto L40179d;
case 4200381u:goto L4017bd;
case 4200416u:goto L4017e0;
case 4200465u:goto L401811;
case 4200479u:goto L40181f;
case 4200489u:goto L401829;
case 4200492u:goto L40182c;
case 4200520u:goto L401848;
case 4200530u:goto L401852;
case 4200533u:goto L401855;
default:goto out_flags;}
L4013a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4199328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4199334u);r4=p;}
{u32 x=7107751u,p=r4-4;ST(u32,4,p,x,4199336u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4199341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199347u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4199354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4199355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4199356u);r4=p;}
r0=LD(u32,4,(7721152u),4199357u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199364u);r4=p;}
r0=(152u+r4);
ST(u32,4,(0u+X->fs),r0,4199372u);
r7=r1;
r6=LD(u32,4,(8u+r5),4199380u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4199383u);r4=p;}
{u32 t=4850784u,p=r4-4;ST(u32,4,p,4199389u,4199384u);r4=p;pc=t;goto out;}
L4013dd:steps+=3;
r1=LD(u32,4,(7786784u),4199389u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4199402u,4199397u);r4=p;pc=t;goto out;}
L4013ea:steps+=5;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,4199402u);r4=p;}
r2=80u;
r1=241u;
r0=(24u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4199423u,4199418u);r4=p;pc=t;goto out;}
L4013ff:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4199430u,4199425u);r4=p;pc=t;goto out;}
L401406:steps+=10;
r0=LD(u32,4,(56u+r7),4199430u);
r3=LD(u32,4,(7786520u),4199433u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4199439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4199442u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199449u);r4=p;}
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4199457u,4199452u);r4=p;pc=t;goto out;}
L401421:steps+=25;
r0=LD(u32,4,(288u+r7),4199457u);
r1=LD(u32,4,(272u+r7),4199463u);
r2=LD(u32,4,(268u+r7),4199469u);
r3=(43u+r0+(r1<<0));
r0=LD(u32,4,(56u+r7),4199479u);
{u32 x=r0,y=(LD(u32,4,(292u+r7),4199482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(284u+r7),4199488u);
{u32 x=r0,y=(LD(u32,4,(276u+r7),4199494u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r3,4199500u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(2u+r2+(r1<<0));
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4199512u);r4=p;}
ST(u32,4,(20u+r4),r3,4199514u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=7301828u,p=r4-4;ST(u32,4,p,x,4199523u);r4=p;}
r1=(28u+r4);
ST(u32,4,(56u+r4),r2,4199532u);
ST(u32,4,(64u+r4),r0,4199536u);
ST(u32,4,(68u+r4),r3,4199540u);
ST(u32,4,(52u+r4),15u,4199544u);
ST(u32,4,(48u+r4),r3,4199552u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4199556u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4199565u,4199560u);r4=p;pc=t;goto out;}
L40148d:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4199565u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4199566u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199572u);r4=p;}
ST(u32,4,(172u+r4),r3,4199573u);
r0=LD(u32,4,(0u+r7),4199580u);
r0=LD(u32,4,(256u+r0),4199582u);
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4199592u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4199593u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4199598u,4199596u);r4=p;pc=t;goto out;}
L4014ae:steps+=3;
ST(u32,4,(160u+r4),4294967295u,4199598u);
{u32 x=LD(u32,4,(44u+r4),4199609u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4014cd;
L4014c0:steps+=3;
r1=LD(u32,4,(24u+r4),4199616u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199620u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4199626u,4199621u);r4=p;pc=t;goto out;}
L4014ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4014cd:steps+=7;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,4199629u);r4=p;}
{u32 x=7301856u,p=r4-4;ST(u32,4,p,x,4199631u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4199640u);
ST(u32,4,(48u+r4),r3,4199648u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4199652u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4199661u,4199656u);r4=p;pc=t;goto out;}
L4014ed:steps+=7;
r2=(364u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4199667u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199672u);r4=p;}
r6=(72u+r4);
ST(u32,4,(168u+r4),1u,4199677u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4199693u,4199688u);r4=p;pc=t;goto out;}
L40150d:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),4199696u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4199700u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4199702u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4199704u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4199705u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4199707u);r4=p;}
ST(u8,1,(180u+r4),2u,4199708u);
r1=LD(u32,4,(76u+r4),4199716u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199720u);r4=p;}
r1=LD(u32,4,(72u+r4),4199721u);
{u32 x=r2,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4199728u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199729u);r4=p;}
r1=LD(u32,4,(8u+r5),4199730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199733u);r4=p;}
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4199739u,4199734u);r4=p;pc=t;goto out;}
L40153b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),4199744u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401553;
L401546:steps+=3;
r2=LD(u32,4,(68u+r4),4199750u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4199754u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4199760u,4199755u);r4=p;pc=t;goto out;}
L401550:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401553:steps+=6;
ST(u32,4,(160u+r4),4294967295u,4199763u);
{u32 x=LD(u32,4,(44u+r4),4199774u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4199778u);
ST(u32,4,(84u+r4),r3,4199786u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4199790u);
if(cf)goto L401581;
L401574:steps+=3;
r0=LD(u32,4,(24u+r4),4199796u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199800u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4199806u,4199801u);r4=p;pc=t;goto out;}
L40157e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401581:steps+=7;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4199809u);r4=p;}
{u32 x=7301888u,p=r4-4;ST(u32,4,p,x,4199811u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4199820u);
ST(u32,4,(48u+r4),r3,4199828u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4199832u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4199841u,4199836u);r4=p;pc=t;goto out;}
L4015a1:steps+=7;
r1=(392u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199847u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4199852u);r4=p;}
r6=(72u+r4);
ST(u32,4,(168u+r4),3u,4199857u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4199873u,4199868u);r4=p;pc=t;goto out;}
L4015c1:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),4199876u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4199880u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4199882u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4199884u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4199885u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4199887u);r4=p;}
ST(u8,1,(180u+r4),4u,4199888u);
r1=LD(u32,4,(76u+r4),4199896u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199900u);r4=p;}
r1=LD(u32,4,(72u+r4),4199901u);
{u32 x=r2,y=(75u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4199908u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4199909u);r4=p;}
r1=LD(u32,4,(8u+r5),4199910u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199913u);r4=p;}
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4199919u,4199914u);r4=p;pc=t;goto out;}
L4015ef:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),4199924u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401607;
L4015fa:steps+=3;
r2=LD(u32,4,(68u+r4),4199930u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4199934u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4199940u,4199935u);r4=p;pc=t;goto out;}
L401604:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401607:steps+=6;
ST(u32,4,(160u+r4),4294967295u,4199943u);
{u32 x=LD(u32,4,(44u+r4),4199954u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4199958u);
ST(u32,4,(84u+r4),r3,4199966u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4199970u);
if(cf)goto L401635;
L401628:steps+=3;
r0=LD(u32,4,(24u+r4),4199976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4199980u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4199986u,4199981u);r4=p;pc=t;goto out;}
L401632:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401635:steps+=7;
{u32 x=31u,p=r4-4;ST(u32,4,p,x,4199989u);r4=p;}
{u32 x=7301920u,p=r4-4;ST(u32,4,p,x,4199991u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4200000u);
ST(u32,4,(48u+r4),r3,4200008u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4200012u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4200021u,4200016u);r4=p;pc=t;goto out;}
L401655:steps+=7;
r1=(420u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200027u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200032u);r4=p;}
r6=(72u+r4);
ST(u32,4,(168u+r4),5u,4200037u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4200053u,4200048u);r4=p;pc=t;goto out;}
L401675:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),4200056u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200060u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200064u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4200065u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200067u);r4=p;}
ST(u8,1,(180u+r4),6u,4200068u);
r1=LD(u32,4,(76u+r4),4200076u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200080u);r4=p;}
r1=LD(u32,4,(72u+r4),4200081u);
{u32 x=r2,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200089u);r4=p;}
r1=LD(u32,4,(8u+r5),4200090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200093u);r4=p;}
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4200099u,4200094u);r4=p;pc=t;goto out;}
L4016a3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),4200104u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4016bb;
L4016ae:steps+=3;
r2=LD(u32,4,(68u+r4),4200110u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200114u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4200120u,4200115u);r4=p;pc=t;goto out;}
L4016b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4016bb:steps+=6;
ST(u32,4,(160u+r4),4294967295u,4200123u);
{u32 x=LD(u32,4,(44u+r4),4200134u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4200138u);
ST(u32,4,(84u+r4),r3,4200146u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4200150u);
if(cf)goto L4016e9;
L4016dc:steps+=3;
r0=LD(u32,4,(24u+r4),4200156u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200160u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4200166u,4200161u);r4=p;pc=t;goto out;}
L4016e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4016e9:steps+=7;
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4200169u);r4=p;}
{u32 x=7301952u,p=r4-4;ST(u32,4,p,x,4200171u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4200180u);
ST(u32,4,(48u+r4),r3,4200188u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4200192u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4200201u,4200196u);r4=p;pc=t;goto out;}
L401709:steps+=7;
r1=(448u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200207u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200212u);r4=p;}
r6=(72u+r4);
ST(u32,4,(168u+r4),7u,4200217u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4200233u,4200228u);r4=p;pc=t;goto out;}
L401729:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),4200236u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200240u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200242u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200244u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4200245u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200247u);r4=p;}
ST(u8,1,(180u+r4),8u,4200248u);
r1=LD(u32,4,(76u+r4),4200256u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200260u);r4=p;}
r1=LD(u32,4,(72u+r4),4200261u);
{u32 x=r2,y=(125u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200268u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200269u);r4=p;}
r1=LD(u32,4,(8u+r5),4200270u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200273u);r4=p;}
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4200279u,4200274u);r4=p;pc=t;goto out;}
L401757:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(88u+r4),4200284u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40176f;
L401762:steps+=3;
r2=LD(u32,4,(68u+r4),4200290u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200294u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4200300u,4200295u);r4=p;pc=t;goto out;}
L40176c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40176f:steps+=6;
ST(u32,4,(160u+r4),4294967295u,4200303u);
{u32 x=LD(u32,4,(44u+r4),4200314u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,4200318u);
ST(u32,4,(84u+r4),r3,4200326u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4200330u);
if(cf)goto L40179d;
L401790:steps+=3;
r0=LD(u32,4,(24u+r4),4200336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200340u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4200346u,4200341u);r4=p;pc=t;goto out;}
L40179a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40179d:steps+=7;
{u32 x=37u,p=r4-4;ST(u32,4,p,x,4200349u);r4=p;}
{u32 x=7301984u,p=r4-4;ST(u32,4,p,x,4200351u);r4=p;}
r1=(100u+r4);
ST(u32,4,(124u+r4),15u,4200360u);
ST(u32,4,(120u+r4),r3,4200368u);
ST(u8,1,(104u+r4),((r3>>0)&255u),4200372u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4200381u,4200376u);r4=p;pc=t;goto out;}
L4017bd:steps+=7;
{u32 x=r7,y=(476u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(92u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4200391u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200392u);r4=p;}
r6=(128u+r4);
ST(u32,4,(168u+r4),9u,4200400u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4200416u,4200411u);r4=p;pc=t;goto out;}
L4017e0:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),4200419u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200423u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200425u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200427u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4200428u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200430u);r4=p;}
ST(u8,1,(180u+r4),10u,4200431u);
r2=LD(u32,4,(76u+r4),4200439u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200443u);r4=p;}
r2=LD(u32,4,(72u+r4),4200444u);
{u32 x=r1,y=(150u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200454u);r4=p;}
r1=LD(u32,4,(8u+r5),4200455u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200459u);r4=p;}
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4200465u,4200460u);r4=p;pc=t;goto out;}
L401811:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(144u+r4),4200470u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40182c;
L40181f:steps+=3;
r0=LD(u32,4,(124u+r4),4200479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200483u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4200489u,4200484u);r4=p;pc=t;goto out;}
L401829:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40182c:steps+=5;
{u32 x=LD(u32,4,(116u+r4),4200492u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(144u+r4),15u,4200496u);
ST(u32,4,(140u+r4),r3,4200507u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4200514u);
if(cf)goto L401855;
L401848:steps+=3;
r1=LD(u32,4,(96u+r4),4200520u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200524u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4200530u,4200525u);r4=p;pc=t;goto out;}
L401852:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401855:steps+=9;
r1=LD(u32,4,(152u+r4),4200533u);
ST(u32,4,(0u+X->fs),r1,4200540u);
{u32 x=LD(u32,4,r4,4200547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4200548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4200549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4200550u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4200553u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4200554u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4200560u:goto L401870;
case 4200597u:goto L401895;
case 4200608u:goto L4018a0;
case 4200626u:goto L4018b2;
default:goto out_flags;}
L401870:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4200560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r1;
r1=LD(u32,4,(7893980u),4200574u);
r2=LD(u32,4,(0u+r1),4200580u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4200582u);r4=p;}
{u32 x=r0,y=(368u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4200589u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200591u);r4=p;}
r0=LD(u32,4,(32u+r2),4200592u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4200597u,4200595u);r4=p;pc=t;goto out;}
L401895:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200597u);r4=p;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200602u);r4=p;}
{u32 t=6535968u,p=r4-4;ST(u32,4,p,4200608u,4200603u);r4=p;pc=t;goto out;}
L4018a0:steps+=5;
r1=LD(u32,4,(7893224u),4200608u);
r2=LD(u32,4,(0u+r1),4200614u);
r0=LD(u32,4,(308u+r2),4200616u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4200622u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4200626u,4200624u);r4=p;pc=t;goto out;}
L4018b2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4200628u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4200629u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4018c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4200640u:goto L4018c0;
default:goto out_flags;}
L4018c0:steps+=6;
r0=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),15u,4200644u);
ST(u32,4,(20u+r0),r1,4200651u);
ST(u8,1,(4u+r0),((r1>>0)&255u),4200654u);
{pc=LD(u32,4,r4,4200657u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4018e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4200672u:goto L4018e0;
case 4200704u:goto L401900;
case 4200713u:goto L401909;
case 4200724u:goto L401914;
default:goto out_flags;}
L4018e0:steps+=10;
r2=LD(u32,4,(4u+r4),4200672u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4200676u);r4=p;}
r6=r1;
r0=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4200681u);r4=p;}
ST(u32,4,(24u+r6),15u,4200682u);
ST(u32,4,(20u+r6),0u,4200689u);
ST(u8,1,(4u+r6),0u,4200696u);
r7=(1u+r0);

L401900:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4200704u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4200704u;goto out_flags;}goto L401900;}
L401909:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200715u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200716u);r4=p;}
r1=r6;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4200724u,4200719u);r4=p;pc=t;goto out;}
L401914:steps+=4;
{u32 x=LD(u32,4,r4,4200724u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4200727u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4200728u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4200736u:goto L401920;
case 4200767u:goto L40193f;
default:goto out_flags;}
L401920:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4200736u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4200741u);r4=p;}
ST(u32,4,(20u+r6),r0,4200743u);
ST(u32,4,(24u+r6),15u,4200746u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200753u);r4=p;}
ST(u8,1,(4u+r6),((r0>>0)&255u),4200754u);
r0=LD(u32,4,(16u+r4),4200757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200761u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4200767u,4200762u);r4=p;pc=t;goto out;}
L40193f:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4200769u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4200770u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4200784u:goto L401950;
case 4200793u:goto L401959;
case 4200802u:goto L401962;
case 4200805u:goto L401965;
default:goto out_flags;}
L401950:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4200784u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(24u+r6),4200787u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401965;
L401959:steps+=3;
r0=LD(u32,4,(4u+r6),4200793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200796u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4200802u,4200797u);r4=p;pc=t;goto out;}
L401962:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401965:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4200807u);
ST(u32,4,(20u+r6),r0,4200814u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4200817u);
{u32 x=LD(u32,4,r4,4200820u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4200821u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4200832u:goto L401980;
case 4200846u:goto L40198e;
case 4200851u:goto L401993;
case 4200864u:goto L4019a0;
case 4200866u:goto L4019a2;
case 4200870u:goto L4019a6;
case 4200882u:goto L4019b2;
case 4200891u:goto L4019bb;
case 4200895u:goto L4019bf;
case 4200900u:goto L4019c4;
case 4200905u:goto L4019c9;
case 4200907u:goto L4019cb;
case 4200930u:goto L4019e2;
case 4200947u:goto L4019f3;
case 4200950u:goto L4019f6;
case 4200955u:goto L4019fb;
default:goto out_flags;}
L401980:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200832u);r4=p;}
r3=LD(u32,4,(8u+r4),4200833u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4200837u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(20u+r6),4200840u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4200843u);r4=p;}
if(!cf)goto L401993;
L40198e:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,4200851u,4200846u);r4=p;pc=t;goto out;}
L401993:steps+=5;
r0=LD(u32,4,(20u+r6),4200851u);
r7=LD(u32,4,(20u+r4),4200854u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4019a2;
L4019a0:steps+=1;
r7=r0;
L4019a2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4019fb;
L4019a6:steps+=5;
r1=LD(u32,4,(24u+r6),4200870u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4200876u);r4=p;}
r5=(4u+r6);
if(cf)goto L4019bb;
L4019b2:steps+=3;
r2=LD(u32,4,(0u+r5),4200882u);
ST(u32,4,(20u+r4),r2,4200885u);
goto L4019bf;
L4019bb:steps+=1;
ST(u32,4,(20u+r4),r5,4200891u);
L4019bf:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4019c9;
L4019c4:steps+=2;
r2=LD(u32,4,(0u+r5),4200900u);
goto L4019cb;
L4019c9:steps+=1;
r2=r5;
L4019cb:steps+=11;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200909u);r4=p;}
r0=LD(u32,4,(24u+r4),4200910u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4200918u);r4=p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4200921u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4200924u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4200930u,4200925u);r4=p;pc=t;goto out;}
L4019e2:steps+=6;
r0=LD(u32,4,(20u+r6),4200930u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4200938u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r0,4200942u);
if(cf)goto L4019f6;
L4019f3:steps+=1;
r5=LD(u32,4,(0u+r5),4200947u);
L4019f6:steps+=2;
ST(u8,1,(0u+r0+(r5<<0)),0u,4200950u);
{u32 x=LD(u32,4,r4,4200954u);r4+=4;r5=x;}
L4019fb:steps+=5;
{u32 x=LD(u32,4,r4,4200955u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4200958u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4200959u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4200960u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4200976u:goto L401a10;
case 4200995u:goto L401a23;
case 4201000u:goto L401a28;
case 4201013u:goto L401a35;
case 4201015u:goto L401a37;
case 4201019u:goto L401a3b;
case 4201031u:goto L401a47;
case 4201041u:goto L401a51;
case 4201050u:goto L401a5a;
case 4201055u:goto L401a5f;
case 4201060u:goto L401a64;
case 4201067u:goto L401a6b;
case 4201079u:goto L401a77;
case 4201081u:goto L401a79;
case 4201083u:goto L401a7b;
case 4201089u:goto L401a81;
case 4201094u:goto L401a86;
case 4201098u:goto L401a8a;
case 4201106u:goto L401a92;
case 4201121u:goto L401aa1;
case 4201136u:goto L401ab0;
case 4201139u:goto L401ab3;
case 4201150u:goto L401abe;
case 4201154u:goto L401ac2;
case 4201156u:goto L401ac4;
case 4201167u:goto L401acf;
case 4201179u:goto L401adb;
case 4201181u:goto L401add;
case 4201185u:goto L401ae1;
default:goto out_flags;}
L401a10:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4200976u);r4=p;}
r3=LD(u32,4,(8u+r4),4200977u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4200981u);r4=p;}
r5=LD(u32,4,(16u+r4),4200982u);
{u32 x=LD(u32,4,(20u+r3),4200986u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4200989u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4200990u);r4=p;}
r6=r1;
if(!cf)goto L401a28;
L401a23:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,4201000u,4200995u);r4=p;pc=t;goto out;}
L401a28:steps+=5;
r7=LD(u32,4,(20u+r3),4201000u);
r0=LD(u32,4,(28u+r4),4201003u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401a37;
L401a35:steps+=1;
r7=r0;
L401a37:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L401a5a;
L401a3b:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4201019u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201023u);r4=p;}
r1=r6;
{u32 t=4200832u,p=r4-4;ST(u32,4,p,4201031u,4201026u);r4=p;pc=t;goto out;}
L401a47:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4201031u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4201032u);r4=p;}
r1=r6;
{u32 t=4200832u,p=r4-4;ST(u32,4,p,4201041u,4201036u);r4=p;pc=t;goto out;}
L401a51:steps+=6;
{u32 x=LD(u32,4,r4,4201041u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4201044u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4201045u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4201046u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201047u);r4+=16;goto out;}
L401a5a:steps+=2;
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L401a64;
L401a5f:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,4201060u,4201055u);r4=p;pc=t;goto out;}
L401a64:steps+=3;
r0=LD(u32,4,(24u+r6),4201060u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401a86;
L401a6b:steps+=5;
r0=LD(u32,4,(20u+r6),4201067u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201070u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201071u);r4=p;}
r1=r6;
{u32 t=4201776u,p=r4-4;ST(u32,4,p,4201079u,4201074u);r4=p;pc=t;goto out;}
L401a77:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L401a79:steps+=1;
if((cf|zf))goto L401ae1;
L401a7b:steps+=2;
{u32 x=LD(u32,4,(24u+r3),4201083u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401ab0;
L401a81:steps+=2;
r2=LD(u32,4,(4u+r3),4201089u);
goto L401ab3;
L401a86:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4201081u;goto out_flags;}goto L401a79;}
L401a8a:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4201101u);
if(cf)goto L401aa1;
L401a92:steps+=8;
r0=LD(u32,4,(4u+r6),4201106u);
{u32 x=LD(u32,4,r4,4201109u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,4201110u);
r0=r6;
{u32 x=LD(u32,4,r4,4201115u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4201116u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4201117u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201118u);r4+=16;goto out;}
L401aa1:steps+=8;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,4201124u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,4201125u);
r0=r6;
{u32 x=LD(u32,4,r4,4201130u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4201131u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4201132u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201133u);r4+=16;goto out;}
L401ab0:steps+=1;
r2=(4u+r3);
L401ab3:steps+=4;
r1=LD(u32,4,(24u+r6),4201139u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r6);
if(cf)goto L401ac2;
L401abe:steps+=2;
r0=LD(u32,4,(0u+r3),4201150u);
goto L401ac4;
L401ac2:steps+=1;
r0=r3;
L401ac4:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201156u);r4=p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4201159u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4201160u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201161u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,4201167u,4201162u);r4=p;pc=t;goto out;}
L401acf:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4201170u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4201174u);
if(cf)goto L401add;
L401adb:steps+=1;
r3=LD(u32,4,(0u+r3),4201179u);
L401add:steps+=1;
ST(u8,1,(0u+r3+(r7<<0)),0u,4201181u);
L401ae1:steps+=6;
{u32 x=LD(u32,4,r4,4201185u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4201188u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4201189u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4201190u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201191u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201200u:goto L401af0;
case 4201216u:goto L401b00;
case 4201225u:goto L401b09;
case 4201234u:goto L401b12;
default:goto out_flags;}
L401af0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201200u);r4=p;}
r6=LD(u32,4,(8u+r4),4201201u);
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201207u);r4=p;}
r7=(1u+r0);
goto L401b00;
L401b00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4201216u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4201216u;goto out_flags;}goto L401b00;}
L401b09:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201227u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201228u);r4=p;}
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4201234u,4201229u);r4=p;pc=t;goto out;}
L401b12:steps+=3;
{u32 x=LD(u32,4,r4,4201234u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4201235u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4201236u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201248u:goto L401b20;
case 4201261u:goto L401b2d;
case 4201271u:goto L401b37;
default:goto out_flags;}
L401b20:steps+=4;
{u32 x=LD(u32,4,(24u+r1),4201248u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),4201252u);
ST(u32,4,(20u+r1),r0,4201256u);
if(cf)goto L401b37;
L401b2d:steps+=3;
r1=LD(u32,4,(4u+r1),4201261u);
ST(u8,1,(0u+r1+(r0<<0)),0u,4201264u);
{pc=LD(u32,4,r4,4201268u);r4+=8;goto out;}
L401b37:steps+=2;
ST(u8,1,(4u+r1+(r0<<0)),0u,4201271u);
{pc=LD(u32,4,r4,4201276u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201280u:goto L401b40;
case 4201295u:goto L401b4f;
case 4201301u:goto L401b55;
case 4201311u:goto L401b5f;
case 4201321u:goto L401b69;
case 4201324u:goto L401b6c;
case 4201330u:goto L401b72;
case 4201334u:goto L401b76;
case 4201360u:goto L401b90;
case 4201366u:goto L401b96;
case 4201370u:goto L401b9a;
default:goto out_flags;}
L401b40:steps+=6;
{u32 x=LD(u8,1,(4u+r4),4201280u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201286u);r4=p;}
r7=LD(u32,4,(16u+r4),4201287u);
r6=r1;
if(zf)goto L401b76;
L401b4f:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4201295u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401b76;
L401b55:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201306u);r4=p;}
r3=LD(u32,4,(0u+r0),4201307u);
if((cf|zf))goto L401b6c;
L401b5f:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201311u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201312u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4201313u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201315u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,4201321u,4201316u);r4=p;pc=t;goto out;}
L401b69:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401b6c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201324u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4201330u,4201325u);r4=p;pc=t;goto out;}
L401b72:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4201333u);r4+=4;r3=x;}
L401b76:steps+=6;
ST(u32,4,(20u+r6),r7,4201334u);
ST(u32,4,(24u+r6),15u,4201337u);
ST(u8,1,(4u+r6+(r7<<0)),0u,4201344u);
{u32 x=LD(u32,4,r4,4201349u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4201350u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4201351u);r4+=12;goto out;}
L401b90:steps+=2;
{u32 x=LD(u32,4,(24u+r1),4201360u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401b9a;
L401b96:steps+=2;
r0=LD(u32,4,(4u+r1),4201366u);
{pc=LD(u32,4,r4,4201369u);r4+=4;goto out;}
L401b9a:steps+=2;
r0=(4u+r1);
{pc=LD(u32,4,r4,4201373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201376u:goto L401ba0;
case 4201392u:goto L401bb0;
case 4201396u:goto L401bb4;
case 4201398u:goto L401bb6;
case 4201406u:goto L401bbe;
case 4201411u:goto L401bc3;
case 4201415u:goto L401bc7;
case 4201417u:goto L401bc9;
case 4201426u:goto L401bd2;
case 4201431u:goto L401bd7;
case 4201433u:goto L401bd9;
case 4201449u:goto L401be9;
case 4201455u:goto L401bef;
case 4201465u:goto L401bf9;
case 4201470u:goto L401bfe;
case 4201477u:goto L401c05;
case 4201489u:goto L401c11;
case 4201491u:goto L401c13;
case 4201493u:goto L401c15;
case 4201501u:goto L401c1d;
case 4201505u:goto L401c21;
case 4201509u:goto L401c25;
case 4201517u:goto L401c2d;
case 4201519u:goto L401c2f;
case 4201531u:goto L401c3b;
case 4201533u:goto L401c3d;
case 4201542u:goto L401c46;
case 4201554u:goto L401c52;
case 4201556u:goto L401c54;
case 4201560u:goto L401c58;
default:goto out_flags;}
L401ba0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201376u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4201377u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201378u);r4=p;}
r6=r1;
r1=LD(u32,4,(24u+r6),4201381u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r6);
if(cf)goto L401bb4;
L401bb0:steps+=2;
r0=LD(u32,4,(0u+r3),4201392u);
goto L401bb6;
L401bb4:steps+=1;
r0=r3;
L401bb6:steps+=3;
r5=LD(u32,4,(16u+r4),4201398u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401bef;
L401bbe:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401bc7;
L401bc3:steps+=2;
r0=LD(u32,4,(0u+r3),4201411u);
goto L401bc9;
L401bc7:steps+=1;
r0=r3;
L401bc9:steps+=4;
r2=LD(u32,4,(20u+r6),4201417u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L401bef;
L401bd2:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401bd9;
L401bd7:steps+=1;
r3=LD(u32,4,(0u+r3),4201431u);
L401bd9:steps+=7;
r0=LD(u32,4,(20u+r4),4201433u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201437u);r4=p;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4201440u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201441u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4201449u,4201444u);r4=p;pc=t;goto out;}
L401be9:steps+=4;
{u32 x=LD(u32,4,r4,4201449u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4201450u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4201451u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201452u);r4+=12;goto out;}
L401bef:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201455u);r4=p;}
r7=LD(u32,4,(24u+r4),4201456u);
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L401bfe;
L401bf9:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,4201470u,4201465u);r4=p;pc=t;goto out;}
L401bfe:steps+=3;
r0=LD(u32,4,(24u+r6),4201470u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401c21;
L401c05:steps+=5;
r1=LD(u32,4,(20u+r6),4201477u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4201480u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201481u);r4=p;}
r1=r6;
{u32 t=4201776u,p=r4-4;ST(u32,4,p,4201489u,4201484u);r4=p;pc=t;goto out;}
L401c11:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L401c13:steps+=1;
if((cf|zf))goto L401c58;
L401c15:steps+=3;
r1=LD(u32,4,(24u+r6),4201493u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401c3b;
L401c1d:steps+=2;
r0=LD(u32,4,(0u+r3),4201501u);
goto L401c3d;
L401c21:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4201491u;goto out_flags;}goto L401c13;}
L401c25:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4201512u);
if(cf)goto L401c2f;
L401c2d:steps+=1;
r3=LD(u32,4,(0u+r3),4201517u);
L401c2f:steps+=7;
{u32 x=LD(u32,4,r4,4201519u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4201522u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4201523u);r4+=4;r5=x;}
ST(u8,1,(0u+r3),0u,4201524u);
{u32 x=LD(u32,4,r4,4201527u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201528u);r4+=12;goto out;}
L401c3b:steps+=1;
r0=r3;
L401c3d:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201533u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4201534u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4201535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201536u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,4201542u,4201537u);r4=p;pc=t;goto out;}
L401c46:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4201545u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4201549u);
if(cf)goto L401c54;
L401c52:steps+=1;
r3=LD(u32,4,(0u+r3),4201554u);
L401c54:steps+=1;
ST(u8,1,(0u+r3+(r7<<0)),0u,4201556u);
L401c58:steps+=6;
{u32 x=LD(u32,4,r4,4201560u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4201563u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4201564u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4201565u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201566u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201584u:goto L401c70;
case 4201597u:goto L401c7d;
case 4201602u:goto L401c82;
case 4201609u:goto L401c89;
case 4201621u:goto L401c95;
case 4201634u:goto L401ca2;
case 4201641u:goto L401ca9;
case 4201646u:goto L401cae;
case 4201654u:goto L401cb6;
case 4201656u:goto L401cb8;
case 4201661u:goto L401cbd;
case 4201671u:goto L401cc7;
case 4201681u:goto L401cd1;
case 4201684u:goto L401cd4;
case 4201690u:goto L401cda;
case 4201694u:goto L401cde;
case 4201723u:goto L401cfb;
case 4201727u:goto L401cff;
case 4201735u:goto L401d07;
case 4201753u:goto L401d19;
case 4201759u:goto L401d1f;
default:goto out_flags;}
L401c70:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201584u);r4=p;}
r3=LD(u32,4,(8u+r4),4201585u);
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201592u);r4=p;}
r6=r1;
if((cf|zf))goto L401c82;
L401c7d:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,4201602u,4201597u);r4=p;pc=t;goto out;}
L401c82:steps+=3;
r0=LD(u32,4,(24u+r6),4201602u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401ca2;
L401c89:steps+=5;
r0=LD(u32,4,(20u+r6),4201609u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201612u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201613u);r4=p;}
r1=r6;
{u32 t=4201776u,p=r4-4;ST(u32,4,p,4201621u,4201616u);r4=p;pc=t;goto out;}
L401c95:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4201627u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4201630u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201631u);r4+=12;goto out;}
L401ca2:steps+=2;
{u32 x=LD(u8,1,(16u+r4),4201634u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L401cfb;
L401ca9:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401cfb;
L401cae:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201646u);r4=p;}
r7=LD(u32,4,(20u+r6),4201647u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401cb8;
L401cb6:steps+=1;
r7=r3;
L401cb8:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401cde;
L401cbd:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4201666u);r4=p;}
r5=LD(u32,4,(0u+r0),4201667u);
if((cf|zf))goto L401cd4;
L401cc7:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201671u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4201672u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4201673u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201675u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,4201681u,4201676u);r4=p;pc=t;goto out;}
L401cd1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401cd4:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4201684u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4201690u,4201685u);r4=p;pc=t;goto out;}
L401cda:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4201693u);r4+=4;r5=x;}
L401cde:steps+=11;
ST(u32,4,(20u+r6),r7,4201694u);
ST(u32,4,(24u+r6),15u,4201697u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4u+r6+(r7<<0)),0u,4201706u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4201713u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4201716u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4201719u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201720u);r4+=12;goto out;}
L401cfb:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L401d1f;
L401cff:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r3,4201730u);
if(cf)goto L401d19;
L401d07:steps+=9;
r6=LD(u32,4,(4u+r6),4201735u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),((r3>>0)&255u),4201742u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4201746u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4201749u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201750u);r4+=12;goto out;}
L401d19:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),0u,4201756u);
L401d1f:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4201765u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4201768u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4201769u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4201776u:goto L401d30;
case 4201837u:goto L401d6d;
case 4201841u:goto L401d71;
case 4201861u:goto L401d85;
case 4201872u:goto L401d90;
case 4201875u:goto L401d93;
case 4201893u:goto L401da5;
case 4201901u:goto L401dad;
case 4201925u:goto L401dc5;
case 4201937u:goto L401dd1;
case 4201943u:goto L401dd7;
case 4201950u:goto L401dde;
case 4201956u:goto L401de4;
case 4201961u:goto L401de9;
case 4201964u:goto L401dec;
case 4201979u:goto L401dfb;
case 4201982u:goto L401dfe;
case 4201988u:goto L401e04;
case 4201997u:goto L401e0d;
case 4202000u:goto L401e10;
case 4202022u:goto L401e26;
case 4202024u:goto L401e28;
case 4202048u:goto L401e40;
case 4202057u:goto L401e49;
case 4202066u:goto L401e52;
case 4202069u:goto L401e55;
case 4202096u:goto L401e70;
default:goto out_flags;}
L401d30:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4201776u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4201779u);r4=p;}
{u32 x=7065696u,p=r4-4;ST(u32,4,p,x,4201781u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4201786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201792u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201796u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4201797u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4201798u);r4=p;}
r0=LD(u32,4,(7721152u),4201799u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201806u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4201810u);
ST(u32,4,(4294967280u+r5),r4,4201816u);
r7=r1;
ST(u32,4,(4294967276u+r5),r7,4201821u);
r0=LD(u32,4,(8u+r5),4201824u);
r6=r0;
{u32 x=r6,y=(15u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L401d71;
L401d6d:steps+=2;
r6=r0;
goto L401d93;
L401d71:steps+=8;
r3=LD(u32,4,(24u+r7),4201841u);
r0=2863311531u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4201849u;if(X->exec(X->cpu,0,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4201849u;}LOAD_REGS;LOAD_FLAGS;
r1=r3;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401d93;
L401d85:steps+=4;
r0=4294967294u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L401d93;
L401d90:steps+=1;
r6=(0u+r1+(r3<<0));
L401d93:steps+=5;
r1=(1u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4201878u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4201880u);r4=p;}
ST(u32,4,(4294967292u+r5),0u,4201881u);
{u32 t=4202272u,p=r4-4;ST(u32,4,p,4201893u,4201888u);r4=p;pc=t;goto out;}
L401da5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r0,4201896u);
goto L401dd7;
L401dad:steps+=8;
r0=LD(u32,4,(8u+r5),4201901u);
ST(u32,4,(4294967280u+r5),r4,4201904u);
ST(u32,4,(4294967272u+r5),r0,4201907u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4201913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201915u);r4=p;}
ST(u8,1,(4294967292u+r5),2u,4201916u);
{u32 t=4202272u,p=r4-4;ST(u32,4,p,4201925u,4201920u);r4=p;pc=t;goto out;}
L401dc5:steps+=4;
ST(u32,4,(8u+r5),r0,4201925u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4201937u;
{pc=LD(u32,4,r4,4201936u);r4+=4;goto out;}
L401dd1:steps+=2;
r7=LD(u32,4,(4294967276u+r5),4201937u);
r6=LD(u32,4,(4294967272u+r5),4201940u);
L401dd7:steps+=3;
r3=LD(u32,4,(12u+r5),4201943u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L401dfe;
L401dde:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4201950u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401de9;
L401de4:steps+=2;
r0=LD(u32,4,(4u+r7),4201956u);
goto L401dec;
L401de9:steps+=1;
r0=(4u+r7);
L401dec:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4201964u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201965u);r4=p;}
r0=LD(u32,4,(8u+r5),4201966u);
r2=(1u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4201972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4201973u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,4201979u,4201974u);r4=p;pc=t;goto out;}
L401dfb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401dfe:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4201982u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401e10;
L401e04:steps+=3;
r1=LD(u32,4,(4u+r7),4201988u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4201991u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4201997u,4201992u);r4=p;pc=t;goto out;}
L401e0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401e10:steps+=8;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r5),4202003u);
r0=(4u+r7);
ST(u8,1,(0u+r0),0u,4202009u);
ST(u32,4,(0u+r0),r1,4202012u);
ST(u32,4,(24u+r7),r6,4202014u);
ST(u32,4,(20u+r7),r3,4202017u);
if(cf)goto L401e28;
L401e26:steps+=1;
r0=r1;
L401e28:steps+=10;
ST(u8,1,(0u+r0+(r3<<0)),0u,4202024u);
r1=LD(u32,4,(4294967284u+r5),4202028u);
ST(u32,4,(0u+X->fs),r1,4202031u);
{u32 x=LD(u32,4,r4,4202038u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4202039u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4202040u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4202041u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4202044u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4202045u);r4+=12;goto out;}
L401e40:steps+=3;
r6=LD(u32,4,(4294967276u+r5),4202048u);
{u32 x=LD(u32,4,(24u+r6),4202051u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401e55;
L401e49:steps+=3;
r2=LD(u32,4,(4u+r6),4202057u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4202060u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4202066u,4202061u);r4=p;pc=t;goto out;}
L401e52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401e55:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4202069u);r4=p;}
ST(u32,4,(24u+r6),15u,4202071u);
ST(u32,4,(20u+r6),0u,4202078u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4202085u);r4=p;}
ST(u8,1,(4u+r6),0u,4202087u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4202096u,4202091u);r4=p;pc=t;goto out;}
L401e70:steps+=1;
X->fpc=4202096u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4202112u:goto L401e80;
case 4202187u:goto L401ecb;
case 4202208u:goto L401ee0;
case 4202232u:goto L401ef8;
case 4202239u:goto L401eff;
case 4202249u:goto L401f09;
case 4202252u:goto L401f0c;
default:goto out_flags;}
L401e80:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4202112u);r4=p;}
{u32 x=7070808u,p=r4-4;ST(u32,4,p,x,4202114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4202119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202125u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202129u);r4=p;}
r0=LD(u32,4,(7721152u),4202130u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202137u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4202142u);
r0=LD(u32,4,(56u+r4),4202148u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4202154u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202156u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202157u);r4=p;}
r1=(24u+r4);
ST(u32,4,(20u+r4),r3,4202162u);
ST(u32,4,(48u+r4),15u,4202166u);
ST(u32,4,(44u+r4),r3,4202174u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4202178u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4202187u,4202182u);r4=p;pc=t;goto out;}
L401ecb:steps+=7;
r1=LD(u32,4,(60u+r4),4202187u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4202191u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202193u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4202194u);r4=p;}
r1=(24u+r4);
ST(u32,4,(60u+r4),r3,4202199u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4202208u,4202203u);r4=p;pc=t;goto out;}
L401ee0:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4202208u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202210u);r4=p;}
ST(u32,4,(24u+r6),15u,4202211u);
ST(u32,4,(20u+r6),r3,4202218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202221u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4202224u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4202232u,4202227u);r4=p;pc=t;goto out;}
L401ef8:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4202232u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L401f0c;
L401eff:steps+=3;
r2=LD(u32,4,(16u+r4),4202239u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4202243u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4202249u,4202244u);r4=p;pc=t;goto out;}
L401f09:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L401f0c:steps+=7;
r0=r6;
r1=LD(u32,4,(40u+r4),4202254u);
ST(u32,4,(0u+X->fs),r1,4202258u);
{u32 x=LD(u32,4,r4,4202265u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4202266u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4202270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4202272u:goto L401f20;
case 4202283u:goto L401f2b;
case 4202285u:goto L401f2d;
case 4202291u:goto L401f33;
case 4202298u:goto L401f3a;
case 4202310u:goto L401f46;
case 4202332u:goto L401f5c;
case 4202355u:goto L401f73;
default:goto out_flags;}
L401f20:steps+=4;
r1=LD(u32,4,(4u+r4),4202272u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L401f3a;
L401f2b:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L401f2d:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4202285u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4202291u,4202286u);r4=p;pc=t;goto out;}
L401f33:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4202297u);r4+=4;goto out;}
L401f3a:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4202303u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4202303u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=4202285u;goto out_flags;}goto L401f2d;}
L401f46:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202314u);r4=p;}
r1=(4u+r4);
ST(u32,4,(20u+r4),0u,4202319u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,4202332u,4202327u);r4=p;pc=t;goto out;}
L401f5c:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,4202332u);r4=p;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4202341u);r4=p;}
ST(u32,4,(8u+r4),7231108u,4202342u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4202355u,4202350u);r4=p;pc=t;goto out;}
L401f73:steps+=1;
X->fpc=4202355u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4202368u:goto L401f80;
case 4202381u:goto L401f8d;
default:goto out_flags;}
L401f80:steps+=5;
r0=LD(u32,4,(4u+r4),4202368u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4202372u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202373u);r4=p;}
r6=r1;
{u32 t=6897008u,p=r4-4;ST(u32,4,p,4202381u,4202376u);r4=p;pc=t;goto out;}
L401f8d:steps+=4;
ST(u32,4,(0u+r6),7231108u,4202381u);
r0=r6;
{u32 x=LD(u32,4,r4,4202389u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4202390u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f401fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4202400u:goto L401fa0;
case 4202419u:goto L401fb3;
case 4202424u:goto L401fb8;
case 4202437u:goto L401fc5;
case 4202439u:goto L401fc7;
case 4202451u:goto L401fd3;
case 4202458u:goto L401fda;
case 4202463u:goto L401fdf;
case 4202471u:goto L401fe7;
case 4202481u:goto L401ff1;
case 4202486u:goto L401ff6;
case 4202493u:goto L401ffd;
case 4202505u:goto L402009;
case 4202507u:goto L40200b;
case 4202513u:goto L402011;
case 4202519u:goto L402017;
case 4202524u:goto L40201c;
case 4202528u:goto L402020;
case 4202536u:goto L402028;
case 4202551u:goto L402037;
case 4202566u:goto L402046;
case 4202569u:goto L402049;
case 4202577u:goto L402051;
case 4202582u:goto L402056;
case 4202585u:goto L402059;
case 4202607u:goto L40206f;
case 4202619u:goto L40207b;
case 4202635u:goto L40208b;
case 4202642u:goto L402092;
default:goto out_flags;}
L401fa0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202400u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4202401u);r4=p;}
r5=LD(u32,4,(12u+r4),4202402u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4202406u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4202407u);r4=p;}
r7=LD(u32,4,(24u+r4),4202408u);
{u32 x=LD(u32,4,(20u+r5),4202412u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!cf)goto L401fb8;
L401fb3:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,4202424u,4202419u);r4=p;pc=t;goto out;}
L401fb8:steps+=5;
r0=LD(u32,4,(20u+r5),4202424u);
r3=LD(u32,4,(28u+r4),4202427u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401fc7;
L401fc5:steps+=1;
r3=r0;
L401fc7:steps+=5;
r0=LD(u32,4,(20u+r6),4202439u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L401fda;
L401fd3:steps+=3;
r2=(0u+r0+(r3<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L401fdf;
L401fda:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,4202463u,4202458u);r4=p;pc=t;goto out;}
L401fdf:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L402092;
L401fe7:steps+=4;
r7=LD(u32,4,(20u+r6),4202471u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L401ff6;
L401ff1:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,4202486u,4202481u);r4=p;pc=t;goto out;}
L401ff6:steps+=3;
r0=LD(u32,4,(24u+r6),4202486u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L40201c;
L401ffd:steps+=5;
r0=LD(u32,4,(20u+r6),4202493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202496u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4202497u);r4=p;}
r1=r6;
{u32 t=4201776u,p=r4-4;ST(u32,4,p,4202505u,4202500u);r4=p;pc=t;goto out;}
L402009:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L40200b:steps+=1;
if((cf|zf))goto L402092;
L402011:steps+=2;
{u32 x=LD(u32,4,(24u+r5),4202513u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402046;
L402017:steps+=2;
r5=LD(u32,4,(4u+r5),4202519u);
goto L402049;
L40201c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4202507u;goto out_flags;}goto L40200b;}
L402020:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4202531u);
if(cf)goto L402037;
L402028:steps+=8;
r0=LD(u32,4,(4u+r6),4202536u);
{u32 x=LD(u32,4,r4,4202539u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,4202540u);
r0=r6;
{u32 x=LD(u32,4,r4,4202545u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4202546u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4202547u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4202548u);r4+=16;goto out;}
L402037:steps+=8;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,4202554u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,4202555u);
r0=r6;
{u32 x=LD(u32,4,r4,4202560u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4202561u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4202562u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4202563u);r4+=16;goto out;}
L402046:steps+=1;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L402049:steps+=3;
r0=LD(u32,4,(24u+r6),4202569u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402056;
L402051:steps+=2;
r2=LD(u32,4,(4u+r6),4202577u);
goto L402059;
L402056:steps+=1;
r2=(4u+r6);
L402059:steps+=10;
r1=LD(u32,4,(20u+r6),4202585u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4202588u);r4=p;}
r3=LD(u32,4,(28u+r4),4202589u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4202597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202598u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4202601u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,4202607u,4202602u);r4=p;pc=t;goto out;}
L40206f:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4202610u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,4202614u);
if(cf)goto L40208b;
L40207b:steps+=8;
r0=LD(u32,4,(4u+r6),4202619u);
ST(u8,1,(0u+r0+(r7<<0)),0u,4202622u);
{u32 x=LD(u32,4,r4,4202626u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4202629u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4202630u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4202631u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4202632u);r4+=16;goto out;}
L40208b:steps+=2;
r0=(4u+r6);
ST(u8,1,(0u+r0+(r7<<0)),0u,4202638u);
L402092:steps+=6;
{u32 x=LD(u32,4,r4,4202642u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4202645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4202646u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4202647u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4202648u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4020a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4202656u:goto L4020a0;
case 4202675u:goto L4020b3;
case 4202681u:goto L4020b9;
case 4202695u:goto L4020c7;
case 4202699u:goto L4020cb;
case 4202709u:goto L4020d5;
case 4202722u:goto L4020e2;
case 4202732u:goto L4020ec;
case 4202745u:goto L4020f9;
case 4202755u:goto L402103;
case 4202768u:goto L402110;
case 4202778u:goto L40211a;
case 4202787u:goto L402123;
case 4202793u:goto L402129;
case 4202795u:goto L40212b;
default:goto out_flags;}
L4020a0:steps+=7;
r0=LD(u32,4,(12u+r4),4202656u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r4),4202663u);
r2=LD(u32,4,(4u+r4),4202667u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4202671u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4202672u);r4=p;}
if(cf)goto L4020c7;
L4020b3:steps+=3;
r6=LD(u32,4,(0u+r2),4202675u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),4202677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4020cb;
L4020b9:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=4202675u;goto out_flags;}goto L4020b3;}
L4020c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402129;
L4020cb:steps+=4;
r6=LD(u8,1,(0u+r2),4202699u);
r7=LD(u8,1,(0u+r1),4202702u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L40211a;
L4020d5:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402129;
L4020e2:steps+=4;
r6=LD(u8,1,(0u+r2),4202722u);
r7=LD(u8,1,(0u+r1),4202725u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L40211a;
L4020ec:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402129;
L4020f9:steps+=4;
r6=LD(u8,1,(0u+r2),4202745u);
r7=LD(u8,1,(0u+r1),4202748u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L40211a;
L402103:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402129;
L402110:steps+=4;
r6=LD(u8,1,(0u+r2),4202768u);
r0=LD(u8,1,(0u+r1),4202771u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L402129;
L40211a:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L40212b;
L402123:steps+=4;
{u32 x=LD(u32,4,r4,4202787u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4202791u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4202792u);r4+=4;goto out;}
L402129:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L40212b:steps+=3;
{u32 x=LD(u32,4,r4,4202795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4202796u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4202797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4202800u:goto L402130;
case 4202845u:goto L40215d;
case 4202886u:goto L402186;
default:goto out_flags;}
L402130:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4202800u);r4=p;}
{u32 x=7070760u,p=r4-4;ST(u32,4,p,x,4202802u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4202807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202813u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4202814u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4202815u);r4=p;}
r0=LD(u32,4,(7721152u),4202816u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202823u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4202828u);
r6=r1;
ST(u32,4,(8u+r4),r6,4202836u);
{u32 t=6896889u,p=r4-4;ST(u32,4,p,4202845u,4202840u);r4=p;pc=t;goto out;}
L40215d:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4202847u);
r1=(12u+r6);
ST(u32,4,(0u+r6),7231120u,4202854u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4202860u);r4=p;}
ST(u32,4,(20u+r1),r0,4202862u);
ST(u32,4,(24u+r1),15u,4202865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202872u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4202873u);
r0=LD(u32,4,(36u+r4),4202876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202880u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4202886u,4202881u);r4=p;pc=t;goto out;}
L402186:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),4202888u);
ST(u32,4,(0u+X->fs),r1,4202892u);
{u32 x=LD(u32,4,r4,4202899u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4202900u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4202904u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4021a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4202912u:goto L4021a0;
case 4202927u:goto L4021af;
case 4202936u:goto L4021b8;
case 4202939u:goto L4021bb;
case 4202961u:goto L4021d1;
case 4202968u:goto L4021d8;
case 4202974u:goto L4021de;
case 4202977u:goto L4021e1;
default:goto out_flags;}
L4021a0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4202912u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7231120u,4202915u);
{u32 x=LD(u32,4,(36u+r6),4202921u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4021bb;
L4021af:steps+=3;
r0=LD(u32,4,(16u+r6),4202927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4202930u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4202936u,4202931u);r4=p;pc=t;goto out;}
L4021b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4021bb:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4202941u);
ST(u32,4,(32u+r6),r0,4202948u);
r1=r6;
ST(u8,1,(16u+r6),((r0>>0)&255u),4202953u);
{u32 t=6897096u,p=r4-4;ST(u32,4,p,4202961u,4202956u);r4=p;pc=t;goto out;}
L4021d1:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4202961u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4021e1;
L4021d8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4202968u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4202974u,4202969u);r4=p;pc=t;goto out;}
L4021de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4021e1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4202979u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4202980u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4021f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4202992u:goto L4021f0;
case 4203007u:goto L4021ff;
case 4203016u:goto L402208;
case 4203019u:goto L40220b;
default:goto out_flags;}
L4021f0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4202992u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7231120u,4202995u);
{u32 x=LD(u32,4,(36u+r6),4203001u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40220b;
L4021ff:steps+=3;
r0=LD(u32,4,(16u+r6),4203007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203010u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4203016u,4203011u);r4=p;pc=t;goto out;}
L402208:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40220b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,4203021u);
ST(u32,4,(32u+r6),r0,4203028u);
ST(u8,1,(16u+r6),((r0>>0)&255u),4203031u);
r1=r6;
{u32 x=LD(u32,4,r4,4203036u);r4+=4;r6=x;}
{pc=6897096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203056u:goto L402230;
case 4203069u:goto L40223d;
default:goto out_flags;}
L402230:steps+=5;
r0=LD(u32,4,(4u+r4),4203056u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4203060u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203061u);r4=p;}
r6=r1;
{u32 t=4203088u,p=r4-4;ST(u32,4,p,4203069u,4203064u);r4=p;pc=t;goto out;}
L40223d:steps+=4;
ST(u32,4,(0u+r6),7231144u,4203069u);
r0=r6;
{u32 x=LD(u32,4,r4,4203077u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4203078u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203088u:goto L402250;
case 4203139u:goto L402283;
case 4203179u:goto L4022ab;
default:goto out_flags;}
L402250:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4203088u);r4=p;}
{u32 x=7070712u,p=r4-4;ST(u32,4,p,x,4203090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4203095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203101u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4203102u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4203103u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4203104u);r4=p;}
r0=LD(u32,4,(7721152u),4203105u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203112u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4203117u);
r6=r1;
ST(u32,4,(12u+r4),r6,4203125u);
r7=LD(u32,4,(32u+r4),4203129u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4203133u);r4=p;}
{u32 t=6897008u,p=r4-4;ST(u32,4,p,4203139u,4203134u);r4=p;pc=t;goto out;}
L402283:steps+=12;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,4203141u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4203145u);r4=p;}
r1=(12u+r6);
ST(u32,4,(0u+r6),7231120u,4203150u);
r0=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4203159u);r4=p;}
ST(u32,4,(24u+r1),15u,4203160u);
ST(u32,4,(20u+r1),r2,4203167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203170u);r4=p;}
ST(u8,1,(4u+r1),((r2>>0)&255u),4203171u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4203179u,4203174u);r4=p;pc=t;goto out;}
L4022ab:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),4203181u);
ST(u32,4,(0u+X->fs),r1,4203185u);
{u32 x=LD(u32,4,r4,4203192u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4203193u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4203194u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4203198u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4022d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203216u:goto L4022d0;
default:goto out_flags;}
L4022d0:steps+=2;
ST(u32,4,(0u+r1),7302824u,4203216u);
{pc=LD(u32,4,r4,4203222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4022e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203232u:goto L4022e0;
case 4203248u:goto L4022f0;
case 4203254u:goto L4022f6;
case 4203257u:goto L4022f9;
default:goto out_flags;}
L4022e0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4203232u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4203237u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7302824u,4203240u);
if(zf)goto L4022f9;
L4022f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4203248u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4203254u,4203249u);r4=p;pc=t;goto out;}
L4022f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4022f9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4203259u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4203260u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203264u:goto L402300;
case 4203313u:goto L402331;
case 4203351u:goto L402357;
case 4203408u:goto L402390;
case 4203414u:goto L402396;
default:goto out_flags;}
L402300:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4203264u);r4=p;}
{u32 x=7107611u,p=r4-4;ST(u32,4,p,x,4203266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4203271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203277u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4203278u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4203279u);r4=p;}
r0=LD(u32,4,(7721152u),4203280u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203287u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4203292u);
r6=LD(u32,4,(28u+r4),4203298u);
ST(u32,4,(0u+r6),7302832u,4203302u);
{u32 t=4946256u,p=r4-4;ST(u32,4,p,4203313u,4203308u);r4=p;pc=t;goto out;}
L402331:steps+=12;
ST(u32,4,(8u+r6),r0,4203313u);
ST(u8,1,(49u+r0),1u,4203316u);
r0=LD(u32,4,(8u+r6),4203320u);
ST(u32,4,(4u+r0),r0,4203323u);
r0=LD(u32,4,(8u+r6),4203326u);
ST(u32,4,(0u+r0),r0,4203329u);
r0=LD(u32,4,(8u+r6),4203331u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r0),r0,4203336u);
ST(u32,4,(12u+r6),r7,4203339u);
ST(u32,4,(20u+r4),r7,4203342u);
{u32 t=4219824u,p=r4-4;ST(u32,4,p,4203351u,4203346u);r4=p;pc=t;goto out;}
L402357:steps+=18;
ST(u32,4,(20u+r6),r0,4203351u);
ST(u8,1,(33u+r0),1u,4203354u);
r0=LD(u32,4,(20u+r6),4203358u);
ST(u32,4,(4u+r0),r0,4203361u);
r0=LD(u32,4,(20u+r6),4203364u);
ST(u32,4,(0u+r0),r0,4203367u);
r0=LD(u32,4,(20u+r6),4203369u);
ST(u32,4,(8u+r0),r0,4203372u);
ST(u32,4,(24u+r6),r7,4203375u);
ST(u32,4,(28u+r6),r7,4203378u);
r0=r6;
r1=LD(u32,4,(12u+r4),4203383u);
ST(u32,4,(0u+X->fs),r1,4203387u);
{u32 x=LD(u32,4,r4,4203394u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4203395u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4203396u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4203400u);r4+=8;goto out;}
L402390:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4203408u);r4=p;}
{u32 t=4214608u,p=r4-4;ST(u32,4,p,4203414u,4203409u);r4=p;pc=t;goto out;}
L402396:steps+=2;
{u32 x=LD(u32,4,r4,4203414u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4203415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4023a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203424u:goto L4023a0;
default:goto out_flags;}
L4023a0:steps+=2;
r0=7302396u;
{pc=LD(u32,4,r4,4203429u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4023b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203440u:goto L4023b0;
default:goto out_flags;}
L4023b0:steps+=9;
r0=LD(u32,4,(16u+r4),4203440u);
r1=LD(u32,4,(4u+r4),4203444u);
r2=LD(u32,4,(8u+r4),4203448u);
ST(u32,4,(7893128u),r0,4203452u);
r0=LD(u32,4,(12u+r4),4203457u);
ST(u32,4,(7893132u),r1,4203461u);
ST(u32,4,(7893136u),r2,4203467u);
ST(u32,4,(7893140u),r0,4203473u);
{pc=LD(u32,4,r4,4203478u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4023e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203488u:goto L4023e0;
case 4203548u:goto L40241c;
case 4203555u:goto L402423;
case 4203565u:goto L40242d;
case 4203568u:goto L402430;
default:goto out_flags;}
L4023e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4203488u);r4=p;}
{u32 x=7070664u,p=r4-4;ST(u32,4,p,x,4203490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4203495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203501u);r4=p;}
r0=LD(u32,4,(7721152u),4203502u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203509u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4203514u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4203520u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4203522u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203528u);r4=p;}
{u32 x=r1,y=(244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),0u,4203535u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4203548u,4203543u);r4=p;pc=t;goto out;}
L40241c:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4203548u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402430;
L402423:steps+=3;
r1=LD(u32,4,(24u+r4),4203555u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4203559u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4203565u,4203560u);r4=p;pc=t;goto out;}
L40242d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402430:steps+=5;
r1=LD(u32,4,(4u+r4),4203568u);
ST(u32,4,(0u+X->fs),r1,4203572u);
{u32 x=LD(u32,4,r4,4203579u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4203583u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203600u:goto L402450;
default:goto out_flags;}
L402450:steps+=3;
r0=LD(u32,4,(4u+r4),4203600u);
ST(u32,4,(200u+r1),r0,4203604u);
{pc=LD(u32,4,r4,4203610u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203616u:goto L402460;
default:goto out_flags;}
L402460:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4203616u)))<<0)&255u);
ST(u8,1,(242u+r1),((r0>>0)&255u),4203620u);
{pc=LD(u32,4,r4,4203626u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203632u:goto L402470;
default:goto out_flags;}
L402470:steps+=2;
r0=LD(u32,4,(204u+r1),4203632u);
{pc=LD(u32,4,r4,4203638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203648u:goto L402480;
default:goto out_flags;}
L402480:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(812u+r1),4203650u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4203660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4203664u:goto L402490;
case 4203713u:goto L4024c1;
case 4203728u:goto L4024d0;
case 4203998u:goto L4025de;
case 4204088u:goto L402638;
case 4204099u:goto L402643;
case 4204105u:goto L402649;
case 4204116u:goto L402654;
case 4204127u:goto L40265f;
case 4204138u:goto L40266a;
case 4204149u:goto L402675;
case 4204160u:goto L402680;
case 4204171u:goto L40268b;
case 4204182u:goto L402696;
case 4204188u:goto L40269c;
case 4204199u:goto L4026a7;
case 4204205u:goto L4026ad;
case 4204216u:goto L4026b8;
case 4204222u:goto L4026be;
case 4204260u:goto L4026e4;
case 4204280u:goto L4026f8;
case 4204294u:goto L402706;
case 4204304u:goto L402710;
case 4204307u:goto L402713;
case 4204339u:goto L402733;
case 4204356u:goto L402744;
case 4204374u:goto L402756;
case 4204384u:goto L402760;
case 4204387u:goto L402763;
case 4204419u:goto L402783;
case 4204436u:goto L402794;
case 4204454u:goto L4027a6;
case 4204464u:goto L4027b0;
case 4204467u:goto L4027b3;
case 4204499u:goto L4027d3;
case 4204516u:goto L4027e4;
case 4204534u:goto L4027f6;
case 4204544u:goto L402800;
case 4204547u:goto L402803;
case 4204579u:goto L402823;
case 4204596u:goto L402834;
case 4204610u:goto L402842;
case 4204620u:goto L40284c;
case 4204623u:goto L40284f;
case 4204655u:goto L40286f;
case 4204672u:goto L402880;
case 4204690u:goto L402892;
case 4204700u:goto L40289c;
case 4204703u:goto L40289f;
case 4204735u:goto L4028bf;
case 4204752u:goto L4028d0;
case 4204770u:goto L4028e2;
case 4204780u:goto L4028ec;
case 4204783u:goto L4028ef;
case 4204815u:goto L40290f;
case 4204832u:goto L402920;
case 4204850u:goto L402932;
case 4204860u:goto L40293c;
case 4204863u:goto L40293f;
case 4204926u:goto L40297e;
case 4204981u:goto L4029b5;
case 4205040u:goto L4029f0;
case 4205099u:goto L402a2b;
case 4205109u:goto L402a35;
case 4205120u:goto L402a40;
case 4205131u:goto L402a4b;
case 4205142u:goto L402a56;
case 4205147u:goto L402a5b;
default:goto out_flags;}
L402490:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4203664u);r4=p;}
{u32 x=7205645u,p=r4-4;ST(u32,4,p,x,4203666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4203671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203677u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4203681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4203682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4203683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4203684u);r4=p;}
r0=LD(u32,4,(7721152u),4203685u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203692u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4203697u);
r6=LD(u32,4,(76u+r4),4203703u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4203707u);r4=p;}
{u32 t=6537600u,p=r4-4;ST(u32,4,p,4203713u,4203708u);r4=p;pc=t;goto out;}
L4024c1:steps+=5;
r7=(40u+r6);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4203718u);r4=p;}
ST(u32,4,(72u+r4),r3,4203719u);
{u32 t=4203264u,p=r4-4;ST(u32,4,p,4203728u,4203723u);r4=p;pc=t;goto out;}
L4024d0:steps+=64;
ST(u32,4,(0u+r6),7302840u,4203728u);
ST(u32,4,(0u+r7),7302880u,4203734u);
ST(u32,4,(76u+r6),r3,4203740u);
ST(u32,4,(80u+r6),r3,4203743u);
ST(u32,4,(84u+r6),r3,4203746u);
ST(u32,4,(92u+r6),r3,4203749u);
ST(u32,4,(96u+r6),r3,4203752u);
ST(u32,4,(100u+r6),r3,4203755u);
ST(u32,4,(108u+r6),r3,4203758u);
ST(u32,4,(112u+r6),r3,4203761u);
ST(u32,4,(116u+r6),r3,4203764u);
ST(u32,4,(124u+r6),r3,4203767u);
ST(u32,4,(128u+r6),r3,4203770u);
ST(u32,4,(132u+r6),r3,4203776u);
r0=15u;
ST(u32,4,(160u+r6),r0,4203787u);
ST(u32,4,(156u+r6),r3,4203793u);
ST(u8,1,(140u+r6),((r3>>0)&255u),4203799u);
ST(u32,4,(168u+r6),r3,4203805u);
ST(u32,4,(172u+r6),r3,4203811u);
ST(u32,4,(176u+r6),r3,4203817u);
ST(u32,4,(180u+r6),r3,4203823u);
ST(u32,4,(184u+r6),r3,4203829u);
ST(u32,4,(188u+r6),r3,4203835u);
ST(u32,4,(192u+r6),r3,4203841u);
ST(u32,4,(196u+r6),r3,4203847u);
ST(u32,4,(268u+r6),r0,4203853u);
ST(u32,4,(264u+r6),r3,4203859u);
ST(u8,1,(248u+r6),((r3>>0)&255u),4203865u);
r0=LD(u32,4,(80u+r4),4203871u);
r1=LD(u32,4,(84u+r4),4203875u);
ST(u8,1,(68u+r4),7u,4203879u);
ST(u32,4,(164u+r6),r0,4203884u);
r0=255u;
ST(u32,4,(232u+r6),r0,4203895u);
ST(u32,4,(224u+r6),r0,4203901u);
ST(u32,4,(204u+r6),r1,4203907u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4203915u);r4=p;}
r0=4210256u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203921u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203924u);r4=p;}
r2=4211760u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4203930u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203931u);r4=p;}
r0=4203616u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203937u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203940u);r4=p;}
r0=4211616u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203946u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203949u);r4=p;}
r0=4203632u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203955u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4203958u);r4=p;}
r0=4207664u;
ST(u32,4,(272u+r6),r3,4203964u);
ST(u32,4,(208u+r6),4294967295u,4203970u);
ST(u8,1,(243u+r6),((r3>>0)&255u),4203980u);
ST(u32,4,(216u+r6),r3,4203986u);
ST(u32,4,(212u+r6),r3,4203992u);
L4025de:steps+=36;
ST(u8,1,(241u+r6),((r3>>0)&255u),4203998u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204004u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204007u);r4=p;}
r0=4203600u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204013u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204016u);r4=p;}
r0=4212096u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204022u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204025u);r4=p;}
r0=4209440u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204031u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204034u);r4=p;}
r0=4211280u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204040u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204043u);r4=p;}
r0=4203440u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204049u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204052u);r4=p;}
r0=4203488u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204058u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204061u);r4=p;}
r0=4205760u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204067u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4204068u);r4=p;}
r0=4207888u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204074u);r4=p;}
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4204082u);r4=p;}
{u32 t=4213088u,p=r4-4;ST(u32,4,p,4204088u,4204083u);r4=p;pc=t;goto out;}
L402638:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204088u);r4=p;}
r1=7302444u;
{u32 t=4220144u,p=r4-4;ST(u32,4,p,4204099u,4204094u);r4=p;pc=t;goto out;}
L402643:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204099u);r4=p;}
{u32 t=4220512u,p=r4-4;ST(u32,4,p,4204105u,4204100u);r4=p;pc=t;goto out;}
L402649:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204105u);r4=p;}
r1=7302460u;
{u32 t=4220144u,p=r4-4;ST(u32,4,p,4204116u,4204111u);r4=p;pc=t;goto out;}
L402654:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204116u);r4=p;}
r1=7302472u;
{u32 t=4220912u,p=r4-4;ST(u32,4,p,4204127u,4204122u);r4=p;pc=t;goto out;}
L40265f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204127u);r4=p;}
r1=7302488u;
{u32 t=4221280u,p=r4-4;ST(u32,4,p,4204138u,4204133u);r4=p;pc=t;goto out;}
L40266a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204138u);r4=p;}
r1=7302496u;
{u32 t=4220912u,p=r4-4;ST(u32,4,p,4204149u,4204144u);r4=p;pc=t;goto out;}
L402675:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204149u);r4=p;}
r1=7302508u;
{u32 t=4220912u,p=r4-4;ST(u32,4,p,4204160u,4204155u);r4=p;pc=t;goto out;}
L402680:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204160u);r4=p;}
r1=7302520u;
{u32 t=4221280u,p=r4-4;ST(u32,4,p,4204171u,4204166u);r4=p;pc=t;goto out;}
L40268b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204171u);r4=p;}
r1=7302540u;
{u32 t=4220144u,p=r4-4;ST(u32,4,p,4204182u,4204177u);r4=p;pc=t;goto out;}
L402696:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204182u);r4=p;}
{u32 t=4221648u,p=r4-4;ST(u32,4,p,4204188u,4204183u);r4=p;pc=t;goto out;}
L40269c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204188u);r4=p;}
r1=7302564u;
{u32 t=4222048u,p=r4-4;ST(u32,4,p,4204199u,4204194u);r4=p;pc=t;goto out;}
L4026a7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204199u);r4=p;}
{u32 t=4222416u,p=r4-4;ST(u32,4,p,4204205u,4204200u);r4=p;pc=t;goto out;}
L4026ad:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204205u);r4=p;}
r1=7302592u;
{u32 t=4222048u,p=r4-4;ST(u32,4,p,4204216u,4204211u);r4=p;pc=t;goto out;}
L4026b8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204216u);r4=p;}
{u32 t=4222816u,p=r4-4;ST(u32,4,p,4204222u,4204217u);r4=p;pc=t;goto out;}
L4026be:steps+=8;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4204222u);r4=p;}
{u32 x=7302620u,p=r4-4;ST(u32,4,p,x,4204224u);r4=p;}
r1=(36u+r4);
ST(u8,1,(242u+r6),((r3>>0)&255u),4204233u);
ST(u32,4,(60u+r4),15u,4204239u);
ST(u32,4,(56u+r4),r3,4204247u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4204251u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4204260u,4204255u);r4=p;pc=t;goto out;}
L4026e4:steps+=6;
r0=(28u+r4);
r5=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204267u);r4=p;}
r1=r5;
ST(u8,1,(72u+r4),8u,4204270u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4204280u,4204275u);r4=p;pc=t;goto out;}
L4026f8:steps+=4;
ST(u32,4,(0u+r0),r3,4204280u);
ST(u8,1,(68u+r4),7u,4204282u);
{u32 x=LD(u32,4,(52u+r4),4204287u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402713;
L402706:steps+=3;
r1=LD(u32,4,(32u+r4),4204294u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4204298u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4204304u,4204299u);r4=p;pc=t;goto out;}
L402710:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402713:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4204307u);r4=p;}
{u32 x=7302632u,p=r4-4;ST(u32,4,p,x,4204309u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4204318u);
ST(u32,4,(56u+r4),r3,4204326u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4204330u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4204339u,4204334u);r4=p;pc=t;goto out;}
L402733:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4204343u);r4=p;}
r1=r5;
ST(u8,1,(72u+r4),9u,4204346u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4204356u,4204351u);r4=p;pc=t;goto out;}
L402744:steps+=4;
ST(u32,4,(0u+r0),1u,4204356u);
ST(u8,1,(68u+r4),7u,4204362u);
{u32 x=LD(u32,4,(52u+r4),4204367u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402763;
L402756:steps+=3;
r0=LD(u32,4,(32u+r4),4204374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204378u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4204384u,4204379u);r4=p;pc=t;goto out;}
L402760:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402763:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4204387u);r4=p;}
{u32 x=7302644u,p=r4-4;ST(u32,4,p,x,4204389u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4204398u);
ST(u32,4,(56u+r4),r3,4204406u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4204410u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4204419u,4204414u);r4=p;pc=t;goto out;}
L402783:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4204423u);r4=p;}
r1=r5;
ST(u8,1,(72u+r4),10u,4204426u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4204436u,4204431u);r4=p;pc=t;goto out;}
L402794:steps+=4;
ST(u32,4,(0u+r0),2u,4204436u);
ST(u8,1,(68u+r4),7u,4204442u);
{u32 x=LD(u32,4,(52u+r4),4204447u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4027b3;
L4027a6:steps+=3;
r2=LD(u32,4,(32u+r4),4204454u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4204458u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4204464u,4204459u);r4=p;pc=t;goto out;}
L4027b0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4027b3:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4204467u);r4=p;}
{u32 x=7302660u,p=r4-4;ST(u32,4,p,x,4204469u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4204478u);
ST(u32,4,(56u+r4),r3,4204486u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4204490u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4204499u,4204494u);r4=p;pc=t;goto out;}
L4027d3:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204503u);r4=p;}
r1=r5;
ST(u8,1,(72u+r4),11u,4204506u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4204516u,4204511u);r4=p;pc=t;goto out;}
L4027e4:steps+=4;
ST(u32,4,(0u+r0),3u,4204516u);
ST(u8,1,(68u+r4),7u,4204522u);
{u32 x=LD(u32,4,(52u+r4),4204527u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402803;
L4027f6:steps+=3;
r1=LD(u32,4,(32u+r4),4204534u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4204538u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4204544u,4204539u);r4=p;pc=t;goto out;}
L402800:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402803:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4204547u);r4=p;}
{u32 x=7302676u,p=r4-4;ST(u32,4,p,x,4204549u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4204558u);
ST(u32,4,(56u+r4),r3,4204566u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4204570u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4204579u,4204574u);r4=p;pc=t;goto out;}
L402823:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4204583u);r4=p;}
r1=r5;
ST(u8,1,(72u+r4),12u,4204586u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4204596u,4204591u);r4=p;pc=t;goto out;}
L402834:steps+=4;
ST(u32,4,(0u+r0),r3,4204596u);
ST(u8,1,(68u+r4),7u,4204598u);
{u32 x=LD(u32,4,(52u+r4),4204603u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40284f;
L402842:steps+=3;
r0=LD(u32,4,(32u+r4),4204610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204614u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4204620u,4204615u);r4=p;pc=t;goto out;}
L40284c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40284f:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4204623u);r4=p;}
{u32 x=7302684u,p=r4-4;ST(u32,4,p,x,4204625u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4204634u);
ST(u32,4,(56u+r4),r3,4204642u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4204646u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4204655u,4204650u);r4=p;pc=t;goto out;}
L40286f:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4204659u);r4=p;}
r1=r5;
ST(u8,1,(72u+r4),13u,4204662u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4204672u,4204667u);r4=p;pc=t;goto out;}
L402880:steps+=4;
ST(u32,4,(0u+r0),1u,4204672u);
ST(u8,1,(68u+r4),7u,4204678u);
{u32 x=LD(u32,4,(52u+r4),4204683u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40289f;
L402892:steps+=3;
r2=LD(u32,4,(32u+r4),4204690u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4204694u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4204700u,4204695u);r4=p;pc=t;goto out;}
L40289c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40289f:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4204703u);r4=p;}
{u32 x=7302696u,p=r4-4;ST(u32,4,p,x,4204705u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4204714u);
ST(u32,4,(56u+r4),r3,4204722u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4204726u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4204735u,4204730u);r4=p;pc=t;goto out;}
L4028bf:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204739u);r4=p;}
r1=r5;
ST(u8,1,(72u+r4),14u,4204742u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4204752u,4204747u);r4=p;pc=t;goto out;}
L4028d0:steps+=4;
ST(u32,4,(0u+r0),2u,4204752u);
ST(u8,1,(68u+r4),7u,4204758u);
{u32 x=LD(u32,4,(52u+r4),4204763u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4028ef;
L4028e2:steps+=3;
r1=LD(u32,4,(32u+r4),4204770u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4204774u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4204780u,4204775u);r4=p;pc=t;goto out;}
L4028ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4028ef:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4204783u);r4=p;}
{u32 x=7302704u,p=r4-4;ST(u32,4,p,x,4204785u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4204794u);
ST(u32,4,(56u+r4),r3,4204802u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4204806u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4204815u,4204810u);r4=p;pc=t;goto out;}
L40290f:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4204819u);r4=p;}
r1=r5;
ST(u8,1,(72u+r4),15u,4204822u);
{u32 t=4212640u,p=r4-4;ST(u32,4,p,4204832u,4204827u);r4=p;pc=t;goto out;}
L402920:steps+=4;
ST(u32,4,(0u+r0),3u,4204832u);
ST(u8,1,(68u+r4),7u,4204838u);
{u32 x=LD(u32,4,(52u+r4),4204843u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40293f;
L402932:steps+=3;
r0=LD(u32,4,(32u+r4),4204850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4204854u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4204860u,4204855u);r4=p;pc=t;goto out;}
L40293c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40293f:steps+=19;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(88u+r4),r4,4204868u);
ST(u32,4,(4u+r0),4206240u,4204872u);
ST(u32,4,(0u+r0),r6,4204879u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(96u+r4),r4,4204886u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),r6,4204893u);
r5=4206448u;
ST(u32,4,(4u+r0),r5,4204900u);
r0=r4;
ST(u32,4,(104u+r4),r4,4204905u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4204909u);r4=p;}
r1=r7;
ST(u32,4,(4u+r0),4205856u,4204912u);
ST(u32,4,(0u+r0),r6,4204919u);
{u32 t=4894928u,p=r4-4;ST(u32,4,p,4204926u,4204921u);r4=p;pc=t;goto out;}
L40297e:steps+=18;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(88u+r4),r4,4204931u);
ST(u32,4,(4u+r0),r3,4204935u);
ST(u32,4,(0u+r0),r3,4204938u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(96u+r4),r4,4204945u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r0),r5,4204952u);
ST(u32,4,(0u+r0),r6,4204955u);
r0=r4;
ST(u32,4,(104u+r4),r4,4204959u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4204963u);r4=p;}
r1=r7;
ST(u32,4,(4u+r0),4205904u,4204967u);
ST(u32,4,(0u+r0),r6,4204974u);
{u32 t=4894928u,p=r4-4;ST(u32,4,p,4204981u,4204976u);r4=p;pc=t;goto out;}
L4029b5:steps+=18;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(88u+r4),r4,4204986u);
ST(u32,4,(4u+r0),4206272u,4204990u);
ST(u32,4,(0u+r0),r6,4204997u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(96u+r4),r4,4205004u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r0),r5,4205011u);
ST(u32,4,(0u+r0),r6,4205014u);
r0=r4;
ST(u32,4,(104u+r4),r4,4205018u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4205022u);r4=p;}
r1=r7;
ST(u32,4,(4u+r0),4206016u,4205026u);
ST(u32,4,(0u+r0),r6,4205033u);
{u32 t=4894928u,p=r4-4;ST(u32,4,p,4205040u,4205035u);r4=p;pc=t;goto out;}
L4029f0:steps+=18;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(88u+r4),r4,4205045u);
ST(u32,4,(4u+r0),4206208u,4205049u);
ST(u32,4,(0u+r0),r6,4205056u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(96u+r4),r4,4205063u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r0),r5,4205070u);
ST(u32,4,(0u+r0),r6,4205073u);
r0=r4;
ST(u32,4,(104u+r4),r4,4205077u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4205081u);r4=p;}
r1=r7;
ST(u32,4,(4u+r0),4205792u,4205085u);
ST(u32,4,(0u+r0),r6,4205092u);
{u32 t=4894928u,p=r4-4;ST(u32,4,p,4205099u,4205094u);r4=p;pc=t;goto out;}
L402a2b:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4205099u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4205101u);r4=p;}
r1=r7;
{u32 t=4895696u,p=r4-4;ST(u32,4,p,4205109u,4205104u);r4=p;pc=t;goto out;}
L402a35:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4205109u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4205111u);r4=p;}
r1=r7;
{u32 t=4895696u,p=r4-4;ST(u32,4,p,4205120u,4205115u);r4=p;pc=t;goto out;}
L402a40:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4205120u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4205122u);r4=p;}
r1=r7;
{u32 t=4895696u,p=r4-4;ST(u32,4,p,4205131u,4205126u);r4=p;pc=t;goto out;}
L402a4b:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4205131u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4205133u);r4=p;}
r1=r7;
{u32 t=4895696u,p=r4-4;ST(u32,4,p,4205142u,4205137u);r4=p;pc=t;goto out;}
L402a56:steps+=1;
{u32 t=4895200u,p=r4-4;ST(u32,4,p,4205147u,4205142u);r4=p;pc=t;goto out;}
L402a5b:steps+=10;
r0=r6;
r1=LD(u32,4,(60u+r4),4205149u);
ST(u32,4,(0u+X->fs),r1,4205153u);
{u32 x=LD(u32,4,r4,4205160u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4205161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4205162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4205163u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4205164u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4205168u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205184u:goto L402a80;
case 4205192u:goto L402a88;
case 4205199u:goto L402a8f;
case 4205205u:goto L402a95;
case 4205208u:goto L402a98;
default:goto out_flags;}
L402a80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4205184u);r4=p;}
r6=r1;
{u32 t=4205312u,p=r4-4;ST(u32,4,p,4205192u,4205187u);r4=p;pc=t;goto out;}
L402a88:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4205192u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402a98;
L402a8f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4205199u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4205205u,4205200u);r4=p;pc=t;goto out;}
L402a95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402a98:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4205210u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4205211u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205216u:goto L402aa0;
case 4205270u:goto L402ad6;
case 4205286u:goto L402ae6;
default:goto out_flags;}
L402aa0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4205216u);r4=p;}
{u32 x=7120827u,p=r4-4;ST(u32,4,p,x,4205218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4205223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205229u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4205230u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4205231u);r4=p;}
r0=LD(u32,4,(7721152u),4205232u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205239u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4205244u);
r6=LD(u32,4,(28u+r4),4205250u);
r0=(16u+r6);
ST(u32,4,(20u+r4),0u,4205257u);
{u32 t=4214672u,p=r4-4;ST(u32,4,p,4205270u,4205265u);r4=p;pc=t;goto out;}
L402ad6:steps+=3;
r0=(4u+r6);
ST(u32,4,(20u+r4),4294967295u,4205273u);
{u32 t=4214608u,p=r4-4;ST(u32,4,p,4205286u,4205281u);r4=p;pc=t;goto out;}
L402ae6:steps+=6;
r1=LD(u32,4,(12u+r4),4205286u);
ST(u32,4,(0u+X->fs),r1,4205290u);
{u32 x=LD(u32,4,r4,4205297u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4205298u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4205302u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205312u:goto L402b00;
case 4205385u:goto L402b49;
case 4205408u:goto L402b60;
case 4205415u:goto L402b67;
case 4205430u:goto L402b76;
case 4205434u:goto L402b7a;
case 4205449u:goto L402b89;
case 4205454u:goto L402b8e;
case 4205466u:goto L402b9a;
case 4205476u:goto L402ba4;
case 4205489u:goto L402bb1;
case 4205501u:goto L402bbd;
case 4205504u:goto L402bc0;
case 4205535u:goto L402bdf;
case 4205547u:goto L402beb;
case 4205550u:goto L402bee;
case 4205575u:goto L402c07;
case 4205581u:goto L402c0d;
case 4205584u:goto L402c10;
case 4205606u:goto L402c26;
case 4205612u:goto L402c2c;
case 4205615u:goto L402c2f;
case 4205631u:goto L402c3f;
case 4205637u:goto L402c45;
case 4205640u:goto L402c48;
case 4205656u:goto L402c58;
case 4205669u:goto L402c65;
case 4205678u:goto L402c6e;
case 4205681u:goto L402c71;
case 4205710u:goto L402c8e;
case 4205722u:goto L402c9a;
case 4205737u:goto L402ca9;
default:goto out_flags;}
L402b00:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4205312u);r4=p;}
{u32 x=7160227u,p=r4-4;ST(u32,4,p,x,4205314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4205319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205325u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4205329u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4205330u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4205331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4205332u);r4=p;}
r0=LD(u32,4,(7721152u),4205333u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205340u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4205345u);
r5=r1;
ST(u32,4,(24u+r4),r5,4205353u);
ST(u32,4,(0u+r5),7302840u,4205357u);
ST(u32,4,(40u+r5),7302880u,4205364u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,4205373u);
{u32 x=LD(u8,1,(243u+r5),4205377u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402ba4;
L402b49:steps+=5;
r0=LD(u32,4,(164u+r5),4205385u);
r6=LD(u32,4,(252u+r0),4205391u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r3,4205399u);
goto L402b60;
L402b60:steps+=3;
r1=LD(u32,4,(124u+r5),4205408u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402ba4;
L402b67:steps+=5;
r0=LD(u32,4,(128u+r5),4205415u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L402ba4;
L402b76:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402b89;
L402b7a:steps+=5;
r0=LD(u32,4,(128u+r5),4205434u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402b8e;
L402b89:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4205454u,4205449u);r4=p;pc=t;goto out;}
L402b8e:steps+=3;
r0=LD(u32,4,(124u+r5),4205454u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4205457u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4664288u,p=r4-4;ST(u32,4,p,4205466u,4205461u);r4=p;pc=t;goto out;}
L402b9a:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),4205469u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4205469u);}
{if(steps>=X->end){pc=4205408u;goto out_flags;}goto L402b60;}
L402ba4:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(268u+r5),4205481u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402bc0;
L402bb1:steps+=3;
r0=LD(u32,4,(248u+r5),4205489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205495u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4205501u,4205496u);r4=p;pc=t;goto out;}
L402bbd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402bc0:steps+=6;
r6=15u;
ST(u32,4,(268u+r5),r6,4205509u);
ST(u32,4,(264u+r5),r3,4205515u);
ST(u8,1,(248u+r5),((r3>>0)&255u),4205521u);
{u32 x=LD(u32,4,(160u+r5),4205527u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L402bee;
L402bdf:steps+=3;
r0=LD(u32,4,(140u+r5),4205535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205541u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4205547u,4205542u);r4=p;pc=t;goto out;}
L402beb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402bee:steps+=6;
ST(u32,4,(160u+r5),r6,4205550u);
ST(u32,4,(156u+r5),r3,4205556u);
ST(u8,1,(140u+r5),((r3>>0)&255u),4205562u);
r0=LD(u32,4,(124u+r5),4205568u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402c10;
L402c07:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205575u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4205581u,4205576u);r4=p;pc=t;goto out;}
L402c0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402c10:steps+=6;
ST(u32,4,(124u+r5),r3,4205584u);
ST(u32,4,(128u+r5),r3,4205587u);
ST(u32,4,(132u+r5),r3,4205593u);
r0=LD(u32,4,(108u+r5),4205599u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402c2f;
L402c26:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205606u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4205612u,4205607u);r4=p;pc=t;goto out;}
L402c2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402c2f:steps+=6;
ST(u32,4,(108u+r5),r3,4205615u);
ST(u32,4,(112u+r5),r3,4205618u);
ST(u32,4,(116u+r5),r3,4205621u);
r0=LD(u32,4,(92u+r5),4205624u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402c48;
L402c3f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205631u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4205637u,4205632u);r4=p;pc=t;goto out;}
L402c45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402c48:steps+=6;
ST(u32,4,(92u+r5),r3,4205640u);
ST(u32,4,(96u+r5),r3,4205643u);
ST(u32,4,(100u+r5),r3,4205646u);
r0=LD(u32,4,(76u+r5),4205649u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402c71;
L402c58:steps+=4;
r1=LD(u32,4,(24u+r4),4205656u);
r7=LD(u32,4,(80u+r5),4205660u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4205663u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4205669u,4205664u);r4=p;pc=t;goto out;}
L402c65:steps+=3;
r0=LD(u32,4,(76u+r5),4205669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4205672u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4205678u,4205673u);r4=p;pc=t;goto out;}
L402c6e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402c71:steps+=8;
r6=(40u+r5);
ST(u32,4,(76u+r5),r3,4205684u);
ST(u32,4,(80u+r5),r3,4205687u);
ST(u32,4,(84u+r5),r3,4205690u);
ST(u32,4,(20u+r4),r6,4205693u);
r0=(16u+r6);
ST(u8,1,(36u+r4),1u,4205700u);
{u32 t=4214672u,p=r4-4;ST(u32,4,p,4205710u,4205705u);r4=p;pc=t;goto out;}
L402c8e:steps+=3;
r0=(4u+r6);
ST(u8,1,(36u+r4),((r3>>0)&255u),4205713u);
{u32 t=4214608u,p=r4-4;ST(u32,4,p,4205722u,4205717u);r4=p;pc=t;goto out;}
L402c9a:steps+=3;
r1=r5;
ST(u32,4,(36u+r4),4294967295u,4205724u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,4205737u,4205732u);r4=p;pc=t;goto out;}
L402ca9:steps+=9;
r1=LD(u32,4,(28u+r4),4205737u);
ST(u32,4,(0u+X->fs),r1,4205741u);
{u32 x=LD(u32,4,r4,4205748u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4205749u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4205750u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4205751u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4205752u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4205756u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205760u:goto L402cc0;
default:goto out_flags;}
L402cc0:steps+=5;
r0=LD(u32,4,(4u+r4),4205760u);
ST(u32,4,(276u+r1),r0,4205764u);
r0=LD(u32,4,(68u+r0),4205770u);
ST(u32,4,(272u+r1),r0,4205773u);
{pc=LD(u32,4,r4,4205779u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205792u:goto L402ce0;
case 4205816u:goto L402cf8;
case 4205827u:goto L402d03;
case 4205831u:goto L402d07;
case 4205834u:goto L402d0a;
default:goto out_flags;}
L402ce0:steps+=6;
r2=r1;
r0=LD(u32,4,(236u+r2),4205794u);
{u32 x=LD(u32,4,(232u+r2),4205800u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(232u+r2),z,4205800u);}
r0=LD(u32,4,(232u+r2),4205806u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L402d0a;
L402cf8:steps+=2;
r1=LD(u32,4,(7893224u),4205816u);
{u32 t=5615328u,p=r4-4;ST(u32,4,p,4205827u,4205822u);r4=p;pc=t;goto out;}
L402d03:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402d0a;
L402d07:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4205833u);r4+=4;goto out;}
L402d0a:steps+=3;
ST(u32,4,(232u+r2),0u,4205834u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4205846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205856u:goto L402d20;
case 4205880u:goto L402d38;
case 4205891u:goto L402d43;
default:goto out_flags;}
L402d20:steps+=4;
r0=LD(u32,4,(228u+r1),4205856u);
{u32 x=LD(u32,4,(224u+r1),4205862u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(224u+r1),z,4205862u);}
{u32 x=LD(u32,4,(224u+r1),4205868u),y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L402d43;
L402d38:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4205880u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4205885u);r4=p;}
{u32 t=4895344u,p=r4-4;ST(u32,4,p,4205891u,4205886u);r4=p;pc=t;goto out;}
L402d43:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4205893u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4205904u:goto L402d50;
case 4205926u:goto L402d66;
case 4205934u:goto L402d6e;
case 4205962u:goto L402d8a;
case 4205973u:goto L402d95;
case 4205976u:goto L402d98;
case 4205978u:goto L402d9a;
case 4205980u:goto L402d9c;
case 4205988u:goto L402da4;
case 4205995u:goto L402dab;
case 4206003u:goto L402db3;
default:goto out_flags;}
L402d50:steps+=5;
r0=LD(u32,4,(228u+r1),4205904u);
{u32 x=LD(u32,4,(224u+r1),4205910u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(224u+r1),z,4205910u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(224u+r1),4205918u);
if(((sf^of)|zf))goto L402d9a;
L402d66:steps+=2;
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L402d98;
L402d6e:steps+=5;
{u32 x=LD(u32,4,(220u+r1),4205934u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r1),z,4205934u);}
r2=LD(u32,4,(220u+r1),4205941u);
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r1),255u,4205950u);
if((sf^of))goto L402dab;
L402d8a:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4205962u);r4=p;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4205967u);r4=p;}
{u32 t=4895344u,p=r4-4;ST(u32,4,p,4205973u,4205968u);r4=p;pc=t;goto out;}
L402d95:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4205975u);r4+=4;goto out;}
L402d98:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L402d9a:steps+=1;
if(!(sf^of))goto L402db3;
L402d9c:steps+=2;
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L402db3;
L402da4:steps+=1;
{u32 x=LD(u32,4,(220u+r1),4205988u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(220u+r1),z,4205988u);}
L402dab:steps+=2;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r1),r0,4205997u);
L402db3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4206005u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4206016u:goto L402dc0;
case 4206040u:goto L402dd8;
case 4206063u:goto L402def;
case 4206073u:goto L402df9;
case 4206075u:goto L402dfb;
case 4206077u:goto L402dfd;
case 4206087u:goto L402e07;
case 4206100u:goto L402e14;
case 4206123u:goto L402e2b;
case 4206127u:goto L402e2f;
case 4206154u:goto L402e4a;
case 4206156u:goto L402e4c;
case 4206158u:goto L402e4e;
case 4206166u:goto L402e56;
case 4206183u:goto L402e67;
case 4206189u:goto L402e6d;
default:goto out_flags;}
L402dc0:steps+=5;
r0=LD(u32,4,(7893224u),4206016u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4206021u);r4=p;}
r6=LD(u32,4,(1156u+r0),4206022u);
{u32 x=LD(u32,4,(7893144u),4206028u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L402e6d;
L402dd8:steps+=6;
r1=LD(u32,4,(7893128u),4206040u);
r0=LD(u32,4,(7893132u),4206046u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893128u),r1,4206055u);
if(!(sf^of))goto L402dfb;
L402def:steps+=3;
r2=LD(u32,4,(7893136u),4206063u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L402e07;
L402df9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L402dfb:steps+=1;
if(((sf^of)|zf))goto L402e14;
L402dfd:steps+=3;
r2=LD(u32,4,(7893140u),4206077u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L402e14;
L402e07:steps+=3;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7893128u),r2,4206089u);
ST(u32,4,(7893132u),r0,4206095u);
L402e14:steps+=6;
r1=LD(u32,4,(7893148u),4206100u);
r0=LD(u32,4,(7739256u),4206106u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893148u),r1,4206115u);
if(!(sf^of))goto L402e4c;
L402e2b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L402e4a;
L402e2f:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7739256u),r0,4206129u);
ST(u32,4,(7893144u),r6,4206134u);
ST(u32,4,(7893148u),0u,4206140u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4206152u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4206153u);r4+=4;goto out;}
L402e4a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L402e4c:steps+=1;
if(((sf^of)|zf))goto L402e67;
L402e4e:steps+=2;
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L402e67;
L402e56:steps+=3;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7893148u),255u,4206168u);
ST(u32,4,(7739256u),r0,4206178u);
L402e67:steps+=1;
ST(u32,4,(7893144u),r6,4206183u);
L402e6d:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4206191u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4206192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4206208u:goto L402e80;
default:goto out_flags;}
L402e80:steps+=4;
ST(u8,1,(240u+r1),1u,4206208u);
ST(u32,4,(236u+r1),4294967288u,4206215u);
ST(u32,4,(232u+r1),255u,4206225u);
{pc=LD(u32,4,r4,4206235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4206240u:goto L402ea0;
default:goto out_flags;}
L402ea0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(240u+r1),1u,4206242u);
ST(u32,4,(220u+r1),r0,4206249u);
ST(u32,4,(224u+r1),r0,4206255u);
ST(u32,4,(228u+r1),10u,4206261u);
{pc=LD(u32,4,r4,4206271u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4206272u:goto L402ec0;
default:goto out_flags;}
L402ec0:steps+=3;
ST(u8,1,(240u+r1),1u,4206272u);
ST(u32,4,(200u+r1),0u,4206279u);
{pc=LD(u32,4,r4,4206289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4206304u:goto L402ee0;
case 4206323u:goto L402ef3;
case 4206329u:goto L402ef9;
case 4206337u:goto L402f01;
case 4206341u:goto L402f05;
case 4206352u:goto L402f10;
case 4206362u:goto L402f1a;
case 4206375u:goto L402f27;
case 4206384u:goto L402f30;
case 4206408u:goto L402f48;
case 4206411u:goto L402f4b;
case 4206422u:goto L402f56;
default:goto out_flags;}
L402ee0:steps+=7;
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4206310u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4206311u);r4=p;}
r7=r0;
r0=LD(u32,4,(68u+r7),4206314u);
{u32 x=LD(u32,4,(8u+r0),4206317u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L402ef9;
L402ef3:steps+=2;
{u32 x=LD(u32,4,(12u+r0),4206323u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402f10;
L402ef9:steps+=3;
r2=LD(u32,4,(12u+r0),4206329u);
r1=LD(u32,4,(8u+r0),4206332u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4206337u,4206335u);r4=p;pc=t;goto out;}
L402f01:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402f10;
L402f05:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4206343u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4206344u);r4+=4;r6=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4206351u);r4+=4;goto out;}
L402f10:steps+=3;
r0=LD(u32,4,(200u+r7),4206352u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L402f56;
L402f1a:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r7),r0,4206367u);
if(!((sf^of)|zf))goto L402f56;
L402f27:steps+=2;
{u32 x=LD(u32,4,(264u+r7),4206375u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L402f4b;
L402f30:steps+=7;
r0=LD(u32,4,(204u+r7),4206384u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4206390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4206391u);r4=p;}
r1=(244u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4206398u);r4=p;}
r6=(20u+r4);
{u32 t=4223216u,p=r4-4;ST(u32,4,p,4206408u,4206403u);r4=p;pc=t;goto out;}
L402f48:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L402f4b:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4206411u);r4=p;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4206416u);r4=p;}
{u32 t=4895344u,p=r4-4;ST(u32,4,p,4206422u,4206417u);r4=p;pc=t;goto out;}
L402f56:steps+=5;
{u32 x=LD(u32,4,r4,4206422u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4206425u);r4+=4;r6=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4206432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f402f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4206448u:goto L402f70;
case 4206471u:goto L402f87;
case 4206478u:goto L402f8e;
case 4206504u:goto L402fa8;
case 4206516u:goto L402fb4;
case 4206526u:goto L402fbe;
case 4206536u:goto L402fc8;
case 4206559u:goto L402fdf;
case 4206565u:goto L402fe5;
case 4206573u:goto L402fed;
case 4206595u:goto L403003;
case 4206602u:goto L40300a;
case 4206609u:goto L403011;
case 4206624u:goto L403020;
case 4206631u:goto L403027;
case 4206640u:goto L403030;
case 4206663u:goto L403047;
case 4206670u:goto L40304e;
case 4206677u:goto L403055;
case 4206733u:goto L40308d;
case 4206740u:goto L403094;
case 4206775u:goto L4030b7;
case 4206811u:goto L4030db;
case 4206831u:goto L4030ef;
case 4206844u:goto L4030fc;
case 4206853u:goto L403105;
case 4206866u:goto L403112;
case 4206877u:goto L40311d;
case 4206907u:goto L40313b;
case 4206933u:goto L403155;
case 4206940u:goto L40315c;
case 4206960u:goto L403170;
case 4206971u:goto L40317b;
case 4207005u:goto L40319d;
case 4207012u:goto L4031a4;
case 4207042u:goto L4031c2;
case 4207047u:goto L4031c7;
case 4207101u:goto L4031fd;
case 4207114u:goto L40320a;
case 4207133u:goto L40321d;
case 4207157u:goto L403235;
case 4207164u:goto L40323c;
case 4207217u:goto L403271;
case 4207228u:goto L40327c;
case 4207254u:goto L403296;
case 4207280u:goto L4032b0;
case 4207287u:goto L4032b7;
case 4207322u:goto L4032da;
case 4207353u:goto L4032f9;
case 4207364u:goto L403304;
case 4207371u:goto L40330b;
case 4207388u:goto L40331c;
case 4207406u:goto L40332e;
case 4207424u:goto L403340;
case 4207441u:goto L403351;
case 4207445u:goto L403355;
case 4207452u:goto L40335c;
case 4207463u:goto L403367;
case 4207485u:goto L40337d;
case 4207492u:goto L403384;
case 4207499u:goto L40338b;
case 4207520u:goto L4033a0;
case 4207527u:goto L4033a7;
case 4207534u:goto L4033ae;
case 4207543u:goto L4033b7;
case 4207550u:goto L4033be;
case 4207569u:goto L4033d1;
case 4207580u:goto L4033dc;
case 4207582u:goto L4033de;
case 4207592u:goto L4033e8;
case 4207599u:goto L4033ef;
case 4207624u:goto L403408;
case 4207631u:goto L40340f;
default:goto out_flags;}
L402f70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4206448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4206457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4206458u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(241u+r6),4206461u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4206468u);r4=p;}
if(zf)goto L402fb4;
L402f87:steps+=3;
r0=LD(u32,4,(76u+r6),4206471u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L402fb4;
L402f8e:steps+=10;
r1=LD(u32,4,(80u+r6),4206478u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4206488u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4206488u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L402fb4;
L402fa8:steps+=3;
r1=(184u+r6);
ST(u32,4,(16u+r4),r1,4206510u);
goto L402fbe;
L402fb4:steps+=2;
r2=(168u+r6);
ST(u32,4,(16u+r4),r2,4206522u);
L402fbe:steps+=3;
r7=LD(u32,4,(8u+r5),4206526u);
r1=r7;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4206536u,4206531u);r4=p;pc=t;goto out;}
L402fc8:steps+=5;
r0=LD(u32,4,(224u+r6),4206536u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(232u+r6),4206547u);
ST(u32,4,(12u+r4),r1,4206553u);
if(zf)goto L402fe5;
L402fdf:steps+=2;
ST(u32,4,(12u+r4),r0,4206559u);
r1=r0;
L402fe5:steps+=2;
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403011;
L402fed:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4206573u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4206579u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4206595u,4206590u);r4=p;pc=t;goto out;}
L403003:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4206602u,4206597u);r4=p;pc=t;goto out;}
L40300a:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4206602u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4206609u,4206604u);r4=p;pc=t;goto out;}
L403011:steps+=4;
r0=LD(u32,4,(7786500u),4206609u);
r3=LD(u32,4,(16u+r4),4206614u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4206618u);r4=p;}
{u32 t=5144992u,p=r4-4;ST(u32,4,p,4206624u,4206619u);r4=p;pc=t;goto out;}
L403020:steps+=2;
r1=r7;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4206631u,4206626u);r4=p;pc=t;goto out;}
L403027:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4206631u);r4=p;}
r1=r7;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4206640u,4206635u);r4=p;pc=t;goto out;}
L403030:steps+=7;
r0=LD(u32,4,(12u+r4),4206640u);
r1=LD(u32,4,(7893128u),4206644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4206650u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4206651u);r4=p;}
r2=r1;
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4206663u,4206658u);r4=p;pc=t;goto out;}
L403047:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4206670u,4206665u);r4=p;pc=t;goto out;}
L40304e:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4206670u);r4=p;}
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4206677u,4206672u);r4=p;pc=t;goto out;}
L403055:steps+=17;
r0=r3;
r1=LD(u32,4,(0u+r0),4206679u);
r2=LD(u32,4,(4u+r0),4206681u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(32u+r4),r1,4206690u);
r1=LD(u32,4,(8u+r0),4206694u);
ST(u32,4,(36u+r4),r2,4206697u);
r2=LD(u32,4,(12u+r0),4206701u);
r0=LD(u32,4,(7787256u),4206704u);
{u32 x=r1,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4206715u);r4=p;}
r3=(36u+r4);
ST(u32,4,(44u+r4),r1,4206720u);
ST(u32,4,(48u+r4),r2,4206724u);
{u32 t=5144992u,p=r4-4;ST(u32,4,p,4206733u,4206728u);r4=p;pc=t;goto out;}
L40308d:steps+=2;
r1=r7;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4206740u,4206735u);r4=p;pc=t;goto out;}
L403094:steps+=13;
r1=LD(u32,4,(16u+r4),4206740u);
r0=LD(u32,4,(4u+r1),4206744u);
r3=LD(u32,4,(7786644u),4206747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4206753u);r4=p;}
r0=LD(u32,4,(8u+r1),4206754u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4206757u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r1),4206765u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4206767u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4206775u,4206770u);r4=p;pc=t;goto out;}
L4030b7:steps+=11;
r1=LD(u32,4,(7786500u),4206775u);
r1=LD(u32,4,(36u+r1),4206781u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4206789u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4206789u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(272u+r6),4206791u);
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(0u+r1),4206804u);
r0=LD(u32,4,(16u+r2),4206806u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4206811u,4206809u);r4=p;pc=t;goto out;}
L4030db:steps+=5;
r1=LD(u32,4,(7786644u),4206811u);
{u32 x=r0,y=(LD(u32,4,(40u+r1),4206817u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
ST(u32,4,(20u+r4),r0,4206822u);
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4206831u,4206826u);r4=p;pc=t;goto out;}
L4030ef:steps+=3;
r1=LD(u32,4,(272u+r6),4206831u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4206844u,4206839u);r4=p;pc=t;goto out;}
L4030fc:steps+=2;
{u32 x=LD(u8,1,(241u+r6),4206844u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403112;
L403105:steps+=2;
{u32 x=LD(u32,4,(156u+r6),4206853u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40321d;
L403112:steps+=3;
r0=LD(u32,4,(76u+r6),4206866u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40321d;
L40311d:steps+=10;
r1=LD(u32,4,(80u+r6),4206877u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4206887u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4206887u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L40321d;
L40313b:steps+=7;
r1=LD(u32,4,(12u+r4),4206907u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4206911u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4206917u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4206933u,4206928u);r4=p;pc=t;goto out;}
L403155:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4206940u,4206935u);r4=p;pc=t;goto out;}
L40315c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,4206942u);
ST(u32,4,(28u+r4),r0,4206946u);
goto L403170;
L403170:steps+=3;
r0=LD(u32,4,(76u+r6),4206960u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4032f9;
L40317b:steps+=11;
r1=LD(u32,4,(80u+r6),4206971u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4206981u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4206981u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),4206995u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4032f9;
L40319d:steps+=3;
r0=LD(u32,4,(76u+r6),4207005u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4031c2;
L4031a4:steps+=11;
r1=LD(u32,4,(80u+r6),4207012u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4207022u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4207022u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),4207036u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4031c7;
L4031c2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4207047u,4207042u);r4=p;pc=t;goto out;}
L4031c7:steps+=21;
r0=LD(u32,4,(192u+r6),4207047u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4207053u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4207055u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4207057u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4207059u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4207061u);r4=p;}
r2=(0u+r3+(r3<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207068u);r4=p;}
r0=LD(u32,4,(40u+r4),4207069u);
r1=LD(u32,4,(4u+r0),4207073u);
{u32 x=r1,y=(LD(u32,4,(44u+r4),4207076u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r0),4207080u);
r0=LD(u32,4,(76u+r6),4207082u);
{u32 x=r0,y=(LD(u32,4,(52u+r4),4207085u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4207089u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4207092u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207093u);r4=p;}
r1=r7;
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4207101u,4207096u);r4=p;pc=t;goto out;}
L4031fd:steps+=4;
r1=LD(u32,4,(272u+r6),4207101u);
r2=LD(u32,4,(0u+r1),4207107u);
r0=LD(u32,4,(4u+r2),4207109u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4207114u,4207112u);r4=p;pc=t;goto out;}
L40320a:steps+=4;
{u32 x=LD(u32,4,(20u+r4),4207114u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4207114u);}
{u32 x=LD(u32,4,(24u+r4),4207118u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4207118u);}
{u32 x=LD(u32,4,(28u+r4),4207123u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4207123u);}
{if(steps>=X->end){pc=4206960u;goto out_flags;}goto L403170;}
L40321d:steps+=7;
r1=LD(u32,4,(12u+r4),4207133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4207137u);r4=p;}
r1=LD(u32,4,(7893128u),4207138u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4207144u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4207157u,4207152u);r4=p;pc=t;goto out;}
L403235:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4207164u,4207159u);r4=p;pc=t;goto out;}
L40323c:steps+=20;
r2=LD(u32,4,(176u+r6),4207164u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4207170u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4207172u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4207174u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4207176u);r4=p;}
r0=(0u+r3+(r3<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r4),4207183u);
r1=LD(u32,4,(4u+r0),4207187u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),4207190u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4207194u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4207196u);r4=p;}
r2=LD(u32,4,(0u+r0),4207197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4207199u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4207202u);r4=p;}
r0=(136u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207209u);r4=p;}
r1=r7;
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4207217u,4207212u);r4=p;pc=t;goto out;}
L403271:steps+=3;
r0=LD(u32,4,(76u+r6),4207217u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4032f9;
L40327c:steps+=10;
r1=LD(u32,4,(80u+r6),4207228u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4207238u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4207238u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4032f9;
L403296:steps+=7;
r2=LD(u32,4,(12u+r4),4207254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4207258u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4207264u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4207280u,4207275u);r4=p;pc=t;goto out;}
L4032b0:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4207287u,4207282u);r4=p;pc=t;goto out;}
L4032b7:steps+=13;
r2=LD(u32,4,(176u+r6),4207287u);
r1=LD(u32,4,(272u+r6),4207293u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4207299u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4207301u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4207303u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4207305u);r4=p;}
r0=(0u+r3+(r3<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),4207312u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4207314u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4207316u);r4=p;}
r2=LD(u32,4,(16u+r0),4207317u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4207322u,4207320u);r4=p;pc=t;goto out;}
L4032da:steps+=11;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(44u+r4),4207324u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(40u+r4),4207328u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4207332u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(0u+r0),4207335u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4207337u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4207340u);r4=p;}
{u32 x=7739272u,p=r4-4;ST(u32,4,p,x,4207341u);r4=p;}
r1=r7;
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4207353u,4207348u);r4=p;pc=t;goto out;}
L4032f9:steps+=3;
r0=LD(u32,4,(208u+r6),4207353u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L403351;
L403304:steps+=1;
{pc=LD(u32,4,(4207640u+(r0<<2)),4207364u);if(steps>=X->end)goto out_flags;goto dispatch;}
L40330b:steps+=4;
r0=LD(u32,4,(7785876u),4207371u);
r3=LD(u32,4,(7785748u),4207376u);
ST(u32,4,(24u+r4),r0,4207382u);
goto L403355;
L40331c:steps+=4;
r1=LD(u32,4,(7786532u),4207388u);
r3=LD(u32,4,(7786780u),4207394u);
ST(u32,4,(24u+r4),r1,4207400u);
goto L403355;
L40332e:steps+=4;
r2=LD(u32,4,(7787028u),4207406u);
r3=LD(u32,4,(7786892u),4207412u);
ST(u32,4,(24u+r4),r2,4207418u);
goto L403355;
L403340:steps+=4;
r0=LD(u32,4,(7785940u),4207424u);
r3=LD(u32,4,(7786032u),4207429u);
ST(u32,4,(24u+r4),r0,4207435u);
goto L403355;
L403351:steps+=1;
r3=LD(u32,4,(28u+r4),4207441u);
L403355:steps+=2;
r1=r7;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4207452u,4207447u);r4=p;pc=t;goto out;}
L40335c:steps+=3;
r0=LD(u32,4,(12u+r4),4207452u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40338b;
L403367:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207463u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4207469u);r4=p;}
r1=r2;
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4207485u,4207480u);r4=p;pc=t;goto out;}
L40337d:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4207492u,4207487u);r4=p;pc=t;goto out;}
L403384:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4207492u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4207499u,4207494u);r4=p;pc=t;goto out;}
L40338b:steps+=6;
r1=LD(u32,4,(216u+r6),4207499u);
r2=LD(u32,4,(212u+r6),4207505u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4207511u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4207512u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4207520u,4207515u);r4=p;pc=t;goto out;}
L4033a0:steps+=2;
r1=r7;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4207527u,4207522u);r4=p;pc=t;goto out;}
L4033a7:steps+=2;
r1=r7;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4207534u,4207529u);r4=p;pc=t;goto out;}
L4033ae:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4207534u);r4=p;}
r1=r7;
{u32 t=5137904u,p=r4-4;ST(u32,4,p,4207543u,4207538u);r4=p;pc=t;goto out;}
L4033b7:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4207543u);r4=p;}
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4207550u,4207545u);r4=p;pc=t;goto out;}
L4033be:steps+=5;
r0=LD(u32,4,(12u+r4),4207550u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(7893128u),4207559u);
r2=r1;
if(zf)goto L4033de;
L4033d1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207569u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4207570u);r4=p;}
r0=(40u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4207580u,4207575u);r4=p;pc=t;goto out;}
L4033dc:steps+=1;
goto L4033e8;
L4033de:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4207582u);r4=p;}
r0=(36u+r4);
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4207592u,4207587u);r4=p;pc=t;goto out;}
L4033e8:steps+=2;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4207599u,4207594u);r4=p;pc=t;goto out;}
L4033ef:steps+=7;
r0=LD(u32,4,(216u+r6),4207599u);
r1=LD(u32,4,(212u+r6),4207605u);
r3=LD(u32,4,(24u+r4),4207611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207615u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4207616u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4207624u,4207619u);r4=p;pc=t;goto out;}
L403408:steps+=2;
r1=r7;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4207631u,4207626u);r4=p;pc=t;goto out;}
L40340f:steps+=6;
{u32 x=LD(u32,4,r4,4207631u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4207632u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4207633u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4207636u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4207637u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f403430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4207664u:goto L403430;
case 4207728u:goto L403470;
case 4207746u:goto L403482;
case 4207766u:goto L403496;
case 4207770u:goto L40349a;
case 4207772u:goto L40349c;
case 4207816u:goto L4034c8;
case 4207841u:goto L4034e1;
case 4207851u:goto L4034eb;
case 4207854u:goto L4034ee;
default:goto out_flags;}
L403430:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4207664u);r4=p;}
{u32 x=7070616u,p=r4-4;ST(u32,4,p,x,4207666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4207671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207677u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4207678u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4207679u);r4=p;}
r0=LD(u32,4,(7721152u),4207680u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207687u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4207692u);
r6=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4207700u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4207702u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207708u);r4=p;}
r1=(136u+r6);
ST(u32,4,(32u+r4),0u,4207715u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4207728u,4207723u);r4=p;pc=t;goto out;}
L403470:steps+=5;
r1=LD(u32,4,(272u+r6),4207728u);
r2=LD(u32,4,(0u+r1),4207734u);
r0=LD(u32,4,(28u+r2),4207736u);
{u32 x=7739272u,p=r4-4;ST(u32,4,p,x,4207739u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4207746u,4207744u);r4=p;pc=t;goto out;}
L403482:steps+=7;
r1=LD(u32,4,(272u+r6),4207746u);
r2=LD(u32,4,(0u+r1),4207752u);
r2=LD(u32,4,(28u+r2),4207754u);
r7=r0;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207763u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4207766u,4207764u);r4=p;pc=t;goto out;}
L403496:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L40349c;
L40349a:steps+=1;
r7=r0;
L40349c:steps+=13;
r0=LD(u32,4,(7786500u),4207772u);
r1=LD(u32,4,(36u+r0),4207777u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4207785u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4207785u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r7+(r1<<1));
r1=LD(u32,4,(272u+r6),4207797u);
ST(u32,4,(176u+r6),r2,4207803u);
r0=LD(u32,4,(0u+r1),4207809u);
r2=LD(u32,4,(16u+r0),4207811u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4207816u,4207814u);r4=p;pc=t;goto out;}
L4034c8:steps+=6;
r1=LD(u32,4,(7786644u),4207816u);
r0=(0u+r0+(r0<<1));
{u32 x=r0,y=(LD(u32,4,(40u+r1),4207825u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r4),4207828u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r6),r0,4207833u);
if(cf)goto L4034ee;
L4034e1:steps+=3;
r2=LD(u32,4,(32u+r4),4207841u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4207845u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4207851u,4207846u);r4=p;pc=t;goto out;}
L4034eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4034ee:steps+=7;
r1=LD(u32,4,(12u+r4),4207854u);
ST(u32,4,(0u+X->fs),r1,4207858u);
{u32 x=LD(u32,4,r4,4207865u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4207866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4207867u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4207871u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f403510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4207888u:goto L403510;
case 4207999u:goto L40357f;
case 4208048u:goto L4035b0;
case 4208060u:goto L4035bc;
case 4208079u:goto L4035cf;
case 4208086u:goto L4035d6;
case 4208090u:goto L4035da;
case 4208099u:goto L4035e3;
case 4208104u:goto L4035e8;
case 4208108u:goto L4035ec;
case 4208119u:goto L4035f7;
case 4208125u:goto L4035fd;
case 4208129u:goto L403601;
case 4208144u:goto L403610;
case 4208170u:goto L40362a;
case 4208183u:goto L403637;
case 4208187u:goto L40363b;
case 4208196u:goto L403644;
case 4208201u:goto L403649;
case 4208205u:goto L40364d;
case 4208216u:goto L403658;
case 4208222u:goto L40365e;
case 4208226u:goto L403662;
case 4208241u:goto L403671;
case 4208267u:goto L40368b;
case 4208278u:goto L403696;
case 4208295u:goto L4036a7;
case 4208301u:goto L4036ad;
case 4208311u:goto L4036b7;
case 4208314u:goto L4036ba;
case 4208349u:goto L4036dd;
case 4208359u:goto L4036e7;
case 4208362u:goto L4036ea;
case 4208375u:goto L4036f7;
case 4208397u:goto L40370d;
case 4208448u:goto L403740;
case 4208459u:goto L40374b;
case 4208491u:goto L40376b;
case 4208498u:goto L403772;
case 4208526u:goto L40378e;
case 4208531u:goto L403793;
case 4208564u:goto L4037b4;
case 4208584u:goto L4037c8;
case 4208588u:goto L4037cc;
case 4208593u:goto L4037d1;
case 4208597u:goto L4037d5;
case 4208608u:goto L4037e0;
case 4208612u:goto L4037e4;
case 4208618u:goto L4037ea;
case 4208625u:goto L4037f1;
case 4208629u:goto L4037f5;
case 4208632u:goto L4037f8;
case 4208639u:goto L4037ff;
case 4208645u:goto L403805;
case 4208670u:goto L40381e;
case 4208685u:goto L40382d;
case 4208695u:goto L403837;
case 4208698u:goto L40383a;
case 4208724u:goto L403854;
case 4208766u:goto L40387e;
case 4208792u:goto L403898;
case 4208809u:goto L4038a9;
case 4208813u:goto L4038ad;
case 4208818u:goto L4038b2;
case 4208836u:goto L4038c4;
case 4208840u:goto L4038c8;
case 4208846u:goto L4038ce;
case 4208853u:goto L4038d5;
case 4208857u:goto L4038d9;
case 4208866u:goto L4038e2;
case 4208871u:goto L4038e7;
case 4208884u:goto L4038f4;
case 4208888u:goto L4038f8;
case 4208907u:goto L40390b;
case 4208935u:goto L403927;
case 4208950u:goto L403936;
case 4208960u:goto L403940;
case 4208963u:goto L403943;
case 4208981u:goto L403955;
case 4209006u:goto L40396e;
case 4209052u:goto L40399c;
case 4209058u:goto L4039a2;
case 4209065u:goto L4039a9;
case 4209069u:goto L4039ad;
case 4209093u:goto L4039c5;
case 4209106u:goto L4039d2;
case 4209134u:goto L4039ee;
case 4209148u:goto L4039fc;
case 4209158u:goto L403a06;
case 4209161u:goto L403a09;
case 4209195u:goto L403a2b;
case 4209208u:goto L403a38;
case 4209211u:goto L403a3b;
case 4209242u:goto L403a5a;
case 4209255u:goto L403a67;
case 4209258u:goto L403a6a;
case 4209288u:goto L403a88;
case 4209296u:goto L403a90;
case 4209299u:goto L403a93;
case 4209304u:goto L403a98;
case 4209313u:goto L403aa1;
case 4209316u:goto L403aa4;
case 4209335u:goto L403ab7;
case 4209344u:goto L403ac0;
case 4209350u:goto L403ac6;
case 4209353u:goto L403ac9;
case 4209374u:goto L403ade;
case 4209387u:goto L403aeb;
case 4209390u:goto L403aee;
case 4209423u:goto L403b0f;
default:goto out_flags;}
L403510:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4207888u);r4=p;}
{u32 x=7120765u,p=r4-4;ST(u32,4,p,x,4207890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4207895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207901u);r4=p;}
{u32 x=r4,y=(184u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4207908u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(176u+r4),r0,4207915u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4207922u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4207923u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4207924u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4207925u);r4=p;}
r0=LD(u32,4,(7721152u),4207926u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207933u);r4=p;}
r0=(204u+r4);
ST(u32,4,(0u+X->fs),r0,4207941u);
ST(u32,4,(48u+r4),r1,4207947u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(212u+r4),r6,4207953u);
ST(u32,4,(28u+r4),r6,4207960u);
ST(u32,4,(32u+r4),r6,4207964u);
ST(u32,4,(36u+r4),r6,4207968u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4207976u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(224u+r4);
ST(u8,1,(216u+r4),1u,4207986u);
{u32 t=4898736u,p=r4-4;ST(u32,4,p,4207999u,4207994u);r4=p;pc=t;goto out;}
L40357f:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(192u+r4),15u,4208002u);
ST(u32,4,(188u+r4),r6,4208013u);
ST(u8,1,(172u+r4),0u,4208020u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(212u+r4),2u,4208030u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4035b0;
L4035b0:steps+=3;
r0=LD(u32,4,(28u+r4),4208048u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4036f7;
L4035bc:steps+=6;
r1=LD(u32,4,(32u+r4),4208060u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4036f7;
L4035cf:steps+=2;
{u32 x=LD(u8,1,(28u+r7+(r0<<0)),4208079u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403637;
L4035d6:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4035e3;
L4035da:steps+=4;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4035ec;
L4035e3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4208104u,4208099u);r4=p;pc=t;goto out;}
L4035e8:steps+=1;
r0=LD(u32,4,(28u+r4),4208104u);
L4035ec:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r7+(r0<<0)),4208113u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4035fd;
L4035f7:steps+=2;
r0=LD(u32,4,(4u+r7+(r0<<0)),4208119u);
goto L403601;
L4035fd:steps+=1;
r0=(4u+r7+(r0<<0));
L403601:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208129u);r4=p;}
{u32 x=7302712u,p=r4-4;ST(u32,4,p,x,4208130u);r4=p;}
r6=(64u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4208144u,4208139u);r4=p;pc=t;goto out;}
L403610:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208144u);r4=p;}
r1=(180u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4208152u);r4=p;}
r6=(100u+r4);
ST(u8,1,(228u+r4),3u,4208157u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4208170u,4208165u);r4=p;pc=t;goto out;}
L40362a:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(212u+r4),4u,4208173u);
goto L403696;
L403637:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403644;
L40363b:steps+=4;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40364d;
L403644:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4208201u,4208196u);r4=p;pc=t;goto out;}
L403649:steps+=1;
r0=LD(u32,4,(28u+r4),4208201u);
L40364d:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r7+(r0<<0)),4208210u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40365e;
L403658:steps+=2;
r0=LD(u32,4,(4u+r7+(r0<<0)),4208216u);
goto L403662;
L40365e:steps+=1;
r0=(4u+r7+(r0<<0));
L403662:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208226u);r4=p;}
{u32 x=7302724u,p=r4-4;ST(u32,4,p,x,4208227u);r4=p;}
r6=(64u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4208241u,4208236u);r4=p;pc=t;goto out;}
L403671:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208241u);r4=p;}
r1=(180u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4208249u);r4=p;}
r6=(100u+r4);
ST(u8,1,(228u+r4),5u,4208254u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4208267u,4208262u);r4=p;pc=t;goto out;}
L40368b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(212u+r4),6u,4208270u);
L403696:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4208278u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4208280u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208282u);r4=p;}
r1=(180u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4208295u,4208290u);r4=p;pc=t;goto out;}
L4036a7:steps+=2;
{u32 x=LD(u32,4,(108u+r4),4208295u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4036ba;
L4036ad:steps+=3;
r2=LD(u32,4,(88u+r4),4208301u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4208305u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4208311u,4208306u);r4=p;pc=t;goto out;}
L4036b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4036ba:steps+=6;
ST(u8,1,(212u+r4),2u,4208314u);
{u32 x=LD(u32,4,(80u+r4),4208322u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(88u+r4),0u,4208326u);
ST(u32,4,(104u+r4),0u,4208331u);
ST(u32,4,(108u+r4),15u,4208339u);
if(cf)goto L4036ea;
L4036dd:steps+=3;
r0=LD(u32,4,(60u+r4),4208349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208353u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4208359u,4208354u);r4=p;pc=t;goto out;}
L4036e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4036ea:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4208048u;goto out_flags;}goto L4035b0;}
L4036f7:steps+=6;
r5=LD(u32,4,(48u+r4),4208375u);
r1=(168u+r4);
{u32 x=r5,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4208389u);r4=p;}
r6=r5;
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4208397u,4208392u);r4=p;pc=t;goto out;}
L40370d:steps+=10;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=15u;
ST(u32,4,(52u+r4),r7,4208404u);
ST(u32,4,(164u+r4),r3,4208408u);
ST(u32,4,(160u+r4),r7,4208415u);
ST(u8,1,(144u+r4),0u,4208422u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(212u+r4),7u,4208432u);
ST(u32,4,(40u+r4),r6,4208440u);
ST(u32,4,(44u+r4),r7,4208444u);
L403740:steps+=3;
r0=LD(u32,4,(4u+r5),4208448u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403854;
L40374b:steps+=11;
r1=LD(u32,4,(8u+r5),4208459u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4208469u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4208469u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L403854;
L40376b:steps+=3;
r0=LD(u32,4,(4u+r5),4208491u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40378e;
L403772:steps+=11;
r1=LD(u32,4,(8u+r5),4208498u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4208508u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4208508u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403793;
L40378e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4208531u,4208526u);r4=p;pc=t;goto out;}
L403793:steps+=10;
r0=LD(u32,4,(4u+r5),4208531u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),4208534u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4208538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4208540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208541u);r4=p;}
r1=(96u+r4);
ST(u32,4,(120u+r4),r3,4208546u);
ST(u32,4,(116u+r4),r7,4208550u);
ST(u8,1,(100u+r4),0u,4208554u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4208564u,4208559u);r4=p;pc=t;goto out;}
L4037b4:steps+=6;
ST(u8,1,(212u+r4),8u,4208564u);
r1=LD(u32,4,(104u+r4),4208572u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4037ff;
L4037c8:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4037d5;
L4037cc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4208593u,4208588u);r4=p;pc=t;goto out;}
L4037d1:steps+=1;
r1=LD(u32,4,(104u+r4),4208593u);
L4037d5:steps+=3;
{u32 x=LD(u32,4,(108u+r4),4208597u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(88u+r4),4208602u);
if(!cf)goto L4037e4;
L4037e0:steps+=1;
r0=(88u+r4);
L4037e4:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),4208612u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4037f1;
L4037ea:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
goto L4037f8;
L4037f1:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4037f8;
L4037f5:steps+=1;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4037f8:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4208597u;goto out_flags;}goto L4037d5;}
L4037ff:steps+=2;
{u32 x=r7,y=(LD(u32,4,(52u+r4),4208639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40381e;
L403805:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4208645u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4208647u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4208653u);r4=p;}
r1=(152u+r4);
ST(u32,4,(64u+r4),r7,4208661u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4208670u,4208665u);r4=p;pc=t;goto out;}
L40381e:steps+=3;
ST(u8,1,(212u+r4),7u,4208670u);
{u32 x=LD(u32,4,(108u+r4),4208678u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40383a;
L40382d:steps+=3;
r0=LD(u32,4,(88u+r4),4208685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208689u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4208695u,4208690u);r4=p;pc=t;goto out;}
L403837:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L40383a:steps+=6;
{u32 x=LD(u32,4,(40u+r4),4208698u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,4208698u);}
{u32 x=LD(u32,4,(44u+r4),4208703u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,4208703u);}
r6=LD(u32,4,(40u+r4),4208708u);
r3=15u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4208448u;goto out_flags;}goto L403740;}
L403854:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4208724u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4208726u);r4=p;}
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4208734u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),r3,4208739u);
ST(u32,4,(144u+r4),r7,4208746u);
ST(u8,1,(128u+r4),0u,4208753u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4208766u,4208761u);r4=p;pc=t;goto out;}
L40387e:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4208766u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4208767u);r4=p;}
r1=(148u+r4);
ST(u8,1,(220u+r4),9u,4208779u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4208792u,4208787u);r4=p;pc=t;goto out;}
L403898:steps+=4;
r0=LD(u32,4,(132u+r4),4208792u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L403955;
L4038a9:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4038b2;
L4038ad:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4208818u,4208813u);r4=p;pc=t;goto out;}
L4038b2:steps+=4;
r0=LD(u32,4,(116u+r4),4208818u);
r6=16u;
{u32 x=LD(u32,4,(136u+r4),4208827u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4038c8;
L4038c4:steps+=1;
r0=(116u+r4);
L4038c8:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r7<<0)),4208840u),y=(94u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4038d5;
L4038ce:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
goto L403943;
L4038d5:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403943;
L4038d9:steps+=2;
{u32 x=r7,y=(LD(u32,4,(132u+r4),4208857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4038e7;
L4038e2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4208871u,4208866u);r4=p;pc=t;goto out;}
L4038e7:steps+=3;
{u32 x=LD(u32,4,(136u+r4),4208871u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(116u+r4),4208878u);
if(!cf)goto L4038f8;
L4038f4:steps+=1;
r0=(116u+r4);
L4038f8:steps+=5;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r7<<0)),4208888u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4208892u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,4208893u);r4=p;}
r6=(64u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4208907u,4208902u);r4=p;pc=t;goto out;}
L40390b:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4208910u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4208912u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208914u);r4=p;}
r1=(152u+r4);
ST(u8,1,(224u+r4),10u,4208922u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4208935u,4208930u);r4=p;pc=t;goto out;}
L403927:steps+=3;
ST(u8,1,(212u+r4),9u,4208935u);
{u32 x=LD(u32,4,(80u+r4),4208943u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403943;
L403936:steps+=3;
r0=LD(u32,4,(60u+r4),4208950u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4208954u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4208960u,4208955u);r4=p;pc=t;goto out;}
L403940:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403943:steps+=4;
r0=LD(u32,4,(132u+r4),4208963u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4208818u;goto out_flags;}goto L4038b2;}
L403955:steps+=7;
r7=LD(u32,4,(48u+r4),4208981u);
r1=LD(u32,4,(272u+r7),4208985u);
r2=LD(u32,4,(0u+r1),4208991u);
r2=LD(u32,4,(28u+r2),4208993u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209003u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4209006u,4209004u);r4=p;pc=t;goto out;}
L40396e:steps+=14;
r6=r0;
r0=LD(u32,4,(7786500u),4209008u);
r1=LD(u32,4,(36u+r0),4209013u);
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4209021u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4209021u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r6+(r1<<1));
ST(u32,4,(192u+r7),r0,4209033u);
r2=LD(u32,4,(7786644u),4209039u);
r1=LD(u32,4,(36u+r2),4209045u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4039a2;
L40399c:steps+=1;
ST(u32,4,(192u+r7),r1,4209052u);
L4039a2:steps+=3;
r0=LD(u32,4,(4u+r5),4209058u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4039ad;
L4039a9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4039c5;
L4039ad:steps+=9;
r1=LD(u32,4,(8u+r5),4209069u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4209079u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4209079u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4039c5:steps+=4;
r1=LD(u32,4,(272u+r7),4209093u);
r0=LD(u32,4,(0u+r1),4209099u);
r2=LD(u32,4,(16u+r0),4209101u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4209106u,4209104u);r4=p;pc=t;goto out;}
L4039d2:steps+=7;
r1=LD(u32,4,(7786644u),4209106u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(40u+r1),4209118u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(196u+r7),r0,4209121u);
r0=r7;
{u32 t=4210848u,p=r4-4;ST(u32,4,p,4209134u,4209129u);r4=p;pc=t;goto out;}
L4039ee:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(136u+r4),4209139u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403a09;
L4039fc:steps+=3;
r2=LD(u32,4,(116u+r4),4209148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4209152u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4209158u,4209153u);r4=p;pc=t;goto out;}
L403a06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403a09:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(164u+r4),4209163u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(136u+r4),r5,4209175u);
ST(u32,4,(132u+r4),r3,4209182u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4209189u);
if(cf)goto L403a3b;
L403a2b:steps+=3;
r0=LD(u32,4,(144u+r4),4209195u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209202u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4209208u,4209203u);r4=p;pc=t;goto out;}
L403a38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403a3b:steps+=5;
{u32 x=LD(u32,4,(192u+r4),4209211u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r5,4209218u);
ST(u32,4,(160u+r4),r3,4209225u);
ST(u8,1,(144u+r4),0u,4209232u);
if(cf)goto L403a6a;
L403a5a:steps+=3;
r1=LD(u32,4,(172u+r4),4209242u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4209249u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4209255u,4209250u);r4=p;pc=t;goto out;}
L403a67:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403a6a:steps+=6;
r0=LD(u32,4,(28u+r4),4209258u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r5,4209264u);
ST(u32,4,(188u+r4),r3,4209271u);
ST(u8,1,(172u+r4),0u,4209278u);
if(zf)goto L403ac9;
L403a88:steps+=3;
r7=LD(u32,4,(32u+r4),4209288u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403ac0;
L403a90:steps+=1;
r6=(24u+r0);
L403a93:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4209299u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403aa4;
L403a98:steps+=3;
r2=LD(u32,4,(4294967276u+r6),4209304u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4209307u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4209313u,4209308u);r4=p;pc=t;goto out;}
L403aa1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403aa4:steps+=7;
ST(u32,4,(0u+r6),r5,4209316u);
ST(u32,4,(4294967292u+r6),r3,4209318u);
ST(u8,1,(4294967276u+r6),0u,4209321u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967272u+r6);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4209299u;goto out_flags;}goto L403a93;}
L403ab7:steps+=2;
r0=LD(u32,4,(28u+r4),4209335u);
r6=16u;
L403ac0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209344u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4209350u,4209345u);r4=p;pc=t;goto out;}
L403ac6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403ac9:steps+=5;
{u32 x=LD(u32,4,(244u+r4),4209353u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4209360u);
ST(u32,4,(32u+r4),r3,4209364u);
ST(u32,4,(36u+r4),r3,4209368u);
if(cf)goto L403aee;
L403ade:steps+=3;
r1=LD(u32,4,(224u+r4),4209374u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4209381u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4209387u,4209382u);r4=p;pc=t;goto out;}
L403aeb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403aee:steps+=10;
r1=LD(u32,4,(204u+r4),4209390u);
ST(u32,4,(0u+X->fs),r1,4209397u);
{u32 x=LD(u32,4,r4,4209404u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4209405u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4209406u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4209407u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4209408u);r4+=4;r3=x;}
r1=LD(u32,4,(176u+r4),4209409u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4209423u,4209418u);r4=p;pc=t;goto out;}
L403b0f:steps+=2;
{u32 x=r4,y=(196u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4209429u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f403b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4209440u:goto L403b20;
case 4209467u:goto L403b3b;
case 4209471u:goto L403b3f;
case 4209476u:goto L403b44;
case 4209481u:goto L403b49;
case 4209495u:goto L403b57;
case 4209527u:goto L403b77;
case 4209531u:goto L403b7b;
case 4209535u:goto L403b7f;
case 4209540u:goto L403b84;
case 4209545u:goto L403b89;
case 4209559u:goto L403b97;
case 4209593u:goto L403bb9;
default:goto out_flags;}
L403b20:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4209440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),4209446u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4209452u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4209453u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4209454u);r4=p;}
r7=r1;
r1=LD(u32,4,(8u+r5),4209457u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403b77;
L403b3b:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403b97;
L403b3f:steps+=2;
{u32 x=LD(u32,4,(16u+r5),4209471u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403b97;
L403b44:steps+=2;
{u32 x=LD(u32,4,(20u+r5),4209476u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403b97;
L403b49:steps+=3;
r3=(168u+r7);
r6=(88u+r7);
{u32 t=4212912u,p=r4-4;ST(u32,4,p,4209495u,4209490u);r4=p;pc=t;goto out;}
L403b57:steps+=7;
r2=LD(u32,4,(192u+r7),4209495u);
r1=LD(u32,4,(184u+r7),4209501u);
r0=LD(u32,4,(188u+r7),4209507u);
ST(u32,4,(16u+r5),r2,4209513u);
r2=LD(u32,4,(196u+r7),4209516u);
ST(u32,4,(20u+r5),r2,4209522u);
goto L403b97;
L403b77:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403b97;
L403b7b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403b97;
L403b7f:steps+=2;
{u32 x=LD(u32,4,(16u+r5),4209535u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403b97;
L403b84:steps+=2;
{u32 x=LD(u32,4,(20u+r5),4209540u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403b97;
L403b89:steps+=2;
ST(u32,4,(16u+r5),800u,4209545u);
ST(u32,4,(20u+r5),600u,4209552u);
L403b97:steps+=9;
ST(u32,4,(16u+r4),r1,4209559u);
r1=LD(u32,4,(20u+r5),4209563u);
ST(u32,4,(20u+r4),r0,4209566u);
r0=LD(u32,4,(16u+r5),4209570u);
r6=(88u+r7);
r3=(16u+r4);
ST(u32,4,(24u+r4),r0,4209580u);
ST(u32,4,(28u+r4),r1,4209584u);
{u32 t=4212912u,p=r4-4;ST(u32,4,p,4209593u,4209588u);r4=p;pc=t;goto out;}
L403bb9:steps+=6;
{u32 x=LD(u32,4,r4,4209593u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4209594u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4209595u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4209598u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4209599u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f403bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4209616u:goto L403bd0;
case 4209648u:goto L403bf0;
case 4209652u:goto L403bf4;
case 4209663u:goto L403bff;
case 4209679u:goto L403c0f;
case 4209683u:goto L403c13;
case 4209695u:goto L403c1f;
case 4209700u:goto L403c24;
case 4209714u:goto L403c32;
case 4209724u:goto L403c3c;
case 4209735u:goto L403c47;
case 4209746u:goto L403c52;
case 4209757u:goto L403c5d;
case 4209768u:goto L403c68;
case 4209782u:goto L403c76;
case 4209789u:goto L403c7d;
case 4209798u:goto L403c86;
case 4209809u:goto L403c91;
case 4209822u:goto L403c9e;
case 4209837u:goto L403cad;
case 4209848u:goto L403cb8;
case 4209859u:goto L403cc3;
case 4209870u:goto L403cce;
case 4209878u:goto L403cd6;
case 4209889u:goto L403ce1;
case 4209900u:goto L403cec;
case 4209911u:goto L403cf7;
case 4209918u:goto L403cfe;
case 4209922u:goto L403d02;
case 4209927u:goto L403d07;
case 4209936u:goto L403d10;
case 4209945u:goto L403d19;
case 4209948u:goto L403d1c;
case 4209982u:goto L403d3e;
case 4209985u:goto L403d41;
case 4209996u:goto L403d4c;
case 4210011u:goto L403d5b;
default:goto out_flags;}
L403bd0:steps+=10;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4209622u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4209623u);r4=p;}
r5=LD(u32,4,(152u+r4),4209624u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4209631u);r4=p;}
r6=r0;
r0=LD(u32,4,(68u+r6),4209634u);
{u32 x=LD(u32,4,(4u+r0),4209637u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4209641u);r4=p;}
if(!zf)goto L403d5b;
L403bf0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L403bf4:steps+=3;
r1=LD(u32,4,(92u+r6),4209652u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403d5b;
L403bff:steps+=5;
r0=LD(u32,4,(96u+r6),4209663u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L403d5b;
L403c0f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403c1f;
L403c13:steps+=5;
r0=LD(u32,4,(96u+r6),4209683u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L403c24;
L403c1f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4209700u,4209695u);r4=p;pc=t;goto out;}
L403c24:steps+=4;
r0=LD(u32,4,(92u+r6),4209700u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(241u+r6),4209705u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403c5d;
L403c32:steps+=3;
r1=LD(u32,4,(0u+r0),4209714u);
{u32 x=r1,y=(LD(u32,4,(184u+r6),4209716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403c5d;
L403c3c:steps+=3;
r2=LD(u32,4,(4u+r0),4209724u);
{u32 x=r2,y=(LD(u32,4,(188u+r6),4209727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403c5d;
L403c47:steps+=3;
r1=LD(u32,4,(8u+r0),4209735u);
{u32 x=r1,y=(LD(u32,4,(192u+r6),4209738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403c5d;
L403c52:steps+=3;
r2=LD(u32,4,(12u+r0),4209746u);
{u32 x=r2,y=(LD(u32,4,(196u+r6),4209749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403c86;
L403c5d:steps+=3;
r1=LD(u32,4,(0u+r0),4209757u);
{u32 x=LD(u32,4,(156u+r4),4209759u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L403c86;
L403c68:steps+=4;
r2=LD(u32,4,(8u+r0),4209768u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(156u+r4),4209773u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L403c86;
L403c76:steps+=3;
r1=LD(u32,4,(4u+r0),4209782u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L403c86;
L403c7d:steps+=4;
r2=LD(u32,4,(12u+r0),4209789u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L403c91;
L403c86:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4209652u;goto out_flags;}goto L403bf4;}
L403c91:steps+=2;
{u32 x=LD(u32,4,(264u+r6),4209809u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L403d41;
L403c9e:steps+=4;
r1=LD(u32,4,(0u+r0),4209822u);
{u32 x=r1,y=(LD(u32,4,(184u+r6),4209824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=2u;
if(!zf)goto L403cce;
L403cad:steps+=3;
r3=LD(u32,4,(4u+r0),4209837u);
{u32 x=r3,y=(LD(u32,4,(188u+r6),4209840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403cce;
L403cb8:steps+=3;
r3=LD(u32,4,(8u+r0),4209848u);
{u32 x=r3,y=(LD(u32,4,(192u+r6),4209851u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403cce;
L403cc3:steps+=3;
r3=LD(u32,4,(12u+r0),4209859u);
{u32 x=r3,y=(LD(u32,4,(196u+r6),4209862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L403cf7;
L403cce:steps+=2;
{u32 x=r1,y=(LD(u32,4,(168u+r6),4209870u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403cfe;
L403cd6:steps+=3;
r3=LD(u32,4,(4u+r0),4209878u);
{u32 x=r3,y=(LD(u32,4,(172u+r6),4209881u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403cfe;
L403ce1:steps+=3;
r3=LD(u32,4,(8u+r0),4209889u);
{u32 x=r3,y=(LD(u32,4,(176u+r6),4209892u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403cfe;
L403cec:steps+=3;
r3=LD(u32,4,(12u+r0),4209900u);
{u32 x=r3,y=(LD(u32,4,(180u+r6),4209903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403cfe;
L403cf7:steps+=2;
r2=1u;
goto L403d1c;
L403cfe:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403d1c;
L403d02:steps+=2;
{u32 x=LD(u32,4,(4u+r0),4209922u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403d1c;
L403d07:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4209927u),y=(800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403d1c;
L403d10:steps+=2;
{u32 x=LD(u32,4,(12u+r0),4209936u),y=(600u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403d1c;
L403d19:steps+=1;
r2=(3u+r1);
L403d1c:steps+=11;
r0=LD(u32,4,(164u+r4),4209948u);
r1=LD(u32,4,(204u+r6),4209955u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4209961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4209962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4209963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4209964u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4209965u);r4=p;}
r2=(244u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4209972u);r4=p;}
r7=(40u+r4);
{u32 t=4223312u,p=r4-4;ST(u32,4,p,4209982u,4209977u);r4=p;pc=t;goto out;}
L403d3e:steps+=1;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L403d41:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4209985u);r4=p;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4209990u);r4=p;}
{u32 t=4895344u,p=r4-4;ST(u32,4,p,4209996u,4209991u);r4=p;pc=t;goto out;}
L403d4c:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4209998u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4209999u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4210000u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4210001u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4210008u);r4+=16;goto out;}
L403d5b:steps+=7;
{u32 x=LD(u32,4,r4,4210011u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4210012u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4210013u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4210016u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4210023u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f403d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4210032u:goto L403d70;
case 4210056u:goto L403d88;
case 4210062u:goto L403d8e;
case 4210088u:goto L403da8;
case 4210095u:goto L403daf;
case 4210106u:goto L403dba;
case 4210110u:goto L403dbe;
case 4210121u:goto L403dc9;
case 4210125u:goto L403dcd;
case 4210136u:goto L403dd8;
case 4210140u:goto L403ddc;
case 4210151u:goto L403de7;
case 4210155u:goto L403deb;
case 4210163u:goto L403df3;
case 4210169u:goto L403df9;
case 4210177u:goto L403e01;
case 4210187u:goto L403e0b;
case 4210202u:goto L403e1a;
case 4210206u:goto L403e1e;
case 4210213u:goto L403e25;
case 4210217u:goto L403e29;
default:goto out_flags;}
L403d70:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4210035u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4210036u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4210037u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(241u+r6),4210040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4210047u);r4=p;}
r0=(184u+r6);
if(!zf)goto L403d8e;
L403d88:steps+=1;
r0=(168u+r6);
L403d8e:steps+=8;
r7=LD(u32,4,(0u+r0),4210062u);
r3=LD(u32,4,(4u+r0),4210064u);
r5=LD(u32,4,(8u+r0),4210067u);
r0=LD(u32,4,(12u+r0),4210070u);
ST(u32,4,(28u+r4),r0,4210073u);
r0=LD(u32,4,(208u+r6),4210077u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L403deb;
L403da8:steps+=1;
{pc=LD(u32,4,(4210232u+(r0<<2)),4210088u);if(steps>=X->end)goto out_flags;goto dispatch;}
L403daf:steps+=2;
r1=LD(u32,4,(7785748u),4210095u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4210106u,4210101u);r4=p;pc=t;goto out;}
L403dba:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L403deb;
L403dbe:steps+=2;
r1=LD(u32,4,(7786780u),4210110u);
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4210121u,4210116u);r4=p;pc=t;goto out;}
L403dc9:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L403deb;
L403dcd:steps+=2;
r1=LD(u32,4,(7786892u),4210125u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4210136u,4210131u);r4=p;pc=t;goto out;}
L403dd8:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L403deb;
L403ddc:steps+=2;
r1=LD(u32,4,(7786032u),4210140u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4210151u,4210146u);r4=p;pc=t;goto out;}
L403de7:steps+=1;
{u32 x=LD(u32,4,(28u+r4),4210151u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4210151u);}
L403deb:steps+=3;
r1=LD(u32,4,(36u+r4),4210155u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L403e1a;
L403df3:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L403e1a;
L403df9:steps+=3;
r0=LD(u32,4,(40u+r4),4210169u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L403e1e;
L403e01:steps+=4;
r2=LD(u32,4,(28u+r4),4210177u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L403e1e;
L403e0b:steps+=7;
r0=1u;
{u32 x=LD(u32,4,r4,4210192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4210193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4210194u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4210195u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4210199u);r4+=12;goto out;}
L403e1a:steps+=1;
r0=LD(u32,4,(40u+r4),4210202u);
L403e1e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4210206u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4210207u);r4=p;}
{u32 t=4211312u,p=r4-4;ST(u32,4,p,4210213u,4210208u);r4=p;pc=t;goto out;}
L403e25:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4210187u;goto out_flags;}goto L403e0b;}
L403e29:steps+=7;
{u32 x=LD(u32,4,r4,4210217u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4210218u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4210219u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4210222u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4210226u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f403e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4210256u:goto L403e50;
case 4210263u:goto L403e57;
case 4210290u:goto L403e72;
case 4210293u:goto L403e75;
case 4210302u:goto L403e7e;
case 4210350u:goto L403eae;
case 4210369u:goto L403ec1;
case 4210376u:goto L403ec8;
case 4210467u:goto L403f23;
case 4210578u:goto L403f92;
case 4210672u:goto L403ff0;
case 4210773u:goto L404055;
case 4210786u:goto L404062;
case 4210788u:goto L404064;
case 4210789u:goto L404065;
case 4210803u:goto L404073;
case 4210809u:goto L404079;
case 4210824u:goto L404088;
default:goto out_flags;}
L403e50:steps+=2;
{u32 x=LD(u8,1,(12u+r4),4210256u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403e75;
L403e57:steps+=6;
r0=LD(u32,4,(4u+r4),4210263u);
r2=LD(u32,4,(8u+r4),4210267u);
ST(u32,4,(184u+r1),r0,4210271u);
r0=r1;
ST(u32,4,(188u+r1),r2,4210279u);
{u32 t=4210848u,p=r4-4;ST(u32,4,p,4210290u,4210285u);r4=p;pc=t;goto out;}
L403e72:steps+=1;
{pc=LD(u32,4,r4,4210290u);r4+=16;goto out;}
L403e75:steps+=2;
{u32 x=LD(u32,4,(156u+r1),4210293u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L403eae;
L403e7e:steps+=8;
r0=LD(u32,4,(184u+r1),4210302u);
r2=LD(u32,4,(188u+r1),4210308u);
ST(u32,4,(168u+r1),r0,4210314u);
r0=LD(u32,4,(192u+r1),4210320u);
ST(u32,4,(172u+r1),r2,4210326u);
r2=LD(u32,4,(196u+r1),4210332u);
ST(u32,4,(176u+r1),r0,4210338u);
ST(u32,4,(180u+r1),r2,4210344u);
L403eae:steps+=7;
r0=LD(u32,4,(208u+r1),4210350u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4210359u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4210360u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4210361u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4210362u);r4=p;}
if(!(cf|zf))goto L404055;
L403ec1:steps+=1;
{pc=LD(u32,4,(4210828u+(r0<<2)),4210369u);if(steps>=X->end)goto out_flags;goto dispatch;}
L403ec8:steps+=29;
r7=LD(u32,4,(7785748u),4210376u);
r6=LD(u32,4,(20u+r4),4210382u);
r3=LD(u32,4,(24u+r4),4210386u);
ST(u32,4,(212u+r1),r6,4210390u);
r0=LD(u32,4,(40u+r7),4210396u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(216u+r1),r3,4210406u);
r0=LD(u32,4,(36u+r7),4210412u);
r7=LD(u32,4,(40u+r7),4210415u);
r6=(4294967291u+r0+(r6<<0));
r0=LD(u32,4,(180u+r1),4210422u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r7,4210435u);
r7=r3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(196u+r1),4210443u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4210449u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L404065;
L403f23:steps+=33;
r7=LD(u32,4,(7786780u),4210467u);
r2=LD(u32,4,(20u+r4),4210473u);
{u32 x=r2,y=(LD(u32,4,(36u+r7),4210477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(24u+r4),4210480u);
ST(u32,4,(212u+r1),r2,4210484u);
r0=LD(u32,4,(40u+r7),4210490u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(212u+r1),4210496u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(180u+r1),4210506u);
ST(u32,4,(216u+r1),r3,4210512u);
r7=LD(u32,4,(40u+r7),4210518u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r7,4210528u);
r7=r3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(196u+r1),4210536u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4210542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r5;
{u32 x=r6,y=(LD(u32,4,(176u+r1),4210548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(LD(u32,4,(192u+r1),4210554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L404065;
L403f92:steps+=30;
r7=LD(u32,4,(7786892u),4210578u);
r0=LD(u32,4,(36u+r7),4210584u);
r3=LD(u32,4,(24u+r4),4210587u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),4210594u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(176u+r1),4210602u);
ST(u32,4,(212u+r1),r2,4210608u);
r5=LD(u32,4,(212u+r1),4210614u);
ST(u32,4,(216u+r1),r3,4210620u);
r2=LD(u32,4,(36u+r7),4210626u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r2,4210631u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r5;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(40u+r7),4210644u);
r3=(4294967292u+r0+(r3<<0));
r0=LD(u32,4,(192u+r1),4210651u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4210657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L404065;
L403ff0:steps+=32;
r6=LD(u32,4,(7786032u),4210672u);
r0=LD(u32,4,(36u+r6),4210678u);
r3=LD(u32,4,(24u+r4),4210681u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(20u+r4),4210688u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(176u+r1),4210696u);
ST(u32,4,(212u+r1),r2,4210702u);
ST(u32,4,(216u+r1),r3,4210708u);
r6=LD(u32,4,(36u+r6),4210714u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r6,4210726u);
r6=r5;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(192u+r1),4210734u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4210740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r3;
{u32 x=r7,y=(LD(u32,4,(180u+r1),4210746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(196u+r1),4210752u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L404065;
L404055:steps+=4;
r5=LD(u32,4,(28u+r4),4210773u);
r6=LD(u32,4,(28u+r4),4210777u);
r7=LD(u32,4,(28u+r4),4210781u);
r3=LD(u32,4,(28u+r4),4210785u);
goto L404065;
L404062:steps+=2;
{u32 x=LD(u32,4,r4,4210786u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(28u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L404065;
L404064:steps+=5;
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=172u;
{u32 x=LD(u32,4,r4,4210795u);r4+=4;r7=x;}
ST(u32,4,(168u+r1),r6,4210796u);
{u32 x=LD(u32,4,r4,4210802u);r4+=4;r6=x;}
goto L404073;
L404065:steps+=4;
ST(u32,4,(172u+r1),r7,4210789u);
{u32 x=LD(u32,4,r4,4210795u);r4+=4;r7=x;}
ST(u32,4,(168u+r1),r6,4210796u);
{u32 x=LD(u32,4,r4,4210802u);r4+=4;r6=x;}
L404073:steps+=1;
ST(u32,4,(184u+r1),r5,4210803u);
L404079:steps+=5;
{u32 x=LD(u32,4,r4,4210809u);r4+=4;r5=x;}
ST(u32,4,(188u+r1),r3,4210810u);
{u32 x=LD(u32,4,r4,4210816u);r4+=4;r3=x;}
r0=r1;
{u32 t=4210848u,p=r4-4;ST(u32,4,p,4210824u,4210819u);r4=p;pc=t;goto out;}
L404088:steps+=1;
{pc=LD(u32,4,r4,4210824u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4040a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4210848u:goto L4040a0;
case 4210875u:goto L4040bb;
case 4210886u:goto L4040c6;
case 4210888u:goto L4040c8;
case 4210901u:goto L4040d5;
case 4210912u:goto L4040e0;
case 4210914u:goto L4040e2;
case 4210933u:goto L4040f5;
case 4210942u:goto L4040fe;
case 4210946u:goto L404102;
case 4210957u:goto L40410d;
case 4210959u:goto L40410f;
case 4210965u:goto L404115;
case 4210967u:goto L404117;
case 4210978u:goto L404122;
case 4210987u:goto L40412b;
case 4210992u:goto L404130;
case 4211003u:goto L40413b;
case 4211005u:goto L40413d;
case 4211011u:goto L404143;
case 4211013u:goto L404145;
case 4211048u:goto L404168;
case 4211059u:goto L404173;
case 4211061u:goto L404175;
case 4211074u:goto L404182;
case 4211085u:goto L40418d;
case 4211087u:goto L40418f;
case 4211106u:goto L4041a2;
case 4211115u:goto L4041ab;
case 4211119u:goto L4041af;
case 4211130u:goto L4041ba;
case 4211132u:goto L4041bc;
case 4211138u:goto L4041c2;
case 4211140u:goto L4041c4;
case 4211151u:goto L4041cf;
case 4211160u:goto L4041d8;
case 4211165u:goto L4041dd;
case 4211176u:goto L4041e8;
case 4211178u:goto L4041ea;
case 4211184u:goto L4041f0;
case 4211186u:goto L4041f2;
case 4211216u:goto L404210;
case 4211234u:goto L404222;
case 4211248u:goto L404230;
case 4211266u:goto L404242;
default:goto out_flags;}
L4040a0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4210848u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4210849u);r4=p;}
r5=LD(u32,4,(208u+r0),4210850u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4210859u);r4=p;}
r6=LD(u32,4,(184u+r0),4210860u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4210866u);r4=p;}
r7=LD(u32,4,(188u+r0),4210867u);
if(!zf)goto L4040c6;
L4040bb:steps+=3;
r1=LD(u32,4,(7786780u),4210875u);
r2=LD(u32,4,(36u+r1),4210881u);
goto L4040c8;
L4040c6:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L4040c8:steps+=4;
r1=LD(u32,4,(192u+r0),4210888u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4040e0;
L4040d5:steps+=3;
r2=LD(u32,4,(7786032u),4210901u);
r3=LD(u32,4,(40u+r2),4210907u);
goto L4040e2;
L4040e0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4040e2:steps+=5;
r2=LD(u32,4,(196u+r0),4210914u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(0u+r1+(r6<<0));
{u32 x=r3,y=(800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4040fe;
L4040f5:steps+=3;
r6=800u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L404117;
L4040fe:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40410d;
L404102:steps+=3;
r1=LD(u32,4,(7785748u),4210946u);
r1=LD(u32,4,(36u+r1),4210952u);
goto L40410f;
L40410d:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L40410f:steps+=3;
r3=r6;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!sf)goto L404117;
L404115:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L404117:steps+=3;
r1=(0u+r2+(r7<<0));
{u32 x=r1,y=(600u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L40412b;
L404122:steps+=3;
r7=600u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L404145;
L40412b:steps+=2;
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40413b;
L404130:steps+=3;
r2=LD(u32,4,(7786892u),4210992u);
r1=LD(u32,4,(40u+r2),4210998u);
goto L40413d;
L40413b:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L40413d:steps+=3;
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L404145;
L404143:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L404145:steps+=7;
ST(u32,4,(184u+r0),r6,4211013u);
ST(u32,4,(188u+r0),r7,4211019u);
r7=LD(u32,4,(208u+r0),4211025u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(168u+r0),4211034u);
r3=LD(u32,4,(172u+r0),4211040u);
if(!zf)goto L404173;
L404168:steps+=3;
r1=LD(u32,4,(7786780u),4211048u);
r2=LD(u32,4,(36u+r1),4211054u);
goto L404175;
L404173:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L404175:steps+=4;
r1=LD(u32,4,(176u+r0),4211061u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40418d;
L404182:steps+=3;
r2=LD(u32,4,(7786032u),4211074u);
r5=LD(u32,4,(40u+r2),4211080u);
goto L40418f;
L40418d:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L40418f:steps+=5;
r2=LD(u32,4,(180u+r0),4211087u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=(0u+r1+(r6<<0));
{u32 x=r5,y=(800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4041ab;
L4041a2:steps+=3;
r6=800u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4041c4;
L4041ab:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4041ba;
L4041af:steps+=3;
r1=LD(u32,4,(7785748u),4211119u);
r1=LD(u32,4,(36u+r1),4211125u);
goto L4041bc;
L4041ba:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4041bc:steps+=3;
r5=r6;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!sf)goto L4041c4;
L4041c2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4041c4:steps+=3;
r1=(0u+r2+(r3<<0));
{u32 x=r1,y=(600u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4041d8;
L4041cf:steps+=3;
r3=600u;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4041f2;
L4041d8:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4041e8;
L4041dd:steps+=3;
r2=LD(u32,4,(7786892u),4211165u);
r1=LD(u32,4,(40u+r2),4211171u);
goto L4041ea;
L4041e8:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4041ea:steps+=3;
r2=r3;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L4041f2;
L4041f0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4041f2:steps+=9;
ST(u32,4,(168u+r0),r6,4211186u);
{u32 x=LD(u32,4,r4,4211192u);r4+=4;r7=x;}
ST(u32,4,(172u+r0),r3,4211193u);
r1=LD(u32,4,(176u+r0),4211199u);
{u32 x=LD(u32,4,(192u+r0),4211205u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4211211u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4211212u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4211213u);r4+=4;r3=x;}
if(!(sf^of))goto L404222;
L404210:steps+=3;
r2=LD(u32,4,(168u+r0),4211216u);
ST(u32,4,(184u+r0),r2,4211222u);
ST(u32,4,(192u+r0),r1,4211228u);
L404222:steps+=3;
r1=LD(u32,4,(180u+r0),4211234u);
{u32 x=LD(u32,4,(196u+r0),4211240u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L404242;
L404230:steps+=3;
r2=LD(u32,4,(172u+r0),4211248u);
ST(u32,4,(188u+r0),r2,4211254u);
ST(u32,4,(196u+r0),r1,4211260u);
L404242:steps+=1;
{pc=LD(u32,4,r4,4211266u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4211280u:goto L404250;
case 4211297u:goto L404261;
default:goto out_flags;}
L404250:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r4),4211282u);
ST(u32,4,(208u+r0),r1,4211286u);
{u32 t=4210848u,p=r4-4;ST(u32,4,p,4211297u,4211292u);r4=p;pc=t;goto out;}
L404261:steps+=1;
{pc=LD(u32,4,r4,4211297u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4211312u:goto L404270;
case 4211328u:goto L404280;
case 4211335u:goto L404287;
case 4211347u:goto L404293;
case 4211351u:goto L404297;
case 4211363u:goto L4042a3;
case 4211368u:goto L4042a8;
case 4211380u:goto L4042b4;
case 4211389u:goto L4042bd;
case 4211400u:goto L4042c8;
case 4211409u:goto L4042d1;
case 4211417u:goto L4042d9;
case 4211425u:goto L4042e1;
default:goto out_flags;}
L404270:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4211312u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4211313u);r4=p;}
r5=LD(u32,4,(12u+r4),4211314u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4211318u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L404280;
L404280:steps+=3;
r1=LD(u32,4,(108u+r6),4211328u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4042e1;
L404287:steps+=5;
r0=LD(u32,4,(112u+r6),4211335u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4042e1;
L404293:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4042a3;
L404297:steps+=5;
r0=LD(u32,4,(112u+r6),4211351u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4042a8;
L4042a3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4211368u,4211363u);r4=p;pc=t;goto out;}
L4042a8:steps+=5;
r0=LD(u32,4,(108u+r6),4211368u);
r1=LD(u32,4,(0u+r0+(r3<<0)),4211371u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4042d1;
L4042b4:steps+=4;
r2=LD(u32,4,(8u+r0),4211380u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4042d1;
L4042bd:steps+=4;
r1=LD(u32,4,(4u+r0),4211389u);
r2=LD(u32,4,(20u+r4),4211392u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4042d1;
L4042c8:steps+=4;
r0=LD(u32,4,(12u+r0),4211400u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4042d9;
L4042d1:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4211328u;goto out_flags;}goto L404280;}
L4042d9:steps+=5;
{u32 x=LD(u32,4,r4,4211417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4211418u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4211421u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4211422u);r4+=12;goto out;}
L4042e1:steps+=5;
{u32 x=LD(u32,4,r4,4211425u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4211426u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4211429u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4211430u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4042f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4211440u:goto L4042f0;
case 4211457u:goto L404301;
case 4211466u:goto L40430a;
case 4211476u:goto L404314;
case 4211488u:goto L404320;
case 4211498u:goto L40432a;
case 4211510u:goto L404336;
case 4211517u:goto L40433d;
case 4211521u:goto L404341;
case 4211530u:goto L40434a;
case 4211535u:goto L40434f;
case 4211545u:goto L404359;
case 4211557u:goto L404365;
case 4211567u:goto L40436f;
case 4211579u:goto L40437b;
case 4211586u:goto L404382;
case 4211590u:goto L404386;
case 4211599u:goto L40438f;
case 4211606u:goto L404396;
default:goto out_flags;}
L4042f0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4211440u);r4=p;}
r6=r2;
r2=LD(u32,4,(68u+r6),4211443u);
{u32 x=LD(u32,4,(4u+r2),4211446u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4211450u);r4=p;}
if(zf)goto L404396;
L404301:steps+=2;
{u32 x=LD(u8,1,(241u+r6),4211457u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40434f;
L40430a:steps+=3;
r2=LD(u32,4,(184u+r6),4211466u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L404336;
L404314:steps+=4;
r7=LD(u32,4,(192u+r6),4211476u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L404336;
L404320:steps+=3;
r2=LD(u32,4,(188u+r6),4211488u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L404336;
L40432a:steps+=4;
r7=LD(u32,4,(196u+r6),4211498u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L40434a;
L404336:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4211510u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4211511u);r4=p;}
{u32 t=4211312u,p=r4-4;ST(u32,4,p,4211517u,4211512u);r4=p;pc=t;goto out;}
L40433d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40434a;
L404341:steps+=4;
ST(u8,1,(241u+r6),((r0>>0)&255u),4211521u);
{u32 x=LD(u32,4,r4,4211527u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4211528u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4211529u);r4+=4;goto out;}
L40434a:steps+=4;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4211532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4211533u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4211534u);r4+=4;goto out;}
L40434f:steps+=3;
r2=LD(u32,4,(168u+r6),4211535u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L40437b;
L404359:steps+=4;
r7=LD(u32,4,(176u+r6),4211545u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L40437b;
L404365:steps+=3;
r2=LD(u32,4,(172u+r6),4211557u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L40437b;
L40436f:steps+=4;
r7=LD(u32,4,(180u+r6),4211567u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L40438f;
L40437b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4211579u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4211580u);r4=p;}
{u32 t=4211312u,p=r4-4;ST(u32,4,p,4211586u,4211581u);r4=p;pc=t;goto out;}
L404382:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L40438f;
L404386:steps+=4;
ST(u8,1,(241u+r6),((r0>>0)&255u),4211590u);
{u32 x=LD(u32,4,r4,4211596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4211597u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4211598u);r4+=4;goto out;}
L40438f:steps+=1;
ST(u8,1,(241u+r6),1u,4211599u);
L404396:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(241u+r6),4211606u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4211612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4211613u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4211614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4043a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4211616u:goto L4043a0;
case 4211627u:goto L4043ab;
case 4211645u:goto L4043bd;
default:goto out_flags;}
L4043a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4211616u);r4=p;}
r6=r1;
r0=(72u+r6);
{u32 t=4212576u,p=r4-4;ST(u32,4,p,4211627u,4211622u);r4=p;pc=t;goto out;}
L4043ab:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4211627u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4211629u);r4=p;}
r1=(136u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4211645u,4211640u);r4=p;pc=t;goto out;}
L4043bd:steps+=2;
{u32 x=LD(u32,4,r4,4211645u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4211646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4043c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4211648u:goto L4043c0;
case 4211661u:goto L4043cd;
case 4211668u:goto L4043d4;
case 4211676u:goto L4043dc;
case 4211684u:goto L4043e4;
case 4211692u:goto L4043ec;
case 4211698u:goto L4043f2;
case 4211704u:goto L4043f8;
case 4211711u:goto L4043ff;
default:goto out_flags;}
L4043c0:steps+=4;
r0=LD(u32,4,(208u+r7),4211648u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4043f2;
L4043cd:steps+=1;
{pc=LD(u32,4,(4211740u+(r0<<2)),4211661u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4043d4:steps+=2;
r1=LD(u32,4,(7785748u),4211668u);
goto L4043f2;
L4043dc:steps+=2;
r1=LD(u32,4,(7786780u),4211676u);
goto L4043f2;
L4043e4:steps+=2;
r1=LD(u32,4,(7786892u),4211684u);
goto L4043f2;
L4043ec:steps+=1;
r1=LD(u32,4,(7786032u),4211692u);
L4043f2:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4211698u);r4=p;}
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4211704u,4211699u);r4=p;pc=t;goto out;}
L4043f8:steps+=2;
r3=r0;
{u32 t=5149728u,p=r4-4;ST(u32,4,p,4211711u,4211706u);r4=p;pc=t;goto out;}
L4043ff:steps+=9;
r1=LD(u32,4,(212u+r7),4211711u);
r2=LD(u32,4,(216u+r7),4211717u);
ST(u32,4,(8u+r6),r0,4211723u);
ST(u32,4,(12u+r6),r3,4211726u);
ST(u32,4,(0u+r6),r1,4211729u);
ST(u32,4,(4u+r6),r2,4211731u);
r0=r6;
{u32 x=LD(u32,4,r4,4211736u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4211737u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4211760u:goto L404430;
case 4211847u:goto L404487;
case 4211898u:goto L4044ba;
case 4211902u:goto L4044be;
case 4211914u:goto L4044ca;
case 4211925u:goto L4044d5;
case 4211929u:goto L4044d9;
case 4211941u:goto L4044e5;
case 4211952u:goto L4044f0;
case 4211956u:goto L4044f4;
case 4211968u:goto L404500;
case 4211972u:goto L404504;
case 4211983u:goto L40450f;
case 4211995u:goto L40451b;
case 4211999u:goto L40451f;
case 4212011u:goto L40452b;
case 4212016u:goto L404530;
case 4212030u:goto L40453e;
case 4212034u:goto L404542;
case 4212041u:goto L404549;
case 4212053u:goto L404555;
case 4212058u:goto L40455a;
case 4212071u:goto L404567;
case 4212075u:goto L40456b;
case 4212083u:goto L404573;
default:goto out_flags;}
L404430:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4211760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4211769u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4211770u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4211771u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4211772u);r4=p;}
r7=r1;
r0=LD(u32,4,(164u+r7),4211775u);
ST(u8,1,(243u+r7),1u,4211781u);
r1=LD(u32,4,(168u+r7),4211788u);
r5=LD(u32,4,(252u+r0),4211794u);
r2=LD(u32,4,(172u+r7),4211800u);
r0=LD(u32,4,(176u+r7),4211806u);
ST(u32,4,(24u+r4),r1,4211812u);
r1=LD(u32,4,(180u+r7),4211816u);
r6=(56u+r4);
ST(u32,4,(20u+r4),r5,4211826u);
ST(u32,4,(28u+r4),r2,4211830u);
ST(u32,4,(32u+r4),r0,4211834u);
ST(u32,4,(36u+r4),r1,4211838u);
{u32 t=4211648u,p=r4-4;ST(u32,4,p,4211847u,4211842u);r4=p;pc=t;goto out;}
L404487:steps+=11;
r2=LD(u32,4,(184u+r7),4211847u);
r0=LD(u32,4,(188u+r7),4211853u);
r1=LD(u32,4,(192u+r7),4211859u);
ST(u32,4,(40u+r4),r2,4211865u);
r2=LD(u32,4,(196u+r7),4211869u);
ST(u32,4,(44u+r4),r0,4211875u);
ST(u32,4,(48u+r4),r1,4211879u);
r0=(24u+r4);
r1=r5;
ST(u32,4,(52u+r4),r2,4211889u);
{u32 t=4664160u,p=r4-4;ST(u32,4,p,4211898u,4211893u);r4=p;pc=t;goto out;}
L4044ba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4044ca;
L4044be:steps+=3;
r6=(120u+r7);
r3=(24u+r4);
{u32 t=4212912u,p=r4-4;ST(u32,4,p,4211914u,4211909u);r4=p;pc=t;goto out;}
L4044ca:steps+=3;
r0=(56u+r4);
r1=r5;
{u32 t=4664160u,p=r4-4;ST(u32,4,p,4211925u,4211920u);r4=p;pc=t;goto out;}
L4044d5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4044e5;
L4044d9:steps+=3;
r6=(120u+r7);
r3=(56u+r4);
{u32 t=4212912u,p=r4-4;ST(u32,4,p,4211941u,4211936u);r4=p;pc=t;goto out;}
L4044e5:steps+=3;
r0=(40u+r4);
r1=r5;
{u32 t=4664160u,p=r4-4;ST(u32,4,p,4211952u,4211947u);r4=p;pc=t;goto out;}
L4044f0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404500;
L4044f4:steps+=3;
r6=(120u+r7);
r3=(40u+r4);
{u32 t=4212912u,p=r4-4;ST(u32,4,p,4211968u,4211963u);r4=p;pc=t;goto out;}
L404500:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L404504:steps+=4;
r1=LD(u32,4,(108u+r7),4211972u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,4211977u);
if(zf)goto L404573;
L40450f:steps+=5;
r0=LD(u32,4,(112u+r7),4211983u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L404573;
L40451b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40452b;
L40451f:steps+=5;
r0=LD(u32,4,(112u+r7),4211999u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404530;
L40452b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4212016u,4212011u);r4=p;pc=t;goto out;}
L404530:steps+=4;
r0=LD(u32,4,(108u+r7),4212016u);
r1=LD(u32,4,(20u+r4),4212019u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4664160u,p=r4-4;ST(u32,4,p,4212030u,4212025u);r4=p;pc=t;goto out;}
L40453e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L40456b;
L404542:steps+=3;
r1=LD(u32,4,(108u+r7),4212034u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404555;
L404549:steps+=5;
r0=LD(u32,4,(112u+r7),4212041u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L40455a;
L404555:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4212058u,4212053u);r4=p;pc=t;goto out;}
L40455a:steps+=4;
r3=LD(u32,4,(108u+r7),4212058u);
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(120u+r7);
{u32 t=4212912u,p=r4-4;ST(u32,4,p,4212071u,4212066u);r4=p;pc=t;goto out;}
L404567:steps+=1;
r6=LD(u32,4,(16u+r4),4212071u);
L40456b:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4211972u;goto out_flags;}goto L404504;}
L404573:steps+=7;
{u32 x=LD(u32,4,r4,4212083u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4212084u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4212085u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4212086u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4212089u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4212090u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4212096u:goto L404580;
case 4212147u:goto L4045b3;
default:goto out_flags;}
L404580:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4212096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4212105u);
r2=LD(u32,4,(12u+r5),4212108u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4212111u);r4=p;}
ST(u32,4,(4u+r4),r0,4212112u);
r0=LD(u32,4,(16u+r5),4212116u);
ST(u32,4,(8u+r4),r2,4212119u);
r2=LD(u32,4,(20u+r5),4212123u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4212126u);r4=p;}
r6=(104u+r1);
r3=(8u+r4);
ST(u32,4,(16u+r4),r0,4212134u);
ST(u32,4,(20u+r4),r2,4212138u);
{u32 t=4212912u,p=r4-4;ST(u32,4,p,4212147u,4212142u);r4=p;pc=t;goto out;}
L4045b3:steps+=5;
{u32 x=LD(u32,4,r4,4212147u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4212148u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4212151u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4212152u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4045c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4212160u:goto L4045c0;
case 4212173u:goto L4045cd;
case 4212178u:goto L4045d2;
case 4212184u:goto L4045d8;
case 4212195u:goto L4045e3;
default:goto out_flags;}
L4045c0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4212160u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4212161u);r4=p;}
r7=LD(u32,4,(12u+r4),4212162u);
r6=r1;
{u32 x=r7,y=(LD(u32,4,(20u+r6),4212168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4045d2;
L4045cd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4212178u,4212173u);r4=p;pc=t;goto out;}
L4045d2:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4212178u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4045e3;
L4045d8:steps+=5;
r6=LD(u32,4,(4u+r6),4212184u);
r0=(0u+r6+(r7<<0));
{u32 x=LD(u32,4,r4,4212190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4212191u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4212192u);r4+=8;goto out;}
L4045e3:steps+=4;
r0=(4u+r6+(r7<<0));
{u32 x=LD(u32,4,r4,4212199u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4212200u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4212201u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4045f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4212208u:goto L4045f0;
default:goto out_flags;}
L4045f0:steps+=6;
r0=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4212212u);
ST(u32,4,(8u+r0),r1,4212215u);
ST(u32,4,(12u+r0),r1,4212218u);
{pc=LD(u32,4,r4,4212221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4212224u:goto L404600;
case 4212235u:goto L40460b;
case 4212249u:goto L404619;
case 4212258u:goto L404622;
case 4212262u:goto L404626;
default:goto out_flags;}
L404600:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4212224u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4212225u);r4=p;}
r6=r1;
r0=LD(u32,4,(4u+r6),4212228u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404626;
L40460b:steps+=5;
r1=LD(u32,4,(4u+r4),4212235u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4212239u);r4=p;}
r7=LD(u32,4,(8u+r6),4212240u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4212243u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4212249u,4212244u);r4=p;pc=t;goto out;}
L404619:steps+=3;
r2=LD(u32,4,(4u+r6),4212249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4212252u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4212258u,4212253u);r4=p;pc=t;goto out;}
L404622:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4212261u);r4+=4;r7=x;}
L404626:steps+=6;
ST(u32,4,(4u+r6),0u,4212262u);
ST(u32,4,(8u+r6),0u,4212269u);
ST(u32,4,(12u+r6),0u,4212276u);
{u32 x=LD(u32,4,r4,4212283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4212284u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4212285u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4212288u:goto L404640;
case 4212295u:goto L404647;
case 4212296u:goto L404648;
default:goto out_flags;}
L404640:steps+=3;
r0=LD(u32,4,(4u+r1),4212288u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404648;
L404647:steps+=1;
{pc=LD(u32,4,r4,4212295u);r4+=4;goto out;}
L404648:steps+=10;
r1=LD(u32,4,(8u+r1),4212296u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4212306u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4212306u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4212320u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4212336u:goto L404670;
case 4212343u:goto L404677;
case 4212371u:goto L404693;
case 4212376u:goto L404698;
default:goto out_flags;}
L404670:steps+=3;
r0=LD(u32,4,(4u+r6),4212336u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404693;
L404677:steps+=11;
r1=LD(u32,4,(8u+r6),4212343u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4212353u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4212353u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404698;
L404693:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4212376u,4212371u);r4=p;pc=t;goto out;}
L404698:steps+=5;
r1=LD(u32,4,(4u+r6),4212376u);
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,4212391u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4046b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4212400u:goto L4046b0;
case 4212418u:goto L4046c2;
case 4212422u:goto L4046c6;
case 4212446u:goto L4046de;
case 4212450u:goto L4046e2;
case 4212478u:goto L4046fe;
case 4212511u:goto L40471f;
case 4212528u:goto L404730;
case 4212535u:goto L404737;
case 4212540u:goto L40473c;
case 4212558u:goto L40474e;
default:goto out_flags;}
L4046b0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4212400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4212409u);r4=p;}
r3=LD(u32,4,(4u+r6),4212410u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4212415u);r4=p;}
if(!zf)goto L4046c6;
L4046c2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4046de;
L4046c6:steps+=9;
r1=LD(u32,4,(8u+r6),4212422u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4212432u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4212432u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4046de:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404730;
L4046e2:steps+=11;
r1=LD(u32,4,(12u+r6),4212450u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4212460u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4212460u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L404730;
L4046fe:steps+=11;
r2=LD(u32,4,(8u+r5),4212478u);
r7=LD(u32,4,(8u+r6),4212481u);
ST(u8,1,(8u+r4),0u,4212484u);
r0=LD(u32,4,(8u+r4),4212489u);
r1=LD(u32,4,(8u+r4),4212493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4212497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4212498u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4212499u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4212500u);r4=p;}
r1=1u;
{u32 t=4224128u,p=r4-4;ST(u32,4,p,4212511u,4212506u);r4=p;pc=t;goto out;}
L40471f:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4212517u);
{u32 x=LD(u32,4,r4,4212520u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4212521u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4212524u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4212525u);r4+=8;goto out;}
L404730:steps+=3;
r7=LD(u32,4,(8u+r6),4212528u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40473c;
L404737:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4212540u,4212535u);r4=p;pc=t;goto out;}
L40473c:steps+=8;
r0=LD(u32,4,(8u+r5),4212540u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4212543u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4212544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4212545u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4212550u);r4=p;}
r0=r6;
{u32 t=4213648u,p=r4-4;ST(u32,4,p,4212558u,4212553u);r4=p;pc=t;goto out;}
L40474e:steps+=5;
{u32 x=LD(u32,4,r4,4212558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4212559u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4212562u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4212563u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4212576u:goto L404760;
case 4212598u:goto L404776;
case 4212603u:goto L40477b;
case 4212611u:goto L404783;
case 4212616u:goto L404788;
case 4212630u:goto L404796;
default:goto out_flags;}
L404760:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4212576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4212585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4212586u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4212589u);r4=p;}
r7=LD(u32,4,(8u+r3),4212590u);
{u32 x=LD(u32,4,(4u+r3),4212593u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L40477b;
L404776:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4212603u,4212598u);r4=p;pc=t;goto out;}
L40477b:steps+=3;
r6=LD(u32,4,(4u+r3),4212603u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4212606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L404788;
L404783:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4212616u,4212611u);r4=p;pc=t;goto out;}
L404788:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4212616u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4212617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4212618u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4212619u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4212624u);r4=p;}
{u32 t=4213840u,p=r4-4;ST(u32,4,p,4212630u,4212625u);r4=p;pc=t;goto out;}
L404796:steps+=6;
{u32 x=LD(u32,4,r4,4212630u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4212631u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4212632u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4212635u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4212636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4047a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4212640u:goto L4047a0;
case 4212698u:goto L4047da;
case 4212704u:goto L4047e0;
case 4212709u:goto L4047e5;
case 4212716u:goto L4047ec;
case 4212725u:goto L4047f5;
case 4212730u:goto L4047fa;
case 4212733u:goto L4047fd;
case 4212748u:goto L40480c;
case 4212752u:goto L404810;
case 4212787u:goto L404833;
case 4212816u:goto L404850;
case 4212828u:goto L40485c;
case 4212838u:goto L404866;
case 4212841u:goto L404869;
case 4212859u:goto L40487b;
case 4212861u:goto L40487d;
case 4212865u:goto L404881;
case 4212870u:goto L404886;
case 4212875u:goto L40488b;
case 4212880u:goto L404890;
default:goto out_flags;}
L4047a0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4212640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4212646u);r4=p;}
{u32 x=7107560u,p=r4-4;ST(u32,4,p,x,4212648u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4212653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4212659u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4212663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4212664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4212665u);r4=p;}
r0=LD(u32,4,(7721152u),4212666u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4212673u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,4212678u);
r3=LD(u32,4,(8u+r5),4212684u);
r7=r1;
r1=r3;
r0=r7;
{u32 t=6388048u,p=r4-4;ST(u32,4,p,4212698u,4212693u);r4=p;pc=t;goto out;}
L4047da:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L4047e5;
L4047e0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4212709u,4212704u);r4=p;pc=t;goto out;}
L4047e5:steps+=3;
r0=LD(u32,4,(4u+r7),4212709u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404810;
L4047ec:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4212716u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4212720u);
if(cf)goto L4047fa;
L4047f5:steps+=2;
r0=LD(u32,4,(16u+r6),4212725u);
goto L4047fd;
L4047fa:steps+=1;
r0=(16u+r6);
L4047fd:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4212733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4212734u);r4=p;}
r0=LD(u32,4,(20u+r3),4212735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4212738u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4212739u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4212748u,4212743u);r4=p;pc=t;goto out;}
L40480c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L40487b;
L404810:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4212752u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4212754u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4212756u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,4212761u);
ST(u32,4,(60u+r4),0u,4212769u);
ST(u8,1,(44u+r4),0u,4212777u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4212787u,4212782u);r4=p;pc=t;goto out;}
L404833:steps+=11;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,4212789u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4212793u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4212794u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4212799u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4212804u);r4=p;}
r0=r7;
ST(u32,4,(88u+r4),r3,4212807u);
{u32 t=4214064u,p=r4-4;ST(u32,4,p,4212816u,4212811u);r4=p;pc=t;goto out;}
L404850:steps+=4;
{u32 x=LD(u32,4,(52u+r4),4212816u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r0),4212821u);
r6=LD(u32,4,(4u+r0),4212823u);
if(cf)goto L404869;
L40485c:steps+=3;
r0=LD(u32,4,(32u+r4),4212828u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4212832u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4212838u,4212833u);r4=p;pc=t;goto out;}
L404866:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L404869:steps+=4;
ST(u32,4,(52u+r4),15u,4212841u);
ST(u32,4,(48u+r4),r3,4212849u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4212853u);
goto L40487d;
L40487b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L40487d:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404886;
L404881:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4212870u,4212865u);r4=p;pc=t;goto out;}
L404886:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4212870u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404890;
L40488b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4212880u,4212875u);r4=p;pc=t;goto out;}
L404890:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(64u+r4),4212883u);
ST(u32,4,(0u+X->fs),r1,4212887u);
{u32 x=LD(u32,4,r4,4212894u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4212895u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4212896u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4212897u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4212900u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4212901u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4048b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4212912u:goto L4048b0;
case 4212923u:goto L4048bb;
case 4212927u:goto L4048bf;
case 4212935u:goto L4048c7;
case 4212939u:goto L4048cb;
case 4212951u:goto L4048d7;
case 4212983u:goto L4048f7;
case 4212997u:goto L404905;
case 4213004u:goto L40490c;
case 4213009u:goto L404911;
case 4213024u:goto L404920;
default:goto out_flags;}
L4048b0:steps+=5;
r1=LD(u32,4,(4u+r6),4212912u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4212920u);r4=p;}
if(!zf)goto L4048bf;
L4048bb:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4048c7;
L4048bf:steps+=3;
r2=LD(u32,4,(8u+r6),4212927u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4048c7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404905;
L4048cb:steps+=5;
r0=LD(u32,4,(12u+r6),4212939u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L404905;
L4048d7:steps+=10;
r7=LD(u32,4,(8u+r6),4212951u);
ST(u8,1,(8u+r4),0u,4212954u);
r0=LD(u32,4,(8u+r4),4212959u);
r1=LD(u32,4,(8u+r4),4212963u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4212967u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4212968u);r4=p;}
r2=r3;
r1=1u;
r0=r7;
{u32 t=4224304u,p=r4-4;ST(u32,4,p,4212983u,4212978u);r4=p;pc=t;goto out;}
L4048f7:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4212989u);
{u32 x=LD(u32,4,r4,4212992u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4212996u);r4+=4;goto out;}
L404905:steps+=3;
r7=LD(u32,4,(8u+r6),4212997u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L404911;
L40490c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4213009u,4213004u);r4=p;pc=t;goto out;}
L404911:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4213009u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4213010u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4213011u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4213016u);r4=p;}
r0=r6;
{u32 t=4214736u,p=r4-4;ST(u32,4,p,4213024u,4213019u);r4=p;pc=t;goto out;}
L404920:steps+=3;
{u32 x=LD(u32,4,r4,4213024u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4213028u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213040u:goto L404930;
case 4213046u:goto L404936;
case 4213057u:goto L404941;
case 4213064u:goto L404948;
case 4213073u:goto L404951;
case 4213079u:goto L404957;
default:goto out_flags;}
L404930:steps+=3;
r1=LD(u32,4,(0u+r0),4213040u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L404957;
L404936:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4213046u);r4=p;}
r7=LD(u32,4,(8u+r0),4213047u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4213054u);r4+=4;r7=x;}
if(!(sf^of))goto L404957;
L404941:steps+=3;
r1=LD(u32,4,(4u+r0),4213057u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L404957;
L404948:steps+=4;
r0=LD(u32,4,(12u+r0),4213064u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L404957;
L404951:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4213078u);r4+=4;goto out;}
L404957:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4213081u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213088u:goto L404960;
case 4213168u:goto L4049b0;
case 4213177u:goto L4049b9;
case 4213194u:goto L4049ca;
case 4213230u:goto L4049ee;
case 4213240u:goto L4049f8;
case 4213244u:goto L4049fc;
case 4213249u:goto L404a01;
case 4213281u:goto L404a21;
case 4213291u:goto L404a2b;
case 4213294u:goto L404a2e;
case 4213299u:goto L404a33;
case 4213328u:goto L404a50;
case 4213337u:goto L404a59;
case 4213350u:goto L404a66;
case 4213372u:goto L404a7c;
case 4213378u:goto L404a82;
case 4213388u:goto L404a8c;
case 4213391u:goto L404a8f;
case 4213424u:goto L404ab0;
case 4213432u:goto L404ab8;
case 4213445u:goto L404ac5;
case 4213454u:goto L404ace;
case 4213458u:goto L404ad2;
default:goto out_flags;}
L404960:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4213088u);r4=p;}
{u32 x=7160176u,p=r4-4;ST(u32,4,p,x,4213090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4213095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4213101u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4213105u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4213106u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4213107u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4213108u);r4=p;}
r0=LD(u32,4,(7721152u),4213109u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4213116u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4213121u);
r0=LD(u32,4,(108u+r4),4213127u);
ST(u32,4,(0u+r0),7302396u,4213131u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7302396u;
ST(u32,4,(56u+r4),15u,4213144u);
ST(u32,4,(52u+r4),r3,4213152u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4213156u);
r1=(1u+r0);
goto L4049b0;
L4049b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4213168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4213168u;goto out_flags;}goto L4049b0;}
L4049b9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4213179u);r4=p;}
{u32 x=7302396u,p=r4-4;ST(u32,4,p,x,4213180u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4213194u,4213189u);r4=p;pc=t;goto out;}
L4049ca:steps+=8;
ST(u32,4,(100u+r4),r3,4213194u);
r7=LD(u32,4,(7893980u),4213198u);
r5=LD(u32,4,(472u+r7),4213204u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4213220u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4213230u,4213225u);r4=p;pc=t;goto out;}
L4049ee:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),4213232u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4049fc;
L4049f8:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404a01;
L4049fc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4213249u,4213244u);r4=p;pc=t;goto out;}
L404a01:steps+=8;
{u32 x=LD(u32,4,(4u+r6),4213249u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4213252u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4213264u);
{u32 x=LD(u32,4,(56u+r4),4213272u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4213276u);
if(cf)goto L404a2e;
L404a21:steps+=3;
r0=LD(u32,4,(36u+r4),4213281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4213285u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4213291u,4213286u);r4=p;pc=t;goto out;}
L404a2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L404a2e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4213294u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404a8f;
L404a33:steps+=7;
r1=LD(u32,4,(0u+r6),4213299u);
r0=r1;
ST(u32,4,(84u+r4),15u,4213303u);
ST(u32,4,(80u+r4),r3,4213311u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4213315u);
r7=(1u+r0);
r3=(0u+r3);
L404a50:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4213328u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4213328u;goto out_flags;}goto L404a50;}
L404a59:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4213339u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4213340u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4213350u,4213345u);r4=p;pc=t;goto out;}
L404a66:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,4213350u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,4213359u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4213372u,4213367u);r4=p;pc=t;goto out;}
L404a7c:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4213372u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404a8f;
L404a82:steps+=3;
r1=LD(u32,4,(64u+r4),4213378u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4213382u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4213388u,4213383u);r4=p;pc=t;goto out;}
L404a8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L404a8f:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4213393u);
ST(u32,4,(0u+X->fs),r1,4213397u);
{u32 x=LD(u32,4,r4,4213404u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4213405u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4213406u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4213407u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4213408u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4213412u);r4+=8;goto out;}
L404ab0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4213424u);r4=p;}
r0=LD(u32,4,(4u+r6),4213425u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404ad2;
L404ab8:steps+=5;
r1=LD(u32,4,(0u+r4),4213432u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4213435u);r4=p;}
r7=LD(u32,4,(8u+r6),4213436u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4213439u);r4=p;}
{u32 t=4224416u,p=r4-4;ST(u32,4,p,4213445u,4213440u);r4=p;pc=t;goto out;}
L404ac5:steps+=3;
r2=LD(u32,4,(4u+r6),4213445u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4213448u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4213454u,4213449u);r4=p;pc=t;goto out;}
L404ace:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4213457u);r4+=4;r7=x;}
L404ad2:steps+=5;
ST(u32,4,(4u+r6),0u,4213458u);
ST(u32,4,(8u+r6),0u,4213465u);
ST(u32,4,(12u+r6),0u,4213472u);
{u32 x=LD(u32,4,r4,4213479u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4213480u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213488u:goto L404af0;
case 4213503u:goto L404aff;
case 4213508u:goto L404b04;
case 4213521u:goto L404b11;
case 4213523u:goto L404b13;
case 4213533u:goto L404b1d;
case 4213535u:goto L404b1f;
case 4213541u:goto L404b25;
case 4213546u:goto L404b2a;
case 4213549u:goto L404b2d;
case 4213563u:goto L404b3b;
case 4213570u:goto L404b42;
case 4213574u:goto L404b46;
case 4213584u:goto L404b50;
case 4213591u:goto L404b57;
default:goto out_flags;}
L404af0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4213488u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4213489u);r4=p;}
r5=LD(u32,4,(12u+r4),4213490u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4213494u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4213495u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(20u+r7),4213498u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L404b04;
L404aff:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,4213508u,4213503u);r4=p;pc=t;goto out;}
L404b04:steps+=5;
r0=LD(u32,4,(20u+r7),4213508u);
r6=LD(u32,4,(24u+r4),4213511u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L404b13;
L404b11:steps+=1;
r6=r0;
L404b13:steps+=4;
r3=LD(u32,4,(32u+r4),4213523u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(cf)goto L404b1f;
L404b1d:steps+=1;
r0=r3;
L404b1f:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4213535u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L404b2a;
L404b25:steps+=2;
r7=LD(u32,4,(4u+r7),4213541u);
goto L404b2d;
L404b2a:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L404b2d:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4213549u);r4=p;}
r0=LD(u32,4,(32u+r4),4213550u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4213554u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4213557u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4213563u,4213558u);r4=p;pc=t;goto out;}
L404b3b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404b57;
L404b42:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L404b50;
L404b46:steps+=6;
{u32 x=LD(u32,4,r4,4213574u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4213575u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4213576u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4213580u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4213581u);r4+=20;goto out;}
L404b50:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L404b57:steps+=5;
{u32 x=LD(u32,4,r4,4213591u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4213592u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4213593u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4213594u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4213595u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213600u:goto L404b60;
case 4213609u:goto L404b69;
case 4213614u:goto L404b6e;
case 4213617u:goto L404b71;
case 4213630u:goto L404b7e;
default:goto out_flags;}
L404b60:steps+=3;
{u32 x=LD(u32,4,(24u+r0),4213600u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r0),4213604u);
if(cf)goto L404b6e;
L404b69:steps+=2;
r0=LD(u32,4,(4u+r0),4213609u);
goto L404b71;
L404b6e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L404b71:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4213617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4213618u);r4=p;}
r0=LD(u32,4,(20u+r1),4213619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4213622u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4213623u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4213630u,4213625u);r4=p;pc=t;goto out;}
L404b7e:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4213639u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213648u:goto L404b90;
case 4213666u:goto L404ba2;
case 4213694u:goto L404bbe;
case 4213702u:goto L404bc6;
case 4213706u:goto L404bca;
case 4213711u:goto L404bcf;
case 4213719u:goto L404bd7;
case 4213723u:goto L404bdb;
case 4213728u:goto L404be0;
case 4213751u:goto L404bf7;
case 4213765u:goto L404c05;
case 4213773u:goto L404c0d;
case 4213778u:goto L404c12;
case 4213799u:goto L404c27;
case 4213804u:goto L404c2c;
case 4213809u:goto L404c31;
default:goto out_flags;}
L404b90:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4213648u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4213649u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4213650u);r4=p;}
r5=LD(u32,4,(28u+r4),4213651u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4213655u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4213658u);r4=p;}
r7=LD(u32,4,(4u+r6),4213659u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404bbe;
L404ba2:steps+=11;
r3=LD(u32,4,(8u+r6),4213666u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4213678u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4213678u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L404bc6;
L404bbe:steps+=3;
r3=LD(u32,4,(32u+r4),4213694u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L404bf7;
L404bc6:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L404bcf;
L404bca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4213711u,4213706u);r4=p;pc=t;goto out;}
L404bcf:steps+=3;
r3=LD(u32,4,(32u+r4),4213711u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404bdb;
L404bd7:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404be0;
L404bdb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4213728u,4213723u);r4=p;pc=t;goto out;}
L404be0:steps+=9;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4213737u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4213737u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L404bf7:steps+=6;
r1=LD(u32,4,(28u+r4),4213751u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4213755u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4213756u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4213757u);r4=p;}
r1=r6;
{u32 t=4214928u,p=r4-4;ST(u32,4,p,4213765u,4213760u);r4=p;pc=t;goto out;}
L404c05:steps+=3;
r3=LD(u32,4,(4u+r6),4213765u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4213768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L404c12;
L404c0d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4213778u,4213773u);r4=p;pc=t;goto out;}
L404c12:steps+=6;
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=(0u+r3+(r2<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4213790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4213793u);
if(!(cf|zf))goto L404c2c;
L404c27:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4213799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L404c31;
L404c2c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4213809u,4213804u);r4=p;pc=t;goto out;}
L404c31:steps+=9;
r0=LD(u32,4,(24u+r4),4213809u);
ST(u32,4,(4u+r0),r7,4213813u);
{u32 x=LD(u32,4,r4,4213816u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4213817u);
{u32 x=LD(u32,4,r4,4213819u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4213820u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4213821u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4213822u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4213823u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213840u:goto L404c50;
case 4213850u:goto L404c5a;
case 4213856u:goto L404c60;
case 4213861u:goto L404c65;
case 4213873u:goto L404c71;
case 4213904u:goto L404c90;
case 4213919u:goto L404c9f;
case 4213930u:goto L404caa;
default:goto out_flags;}
L404c50:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4213840u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4213841u);r4=p;}
r6=LD(u32,4,(16u+r4),4213842u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404c60;
L404c5a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4213850u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404c65;
L404c60:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4213861u,4213856u);r4=p;pc=t;goto out;}
L404c65:steps+=4;
r5=LD(u32,4,(20u+r4),4213861u);
r1=LD(u32,4,(28u+r4),4213865u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404caa;
L404c71:steps+=11;
r2=LD(u32,4,(12u+r4),4213873u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4213877u);r4=p;}
r7=LD(u32,4,(8u+r3),4213878u);
ST(u8,1,(28u+r4),0u,4213881u);
r0=LD(u32,4,(28u+r4),4213886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4213890u);r4=p;}
r0=LD(u32,4,(20u+r4),4213891u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4213895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4213896u);r4=p;}
r0=r5;
{u32 t=4224048u,p=r4-4;ST(u32,4,p,4213904u,4213899u);r4=p;pc=t;goto out;}
L404c90:steps+=5;
r1=LD(u32,4,(28u+r4),4213904u);
r7=LD(u32,4,(8u+r3),4213908u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4213911u);r4=p;}
r6=r0;
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4213919u,4213914u);r4=p;pc=t;goto out;}
L404c9f:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r6,4213922u);
r6=LD(u32,4,(20u+r4),4213925u);
{u32 x=LD(u32,4,r4,4213929u);r4+=4;r7=x;}
L404caa:steps+=6;
r0=LD(u32,4,(12u+r4),4213930u);
ST(u32,4,(0u+r0),r6,4213934u);
{u32 x=LD(u32,4,r4,4213936u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4213937u);
{u32 x=LD(u32,4,r4,4213940u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4213941u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4213952u:goto L404cc0;
case 4213960u:goto L404cc8;
case 4213965u:goto L404ccd;
case 4213969u:goto L404cd1;
case 4213976u:goto L404cd8;
case 4213981u:goto L404cdd;
case 4213988u:goto L404ce4;
default:goto out_flags;}
L404cc0:steps+=2;
{u32 x=r6,y=(153391689u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L404ccd;
L404cc8:steps+=1;
{pc=4215744u;goto out_flags;}
L404ccd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L404cdd;
L404cd1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4213969u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4213976u,4213971u);r4=p;pc=t;goto out;}
L404cd8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L404ce4;
L404cdd:steps+=2;
r1=r6;
{u32 t=6693568u,p=r4-4;ST(u32,4,p,4213988u,4213983u);r4=p;pc=t;goto out;}
L404ce4:steps+=8;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<2));
ST(u32,4,(4u+r7),r0,4214000u);
ST(u32,4,(8u+r7),r0,4214003u);
ST(u32,4,(12u+r7),r2,4214006u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4214011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214016u:goto L404d00;
case 4214038u:goto L404d16;
default:goto out_flags;}
L404d00:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214016u);r4=p;}
ST(u8,1,(0u+r4),0u,4214017u);
r0=LD(u32,4,(0u+r4),4214021u);
r1=LD(u32,4,(0u+r4),4214024u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214028u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4214029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214030u);r4=p;}
r1=r6;
{u32 t=4224128u,p=r4-4;ST(u32,4,p,4214038u,4214033u);r4=p;pc=t;goto out;}
L404d16:steps+=5;
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r7+(r0<<2));
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4214053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214064u:goto L404d30;
case 4214086u:goto L404d46;
case 4214101u:goto L404d55;
case 4214113u:goto L404d61;
case 4214127u:goto L404d6f;
case 4214131u:goto L404d73;
case 4214136u:goto L404d78;
case 4214146u:goto L404d82;
case 4214160u:goto L404d90;
case 4214168u:goto L404d98;
case 4214181u:goto L404da5;
case 4214193u:goto L404db1;
case 4214204u:goto L404dbc;
case 4214208u:goto L404dc0;
case 4214213u:goto L404dc5;
case 4214219u:goto L404dcb;
case 4214237u:goto L404ddd;
case 4214245u:goto L404de5;
case 4214266u:goto L404dfa;
case 4214278u:goto L404e06;
case 4214296u:goto L404e18;
case 4214300u:goto L404e1c;
case 4214321u:goto L404e31;
case 4214335u:goto L404e3f;
case 4214339u:goto L404e43;
case 4214351u:goto L404e4f;
case 4214361u:goto L404e59;
case 4214373u:goto L404e65;
case 4214385u:goto L404e71;
case 4214397u:goto L404e7d;
case 4214401u:goto L404e81;
case 4214412u:goto L404e8c;
case 4214420u:goto L404e94;
case 4214452u:goto L404eb4;
case 4214465u:goto L404ec1;
case 4214473u:goto L404ec9;
case 4214485u:goto L404ed5;
case 4214489u:goto L404ed9;
case 4214504u:goto L404ee8;
case 4214517u:goto L404ef5;
case 4214529u:goto L404f01;
case 4214544u:goto L404f10;
case 4214556u:goto L404f1c;
case 4214560u:goto L404f20;
case 4214571u:goto L404f2b;
default:goto out_flags;}
L404d30:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4214067u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214068u);r4=p;}
r5=LD(u32,4,(40u+r4),4214069u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),4214075u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),4214079u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214082u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214083u);r4=p;}
if(!zf)goto L404d61;
L404d46:steps+=6;
r0=LD(u32,4,(52u+r4),4214086u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214090u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4214091u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214093u);r4=p;}
r7=r3;
{u32 t=4216224u,p=r4-4;ST(u32,4,p,4214101u,4214096u);r4=p;pc=t;goto out;}
L404d55:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4214103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214104u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4214105u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4214106u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4214110u);r4+=20;goto out;}
L404d61:steps+=5;
r7=LD(u32,4,(56u+r4),4214113u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4214119u);
ST(u32,4,(32u+r4),r2,4214121u);
if(zf)goto L404d73;
L404d6f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404d78;
L404d73:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4214136u,4214131u);r4=p;pc=t;goto out;}
L404d78:steps+=3;
r6=LD(u32,4,(60u+r4),4214136u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4214140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404db1;
L404d82:steps+=4;
r7=LD(u32,4,(52u+r4),4214146u);
r0=(12u+r6);
r1=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4214160u,4214155u);r4=p;pc=t;goto out;}
L404d90:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404f20;
L404d98:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214168u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4214169u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214171u);r4=p;}
r1=r6;
r7=r3;
{u32 t=4216224u,p=r4-4;ST(u32,4,p,4214181u,4214176u);r4=p;pc=t;goto out;}
L404da5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4214183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214184u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4214185u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4214186u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4214190u);r4+=20;goto out;}
L404db1:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),4214195u);
ST(u32,4,(32u+r4),r0,4214198u);
if(zf)goto L404dc0;
L404dbc:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404dc5;
L404dc0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4214213u,4214208u);r4=p;pc=t;goto out;}
L404dc5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),4214213u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L404e06;
L404dcb:steps+=5;
r1=LD(u32,4,(4u+r3),4214219u);
r1=LD(u32,4,(8u+r1),4214222u);
r0=LD(u32,4,(52u+r4),4214225u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4214237u,4214232u);r4=p;pc=t;goto out;}
L404ddd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404f1c;
L404de5:steps+=8;
r2=LD(u32,4,(52u+r4),4214245u);
r0=LD(u32,4,(4u+r3),4214249u);
r1=LD(u32,4,(8u+r0),4214252u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4214255u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4214256u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214258u);r4=p;}
r7=r3;
{u32 t=4216224u,p=r4-4;ST(u32,4,p,4214266u,4214261u);r4=p;pc=t;goto out;}
L404dfa:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4214268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4214270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4214271u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4214275u);r4+=20;goto out;}
L404e06:steps+=5;
r7=LD(u32,4,(52u+r4),4214278u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(48u+r4),r0,4214287u);
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4214296u,4214291u);r4=p;pc=t;goto out;}
L404e18:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404e81;
L404e1c:steps+=5;
r1=LD(u32,4,(56u+r4),4214300u);
ST(u32,4,(24u+r4),r6,4214304u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r1,4214312u);
{u32 t=6644000u,p=r4-4;ST(u32,4,p,4214321u,4214316u);r4=p;pc=t;goto out;}
L404e31:steps+=4;
r6=LD(u32,4,(24u+r4),4214321u);
r1=(12u+r6);
r0=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4214335u,4214330u);r4=p;pc=t;goto out;}
L404e3f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404e7d;
L404e43:steps+=5;
r2=LD(u32,4,(8u+r6),4214339u);
{u32 x=LD(u8,1,(45u+r2),4214342u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214346u);r4=p;}
r7=r3;
if(zf)goto L404e65;
L404e4f:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4214351u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214353u);r4=p;}
r1=r6;
{u32 t=4216224u,p=r4-4;ST(u32,4,p,4214361u,4214356u);r4=p;pc=t;goto out;}
L404e59:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4214363u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214364u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4214365u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4214366u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4214370u);r4+=20;goto out;}
L404e65:steps+=4;
r1=LD(u32,4,(64u+r4),4214373u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4214377u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214379u);r4=p;}
{u32 t=4216224u,p=r4-4;ST(u32,4,p,4214385u,4214380u);r4=p;pc=t;goto out;}
L404e71:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4214387u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214388u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4214389u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4214390u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4214394u);r4+=20;goto out;}
L404e7d:steps+=1;
r6=LD(u32,4,(60u+r4),4214397u);
L404e81:steps+=3;
r1=LD(u32,4,(48u+r4),4214401u);
r0=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4214412u,4214407u);r4=p;pc=t;goto out;}
L404e8c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404f1c;
L404e94:steps+=8;
r0=LD(u32,4,(56u+r4),4214420u);
r1=LD(u32,4,(4u+r3),4214424u);
ST(u32,4,(24u+r4),r6,4214427u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r0,4214435u);
ST(u32,4,(32u+r4),r1,4214439u);
ST(u32,4,(28u+r4),r3,4214443u);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,4214452u,4214447u);r4=p;pc=t;goto out;}
L404eb4:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,4214465u,4214460u);r4=p;pc=t;goto out;}
L404ec1:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),4214467u);
if(!zf)goto L404ed9;
L404ec9:steps+=3;
r1=LD(u32,4,(52u+r4),4214473u);
r0=(12u+r6);
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4214485u,4214480u);r4=p;pc=t;goto out;}
L404ed5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L404f1c;
L404ed9:steps+=5;
r1=LD(u32,4,(60u+r4),4214489u);
r2=LD(u32,4,(8u+r1),4214493u);
{u32 x=LD(u8,1,(45u+r2),4214496u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L404f01;
L404ee8:steps+=5;
r0=LD(u32,4,(52u+r4),4214504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214508u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4214509u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214511u);r4=p;}
{u32 t=4216224u,p=r4-4;ST(u32,4,p,4214517u,4214512u);r4=p;pc=t;goto out;}
L404ef5:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4214519u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4214521u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4214522u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4214526u);r4+=20;goto out;}
L404f01:steps+=6;
r1=LD(u32,4,(52u+r4),4214529u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214533u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4214534u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214536u);r4=p;}
r1=r6;
{u32 t=4216224u,p=r4-4;ST(u32,4,p,4214544u,4214539u);r4=p;pc=t;goto out;}
L404f10:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,4214546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4214547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4214548u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4214549u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4214553u);r4+=20;goto out;}
L404f1c:steps+=1;
r7=LD(u32,4,(52u+r4),4214556u);
L404f20:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4214561u);r4=p;}
r3=(36u+r4);
{u32 t=4215872u,p=r4-4;ST(u32,4,p,4214571u,4214566u);r4=p;pc=t;goto out;}
L404f2b:steps+=11;
r2=LD(u32,4,(0u+r0),4214571u);
ST(u32,4,(0u+r5),r2,4214573u);
r0=LD(u32,4,(4u+r0),4214576u);
{u32 x=LD(u32,4,r4,4214579u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4214580u);
{u32 x=LD(u32,4,r4,4214583u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4214586u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4214587u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4214591u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214608u:goto L404f50;
case 4214639u:goto L404f6f;
case 4214648u:goto L404f78;
default:goto out_flags;}
L404f50:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214617u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4214620u);
r1=LD(u32,4,(0u+r0),4214623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214625u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214626u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214627u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214628u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214633u);r4=p;}
{u32 t=4216720u,p=r4-4;ST(u32,4,p,4214639u,4214634u);r4=p;pc=t;goto out;}
L404f6f:steps+=3;
r1=LD(u32,4,(4u+r7),4214639u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214642u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4214648u,4214643u);r4=p;pc=t;goto out;}
L404f78:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4214653u);
ST(u32,4,(8u+r7),r0,4214656u);
{u32 x=LD(u32,4,r4,4214659u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4214662u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4214663u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214672u:goto L404f90;
case 4214703u:goto L404faf;
case 4214712u:goto L404fb8;
default:goto out_flags;}
L404f90:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214681u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4214684u);
r1=LD(u32,4,(0u+r0),4214687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214689u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214690u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214691u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214692u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214697u);r4=p;}
{u32 t=4216928u,p=r4-4;ST(u32,4,p,4214703u,4214698u);r4=p;pc=t;goto out;}
L404faf:steps+=3;
r1=LD(u32,4,(4u+r7),4214703u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214706u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4214712u,4214707u);r4=p;pc=t;goto out;}
L404fb8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4214717u);
ST(u32,4,(8u+r7),r0,4214720u);
{u32 x=LD(u32,4,r4,4214723u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4214726u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4214727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f404fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4214736u:goto L404fd0;
case 4214754u:goto L404fe2;
case 4214766u:goto L404fee;
case 4214770u:goto L404ff2;
case 4214774u:goto L404ff6;
case 4214779u:goto L404ffb;
case 4214783u:goto L404fff;
case 4214787u:goto L405003;
case 4214792u:goto L405008;
case 4214801u:goto L405011;
case 4214819u:goto L405023;
case 4214827u:goto L40502b;
case 4214832u:goto L405030;
case 4214846u:goto L40503e;
case 4214851u:goto L405043;
case 4214856u:goto L405048;
default:goto out_flags;}
L404fd0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4214736u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4214737u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214738u);r4=p;}
r5=LD(u32,4,(24u+r4),4214739u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4214743u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),4214746u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4214751u);r4=p;}
if(zf)goto L404fee;
L404fe2:steps+=5;
r0=LD(u32,4,(8u+r6),4214754u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L404ff2;
L404fee:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L405011;
L404ff2:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L404ffb;
L404ff6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4214779u,4214774u);r4=p;pc=t;goto out;}
L404ffb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405003;
L404fff:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L405008;
L405003:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4214792u,4214787u);r4=p;pc=t;goto out;}
L405008:steps+=3;
r7=LD(u32,4,(36u+r4),4214792u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L405011:steps+=7;
r2=LD(u32,4,(36u+r4),4214801u);
r0=LD(u32,4,(28u+r4),4214805u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4214809u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4214810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4214811u);r4=p;}
r1=r6;
{u32 t=4217136u,p=r4-4;ST(u32,4,p,4214819u,4214814u);r4=p;pc=t;goto out;}
L405023:steps+=3;
r3=LD(u32,4,(4u+r6),4214819u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4214822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L405030;
L40502b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4214832u,4214827u);r4=p;pc=t;goto out;}
L405030:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4214837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4214840u);
if(!(cf|zf))goto L405043;
L40503e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4214846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L405048;
L405043:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4214856u,4214851u);r4=p;pc=t;goto out;}
L405048:steps+=9;
r0=LD(u32,4,(24u+r4),4214856u);
ST(u32,4,(4u+r0),r7,4214860u);
{u32 x=LD(u32,4,r4,4214863u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4214864u);
{u32 x=LD(u32,4,r4,4214866u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4214867u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4214868u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4214869u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4214870u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
