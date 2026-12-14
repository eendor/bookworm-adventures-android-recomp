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
u32 a2_f5633c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5649344u:goto L5633c0;
case 5649393u:goto L5633f1;
case 5649420u:goto L56340c;
case 5649431u:goto L563417;
case 5649440u:goto L563420;
case 5649458u:goto L563432;
case 5649467u:goto L56343b;
case 5649484u:goto L56344c;
case 5649494u:goto L563456;
case 5649500u:goto L56345c;
case 5649505u:goto L563461;
case 5649510u:goto L563466;
case 5649516u:goto L56346c;
case 5649520u:goto L563470;
case 5649524u:goto L563474;
case 5649528u:goto L563478;
case 5649532u:goto L56347c;
case 5649542u:goto L563486;
case 5649550u:goto L56348e;
case 5649564u:goto L56349c;
case 5649579u:goto L5634ab;
case 5649596u:goto L5634bc;
case 5649602u:goto L5634c2;
case 5649605u:goto L5634c5;
case 5649622u:goto L5634d6;
default:goto out_flags;}
L5633c0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5649344u);r4=p;}
{u32 x=7088696u,p=r4-4;ST(u32,4,p,x,5649346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5649351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649357u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5649361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5649362u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5649363u);r4=p;}
r0=LD(u32,4,(7721152u),5649364u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649371u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5649376u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5649382u);r4=p;}
r1=(32u+r4);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5649393u,5649388u);r4=p;pc=t;goto out;}
L5633f1:steps+=5;
ST(u32,4,(52u+r4),0u,5649393u);
{u32 x=LD(u32,4,(8198200u),5649401u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8128152u),5649408u);
ST(u32,4,(20u+r4),r3,5649414u);
if(!zf)goto L56343b;
L56340c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5649420u);r4=p;}
r1=(28u+r4);
{u32 t=6827905u,p=r4-4;ST(u32,4,p,5649431u,5649426u);r4=p;pc=t;goto out;}
L563417:steps+=2;
{u32 x=LD(u32,4,(8198200u),5649431u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L563432;
L563420:steps+=4;
r0=LD(u32,4,(7781724u),5649440u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(7781724u),r0,5649448u);
ST(u32,4,(8198200u),r0,5649453u);
L563432:steps+=2;
r1=(24u+r4);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5649467u,5649462u);r4=p;pc=t;goto out;}
L56343b:steps+=5;
r0=LD(u32,4,(60u+r4),5649467u);
r7=LD(u32,4,(8198200u),5649471u);
r0=LD(u32,4,(0u+r0),5649477u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),5649479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L563478;
L56344c:steps+=4;
r1=LD(u32,4,(8u+r0),5649484u);
r6=LD(u32,4,(0u+r1+(r7<<2)),5649487u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5634c5;
L563456:steps+=2;
{u32 x=LD(u8,1,(20u+r0),5649494u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56346c;
L56345c:steps+=1;
{u32 t=6827291u,p=r4-4;ST(u32,4,p,5649505u,5649500u);r4=p;pc=t;goto out;}
L563461:steps+=2;
{u32 x=r7,y=(LD(u32,4,(12u+r0),5649505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L563470;
L563466:steps+=2;
r2=LD(u32,4,(8u+r0),5649510u);
r6=LD(u32,4,(0u+r2+(r7<<2)),5649513u);
L56346c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5634c5;
L563470:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56347c;
L563474:steps+=2;
r6=r3;
goto L5634c5;
L563478:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5649494u;goto out_flags;}goto L563456;}
L56347c:steps+=3;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649536u);r4=p;}
{u32 t=5650064u,p=r4-4;ST(u32,4,p,5649542u,5649537u);r4=p;pc=t;goto out;}
L563486:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5634ab;
L56348e:steps+=3;
{u32 x=7369628u,p=r4-4;ST(u32,4,p,x,5649550u);r4=p;}
r1=(36u+r4);
{u32 t=6897131u,p=r4-4;ST(u32,4,p,5649564u,5649559u);r4=p;pc=t;goto out;}
L56349c:steps+=4;
{u32 x=7556636u,p=r4-4;ST(u32,4,p,x,5649564u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5649573u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5649579u,5649574u);r4=p;pc=t;goto out;}
L5634ab:steps+=4;
r6=LD(u32,4,(20u+r4),5649579u);
r1=r6;
ST(u32,4,(8128152u),r6,5649585u);
{u32 t=5358304u,p=r4-4;ST(u32,4,p,5649596u,5649591u);r4=p;pc=t;goto out;}
L5634bc:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5649596u);r4=p;}
{u32 t=6827497u,p=r4-4;ST(u32,4,p,5649602u,5649597u);r4=p;pc=t;goto out;}
L5634c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5634c5:steps+=3;
r1=(28u+r4);
ST(u32,4,(52u+r4),4294967295u,5649609u);
{u32 t=6827938u,p=r4-4;ST(u32,4,p,5649622u,5649617u);r4=p;pc=t;goto out;}
L5634d6:steps+=9;
r0=r6;
r1=LD(u32,4,(44u+r4),5649624u);
ST(u32,4,(0u+X->fs),r1,5649628u);
{u32 x=LD(u32,4,r4,5649635u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5649636u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5649637u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5649638u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5649642u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5634f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5649648u:goto L5634f0;
case 5649660u:goto L5634fc;
case 5649665u:goto L563501;
case 5649668u:goto L563504;
case 5649683u:goto L563513;
case 5649687u:goto L563517;
case 5649696u:goto L563520;
case 5649701u:goto L563525;
case 5649704u:goto L563528;
case 5649719u:goto L563537;
case 5649723u:goto L56353b;
case 5649735u:goto L563547;
case 5649740u:goto L56354c;
case 5649743u:goto L56354f;
case 5649756u:goto L56355c;
case 5649760u:goto L563560;
case 5649764u:goto L563564;
default:goto out_flags;}
L5634f0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5649648u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(24u+r6),5649651u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r6),5649655u);
if(cf)goto L563501;
L5634fc:steps+=2;
r0=LD(u32,4,(4u+r6),5649660u);
goto L563504;
L563501:steps+=1;
r0=(4u+r6);
L563504:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5649668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649669u);r4=p;}
r0=LD(u32,4,(20u+r7),5649670u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649673u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5649674u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5649683u,5649678u);r4=p;pc=t;goto out;}
L563513:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L563564;
L563517:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5649687u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5649691u);
if(cf)goto L563525;
L563520:steps+=2;
r0=LD(u32,4,(4u+r7),5649696u);
goto L563528;
L563525:steps+=1;
r0=(4u+r7);
L563528:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5649704u);r4=p;}
r1=LD(u32,4,(20u+r6),5649705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649708u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5649709u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5649710u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5649719u,5649714u);r4=p;pc=t;goto out;}
L563537:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L563560;
L56353b:steps+=4;
{u32 x=LD(u32,4,(52u+r6),5649723u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r6),5649727u);
r1=(28u+r7);
if(cf)goto L56354c;
L563547:steps+=2;
r6=LD(u32,4,(32u+r6),5649735u);
goto L56354f;
L56354c:steps+=1;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L56354f:steps+=6;
r2=LD(u32,4,(20u+r1),5649743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649746u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5649747u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5649748u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5649749u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5649756u,5649751u);r4=p;pc=t;goto out;}
L56355c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L563564;
L563560:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5649762u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5649763u);r4+=4;goto out;}
L563564:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,5649769u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5649770u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5649776u:goto L563570;
case 5649791u:goto L56357f;
case 5649812u:goto L563594;
case 5649835u:goto L5635ab;
case 5649847u:goto L5635b7;
default:goto out_flags;}
L563570:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5649781u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5649781u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5635ab;
L56357f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649794u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5649799u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,5649812u,5649807u);r4=p;pc=t;goto out;}
L563594:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,5649812u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5649821u);r4=p;}
ST(u32,4,(12u+r4),7231108u,5649822u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5649835u,5649830u);r4=p;pc=t;goto out;}
L5635ab:steps+=4;
r2=(0u+r1+(r1<<2));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5649841u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5649847u,5649842u);r4=p;pc=t;goto out;}
L5635b7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5649853u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5635c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5649856u:goto L5635c0;
case 5649871u:goto L5635cf;
case 5649892u:goto L5635e4;
case 5649915u:goto L5635fb;
case 5649930u:goto L56360a;
default:goto out_flags;}
L5635c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5649861u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5649861u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5635fb;
L5635cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649874u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5649879u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,5649892u,5649887u);r4=p;pc=t;goto out;}
L5635e4:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,5649892u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5649901u);r4=p;}
ST(u32,4,(12u+r4),7231108u,5649902u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5649915u,5649910u);r4=p;pc=t;goto out;}
L5635fb:steps+=6;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5649924u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5649930u,5649925u);r4=p;pc=t;goto out;}
L56360a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5649936u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5649952u:goto L563620;
case 5650005u:goto L563655;
case 5650029u:goto L56366d;
case 5650035u:goto L563673;
default:goto out_flags;}
L563620:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5649952u);r4=p;}
{u32 x=7072305u,p=r4-4;ST(u32,4,p,x,5649954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5649959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649965u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5649969u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5649976u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5649981u);
ST(u32,4,(4u+r4),r6,5649987u);
ST(u32,4,(8u+r4),r6,5649991u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5649999u);
if(zf)goto L563673;
L563655:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5650005u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650007u);r4=p;}
ST(u32,4,(24u+r6),15u,5650008u);
ST(u32,4,(20u+r6),r0,5650015u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5650018u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),5650021u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5650029u,5650024u);r4=p;pc=t;goto out;}
L56366d:steps+=2;
r0=LD(u32,4,(28u+r7),5650029u);
ST(u32,4,(28u+r6),r0,5650032u);
L563673:steps+=5;
r1=LD(u32,4,(12u+r4),5650035u);
ST(u32,4,(0u+X->fs),r1,5650039u);
{u32 x=LD(u32,4,r4,5650046u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5650050u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650064u:goto L563690;
case 5650106u:goto L5636ba;
case 5650111u:goto L5636bf;
case 5650118u:goto L5636c6;
case 5650137u:goto L5636d9;
case 5650146u:goto L5636e2;
case 5650148u:goto L5636e4;
case 5650150u:goto L5636e6;
case 5650152u:goto L5636e8;
default:goto out_flags;}
L563690:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5650064u);r4=p;}
{u32 x=7088651u,p=r4-4;ST(u32,4,p,x,5650066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5650071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5650078u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5650079u);r4=p;}
r0=LD(u32,4,(7721152u),5650080u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650087u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5650092u);
r6=LD(u32,4,(28u+r4),5650098u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5636e8;
L5636ba:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5650106u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5636e8;
L5636bf:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5650111u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5650118u,5650113u);r4=p;pc=t;goto out;}
L5636c6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5650121u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5650127u);
if(zf)goto L5636e4;
L5636d9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5650137u);r4=p;}
r1=r0;
{u32 t=5650176u,p=r4-4;ST(u32,4,p,5650146u,5650141u);r4=p;pc=t;goto out;}
L5636e2:steps+=1;
goto L5636e6;
L5636e4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5636e6:steps+=1;
ST(u32,4,(0u+r6),r0,5650150u);
L5636e8:steps+=7;
r0=4u;
r1=LD(u32,4,(12u+r4),5650157u);
ST(u32,4,(0u+X->fs),r1,5650161u);
{u32 x=LD(u32,4,r4,5650168u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5650169u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5650173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650176u:goto L563700;
case 5650279u:goto L563767;
case 5650284u:goto L56376c;
case 5650299u:goto L56377b;
case 5650331u:goto L56379b;
default:goto out_flags;}
L563700:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5650176u);r4=p;}
{u32 x=7088587u,p=r4-4;ST(u32,4,p,x,5650178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5650183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650189u);r4=p;}
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5650196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,5650203u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5650210u);r4=p;}
r0=LD(u32,4,(7721152u),5650211u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650218u);r4=p;}
r0=(140u+r4);
ST(u32,4,(0u+X->fs),r0,5650226u);
r0=LD(u32,4,(156u+r4),5650232u);
r6=r1;
ST(u32,4,(12u+r4),r6,5650241u);
ST(u32,4,(4u+r6),r0,5650245u);
ST(u32,4,(148u+r4),0u,5650248u);
{u32 x=7306516u,p=r4-4;ST(u32,4,p,x,5650259u);r4=p;}
r1=(20u+r4);
ST(u32,4,(0u+r6),7231656u,5650268u);
{u32 t=5357760u,p=r4-4;ST(u32,4,p,5650279u,5650274u);r4=p;pc=t;goto out;}
L563767:steps+=1;
{u32 t=6829146u,p=r4-4;ST(u32,4,p,5650284u,5650279u);r4=p;pc=t;goto out;}
L56376c:steps+=4;
r1=(16u+r4);
ST(u32,4,(8u+r6),r0,5650288u);
ST(u32,4,(12u+r6),r2,5650291u);
{u32 t=5357968u,p=r4-4;ST(u32,4,p,5650299u,5650294u);r4=p;pc=t;goto out;}
L56377b:steps+=8;
r0=r6;
r1=LD(u32,4,(140u+r4),5650301u);
ST(u32,4,(0u+X->fs),r1,5650308u);
{u32 x=LD(u32,4,r4,5650315u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5650316u);r4+=4;r6=x;}
r1=LD(u32,4,(128u+r4),5650317u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5650331u,5650326u);r4=p;pc=t;goto out;}
L56379b:steps+=2;
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5650337u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5637b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650352u:goto L5637b0;
default:goto out_flags;}
L5637b0:steps+=2;
ST(u32,4,(0u+r1),7389100u,5650352u);
{pc=LD(u32,4,r4,5650358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5637c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650368u:goto L5637c0;
case 5650384u:goto L5637d0;
case 5650390u:goto L5637d6;
case 5650393u:goto L5637d9;
default:goto out_flags;}
L5637c0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),5650368u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5650373u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7389100u,5650376u);
if(zf)goto L5637d9;
L5637d0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5650384u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5650390u,5650385u);r4=p;pc=t;goto out;}
L5637d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5637d9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5650395u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5650396u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5637e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650400u:goto L5637e0;
default:goto out_flags;}
L5637e0:steps+=2;
ST(u32,4,(0u+r1),7389048u,5650400u);
{pc=LD(u32,4,r4,5650406u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5637f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650416u:goto L5637f0;
case 5650432u:goto L563800;
case 5650438u:goto L563806;
case 5650441u:goto L563809;
default:goto out_flags;}
L5637f0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),5650416u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5650421u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7389048u,5650424u);
if(zf)goto L563809;
L563800:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5650432u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5650438u,5650433u);r4=p;pc=t;goto out;}
L563806:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563809:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5650443u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5650444u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650448u:goto L563810;
case 5650477u:goto L56382d;
case 5650483u:goto L563833;
case 5650499u:goto L563843;
case 5650522u:goto L56385a;
case 5650545u:goto L563871;
case 5650566u:goto L563886;
case 5650573u:goto L56388d;
case 5650595u:goto L5638a3;
default:goto out_flags;}
L563810:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5650454u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,5650461u);
{u32 x=LD(u32,4,(7893396u),5650468u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56388d;
L56382d:steps+=1;
{u32 t=LD(u32,4,(7229572u),5650477u),p=r4-4;ST(u32,4,p,5650483u,5650477u);r4=p;pc=t;goto out;}
L563833:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650483u);r4=p;}
r0=(4u+r4);
{u32 x=7353032u,p=r4-4;ST(u32,4,p,x,5650488u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650493u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5650499u,5650494u);r4=p;pc=t;goto out;}
L563843:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5650505u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5650506u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5650508u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5650510u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5650512u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5650514u);r4=p;}
{u32 t=LD(u32,4,(7229624u),5650516u),p=r4-4;ST(u32,4,p,5650522u,5650516u);r4=p;pc=t;goto out;}
L56385a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5650522u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5650524u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5650526u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5650528u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650533u);r4=p;}
ST(u32,4,(7893396u),r0,5650534u);
{u32 t=LD(u32,4,(7229588u),5650539u),p=r4-4;ST(u32,4,p,5650545u,5650539u);r4=p;pc=t;goto out;}
L563871:steps+=5;
ST(u32,4,(7893400u),r0,5650545u);
r0=LD(u32,4,(0u+r0),5650550u);
r1=LD(u32,4,(256u+r4),5650552u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5650566u,5650561u);r4=p;pc=t;goto out;}
L563886:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5650572u);r4+=4;goto out;}
L56388d:steps+=5;
r1=LD(u32,4,(256u+r4),5650573u);
r2=LD(u32,4,(7893400u),5650580u);
r0=LD(u32,4,(0u+r2),5650586u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5650595u,5650590u);r4=p;pc=t;goto out;}
L5638a3:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5650601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5638b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650608u:goto L5638b0;
case 5650616u:goto L5638b8;
case 5650626u:goto L5638c2;
case 5650640u:goto L5638d0;
case 5650642u:goto L5638d2;
case 5650647u:goto L5638d7;
case 5650656u:goto L5638e0;
case 5650658u:goto L5638e2;
case 5650665u:goto L5638e9;
case 5650672u:goto L5638f0;
case 5650692u:goto L563904;
default:goto out_flags;}
L5638b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5650608u);r4=p;}
r6=r0;
{u32 t=5650448u,p=r4-4;ST(u32,4,p,5650616u,5650611u);r4=p;pc=t;goto out;}
L5638b8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=7353056u,p=r4-4;ST(u32,4,p,x,5650618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5650623u);r4=p;}
if(zf)goto L5638d2;
L5638c2:steps+=5;
r0=LD(u32,4,(7893400u),5650626u);
r1=LD(u32,4,(0u+r0),5650631u);
r2=LD(u32,4,(0u+r1),5650633u);
r0=LD(u32,4,(4u+r2),5650635u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5650640u,5650638u);r4=p;pc=t;goto out;}
L5638d0:steps+=2;
{u32 x=LD(u32,4,r4,5650640u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5650641u);r4+=4;goto out;}
L5638d2:steps+=1;
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5650647u,5650642u);r4=p;pc=t;goto out;}
L5638d7:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5638e2;
L5638e0:steps+=2;
{u32 x=LD(u32,4,r4,5650656u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5650657u);r4+=4;goto out;}
L5638e2:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5650658u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5650665u,5650660u);r4=p;pc=t;goto out;}
L5638e9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563904;
L5638f0:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5650674u);
ST(u32,4,(4u+r0),r1,5650676u);
ST(u32,4,(8u+r0),r1,5650679u);
ST(u32,4,(8u+r0),r6,5650682u);
ST(u32,4,(0u+r0),r1,5650685u);
ST(u32,4,(4u+r0),r1,5650687u);
{u32 x=LD(u32,4,r4,5650690u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5650691u);r4+=4;goto out;}
L563904:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,5650694u);
ST(u32,4,(0u+r0),r0,5650697u);
ST(u32,4,(4u+r0),r0,5650699u);
{u32 x=LD(u32,4,r4,5650702u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5650703u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650704u:goto L563910;
case 5650709u:goto L563915;
case 5650713u:goto L563919;
case 5650732u:goto L56392c;
case 5650733u:goto L56392d;
case 5650748u:goto L56393c;
case 5650756u:goto L563944;
default:goto out_flags;}
L563910:steps+=1;
{u32 t=5650448u,p=r4-4;ST(u32,4,p,5650709u,5650704u);r4=p;pc=t;goto out;}
L563915:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56392d;
L563919:steps+=7;
r0=LD(u32,4,(7893400u),5650713u);
r1=LD(u32,4,(0u+r0),5650718u);
r2=LD(u32,4,(0u+r1),5650720u);
r0=LD(u32,4,(4u+r4),5650722u);
r2=LD(u32,4,(8u+r2),5650726u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650729u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5650732u,5650730u);r4=p;pc=t;goto out;}
L56392c:steps+=1;
{pc=LD(u32,4,r4,5650732u);r4+=4;goto out;}
L56392d:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5650733u);r4=p;}
r6=LD(u32,4,(8u+r4),5650734u);
r0=LD(u32,4,(8u+r6),5650738u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5650741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650742u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5650748u,5650743u);r4=p;pc=t;goto out;}
L56393c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5650748u);r4=p;}
r7=r0;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5650756u,5650751u);r4=p;pc=t;goto out;}
L563944:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5650761u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5650762u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5650763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650768u:goto L563950;
case 5650773u:goto L563955;
case 5650779u:goto L56395b;
case 5650794u:goto L56396a;
case 5650795u:goto L56396b;
case 5650804u:goto L563974;
default:goto out_flags;}
L563950:steps+=1;
{u32 t=5650448u,p=r4-4;ST(u32,4,p,5650773u,5650768u);r4=p;pc=t;goto out;}
L563955:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5650775u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5650776u);r4=p;}
if(zf)goto L56396b;
L56395b:steps+=6;
r0=LD(u32,4,(7893400u),5650779u);
r1=LD(u32,4,(0u+r0),5650784u);
r2=LD(u32,4,(0u+r1),5650786u);
r0=LD(u32,4,(12u+r2),5650788u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5650791u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5650794u,5650792u);r4=p;pc=t;goto out;}
L56396a:steps+=1;
{pc=LD(u32,4,r4,5650794u);r4+=4;goto out;}
L56396b:steps+=3;
r1=LD(u32,4,(8u+r3),5650795u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5650798u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,5650804u,5650799u);r4=p;pc=t;goto out;}
L563974:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5650807u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650816u:goto L563980;
case 5650821u:goto L563985;
case 5650825u:goto L563989;
case 5650844u:goto L56399c;
case 5650845u:goto L56399d;
default:goto out_flags;}
L563980:steps+=1;
{u32 t=5650448u,p=r4-4;ST(u32,4,p,5650821u,5650816u);r4=p;pc=t;goto out;}
L563985:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56399d;
L563989:steps+=7;
r0=LD(u32,4,(7893400u),5650825u);
r1=LD(u32,4,(0u+r0),5650830u);
r2=LD(u32,4,(0u+r1),5650832u);
r0=LD(u32,4,(4u+r4),5650834u);
r2=LD(u32,4,(16u+r2),5650838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650841u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5650844u,5650842u);r4=p;pc=t;goto out;}
L56399c:steps+=1;
{pc=LD(u32,4,r4,5650844u);r4+=4;goto out;}
L56399d:steps+=4;
r0=LD(u32,4,(4u+r4),5650845u);
r1=LD(u32,4,(8u+r0),5650849u);
ST(u32,4,(4u+r4),r1,5650852u);
{pc=6906322u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5639b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650864u:goto L5639b0;
case 5650869u:goto L5639b5;
case 5650873u:goto L5639b9;
case 5650907u:goto L5639db;
case 5650908u:goto L5639dc;
default:goto out_flags;}
L5639b0:steps+=1;
{u32 t=5650448u,p=r4-4;ST(u32,4,p,5650869u,5650864u);r4=p;pc=t;goto out;}
L5639b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5639dc;
L5639b9:steps+=13;
r0=LD(u32,4,(7893400u),5650873u);
r1=LD(u32,4,(0u+r0),5650878u);
r0=LD(u32,4,(16u+r4),5650880u);
r2=LD(u32,4,(0u+r1),5650884u);
r2=LD(u32,4,(20u+r2),5650886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650889u);r4=p;}
r0=LD(u32,4,(16u+r4),5650890u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650894u);r4=p;}
r0=LD(u32,4,(16u+r4),5650895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650899u);r4=p;}
r0=LD(u32,4,(16u+r4),5650900u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650904u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5650907u,5650905u);r4=p;pc=t;goto out;}
L5639db:steps+=1;
{pc=LD(u32,4,r4,5650907u);r4+=4;goto out;}
L5639dc:steps+=4;
r0=LD(u32,4,(16u+r4),5650908u);
r1=LD(u32,4,(8u+r0),5650912u);
ST(u32,4,(16u+r4),r1,5650915u);
{pc=6904951u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5639f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650928u:goto L5639f0;
case 5650933u:goto L5639f5;
case 5650937u:goto L5639f9;
case 5650952u:goto L563a08;
case 5650953u:goto L563a09;
case 5650962u:goto L563a12;
default:goto out_flags;}
L5639f0:steps+=1;
{u32 t=5650448u,p=r4-4;ST(u32,4,p,5650933u,5650928u);r4=p;pc=t;goto out;}
L5639f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563a09;
L5639f9:steps+=6;
r0=LD(u32,4,(7893400u),5650937u);
r1=LD(u32,4,(0u+r0),5650942u);
r2=LD(u32,4,(0u+r1),5650944u);
r0=LD(u32,4,(40u+r2),5650946u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5650949u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5650952u,5650950u);r4=p;pc=t;goto out;}
L563a08:steps+=1;
{pc=LD(u32,4,r4,5650952u);r4+=4;goto out;}
L563a09:steps+=3;
r1=LD(u32,4,(8u+r6),5650953u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5650956u);r4=p;}
{u32 t=6901687u,p=r4-4;ST(u32,4,p,5650962u,5650957u);r4=p;pc=t;goto out;}
L563a12:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5650965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5650976u:goto L563a20;
case 5651060u:goto L563a74;
case 5651109u:goto L563aa5;
case 5651130u:goto L563aba;
case 5651348u:goto L563b94;
case 5651366u:goto L563ba6;
case 5651374u:goto L563bae;
case 5651379u:goto L563bb3;
case 5651387u:goto L563bbb;
case 5651395u:goto L563bc3;
case 5651400u:goto L563bc8;
case 5651416u:goto L563bd8;
case 5651431u:goto L563be7;
case 5651451u:goto L563bfb;
case 5651468u:goto L563c0c;
case 5651476u:goto L563c14;
case 5651610u:goto L563c9a;
case 5651614u:goto L563c9e;
case 5651631u:goto L563caf;
case 5651633u:goto L563cb1;
case 5651650u:goto L563cc2;
default:goto out_flags;}
L563a20:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5650976u);r4=p;}
{u32 x=7063747u,p=r4-4;ST(u32,4,p,x,5650978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5650983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5650989u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5650993u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5650994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5650995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5650996u);r4=p;}
r0=LD(u32,4,(7721152u),5650997u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651004u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,5651009u);
r6=LD(u32,4,(76u+r4),5651015u);
{u32 x=4200784u,p=r4-4;ST(u32,4,p,x,5651019u);r4=p;}
{u32 x=4200640u,p=r4-4;ST(u32,4,p,x,5651024u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5651029u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5651036u);r4=p;}
r0=(1028u+r6);
ST(u32,4,(84u+r4),r3,5651044u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651048u);r4=p;}
ST(u32,4,(0u+r6),7389228u,5651049u);
{u32 t=6903688u,p=r4-4;ST(u32,4,p,5651060u,5651055u);r4=p;pc=t;goto out;}
L563a74:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(84u+r4),5651060u)))<<0)&255u);
ST(u8,1,(68u+r4),1u,5651064u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5651069u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5651069u;}LOAD_REGS;LOAD_FLAGS;
r5=(8196u+r6);
ST(u8,1,(12440u+r6),((r1>>0)&255u),5651077u);
ST(u32,4,(12432u+r6),r3,5651083u);
ST(u32,4,(0u+r5),r3,5651089u);
r0=(11272u+r6);
r1=(9224u+r6);
r2=256u;
L563aa5:steps+=7;
ST(u32,4,(4294956028u+r0),r3,5651109u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5651115u;if(X->exec(X->cpu,20,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5651115u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r3,5651117u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5651109u;goto out_flags;}goto L563aa5;}
L563aba:steps+=38;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),5651132u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12296u+r6),r0,5651136u);
ST(u32,4,(12300u+r6),r0,5651142u);
ST(u32,4,(12304u+r6),r0,5651148u);
ST(u32,4,(12308u+r6),r0,5651154u);
ST(u32,4,(12312u+r6),r0,5651160u);
ST(u32,4,(12316u+r6),r0,5651166u);
ST(u32,4,(12320u+r6),r0,5651172u);
ST(u32,4,(12324u+r6),r0,5651178u);
ST(u32,4,(12328u+r6),r0,5651184u);
ST(u32,4,(12332u+r6),r0,5651190u);
ST(u32,4,(12336u+r6),r0,5651196u);
ST(u32,4,(12340u+r6),r0,5651202u);
ST(u32,4,(12344u+r6),r0,5651208u);
ST(u32,4,(12348u+r6),r0,5651214u);
ST(u32,4,(12352u+r6),r0,5651220u);
ST(u32,4,(12356u+r6),r0,5651226u);
ST(u32,4,(12360u+r6),r0,5651232u);
ST(u32,4,(12364u+r6),r0,5651238u);
ST(u32,4,(12368u+r6),r0,5651244u);
ST(u32,4,(12372u+r6),r0,5651250u);
ST(u32,4,(12376u+r6),r0,5651256u);
ST(u32,4,(12380u+r6),r0,5651262u);
ST(u32,4,(12384u+r6),r0,5651268u);
ST(u32,4,(12388u+r6),r0,5651274u);
ST(u32,4,(12392u+r6),r0,5651280u);
ST(u32,4,(12396u+r6),r0,5651286u);
ST(u32,4,(12400u+r6),r0,5651292u);
ST(u32,4,(12404u+r6),r0,5651298u);
ST(u32,4,(12408u+r6),r0,5651304u);
ST(u32,4,(12412u+r6),r0,5651310u);
ST(u32,4,(12416u+r6),r0,5651316u);
ST(u32,4,(12420u+r6),r0,5651322u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5651328u;if(X->exec(X->cpu,5,67765994008712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5651328u;}LOAD_REGS;LOAD_FLAGS;
r7=(12436u+r6);
ST(u32,4,(0u+r7),r3,5651340u);
if(zf)goto L563cc2;
L563b94:steps+=4;
r2=LD(u32,4,(7893368u),5651348u);
{u32 x=7386228u,p=r4-4;ST(u32,4,p,x,5651354u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651359u);r4=p;}
{u32 t=LD(u32,4,(7229788u),5651360u),p=r4-4;ST(u32,4,p,5651366u,5651360u);r4=p;pc=t;goto out;}
L563ba6:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563cc2;
L563bae:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5651374u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5651375u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5651376u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5651379u,5651377u);r4=p;pc=t;goto out;}
L563bb3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L563cc2;
L563bbb:steps+=2;
{u32 x=LD(u8,1,(12440u+r6),5651387u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563bfb;
L563bc3:steps+=1;
{u32 t=5669088u,p=r4-4;ST(u32,4,p,5651400u,5651395u);r4=p;pc=t;goto out;}
L563bc8:steps+=5;
r0=LD(u32,4,(80u+r4),5651400u);
r1=LD(u32,4,(7893412u),5651404u);
r2=LD(u32,4,(12u+r1),5651410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651413u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5651416u,5651414u);r4=p;pc=t;goto out;}
L563bd8:steps+=4;
r0=LD(u32,4,(7893412u),5651416u);
r1=LD(u32,4,(8u+r0),5651421u);
{u32 x=200u,p=r4-4;ST(u32,4,p,x,5651424u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5651431u,5651429u);r4=p;pc=t;goto out;}
L563be7:steps+=6;
r2=LD(u32,4,(7893412u),5651431u);
r0=LD(u32,4,(16u+r2),5651437u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5651440u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5651442u);r4=p;}
{u32 x=44100u,p=r4-4;ST(u32,4,p,x,5651444u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5651451u,5651449u);r4=p;pc=t;goto out;}
L563bfb:steps+=8;
r0=LD(u32,4,(0u+r7),5651451u);
r2=LD(u32,4,(80u+r4),5651453u);
r1=LD(u32,4,(0u+r0),5651457u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5651459u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651461u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651462u);r4=p;}
r0=LD(u32,4,(24u+r1),5651463u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5651468u,5651466u);r4=p;pc=t;goto out;}
L563c0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L563cb1;
L563c14:steps+=32;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5651478u);
ST(u32,4,(32u+r4),r0,5651482u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5651486u);r4=p;}
ST(u32,4,(28u+r4),r0,5651487u);
ST(u32,4,(32u+r4),r0,5651491u);
ST(u16,2,(40u+r4),((r0>>0)&65535u),5651495u);
ST(u32,4,(44u+r4),r0,5651500u);
ST(u32,4,(48u+r4),r0,5651504u);
ST(u32,4,(52u+r4),r0,5651508u);
ST(u32,4,(60u+r4),r0,5651512u);
ST(u32,4,(56u+r4),r0,5651516u);
r0=LD(u32,4,(0u+r7),5651520u);
r1=1u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5651527u);r4=p;}
r2=(48u+r4);
ST(u16,2,(44u+r4),18u,5651532u);
ST(u16,2,(28u+r4),((r1>>0)&65535u),5651539u);
ST(u16,2,(30u+r4),2u,5651544u);
ST(u32,4,(32u+r4),44100u,5651551u);
ST(u16,2,(40u+r4),4u,5651559u);
ST(u32,4,(36u+r4),176400u,5651566u);
ST(u16,2,(42u+r4),16u,5651574u);
ST(u32,4,(48u+r4),20u,5651581u);
ST(u32,4,(52u+r4),r1,5651589u);
ST(u32,4,(56u+r4),r3,5651593u);
ST(u32,4,(64u+r4),r3,5651597u);
r1=LD(u32,4,(0u+r0),5651601u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651603u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651604u);r4=p;}
r0=LD(u32,4,(12u+r1),5651605u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5651610u,5651608u);r4=p;pc=t;goto out;}
L563c9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L563cc2;
L563c9e:steps+=7;
r5=LD(u32,4,(0u+r5),5651614u);
r1=LD(u32,4,(0u+r5),5651617u);
r0=LD(u32,4,(56u+r1),5651620u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651627u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5651628u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5651631u,5651629u);r4=p;pc=t;goto out;}
L563caf:steps+=1;
goto L563cc2;
L563cb1:steps+=8;
r7=LD(u32,4,(0u+r7),5651633u);
r2=LD(u32,4,(80u+r4),5651635u);
r1=LD(u32,4,(0u+r7),5651639u);
r0=LD(u32,4,(24u+r1),5651641u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5651644u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5651646u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5651647u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5651650u,5651648u);r4=p;pc=t;goto out;}
L563cc2:steps+=10;
r0=r6;
r1=LD(u32,4,(60u+r4),5651652u);
ST(u32,4,(0u+X->fs),r1,5651656u);
{u32 x=LD(u32,4,r4,5651663u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5651664u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5651665u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5651666u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5651667u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5651671u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5651680u:goto L563ce0;
case 5651688u:goto L563ce8;
case 5651695u:goto L563cef;
case 5651701u:goto L563cf5;
case 5651704u:goto L563cf8;
default:goto out_flags;}
L563ce0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5651680u);r4=p;}
r6=r1;
{u32 t=5651712u,p=r4-4;ST(u32,4,p,5651688u,5651683u);r4=p;pc=t;goto out;}
L563ce8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5651688u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563cf8;
L563cef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5651695u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5651701u,5651696u);r4=p;pc=t;goto out;}
L563cf5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L563cf8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5651706u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5651707u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5651712u:goto L563d00;
case 5651771u:goto L563d3b;
case 5651778u:goto L563d42;
case 5651788u:goto L563d4c;
case 5651796u:goto L563d54;
case 5651805u:goto L563d5d;
case 5651814u:goto L563d66;
case 5651824u:goto L563d70;
case 5651838u:goto L563d7e;
case 5651847u:goto L563d87;
case 5651852u:goto L563d8c;
case 5651881u:goto L563da9;
default:goto out_flags;}
L563d00:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5651712u);r4=p;}
{u32 x=7063683u,p=r4-4;ST(u32,4,p,x,5651714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5651719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651725u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5651726u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5651727u);r4=p;}
r0=LD(u32,4,(7721152u),5651728u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651735u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5651740u);
r6=r1;
ST(u32,4,(8u+r4),r6,5651748u);
ST(u32,4,(0u+r6),7389228u,5651752u);
ST(u32,4,(20u+r4),1u,5651758u);
{u32 t=5659712u,p=r4-4;ST(u32,4,p,5651771u,5651766u);r4=p;pc=t;goto out;}
L563d3b:steps+=2;
r1=r6;
{u32 t=5659664u,p=r4-4;ST(u32,4,p,5651778u,5651773u);r4=p;pc=t;goto out;}
L563d42:steps+=3;
r0=LD(u32,4,(8196u+r6),5651778u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563d54;
L563d4c:steps+=4;
r1=LD(u32,4,(0u+r0),5651788u);
r2=LD(u32,4,(8u+r1),5651790u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651793u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5651796u,5651794u);r4=p;pc=t;goto out;}
L563d54:steps+=2;
{u32 x=LD(u32,4,(12436u+r6),5651796u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563d8c;
L563d5d:steps+=2;
{u32 x=LD(u8,1,(12440u+r6),5651805u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563d70;
L563d66:steps+=3;
r0=LD(u32,4,(7893412u),5651814u);
r1=LD(u32,4,(20u+r0),5651819u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5651824u,5651822u);r4=p;pc=t;goto out;}
L563d70:steps+=5;
r0=LD(u32,4,(12436u+r6),5651824u);
r2=LD(u32,4,(0u+r0),5651830u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5651832u);r4=p;}
r0=LD(u32,4,(8u+r2),5651833u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5651838u,5651836u);r4=p;pc=t;goto out;}
L563d7e:steps+=2;
{u32 x=LD(u8,1,(12440u+r6),5651838u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563d8c;
L563d87:steps+=1;
{u32 t=5669184u,p=r4-4;ST(u32,4,p,5651852u,5651847u);r4=p;pc=t;goto out;}
L563d8c:steps+=7;
{u32 x=4200784u,p=r4-4;ST(u32,4,p,x,5651852u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5651857u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5651862u);r4=p;}
r1=(1028u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5651870u);r4=p;}
ST(u8,1,(36u+r4),0u,5651871u);
{u32 t=6898331u,p=r4-4;ST(u32,4,p,5651881u,5651876u);r4=p;pc=t;goto out;}
L563da9:steps+=7;
ST(u32,4,(0u+r6),7389100u,5651881u);
r1=LD(u32,4,(12u+r4),5651887u);
ST(u32,4,(0u+X->fs),r1,5651891u);
{u32 x=LD(u32,4,r4,5651898u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5651899u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5651903u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5651904u:goto L563dc0;
case 5651912u:goto L563dc8;
case 5651927u:goto L563dd7;
case 5651934u:goto L563dde;
case 5651940u:goto L563de4;
case 5651952u:goto L563df0;
case 5651958u:goto L563df6;
case 5651965u:goto L563dfd;
case 5651969u:goto L563e01;
case 5651980u:goto L563e0c;
case 5651986u:goto L563e12;
case 5651997u:goto L563e1d;
case 5652005u:goto L563e25;
case 5652016u:goto L563e30;
default:goto out_flags;}
L563dc0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5651904u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5651905u);r4=p;}
{u32 t=LD(u32,4,(7229568u),5651906u),p=r4-4;ST(u32,4,p,5651912u,5651906u);r4=p;pc=t;goto out;}
L563dc8:steps+=4;
r6=r0;
{u32 x=r0,y=(LD(u32,4,(12432u+r3),5651914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L563de4;
L563dd7:steps+=2;
r0=r3;
{u32 t=5659760u,p=r4-4;ST(u32,4,p,5651934u,5651929u);r4=p;pc=t;goto out;}
L563dde:steps+=1;
ST(u32,4,(12432u+r3),r6,5651934u);
L563de4:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(12296u+r3);
r4=(0u+r4);
L563df0:steps+=3;
r1=LD(u32,4,(0u+r7),5651952u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563e30;
L563df6:steps+=3;
r2=LD(u32,4,(0u+r1),5651958u);
r0=LD(u32,4,(40u+r2),5651960u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5651965u,5651963u);r4=p;pc=t;goto out;}
L563dfd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L563e12;
L563e01:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5651952u;goto out_flags;}goto L563df0;}
L563e0c:steps+=4;
{u32 x=LD(u32,4,r4,5651980u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5651984u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5651985u);r4+=4;goto out;}
L563e12:steps+=3;
r1=LD(u32,4,(12296u+r3+(r6<<2)),5651986u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563e25;
L563e1d:steps+=4;
r2=LD(u32,4,(0u+r1),5651997u);
r0=LD(u32,4,(0u+r2),5651999u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5652001u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5652005u,5652003u);r4=p;pc=t;goto out;}
L563e25:steps+=1;
ST(u32,4,(12296u+r3+(r6<<2)),0u,5652005u);
L563e30:steps+=4;
{u32 x=LD(u32,4,r4,5652016u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5652019u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5652020u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5652032u:goto L563e40;
default:goto out_flags;}
L563e40:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12436u+r1),5652034u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{pc=LD(u32,4,r4,5652043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5652048u:goto L563e50;
case 5652069u:goto L563e65;
case 5652086u:goto L563e76;
case 5652093u:goto L563e7d;
case 5652098u:goto L563e82;
default:goto out_flags;}
L563e50:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5652048u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5652048u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5652052u;if(X->exec(X->cpu,17,70239902587680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5652052u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5652058u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5652058u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032512u,p=r4-4;ST(u32,4,p,5652069u,5652064u);r4=p;pc=t;goto out;}
L563e65:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5652069u;if(X->exec(X->cpu,22,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5652069u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5652075u;if(X->exec(X->cpu,17,70239902587672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5652075u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5652086u,5652081u);r4=p;pc=t;goto out;}
L563e76:steps+=2;
{u32 x=r0,y=(4294965296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L563e82;
L563e7d:steps+=1;
r0=4294957296u;
L563e82:steps+=1;
{pc=LD(u32,4,r4,5652098u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5652112u:goto L563e90;
case 5652144u:goto L563eb0;
case 5652150u:goto L563eb6;
case 5652155u:goto L563ebb;
case 5652163u:goto L563ec3;
default:goto out_flags;}
L563e90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5652118u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5652118u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5652122u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5652123u;if(X->exec(X->cpu,5,66391604473992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5652123u;}LOAD_REGS;LOAD_FLAGS;
r6=(12296u+r1);
r7=32u;
r4=(0u+r4);
L563eb0:steps+=3;
r0=LD(u32,4,(0u+r6),5652144u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L563ebb;
L563eb6:steps+=1;
{u32 t=5660960u,p=r4-4;ST(u32,4,p,5652155u,5652150u);r4=p;pc=t;goto out;}
L563ebb:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5652144u;goto out_flags;}goto L563eb0;}
L563ec3:steps+=5;
{u32 x=LD(u32,4,r4,5652163u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5652164u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5652167u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5652168u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f563ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5652176u:goto L563ed0;
case 5652224u:goto L563f00;
case 5652229u:goto L563f05;
case 5652232u:goto L563f08;
case 5652237u:goto L563f0d;
case 5652247u:goto L563f17;
case 5652274u:goto L563f32;
case 5652301u:goto L563f4d;
case 5652315u:goto L563f5b;
case 5652332u:goto L563f6c;
case 5652359u:goto L563f87;
case 5652390u:goto L563fa6;
case 5652398u:goto L563fae;
case 5652412u:goto L563fbc;
case 5652426u:goto L563fca;
case 5652437u:goto L563fd5;
case 5652443u:goto L563fdb;
case 5652474u:goto L563ffa;
case 5652488u:goto L564008;
case 5652502u:goto L564016;
case 5652516u:goto L564024;
case 5652533u:goto L564035;
case 5652550u:goto L564046;
case 5652564u:goto L564054;
case 5652578u:goto L564062;
case 5652580u:goto L564064;
case 5652598u:goto L564076;
case 5652607u:goto L56407f;
case 5652631u:goto L564097;
case 5652645u:goto L5640a5;
case 5652658u:goto L5640b2;
case 5652667u:goto L5640bb;
case 5652686u:goto L5640ce;
case 5652713u:goto L5640e9;
case 5652752u:goto L564110;
case 5652761u:goto L564119;
case 5652778u:goto L56412a;
case 5652791u:goto L564137;
case 5652798u:goto L56413e;
case 5652808u:goto L564148;
case 5652811u:goto L56414b;
case 5652825u:goto L564159;
case 5652839u:goto L564167;
case 5652841u:goto L564169;
case 5652861u:goto L56417d;
case 5652874u:goto L56418a;
case 5652879u:goto L56418f;
case 5652899u:goto L5641a3;
case 5652917u:goto L5641b5;
case 5652924u:goto L5641bc;
case 5652932u:goto L5641c4;
case 5652937u:goto L5641c9;
case 5653130u:goto L56428a;
case 5653134u:goto L56428e;
case 5653135u:goto L56428f;
case 5653140u:goto L564294;
case 5653148u:goto L56429c;
case 5653177u:goto L5642b9;
case 5653182u:goto L5642be;
case 5653195u:goto L5642cb;
case 5653203u:goto L5642d3;
case 5653212u:goto L5642dc;
case 5653216u:goto L5642e0;
case 5653234u:goto L5642f2;
case 5653258u:goto L56430a;
case 5653266u:goto L564312;
default:goto out_flags;}
L563ed0:steps+=13;
{u32 x=r4,y=(368u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5652182u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(364u+r4),r0,5652189u);
r0=LD(u32,4,(372u+r4),5652196u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652203u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652204u);r4=p;}
ST(u32,4,(56u+r4),r0,5652205u);
r0=LD(u32,4,(388u+r4),5652209u);
{u32 x=LD(u32,4,(24u+r0),5652216u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5652220u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5652221u);r4=p;}
if(cf)goto L563f05;
L563f00:steps+=2;
r0=LD(u32,4,(4u+r0),5652224u);
goto L563f08;
L563f05:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L563f08:steps+=1;
{u32 t=5650608u,p=r4-4;ST(u32,4,p,5652237u,5652232u);r4=p;pc=t;goto out;}
L563f0d:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L564062;
L563f17:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652247u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5652248u);r4=p;}
r5=1u;
r1=(120u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652259u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652260u);r4=p;}
ST(u8,1,(132u+r4),0u,5652261u);
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652274u,5652269u);r4=p;pc=t;goto out;}
L563f32:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=7386248u;
r6=(112u+r4);
r1=5u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5652293u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5652293u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L564062;
L563f4d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652301u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652302u);r4=p;}
r0=(32u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5652307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652309u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652315u,5652310u);r4=p;pc=t;goto out;}
L563f5b:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652315u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5652316u);r4=p;}
r1=(136u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652325u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652326u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652332u,5652327u);r4=p;pc=t;goto out;}
L563f6c:steps+=7;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=7386256u;
r6=(112u+r4);
r1=5u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5652351u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5652351u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L564062;
L563f87:steps+=6;
r6=r3;
ST(u32,4,(52u+r4),16u,5652361u);
ST(u32,4,(56u+r4),r5,5652369u);
ST(u32,4,(60u+r4),22050u,5652373u);
ST(u8,1,(19u+r4),((r2>>0)&255u),5652381u);
{u32 t=5650928u,p=r4-4;ST(u32,4,p,5652390u,5652385u);r4=p;pc=t;goto out;}
L563fa6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L564062;
L563fae:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652398u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5652399u);r4=p;}
r0=(120u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652405u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652406u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652412u,5652407u);r4=p;pc=t;goto out;}
L563fbc:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652412u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652413u);r4=p;}
r1=(48u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5652418u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652420u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652426u,5652421u);r4=p;pc=t;goto out;}
L563fca:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564062;
L563fd5:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652437u);r4=p;}
{u32 t=5650816u,p=r4-4;ST(u32,4,p,5652443u,5652438u);r4=p;pc=t;goto out;}
L563fdb:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=7386264u;
r6=(112u+r4);
r1=5u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5652462u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5652462u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,5652464u);
if(!zf)goto L56407f;
L563ffa:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652474u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652475u);r4=p;}
r0=(36u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5652480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652482u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652488u,5652483u);r4=p;pc=t;goto out;}
L564008:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652488u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652489u);r4=p;}
r1=(80u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5652494u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652496u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652502u,5652497u);r4=p;pc=t;goto out;}
L564016:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652502u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652503u);r4=p;}
r2=(100u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5652508u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5652510u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652516u,5652511u);r4=p;pc=t;goto out;}
L564024:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652516u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652517u);r4=p;}
r0=(164u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5652525u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652527u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652533u,5652528u);r4=p;pc=t;goto out;}
L564035:steps+=7;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652536u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652537u);r4=p;}
r1=(112u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5652542u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652544u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652550u,5652545u);r4=p;pc=t;goto out;}
L564046:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652550u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652551u);r4=p;}
r2=(76u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5652556u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5652558u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652564u,5652559u);r4=p;pc=t;goto out;}
L564054:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(28u+r4),5652567u),y=(((r5>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5641a3;
L564062:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L564064:steps+=7;
r1=LD(u32,4,(380u+r4),5652580u);
{u32 x=LD(u32,4,r4,5652587u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5652588u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5652589u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5652590u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5652598u,5652593u);r4=p;pc=t;goto out;}
L564076:steps+=2;
{u32 x=r4,y=(368u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5652604u);r4+=16;goto out;}
L56407f:steps+=6;
r7=7386272u;
r6=(112u+r4);
r1=5u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5652623u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5652623u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L564169;
L564097:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652631u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652632u);r4=p;}
r1=(28u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5652637u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652639u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652645u,5652640u);r4=p;pc=t;goto out;}
L5640a5:steps+=4;
r0=LD(u32,4,(36u+r4),5652645u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&65535u),y=(255u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5640bb;
L5640b2:steps+=2;
r0=255u;
ST(u32,4,(20u+r4),r0,5652663u);
L5640bb:steps+=7;
r2=((r0>>0)&65535u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652670u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5652671u);r4=p;}
r0=(128u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652679u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652680u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652686u,5652681u);r4=p;pc=t;goto out;}
L5640ce:steps+=8;
r1=LD(u16,2,(36u+r4),5652686u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652691u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652692u);r4=p;}
r2=(60u+r4);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5652697u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5652699u);r4=p;}
ST(u8,1,(152u+r4+(r1<<0)),0u,5652700u);
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652713u,5652708u);r4=p;pc=t;goto out;}
L5640e9:steps+=10;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5652718u);
ST(u32,4,(72u+r4),r0,5652722u);
ST(u32,4,(96u+r4),r0,5652726u);
ST(u8,1,(80u+r4),((r0>>0)&255u),5652730u);
r0=(120u+r4);
ST(u32,4,(100u+r4),15u,5652738u);
r2=(1u+r0);
r1=(0u+r1);
L564110:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5652752u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5652752u;goto out_flags;}goto L564110;}
L564119:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652763u);r4=p;}
r0=(124u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652768u);r4=p;}
r1=(84u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5652778u,5652773u);r4=p;pc=t;goto out;}
L56412a:steps+=3;
r7=(68u+r4);
r1=(76u+r4);
{u32 t=5657008u,p=r4-4;ST(u32,4,p,5652791u,5652786u);r4=p;pc=t;goto out;}
L564137:steps+=2;
{u32 x=LD(u32,4,(100u+r4),5652791u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56414b;
L56413e:steps+=3;
r1=LD(u32,4,(80u+r4),5652798u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5652802u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5652808u,5652803u);r4=p;pc=t;goto out;}
L564148:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56414b:steps+=3;
r2=LD(u32,4,(40u+r4),5652811u);
{u32 x=r2,y=(LD(u32,4,(72u+r4),5652815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5652578u;goto out_flags;}goto L564062;}
L564159:steps+=3;
r0=LD(u32,4,(36u+r4),5652825u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),5652829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5652578u;goto out_flags;}goto L564062;}
L564167:steps+=1;
goto L5641a3;
L564169:steps+=6;
r7=7386280u;
r6=(112u+r4);
r1=5u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5652857u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5652857u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L56418f;
L56417d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5652861u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652862u);r4=p;}
r0=(27u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5652867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5652868u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5652874u,5652869u);r4=p;pc=t;goto out;}
L56418a:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5641a3;
L56418f:steps+=6;
r7=7386288u;
r6=(112u+r4);
r1=5u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5652895u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5652895u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L5641c9;
L5641a3:steps+=5;
r0=LD(u32,4,(24u+r4),5652899u);
r1=LD(u32,4,(32u+r4),5652903u);
r7=(0u+r1+(r0<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5650768u,p=r4-4;ST(u32,4,p,5652917u,5652912u);r4=p;pc=t;goto out;}
L5641b5:steps+=2;
r6=r3;
{u32 t=5650928u,p=r4-4;ST(u32,4,p,5652924u,5652919u);r4=p;pc=t;goto out;}
L5641bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5652398u;goto out_flags;}goto L563fae;}
L5641c4:steps+=1;
{if(steps>=X->end){pc=5652578u;goto out_flags;}goto L564062;}
L5641c9:steps+=51;
r1=LD(u32,4,(24u+r4),5652937u);
r2=LD(u32,4,(392u+r4),5652941u);
r0=LD(u32,4,(64u+r4),5652948u);
ST(u32,4,(8200u+r0+(r2<<2)),r1,5652952u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5652961u);
ST(u32,4,(48u+r4),r0,5652965u);
ST(u32,4,(40u+r4),r0,5652969u);
ST(u32,4,(44u+r4),r0,5652973u);
r0=LD(u32,4,(56u+r4),5652977u);
ST(u16,2,(38u+r4),((r0>>0)&65535u),5652981u);
r0=((r0>>0)&65535u);
r7=LD(u32,4,(60u+r4),5652989u);
ST(u16,2,(36u+r4),((r5>>0)&65535u),5652993u);
r5=LD(u32,4,(52u+r4),5652998u);
r2=((r5>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(392u+r4),5653014u);
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u16,2,(48u+r4),((r0>>0)&65535u),5653024u);
r0=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(44u+r4),r0,5653035u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5653041u);
r6=r1;
ST(u32,4,(84u+r4),r1,5653047u);
ST(u32,4,(92u+r4),r0,5653051u);
r1=(36u+r4);
ST(u32,4,(92u+r4),r1,5653059u);
r1=LD(u32,4,(64u+r4),5653063u);
ST(u32,4,(40u+r4),r7,5653067u);
r7=(4u+r1+(r2<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653075u);r4=p;}
ST(u32,4,(80u+r4),r0,5653077u);
ST(u32,4,(84u+r4),r0,5653081u);
ST(u32,4,(92u+r4),r0,5653085u);
r0=LD(u32,4,(12436u+r1),5653089u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653095u);r4=p;}
r2=(84u+r4);
ST(u16,2,(58u+r4),((r5>>0)&65535u),5653100u);
ST(u32,4,(84u+r4),20u,5653105u);
ST(u32,4,(88u+r4),33002u,5653113u);
r1=LD(u32,4,(0u+r0),5653121u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653124u);r4=p;}
r0=LD(u32,4,(12u+r1),5653125u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5653130u,5653128u);r4=p;pc=t;goto out;}
L56428a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56429c;
L56428e:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653134u);r4=p;}
L56428f:steps+=1;
{u32 t=5650704u,p=r4-4;ST(u32,4,p,5653140u,5653135u);r4=p;pc=t;goto out;}
L564294:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5652578u;goto out_flags;}goto L564062;}
L56429c:steps+=14;
r0=LD(u32,4,(0u+r7),5653148u);
r1=LD(u32,4,(0u+r0),5653150u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653152u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653154u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653156u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653162u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5653168u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653171u);r4=p;}
r0=LD(u32,4,(44u+r1),5653172u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5653177u,5653175u);r4=p;pc=t;goto out;}
L5642b9:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653179u);r4=p;}
if(!zf){if(steps>=X->end){pc=5653135u;goto out_flags;}goto L56428f;}
L5642be:steps+=5;
r1=LD(u32,4,(24u+r4),5653182u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5653186u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5653187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653189u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5653195u,5653190u);r4=p;pc=t;goto out;}
L5642cb:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653195u);r4=p;}
r5=r0;
{u32 t=5650704u,p=r4-4;ST(u32,4,p,5653203u,5653198u);r4=p;pc=t;goto out;}
L5642d3:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5642f2;
L5642dc:steps+=1;
r4=(0u+r4);
L5642e0:steps+=6;
r1=LD(u32,4,(20u+r4),5653216u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(19u+r4),5653220u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r0+(r1<<0)),5653224u),y=(((r2>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0+(r1<<0)),z,5653224u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5653216u;goto out_flags;}goto L5642e0;}
L5642f2:steps+=11;
r1=LD(u32,4,(32u+r4),5653234u);
r7=LD(u32,4,(0u+r7),5653238u);
r2=LD(u32,4,(20u+r4),5653240u);
r0=LD(u32,4,(0u+r7),5653244u);
r0=LD(u32,4,(76u+r0),5653246u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653249u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653251u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653253u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653254u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653255u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5653258u,5653256u);r4=p;pc=t;goto out;}
L56430a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5652578u;goto out_flags;}goto L564062;}
L564312:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{if(steps>=X->end){pc=5652580u;goto out_flags;}goto L564064;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f564320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5653280u:goto L564320;
case 5653302u:goto L564336;
case 5653308u:goto L56433c;
case 5653313u:goto L564341;
case 5653316u:goto L564344;
case 5653333u:goto L564355;
case 5653343u:goto L56435f;
case 5653355u:goto L56436b;
case 5653380u:goto L564384;
case 5653497u:goto L5643f9;
case 5653594u:goto L56445a;
case 5653598u:goto L56445e;
case 5653610u:goto L56446a;
case 5653622u:goto L564476;
case 5653651u:goto L564493;
case 5653655u:goto L564497;
case 5653690u:goto L5644ba;
case 5653694u:goto L5644be;
case 5653714u:goto L5644d2;
case 5653741u:goto L5644ed;
case 5653773u:goto L56450d;
case 5653797u:goto L564525;
case 5653809u:goto L564531;
default:goto out_flags;}
L564320:steps+=8;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653283u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5653284u);r4=p;}
r3=r1;
{u32 x=LD(u8,1,(12440u+r3),5653287u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5653294u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653295u);r4=p;}
if(zf)goto L56446a;
L564336:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5653302u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L564341;
L56433c:steps+=2;
r0=LD(u32,4,(4u+r0),5653308u);
goto L564344;
L564341:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L564344:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653316u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653320u);r4=p;}
r0=LD(u32,4,(7893412u),5653321u);
r1=LD(u32,4,(24u+r0),5653326u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5653329u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5653333u,5653331u);r4=p;pc=t;goto out;}
L564355:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56446a;
L56435f:steps+=4;
r2=LD(u32,4,(7893412u),5653343u);
r0=LD(u32,4,(56u+r2),5653349u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653352u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5653355u,5653353u);r4=p;pc=t;goto out;}
L56436b:steps+=10;
r2=LD(u32,4,(7893412u),5653355u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653361u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653363u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653365u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653371u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r2),5653374u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653377u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5653380u,5653378u);r4=p;pc=t;goto out;}
L564384:steps+=37;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r2=r6;
ST(u32,4,(44u+r4),r0,5653391u);
ST(u32,4,(56u+r4),r0,5653395u);
ST(u32,4,(48u+r4),r0,5653399u);
ST(u32,4,(52u+r4),r0,5653403u);
r5=LD(u32,4,(32u+r4),5653407u);
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u16,2,(46u+r4),((r1>>0)&65535u),5653421u);
r1=((r1>>0)&65535u);
ST(u16,2,(44u+r4),1u,5653429u);
ST(u32,4,(48u+r4),r5,5653436u);
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(r0&4294901760u)|((((u32)(((r2>>0)&65535u)))<<0)&65535u);
ST(u16,2,(58u+r4),((r0>>0)&65535u),5653451u);
r0=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u16,2,(56u+r4),((r0>>0)&65535u),5653477u);
r0=LD(u32,4,(7893412u),5653482u);
ST(u32,4,(52u+r4),r2,5653487u);
r1=LD(u32,4,(48u+r0),5653491u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653494u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5653497u,5653495u);r4=p;pc=t;goto out;}
L5643f9:steps+=26;
r2=LD(u16,2,(56u+r4),5653497u);
r1=LD(u32,4,(84u+r4),5653502u);
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5653513u);
ST(u32,4,(64u+r4),r0,5653517u);
ST(u32,4,(68u+r4),r0,5653521u);
ST(u32,4,(76u+r4),r0,5653525u);
ST(u32,4,(72u+r4),r0,5653529u);
ST(u32,4,(8200u+r3+(r1<<2)),r6,5653533u);
r0=(44u+r4);
ST(u32,4,(76u+r4),r0,5653544u);
r0=LD(u32,4,(12436u+r3),5653548u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653554u);r4=p;}
r3=(4u+r3+(r1<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653560u);r4=p;}
r2=(68u+r4);
ST(u32,4,(68u+r4),20u,5653565u);
ST(u32,4,(72u+r4),33002u,5653573u);
ST(u32,4,(76u+r4),r6,5653581u);
r1=LD(u32,4,(0u+r0),5653585u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653587u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653588u);r4=p;}
r0=LD(u32,4,(12u+r1),5653589u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5653594u,5653592u);r4=p;pc=t;goto out;}
L56445a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564476;
L56445e:steps+=4;
r1=LD(u32,4,(7893412u),5653598u);
r2=LD(u32,4,(32u+r1),5653604u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653607u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5653610u,5653608u);r4=p;pc=t;goto out;}
L56446a:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5653612u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5653613u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5653614u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5653615u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5653619u);r4+=8;goto out;}
L564476:steps+=14;
r0=LD(u32,4,(0u+r3),5653622u);
r1=LD(u32,4,(0u+r0),5653624u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653626u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653628u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653630u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653636u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653641u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5653642u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653643u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653645u);r4=p;}
r0=LD(u32,4,(44u+r1),5653646u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5653651u,5653649u);r4=p;pc=t;goto out;}
L564493:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56450d;
L564497:steps+=14;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653659u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653664u);r4=p;}
r2=LD(u32,4,(7893412u),5653665u);
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653675u);r4=p;}
r0=LD(u32,4,(36u+r2),5653676u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653683u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5653684u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653687u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5653690u,5653688u);r4=p;pc=t;goto out;}
L5644ba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56450d;
L5644be:steps+=7;
r1=LD(u32,4,(84u+r4),5653694u);
r2=LD(u32,4,(24u+r4),5653698u);
r0=LD(u32,4,(20u+r4),5653702u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653706u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653708u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5653714u,5653709u);r4=p;pc=t;goto out;}
L5644d2:steps+=12;
r2=LD(u32,4,(40u+r4),5653714u);
r0=LD(u32,4,(0u+r3),5653718u);
r1=LD(u32,4,(0u+r0),5653720u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653725u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653727u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653729u);r4=p;}
r2=LD(u32,4,(32u+r4),5653730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653734u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653735u);r4=p;}
r0=LD(u32,4,(76u+r1),5653736u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5653741u,5653739u);r4=p;pc=t;goto out;}
L5644ed:steps+=12;
r1=LD(u32,4,(36u+r4),5653741u);
r2=LD(u32,4,(84u+r4),5653745u);
r0=LD(u32,4,(40u+r4),5653749u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653753u);r4=p;}
r1=LD(u32,4,(28u+r4),5653754u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653758u);r4=p;}
r2=LD(u32,4,(7893412u),5653759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653765u);r4=p;}
r0=LD(u32,4,(40u+r2),5653766u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653769u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653770u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5653773u,5653771u);r4=p;pc=t;goto out;}
L56450d:steps+=11;
r2=LD(u32,4,(28u+r4),5653773u);
r3=LD(u32,4,(0u+r3),5653777u);
r0=LD(u32,4,(20u+r4),5653779u);
r1=LD(u32,4,(0u+r3),5653783u);
r1=LD(u32,4,(76u+r1),5653785u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653788u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5653790u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5653792u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653793u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653794u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5653797u,5653795u);r4=p;pc=t;goto out;}
L564525:steps+=4;
r2=LD(u32,4,(7893412u),5653797u);
r0=LD(u32,4,(32u+r2),5653803u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653806u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5653809u,5653807u);r4=p;pc=t;goto out;}
L564531:steps+=7;
{u32 x=LD(u32,4,r4,5653809u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5653810u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5653811u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5653814u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5653818u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f564540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5653824u:goto L564540;
case 5653833u:goto L564549;
case 5653838u:goto L56454e;
case 5653853u:goto L56455d;
default:goto out_flags;}
L564540:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653824u);r4=p;}
r3=LD(u32,4,(8u+r4),5653825u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56454e;
L564549:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5653836u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5653837u);r4+=4;goto out;}
L56454e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5653838u);r4=p;}
r6=LD(u32,4,(24u+r4),5653839u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653843u);r4=p;}
r7=LD(u32,4,(20u+r4),5653844u);
{u32 t=5650768u,p=r4-4;ST(u32,4,p,5653853u,5653848u);r4=p;pc=t;goto out;}
L56455d:steps+=4;
{u32 x=LD(u32,4,r4,5653853u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5653854u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5653855u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5653856u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f564570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5653872u:goto L564570;
case 5653925u:goto L5645a5;
default:goto out_flags;}
L564570:steps+=17;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5653872u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5653873u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653874u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
r1=5650864u;
ST(u32,4,(0u+r0),r1,5653885u);
r2=5653824u;
ST(u32,4,(4u+r0),r2,5653892u);
r6=5650704u;
ST(u32,4,(8u+r0),r6,5653900u);
r6=LD(u32,4,(36u+r4),5653903u);
r7=5650816u;
ST(u32,4,(12u+r0),r7,5653912u);
r0=LD(u32,4,(32u+r4),5653915u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653919u);r4=p;}
{u32 t=6122304u,p=r4-4;ST(u32,4,p,5653925u,5653920u);r4=p;pc=t;goto out;}
L5645a5:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5653928u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5653929u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5653930u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5653931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5645b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5653936u:goto L5645b0;
case 5653965u:goto L5645cd;
case 5653970u:goto L5645d2;
case 5653973u:goto L5645d5;
case 5653978u:goto L5645da;
case 5653984u:goto L5645e0;
case 5653995u:goto L5645eb;
case 5654002u:goto L5645f2;
case 5654008u:goto L5645f8;
case 5654011u:goto L5645fb;
case 5654026u:goto L56460a;
case 5654035u:goto L564613;
case 5654125u:goto L56466d;
case 5654216u:goto L5646c8;
case 5654220u:goto L5646cc;
case 5654229u:goto L5646d5;
case 5654244u:goto L5646e4;
case 5654273u:goto L564701;
case 5654277u:goto L564705;
case 5654291u:goto L564713;
case 5654308u:goto L564724;
case 5654315u:goto L56472b;
case 5654317u:goto L56472d;
case 5654325u:goto L564735;
case 5654329u:goto L564739;
case 5654349u:goto L56474d;
case 5654358u:goto L564756;
default:goto out_flags;}
L5645b0:steps+=10;
{u32 x=r4,y=(344u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5653942u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5653943u);r4=p;}
r5=LD(u32,4,(356u+r4),5653944u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5653951u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5653952u);r4=p;}
r7=16u;
{u32 x=LD(u32,4,(24u+r0),5653958u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(cf)goto L5645d2;
L5645cd:steps+=2;
r0=LD(u32,4,(4u+r0),5653965u);
goto L5645d5;
L5645d2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5645d5:steps+=1;
{u32 t=5650608u,p=r4-4;ST(u32,4,p,5653978u,5653973u);r4=p;pc=t;goto out;}
L5645da:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5645fb;
L5645e0:steps+=4;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5653988u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5653989u);r4=p;}
{u32 t=5653872u,p=r4-4;ST(u32,4,p,5653995u,5653990u);r4=p;pc=t;goto out;}
L5645eb:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L56460a;
L5645f2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5654002u);r4=p;}
{u32 t=5650704u,p=r4-4;ST(u32,4,p,5654008u,5654003u);r4=p;pc=t;goto out;}
L5645f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5645fb:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5654013u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5654014u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5654015u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5654016u);r4+=4;r3=x;}
{u32 x=r4,y=(344u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5654023u);r4+=8;goto out;}
L56460a:steps+=2;
r1=(64u+r4);
{u32 t=6123280u,p=r4-4;ST(u32,4,p,5654035u,5654030u);r4=p;pc=t;goto out;}
L564613:steps+=26;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5654037u);
ST(u32,4,(36u+r4),r1,5654041u);
ST(u32,4,(28u+r4),r1,5654045u);
ST(u32,4,(32u+r4),r1,5654049u);
ST(u16,2,(24u+r4),1u,5654053u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(4u+r0),5654060u)))<<0)&65535u);
ST(u16,2,(26u+r4),((r1>>0)&65535u),5654064u);
r6=LD(u32,4,(8u+r0),5654069u);
r0=((r1>>0)&65535u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u16,2,(38u+r4),((r7>>0)&65535u),5654087u);
r7=((r0>>0)&65535u);
r1=r7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=(64u+r4);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5654104u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5654106u);r4=p;}
ST(u32,4,(36u+r4),r6,5654107u);
ST(u16,2,(44u+r4),((r0>>0)&65535u),5654111u);
ST(u32,4,(40u+r4),r1,5654116u);
{u32 t=6122368u,p=r4-4;ST(u32,4,p,5654125u,5654120u);r4=p;pc=t;goto out;}
L56466d:steps+=25;
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,5654135u);
ST(u32,4,(44u+r4),r0,5654139u);
ST(u32,4,(48u+r4),r0,5654143u);
ST(u32,4,(56u+r4),r0,5654147u);
ST(u32,4,(52u+r4),r0,5654151u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5654155u);r4=p;}
r0=(28u+r4);
ST(u32,4,(60u+r4),r0,5654161u);
ST(u32,4,(8200u+r3+(r5<<2)),r6,5654165u);
r0=LD(u32,4,(12436u+r3),5654172u);
r7=(4u+r3+(r5<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5654182u);r4=p;}
r2=(48u+r4);
ST(u32,4,(48u+r4),20u,5654187u);
ST(u32,4,(52u+r4),33002u,5654195u);
ST(u32,4,(56u+r4),r6,5654203u);
r1=LD(u32,4,(0u+r0),5654207u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5654209u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654210u);r4=p;}
r0=LD(u32,4,(12u+r1),5654211u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5654216u,5654214u);r4=p;pc=t;goto out;}
L5646c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5646e4;
L5646cc:steps+=2;
r7=(64u+r4);
{u32 t=6122048u,p=r4-4;ST(u32,4,p,5654229u,5654224u);r4=p;pc=t;goto out;}
L5646d5:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5654231u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5654232u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5654233u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5654234u);r4+=4;r3=x;}
{u32 x=r4,y=(344u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5654241u);r4+=8;goto out;}
L5646e4:steps+=14;
r0=LD(u32,4,(0u+r7),5654244u);
r1=LD(u32,4,(0u+r0),5654246u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5654248u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5654250u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5654252u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5654258u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5654263u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5654264u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5654265u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654267u);r4=p;}
r0=LD(u32,4,(44u+r1),5654268u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5654273u,5654271u);r4=p;pc=t;goto out;}
L564701:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5654220u;goto out_flags;}goto L5646cc;}
L564705:steps+=5;
r0=LD(u32,4,(20u+r4),5654277u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(16u+r4),5654283u);
r6=r0;
if(((sf^of)|zf))goto L564739;
L564713:steps+=7;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5654295u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5654296u);r4=p;}
r2=(72u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654301u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5654302u);r4=p;}
{u32 t=6123312u,p=r4-4;ST(u32,4,p,5654308u,5654303u);r4=p;pc=t;goto out;}
L564724:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564735;
L56472b:steps+=1;
if((sf^of))goto L564735;
L56472d:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5654291u;goto out_flags;}goto L564713;}
L564735:steps+=1;
r0=LD(u32,4,(20u+r4),5654325u);
L564739:steps+=10;
r7=LD(u32,4,(0u+r7),5654329u);
r2=LD(u32,4,(16u+r4),5654331u);
r1=LD(u32,4,(0u+r7),5654335u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5654337u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5654339u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654341u);r4=p;}
r0=LD(u32,4,(76u+r1),5654342u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5654345u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5654346u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5654349u,5654347u);r4=p;pc=t;goto out;}
L56474d:steps+=2;
r7=(64u+r4);
{u32 t=6122048u,p=r4-4;ST(u32,4,p,5654358u,5654353u);r4=p;pc=t;goto out;}
L564756:steps+=9;
{u32 x=LD(u32,4,r4,5654358u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5654363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5654364u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5654368u);r4+=4;r3=x;}
{u32 x=r4,y=(344u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5654375u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f564770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5654384u:goto L564770;
case 5654416u:goto L564790;
case 5654421u:goto L564795;
case 5654424u:goto L564798;
case 5654429u:goto L56479d;
case 5654439u:goto L5647a7;
case 5654459u:goto L5647bb;
case 5654486u:goto L5647d6;
case 5654501u:goto L5647e5;
case 5654560u:goto L564820;
case 5654619u:goto L56485b;
case 5654678u:goto L564896;
case 5654740u:goto L5648d4;
case 5654798u:goto L56490e;
case 5654812u:goto L56491c;
case 5654821u:goto L564925;
case 5654826u:goto L56492a;
case 5654836u:goto L564934;
case 5655007u:goto L5649df;
case 5655011u:goto L5649e3;
case 5655017u:goto L5649e9;
case 5655020u:goto L5649ec;
case 5655037u:goto L5649fd;
case 5655043u:goto L564a03;
case 5655073u:goto L564a21;
case 5655077u:goto L564a25;
case 5655087u:goto L564a2f;
case 5655103u:goto L564a3f;
case 5655113u:goto L564a49;
case 5655127u:goto L564a57;
case 5655143u:goto L564a67;
case 5655152u:goto L564a70;
case 5655187u:goto L564a93;
case 5655201u:goto L564aa1;
case 5655209u:goto L564aa9;
case 5655225u:goto L564ab9;
case 5655233u:goto L564ac1;
case 5655248u:goto L564ad0;
case 5655256u:goto L564ad8;
case 5655268u:goto L564ae4;
case 5655276u:goto L564aec;
case 5655288u:goto L564af8;
case 5655296u:goto L564b00;
case 5655308u:goto L564b0c;
case 5655316u:goto L564b14;
case 5655328u:goto L564b20;
case 5655336u:goto L564b28;
case 5655348u:goto L564b34;
case 5655353u:goto L564b39;
case 5655377u:goto L564b51;
case 5655379u:goto L564b53;
case 5655395u:goto L564b63;
case 5655398u:goto L564b66;
case 5655404u:goto L564b6c;
case 5655432u:goto L564b88;
case 5655440u:goto L564b90;
case 5655466u:goto L564baa;
default:goto out_flags;}
L564770:steps+=12;
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5654387u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5654394u);
r0=LD(u32,4,(100u+r4),5654398u);
{u32 x=LD(u32,4,(24u+r0),5654402u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654406u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5654407u);r4=p;}
r5=LD(u32,4,(100u+r4),5654408u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5654412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5654413u);r4=p;}
if(cf)goto L564795;
L564790:steps+=2;
r0=LD(u32,4,(4u+r0),5654416u);
goto L564798;
L564795:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L564798:steps+=1;
{u32 t=5650608u,p=r4-4;ST(u32,4,p,5654429u,5654424u);r4=p;pc=t;goto out;}
L56479d:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5649ec;
L5647a7:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654439u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5654440u);r4=p;}
r0=(100u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5654446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654448u);r4=p;}
ST(u8,1,(112u+r4),0u,5654449u);
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5654459u,5654454u);r4=p;pc=t;goto out;}
L5647bb:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=7386296u;
r6=(92u+r4);
r1=5u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5654478u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5654478u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L5649ec;
L5647d6:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654486u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5654487u);r4=p;}
r0=(40u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5654493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654495u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5654501u,5654496u);r4=p;pc=t;goto out;}
L5647e5:steps+=20;
r0=LD(u32,4,(48u+r4),5654501u);
r1=r0;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654531u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5654534u);r4=p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(48u+r4);
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5654548u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654550u);r4=p;}
ST(u32,4,(64u+r4),r1,5654551u);
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5654560u,5654555u);r4=p;pc=t;goto out;}
L564820:steps+=20;
r0=LD(u32,4,(56u+r4),5654560u);
r1=r0;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654590u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5654593u);r4=p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(80u+r4);
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5654607u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654609u);r4=p;}
ST(u32,4,(72u+r4),r1,5654610u);
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5654619u,5654614u);r4=p;pc=t;goto out;}
L56485b:steps+=20;
r0=LD(u32,4,(88u+r4),5654619u);
r1=r0;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654649u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5654652u);r4=p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(84u+r4);
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5654666u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654668u);r4=p;}
ST(u32,4,(104u+r4),r1,5654669u);
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5654678u,5654673u);r4=p;pc=t;goto out;}
L564896:steps+=21;
r0=LD(u32,4,(92u+r4),5654678u);
r1=r0;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,5654721u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5654725u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5654726u);r4=p;}
r0=(44u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5654732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5654734u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5654740u,5654735u);r4=p;pc=t;goto out;}
L5648d4:steps+=18;
r0=LD(u32,4,(52u+r4),5654740u);
r7=LD(u32,4,(48u+r4),5654744u);
r1=r0;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r0;
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),r1,5654789u);
{u32 t=5650768u,p=r4-4;ST(u32,4,p,5654798u,5654793u);r4=p;pc=t;goto out;}
L56490e:steps+=4;
r0=LD(u32,4,(40u+r4),5654798u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(23u+r4),0u,5654805u);
if(zf)goto L56492a;
L56491c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5649ec;
L564925:steps+=2;
r1=(8u+r6);
goto L564934;
L56492a:steps+=2;
r1=16u;
ST(u8,1,(23u+r4),1u,5654831u);
L564934:steps+=45;
r0=LD(u32,4,(112u+r4),5654836u);
r2=LD(u32,4,(36u+r4),5654840u);
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),5654846u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=LD(u32,4,(28u+r4),5654851u);
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(8200u+r5+(r0<<2)),r6,5654858u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5654867u);
ST(u32,4,(60u+r4),r0,5654871u);
ST(u32,4,(52u+r4),r0,5654875u);
ST(u32,4,(56u+r4),r0,5654879u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u16,2,(50u+r4),((r2>>0)&65535u),5654891u);
r2=((r0>>0)&65535u);
ST(u16,2,(60u+r4),((r0>>0)&65535u),5654899u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,5654909u);
ST(u32,4,(76u+r4),r0,5654913u);
ST(u32,4,(80u+r4),r0,5654917u);
ST(u32,4,(88u+r4),r0,5654921u);
ST(u32,4,(84u+r4),r0,5654925u);
ST(u16,2,(62u+r4),((r1>>0)&65535u),5654929u);
r1=LD(u32,4,(112u+r4),5654934u);
r0=(48u+r4);
ST(u32,4,(88u+r4),r0,5654942u);
r0=LD(u32,4,(12436u+r5),5654946u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5654952u);r4=p;}
r5=(4u+r5+(r1<<2));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5654958u);r4=p;}
ST(u32,4,(64u+r4),r2,5654959u);
r1=(80u+r4);
ST(u16,2,(56u+r4),1u,5654967u);
ST(u32,4,(60u+r4),r7,5654974u);
ST(u32,4,(80u+r4),20u,5654978u);
ST(u32,4,(84u+r4),33002u,5654986u);
ST(u32,4,(88u+r4),r6,5654994u);
r2=LD(u32,4,(0u+r0),5654998u);
r2=LD(u32,4,(12u+r2),5655000u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5655003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655004u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5655007u,5655005u);r4=p;pc=t;goto out;}
L5649df:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564a03;
L5649e3:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5655011u);r4=p;}
{u32 t=5650704u,p=r4-4;ST(u32,4,p,5655017u,5655012u);r4=p;pc=t;goto out;}
L5649e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5649ec:steps+=8;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5655022u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5655023u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5655024u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5655025u);r4+=4;r3=x;}
r1=LD(u32,4,(84u+r4),5655026u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5655037u,5655032u);r4=p;pc=t;goto out;}
L5649fd:steps+=2;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5655040u);r4+=16;goto out;}
L564a03:steps+=14;
r0=LD(u32,4,(0u+r5),5655043u);
r1=LD(u32,4,(0u+r0),5655046u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5655048u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5655050u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5655052u);r4=p;}
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655058u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5655064u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5655065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655067u);r4=p;}
r0=LD(u32,4,(44u+r1),5655068u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5655073u,5655071u);r4=p;pc=t;goto out;}
L564a21:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5655011u;goto out_flags;}goto L5649e3;}
L564a25:steps+=3;
r1=LD(u32,4,(24u+r4),5655077u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5655081u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5655087u,5655082u);r4=p;pc=t;goto out;}
L564a2f:steps+=7;
r2=LD(u32,4,(28u+r4),5655087u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5655091u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655092u);r4=p;}
r7=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5655095u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5655097u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5655103u,5655098u);r4=p;pc=t;goto out;}
L564a3f:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5655103u);r4=p;}
ST(u32,4,(92u+r4),r0,5655104u);
{u32 t=5650704u,p=r4-4;ST(u32,4,p,5655113u,5655108u);r4=p;pc=t;goto out;}
L564a49:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(23u+r4),5655116u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564b53;
L564a57:steps+=4;
r3=LD(u32,4,(44u+r4),5655127u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),5655133u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L564b66;
L564a67:steps+=1;
goto L564a70;
L564a70:steps+=9;
r1=LD(u8,1,(0u+r2+(r7<<0)),5655152u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
{u32 x=r1,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(239u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4294967295u+r0+(r0<<0));
r6=r0;
if(((sf^of)|zf))goto L564aa1;
L564a93:steps+=4;
r0=255u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L564b39;
L564aa1:steps+=2;
{u32 x=r1,y=(223u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L564ab9;
L564aa9:steps+=5;
r0=247u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L564b39;
L564ab9:steps+=2;
{u32 x=r1,y=(207u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L564ad0;
L564ac1:steps+=6;
r0=235u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L564b39;
L564ad0:steps+=2;
{u32 x=r1,y=(191u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L564ae4;
L564ad8:steps+=4;
r0=221u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L564b39;
L564ae4:steps+=2;
{u32 x=r1,y=(175u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L564af8;
L564aec:steps+=4;
r0=206u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L564b39;
L564af8:steps+=2;
{u32 x=r1,y=(159u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L564b0c;
L564b00:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=12192u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L564b39;
L564b0c:steps+=2;
{u32 x=r1,y=(143u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L564b20;
L564b14:steps+=4;
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=22368u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L564b39;
L564b20:steps+=2;
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L564b34;
L564b28:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=40672u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L564b39;
L564b34:steps+=1;
r0=255u;
L564b39:steps+=7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r3+(r2<<1)),((r0>>0)&65535u),5655360u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),5655367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5655152u;goto out_flags;}goto L564a70;}
L564b51:steps+=1;
goto L564b66;
L564b53:steps+=6;
r1=LD(u32,4,(24u+r4),5655379u);
r2=LD(u32,4,(44u+r4),5655383u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5655387u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5655388u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655389u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5655395u,5655390u);r4=p;pc=t;goto out;}
L564b63:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L564b66:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5655398u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5655404u,5655399u);r4=p;pc=t;goto out;}
L564b6c:steps+=12;
r2=LD(u32,4,(68u+r4),5655404u);
r0=LD(u32,4,(0u+r5),5655408u);
r1=LD(u32,4,(0u+r0),5655411u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5655416u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5655418u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655420u);r4=p;}
r2=LD(u32,4,(56u+r4),5655421u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655425u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655426u);r4=p;}
r0=LD(u32,4,(76u+r1),5655427u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5655432u,5655430u);r4=p;pc=t;goto out;}
L564b88:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5655020u;goto out_flags;}goto L5649ec;}
L564b90:steps+=10;
r1=LD(u32,4,(68u+r4),5655440u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),5655444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(100u+r4),5655448u);
{u32 x=LD(u32,4,r4,5655452u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5655453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5655454u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5655458u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5655466u,5655461u);r4=p;pc=t;goto out;}
L564baa:steps+=2;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5655469u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f564bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5655472u:goto L564bb0;
case 5655556u:goto L564c04;
case 5655564u:goto L564c0c;
case 5655577u:goto L564c19;
case 5655603u:goto L564c33;
case 5655650u:goto L564c62;
case 5655708u:goto L564c9c;
case 5655716u:goto L564ca4;
case 5655730u:goto L564cb2;
case 5655743u:goto L564cbf;
case 5655752u:goto L564cc8;
case 5655765u:goto L564cd5;
case 5655774u:goto L564cde;
case 5655788u:goto L564cec;
case 5655797u:goto L564cf5;
case 5655806u:goto L564cfe;
case 5655829u:goto L564d15;
case 5655858u:goto L564d32;
case 5655881u:goto L564d49;
case 5655909u:goto L564d65;
case 5655916u:goto L564d6c;
case 5655925u:goto L564d75;
case 5655934u:goto L564d7e;
case 5655951u:goto L564d8f;
case 5655969u:goto L564da1;
case 5655973u:goto L564da5;
case 5655989u:goto L564db5;
case 5656001u:goto L564dc1;
case 5656013u:goto L564dcd;
case 5656020u:goto L564dd4;
case 5656036u:goto L564de4;
case 5656050u:goto L564df2;
case 5656068u:goto L564e04;
case 5656090u:goto L564e1a;
case 5656112u:goto L564e30;
case 5656131u:goto L564e43;
case 5656142u:goto L564e4e;
case 5656155u:goto L564e5b;
case 5656177u:goto L564e71;
case 5656199u:goto L564e87;
case 5656218u:goto L564e9a;
case 5656225u:goto L564ea1;
case 5656242u:goto L564eb2;
case 5656259u:goto L564ec3;
case 5656270u:goto L564ece;
case 5656274u:goto L564ed2;
case 5656289u:goto L564ee1;
case 5656298u:goto L564eea;
case 5656303u:goto L564eef;
case 5656325u:goto L564f05;
case 5656347u:goto L564f1b;
case 5656368u:goto L564f30;
case 5656375u:goto L564f37;
case 5656391u:goto L564f47;
case 5656408u:goto L564f58;
case 5656428u:goto L564f6c;
case 5656450u:goto L564f82;
case 5656472u:goto L564f98;
case 5656493u:goto L564fad;
case 5656500u:goto L564fb4;
case 5656516u:goto L564fc4;
case 5656533u:goto L564fd5;
case 5656549u:goto L564fe5;
case 5656561u:goto L564ff1;
case 5656573u:goto L564ffd;
case 5656575u:goto L564fff;
case 5656607u:goto L56501f;
default:goto out_flags;}
L564bb0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5655472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5655478u);r4=p;}
{u32 x=7145041u,p=r4-4;ST(u32,4,p,x,5655480u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5655485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655491u);r4=p;}
{u32 x=r4,y=(184u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5655498u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(176u+r4),r0,5655505u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5655512u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5655513u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5655514u);r4=p;}
r0=LD(u32,4,(7721152u),5655515u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655522u);r4=p;}
r0=(200u+r4);
ST(u32,4,(0u+X->fs),r0,5655530u);
r6=LD(u32,4,(8u+r5),5655536u);
{u32 x=r6,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(12u+r5),5655545u);
r3=r1;
if(!cf)goto L564ffd;
L564c04:steps+=4;
r0=LD(u32,4,(0u+r3),5655556u);
r2=LD(u32,4,(16u+r0),5655558u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5655561u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5655564u,5655562u);r4=p;pc=t;goto out;}
L564c0c:steps+=2;
{u32 x=LD(u32,4,(12436u+r3),5655564u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564dcd;
L564c19:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5655577u);r4=p;}
r0=(0u+(r6<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5655586u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5655590u);r4=p;}
r1=(1028u+r3+(r0<<2));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5655603u,5655598u);r4=p;pc=t;goto out;}
L564c33:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5655603u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5655605u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5655607u);r4=p;}
r1=(148u+r4);
ST(u32,4,(172u+r4),15u,5655615u);
ST(u32,4,(168u+r4),0u,5655626u);
ST(u8,1,(152u+r4),0u,5655637u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5655650u,5655645u);r4=p;pc=t;goto out;}
L564c62:steps+=11;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(208u+r4),r7,5655652u);
ST(u32,4,(188u+r4),15u,5655659u);
ST(u32,4,(184u+r4),r7,5655670u);
ST(u8,1,(168u+r4),0u,5655677u);
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5655692u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5655693u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5655694u);r4=p;}
ST(u8,1,(220u+r4),1u,5655695u);
{u32 t=5658704u,p=r4-4;ST(u32,4,p,5655708u,5655703u);r4=p;pc=t;goto out;}
L564c9c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L564db5;
L564ca4:steps+=2;
{u32 x=LD(u32,4,(156u+r4),5655716u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L564e04;
L564cb2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5655730u);r4=p;}
r1=(140u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5655743u,5655738u);r4=p;pc=t;goto out;}
L564cbf:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5655743u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564e04;
L564cc8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5655752u);r4=p;}
r1=(140u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5655765u,5655760u);r4=p;pc=t;goto out;}
L564cd5:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5655765u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564e04;
L564cde:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5655774u);r4=p;}
r1=(140u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5655788u,5655783u);r4=p;pc=t;goto out;}
L564cec:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5655788u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564e04;
L564cf5:steps+=2;
r6=(24u+r4);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5655806u,5655801u);r4=p;pc=t;goto out;}
L564cfe:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655806u);r4=p;}
r7=7386312u;
r6=(112u+r4);
ST(u8,1,(212u+r4),2u,5655816u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5655829u,5655824u);r4=p;pc=t;goto out;}
L564d15:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5655839u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655840u);r4=p;}
r6=(88u+r4);
ST(u8,1,(216u+r4),3u,5655845u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5655858u,5655853u);r4=p;pc=t;goto out;}
L564d32:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655858u);r4=p;}
r7=7386304u;
r6=(64u+r4);
ST(u8,1,(220u+r4),4u,5655868u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5655881u,5655876u);r4=p;pc=t;goto out;}
L564d49:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5655884u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5655886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655888u);r4=p;}
r1=(176u+r4);
ST(u8,1,(220u+r4),5u,5655896u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5655909u,5655904u);r4=p;pc=t;goto out;}
L564d65:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5655916u,5655911u);r4=p;pc=t;goto out;}
L564d6c:steps+=2;
r1=(80u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5655925u,5655920u);r4=p;pc=t;goto out;}
L564d75:steps+=2;
r1=(108u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5655934u,5655929u);r4=p;pc=t;goto out;}
L564d7e:steps+=3;
r1=(24u+r4);
ST(u8,1,(208u+r4),1u,5655938u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5655951u,5655946u);r4=p;pc=t;goto out;}
L564d8f:steps+=6;
r6=LD(u32,4,(8u+r5),5655951u);
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5655961u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5655962u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5655963u);r4=p;}
{u32 t=5652176u,p=r4-4;ST(u32,4,p,5655969u,5655964u);r4=p;pc=t;goto out;}
L564da1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564dd4;
L564da5:steps+=5;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5655980u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5655981u);r4=p;}
r1=r6;
{u32 t=5657952u,p=r4-4;ST(u32,4,p,5655989u,5655984u);r4=p;pc=t;goto out;}
L564db5:steps+=2;
r1=(164u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5656001u,5655996u);r4=p;pc=t;goto out;}
L564dc1:steps+=2;
r1=(136u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5656013u,5656008u);r4=p;pc=t;goto out;}
L564dcd:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L564fff;
L564dd4:steps+=3;
r0=(164u+r4);
r6=(24u+r4);
{u32 t=5451680u,p=r4-4;ST(u32,4,p,5656036u,5656031u);r4=p;pc=t;goto out;}
L564de4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656036u);r4=p;}
ST(u8,1,(212u+r4),6u,5656037u);
{u32 t=5451360u,p=r4-4;ST(u32,4,p,5656050u,5656045u);r4=p;pc=t;goto out;}
L564df2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
ST(u8,1,(208u+r4),1u,5656055u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5656068u,5656063u);r4=p;pc=t;goto out;}
L564e04:steps+=5;
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5656075u);r4=p;}
r7=7386304u;
r6=(28u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5656090u,5656085u);r4=p;pc=t;goto out;}
L564e1a:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656093u);r4=p;}
r0=LD(u32,4,(8u+r5),5656094u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656097u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5656098u);r4=p;}
ST(u8,1,(220u+r4),7u,5656099u);
{u32 t=5652176u,p=r4-4;ST(u32,4,p,5656112u,5656107u);r4=p;pc=t;goto out;}
L564e30:steps+=4;
r1=r6;
ST(u8,1,(23u+r4),((r0>>0)&255u),5656114u);
ST(u8,1,(208u+r4),1u,5656118u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5656131u,5656126u);r4=p;pc=t;goto out;}
L564e43:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5656131u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5655989u;goto out_flags;}goto L564db5;}
L564e4e:steps+=2;
{u32 x=LD(u8,1,(12440u+r3),5656142u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564eef;
L564e5b:steps+=5;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5656162u);r4=p;}
r7=7386320u;
r6=(28u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5656177u,5656172u);r4=p;pc=t;goto out;}
L564e71:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),5656180u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5656183u);r4=p;}
r1=r3;
ST(u8,1,(212u+r4),8u,5656186u);
{u32 t=5653280u,p=r4-4;ST(u32,4,p,5656199u,5656194u);r4=p;pc=t;goto out;}
L564e87:steps+=4;
r1=r6;
ST(u8,1,(23u+r4),((r0>>0)&255u),5656201u);
ST(u8,1,(208u+r4),1u,5656205u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5656218u,5656213u);r4=p;pc=t;goto out;}
L564e9a:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5656218u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564eef;
L564ea1:steps+=5;
r1=LD(u32,4,(8u+r5),5656225u);
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656235u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5656236u);r4=p;}
{u32 t=5657952u,p=r4-4;ST(u32,4,p,5656242u,5656237u);r4=p;pc=t;goto out;}
L564eb2:steps+=4;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5656249u);r4=p;}
r6=(28u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5656259u,5656254u);r4=p;pc=t;goto out;}
L564ec3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(208u+r4),9u,5656262u);
L564ece:steps+=2;
r2=LD(u32,4,(8u+r5),5656270u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5656273u);r4=p;}
L564ed2:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5656274u);r4=p;}
r2=r0;
r1=(172u+r4);
{u32 t=5657088u,p=r4-4;ST(u32,4,p,5656289u,5656284u);r4=p;pc=t;goto out;}
L564ee1:steps+=2;
r1=(24u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5656298u,5656293u);r4=p;pc=t;goto out;}
L564eea:steps+=1;
{if(steps>=X->end){pc=5655989u;goto out_flags;}goto L564db5;}
L564eef:steps+=5;
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656310u);r4=p;}
r7=7322356u;
r6=(28u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5656325u,5656320u);r4=p;pc=t;goto out;}
L564f05:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=LD(u32,4,(8u+r5),5656328u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5656331u);r4=p;}
r1=r3;
ST(u8,1,(212u+r4),10u,5656334u);
{u32 t=5653936u,p=r4-4;ST(u32,4,p,5656347u,5656342u);r4=p;pc=t;goto out;}
L564f1b:steps+=4;
r1=(24u+r4);
ST(u8,1,(23u+r4),((r0>>0)&255u),5656351u);
ST(u8,1,(208u+r4),1u,5656355u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5656368u,5656363u);r4=p;pc=t;goto out;}
L564f30:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5656368u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564f6c;
L564f37:steps+=5;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5656382u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5656383u);r4=p;}
r1=r6;
{u32 t=5657952u,p=r4-4;ST(u32,4,p,5656391u,5656386u);r4=p;pc=t;goto out;}
L564f47:steps+=4;
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5656398u);r4=p;}
r6=(28u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5656408u,5656403u);r4=p;pc=t;goto out;}
L564f58:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),5656411u);
ST(u8,1,(208u+r4),11u,5656414u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5656422u);r4=p;}
{if(steps>=X->end){pc=5656274u;goto out_flags;}goto L564ed2;}
L564f6c:steps+=5;
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5656435u);r4=p;}
r7=7386328u;
r6=(28u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5656450u,5656445u);r4=p;pc=t;goto out;}
L564f82:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=LD(u32,4,(8u+r5),5656453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656456u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5656457u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5656458u);r4=p;}
ST(u8,1,(220u+r4),12u,5656459u);
{u32 t=5654384u,p=r4-4;ST(u32,4,p,5656472u,5656467u);r4=p;pc=t;goto out;}
L564f98:steps+=4;
r1=(24u+r4);
ST(u8,1,(23u+r4),((r0>>0)&255u),5656476u);
ST(u8,1,(208u+r4),1u,5656480u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5656493u,5656488u);r4=p;pc=t;goto out;}
L564fad:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5656493u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L564fe5;
L564fb4:steps+=5;
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656507u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5656508u);r4=p;}
r1=r6;
{u32 t=5657952u,p=r4-4;ST(u32,4,p,5656516u,5656511u);r4=p;pc=t;goto out;}
L564fc4:steps+=4;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5656523u);r4=p;}
r6=(28u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5656533u,5656528u);r4=p;pc=t;goto out;}
L564fd5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(208u+r4),13u,5656536u);
{if(steps>=X->end){pc=5656270u;goto out_flags;}goto L564ece;}
L564fe5:steps+=2;
r1=(164u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5656561u,5656556u);r4=p;pc=t;goto out;}
L564ff1:steps+=2;
r1=(136u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5656573u,5656568u);r4=p;pc=t;goto out;}
L564ffd:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L564fff:steps+=9;
r1=LD(u32,4,(200u+r4),5656575u);
ST(u32,4,(0u+X->fs),r1,5656582u);
{u32 x=LD(u32,4,r4,5656589u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5656590u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5656591u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5656592u);r4+=4;r3=x;}
r1=LD(u32,4,(176u+r4),5656593u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5656607u,5656602u);r4=p;pc=t;goto out;}
L56501f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5656609u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5656610u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5656624u:goto L565030;
case 5656642u:goto L565042;
case 5656651u:goto L56504b;
case 5656656u:goto L565050;
case 5656659u:goto L565053;
case 5656674u:goto L565062;
case 5656678u:goto L565066;
case 5656692u:goto L565074;
case 5656704u:goto L565080;
case 5656709u:goto L565085;
case 5656719u:goto L56508f;
case 5656729u:goto L565099;
case 5656738u:goto L5650a2;
case 5656750u:goto L5650ae;
case 5656754u:goto L5650b2;
default:goto out_flags;}
L565030:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5656624u);r4=p;}
r3=LD(u32,4,(8u+r4),5656625u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5656629u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5656630u);r4=p;}
r5=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5656633u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(1028u+r5);
L565042:steps+=3;
{u32 x=LD(u32,4,(24u+r3),5656642u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r3),5656646u);
if(cf)goto L565050;
L56504b:steps+=2;
r0=LD(u32,4,(4u+r3),5656651u);
goto L565053;
L565050:steps+=1;
r0=(4u+r3);
L565053:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5656659u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656660u);r4=p;}
r0=LD(u32,4,(20u+r6),5656661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656664u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5656665u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5656674u,5656669u);r4=p;pc=t;goto out;}
L565062:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565099;
L565066:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5656642u;goto out_flags;}goto L565042;}
L565074:steps+=3;
r6=255u;
r0=(1024u+r5);

L565080:steps+=2;
{u32 x=LD(u32,4,(0u+r0),5656704u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5650a2;
L565085:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5656704u;goto out_flags;}goto L565080;}
L56508f:steps+=6;
{u32 x=LD(u32,4,r4,5656719u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5656720u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5656721u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5656725u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5656726u);r4+=8;goto out;}
L565099:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,5656731u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5656732u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5656733u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5656734u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5656735u);r4+=8;goto out;}
L5650a2:steps+=6;
r2=LD(u32,4,(0u+r5),5656738u);
r0=LD(u32,4,(12u+r2),5656741u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5656744u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5656745u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5656750u,5656748u);r4=p;pc=t;goto out;}
L5650ae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5656719u;goto out_flags;}goto L56508f;}
L5650b2:steps+=6;
{u32 x=LD(u32,4,r4,5656754u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5656757u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5656758u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5656759u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5656760u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5650c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5656768u:goto L5650c0;
case 5656784u:goto L5650d0;
case 5656792u:goto L5650d8;
case 5656828u:goto L5650fc;
default:goto out_flags;}
L5650c0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5656768u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5656769u);r4=p;}
r7=LD(u32,4,(12u+r4),5656770u);
r6=r1;
r0=LD(u32,4,(4u+r6+(r7<<2)),5656776u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5650fc;
L5650d0:steps+=4;
r1=LD(u32,4,(0u+r0),5656784u);
r2=LD(u32,4,(8u+r1),5656786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5656789u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5656792u,5656790u);r4=p;pc=t;goto out;}
L5650d8:steps+=7;
r0=(0u+(r7<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5656799u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5656803u);r4=p;}
r1=(1028u+r6+(r0<<2));
ST(u32,4,(4u+r6+(r7<<2)),0u,5656815u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5656828u,5656823u);r4=p;pc=t;goto out;}
L5650fc:steps+=3;
{u32 x=LD(u32,4,r4,5656828u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5656829u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5656830u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5656848u:goto L565110;
case 5656853u:goto L565115;
case 5656858u:goto L56511a;
case 5656871u:goto L565127;
case 5656874u:goto L56512a;
default:goto out_flags;}
L565110:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L565115:steps+=2;
{u32 x=LD(u32,4,(0u+r1),5656853u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56512a;
L56511a:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5656853u;goto out_flags;}goto L565115;}
L565127:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56512a:steps+=1;
{pc=LD(u32,4,r4,5656874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5656880u:goto L565130;
case 5656888u:goto L565138;
case 5656894u:goto L56513e;
case 5656897u:goto L565141;
case 5656902u:goto L565146;
case 5656905u:goto L565149;
case 5656911u:goto L56514f;
case 5656914u:goto L565152;
case 5656920u:goto L565158;
case 5656923u:goto L56515b;
case 5656931u:goto L565163;
default:goto out_flags;}
L565130:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(64u+r0);
L565138:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r1),5656888u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565141;
L56513e:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L565141:steps+=2;
{u32 x=LD(u32,4,(0u+r1),5656897u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565149;
L565146:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L565149:steps+=2;
{u32 x=LD(u32,4,(4u+r1),5656905u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565152;
L56514f:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L565152:steps+=2;
{u32 x=LD(u32,4,(8u+r1),5656914u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56515b;
L565158:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L56515b:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=5656888u;goto out_flags;}goto L565138;}
L565163:steps+=1;
{pc=LD(u32,4,r4,5656931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5656944u:goto L565170;
case 5656955u:goto L56517b;
case 5656971u:goto L56518b;
default:goto out_flags;}
L565170:steps+=3;
r0=LD(u32,4,(4u+r4),5656944u);
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56518b;
L56517b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5656955u;if(X->exec(X->cpu,3,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5656955u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5656959u;if(X->exec(X->cpu,5,211527139337224ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5656959u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5656968u);r4+=16;goto out;}
L56518b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5656973u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5656976u:goto L565190;
case 5656987u:goto L56519b;
case 5657003u:goto L5651ab;
default:goto out_flags;}
L565190:steps+=3;
r0=LD(u32,4,(4u+r4),5656976u);
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5651ab;
L56519b:steps+=4;
r2=LD(u32,4,(8u+r4),5656987u);
ST(u32,4,(11272u+r1+(r0<<2)),r2,5656991u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5657000u);r4+=12;goto out;}
L5651ab:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5657005u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5651b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5657008u:goto L5651b0;
case 5657021u:goto L5651bd;
case 5657026u:goto L5651c2;
case 5657029u:goto L5651c5;
case 5657052u:goto L5651dc;
case 5657059u:goto L5651e3;
case 5657063u:goto L5651e7;
case 5657075u:goto L5651f3;
case 5657082u:goto L5651fa;
default:goto out_flags;}
L5651b0:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,5657010u);
ST(u32,4,(4u+r7),r0,5657012u);
{u32 x=LD(u32,4,(24u+r1),5657015u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5651c2;
L5651bd:steps+=2;
r1=LD(u32,4,(4u+r1),5657021u);
goto L5651c5;
L5651c2:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5651c5:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657029u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657030u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657032u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5657034u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657036u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657038u);r4=p;}
{u32 x=2147483648u,p=r4-4;ST(u32,4,p,x,5657040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657045u);r4=p;}
{u32 t=LD(u32,4,(7229780u),5657046u),p=r4-4;ST(u32,4,p,5657052u,5657046u);r4=p;pc=t;goto out;}
L5651dc:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5651e7;
L5651e3:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5657061u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5657062u);r4+=4;goto out;}
L5651e7:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5657063u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657064u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657068u);r4=p;}
{u32 t=LD(u32,4,(7229652u),5657069u),p=r4-4;ST(u32,4,p,5657075u,5657069u);r4=p;pc=t;goto out;}
L5651f3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657075u);r4=p;}
{u32 t=LD(u32,4,(7229592u),5657076u),p=r4-4;ST(u32,4,p,5657082u,5657076u);r4=p;pc=t;goto out;}
L5651fa:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5657084u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5657085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5657088u:goto L565200;
case 5657109u:goto L565215;
case 5657121u:goto L565221;
case 5657167u:goto L56524f;
case 5657171u:goto L565253;
case 5657177u:goto L565259;
case 5657182u:goto L56525e;
case 5657185u:goto L565261;
case 5657196u:goto L56526c;
case 5657205u:goto L565275;
case 5657232u:goto L565290;
case 5657244u:goto L56529c;
case 5657270u:goto L5652b6;
case 5657285u:goto L5652c5;
case 5657300u:goto L5652d4;
case 5657324u:goto L5652ec;
case 5657334u:goto L5652f6;
case 5657380u:goto L565324;
case 5657413u:goto L565345;
case 5657419u:goto L56534b;
case 5657452u:goto L56536c;
case 5657475u:goto L565383;
case 5657490u:goto L565392;
case 5657505u:goto L5653a1;
case 5657523u:goto L5653b3;
case 5657541u:goto L5653c5;
case 5657556u:goto L5653d4;
case 5657571u:goto L5653e3;
case 5657586u:goto L5653f2;
case 5657610u:goto L56540a;
case 5657643u:goto L56542b;
case 5657658u:goto L56543a;
case 5657673u:goto L565449;
case 5657682u:goto L565452;
case 5657687u:goto L565457;
case 5657690u:goto L56545a;
case 5657705u:goto L565469;
case 5657720u:goto L565478;
case 5657748u:goto L565494;
case 5657763u:goto L5654a3;
case 5657781u:goto L5654b5;
case 5657792u:goto L5654c0;
case 5657812u:goto L5654d4;
case 5657827u:goto L5654e3;
case 5657842u:goto L5654f2;
case 5657860u:goto L565504;
case 5657866u:goto L56550a;
case 5657879u:goto L565517;
case 5657888u:goto L565520;
case 5657910u:goto L565536;
case 5657937u:goto L565551;
default:goto out_flags;}
L565200:steps+=10;
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5657091u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5657092u);r4=p;}
r5=LD(u32,4,(80u+r4),5657093u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657097u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(20u+r6),5657100u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5657104u);r4=p;}
r3=r2;
if(zf)goto L565290;
L565215:steps+=3;
r7=LD(u32,4,(92u+r4),5657109u);
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L565290;
L565221:steps+=17;
r0=LD(u32,4,(8200u+r5+(r7<<2)),5657121u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657128u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657130u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657132u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657138u);r4=p;}
ST(u32,4,(52u+r4),r0,5657139u);
r0=LD(u32,4,(4u+r5+(r7<<2)),5657143u);
r1=LD(u32,4,(0u+r0),5657147u);
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657153u);r4=p;}
r2=LD(u32,4,(56u+r4),5657154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657158u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657161u);r4=p;}
r0=LD(u32,4,(44u+r1),5657162u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5657167u,5657165u);r4=p;pc=t;goto out;}
L56524f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L565290;
L565253:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5657171u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56525e;
L565259:steps+=2;
r6=LD(u32,4,(4u+r6),5657177u);
goto L565261;
L56525e:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L565261:steps+=3;
{u32 x=7373372u,p=r4-4;ST(u32,4,p,x,5657185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657190u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5657196u,5657191u);r4=p;pc=t;goto out;}
L56526c:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L56529c;
L565275:steps+=11;
r2=LD(u32,4,(28u+r4),5657205u);
r5=LD(u32,4,(4u+r5+(r7<<2)),5657209u);
r0=LD(u32,4,(32u+r4),5657213u);
r1=LD(u32,4,(0u+r5),5657217u);
r1=LD(u32,4,(76u+r1),5657220u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657223u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657225u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657228u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5657229u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5657232u,5657230u);r4=p;pc=t;goto out;}
L565290:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5657234u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5657235u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5657236u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5657237u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5657241u);r4+=12;goto out;}
L56529c:steps+=8;
r2=LD(u32,4,(36u+r4),5657244u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657248u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5657249u);r4=p;}
{u32 x=r2,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657254u);r4=p;}
{u32 x=7386248u,p=r4-4;ST(u32,4,p,x,5657256u);r4=p;}
ST(u32,4,(40u+r4),r2,5657261u);
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657270u,5657265u);r4=p;pc=t;goto out;}
L5652b6:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657270u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657271u);r4=p;}
r0=(48u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5657277u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657279u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657285u,5657280u);r4=p;pc=t;goto out;}
L5652c5:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657285u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5657286u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657288u);r4=p;}
{u32 x=7386256u,p=r4-4;ST(u32,4,p,x,5657290u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657300u,5657295u);r4=p;pc=t;goto out;}
L5652d4:steps+=10;
r0=LD(u32,4,(4u+r5+(r7<<2)),5657300u);
r1=LD(u32,4,(0u+r0),5657304u);
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657313u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657314u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657316u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657318u);r4=p;}
r0=LD(u32,4,(20u+r1),5657319u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5657324u,5657322u);r4=p;pc=t;goto out;}
L5652ec:steps+=3;
r1=LD(u32,4,(44u+r4),5657324u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657328u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5657334u,5657329u);r4=p;pc=t;goto out;}
L5652f6:steps+=18;
r2=LD(u32,4,(96u+r4),5657334u);
r7=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,5657342u);
ST(u32,4,(4u+r7),r0,5657344u);
ST(u32,4,(8u+r7),r0,5657347u);
ST(u32,4,(12u+r7),r0,5657350u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(16u+r7),((r0>>0)&65535u),5657356u);
r0=LD(u32,4,(4u+r5+(r2<<2)),5657360u);
r2=LD(u32,4,(44u+r4),5657364u);
r1=LD(u32,4,(0u+r0),5657368u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657370u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657372u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5657373u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657374u);r4=p;}
r0=LD(u32,4,(20u+r1),5657375u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5657380u,5657378u);r4=p;pc=t;goto out;}
L565324:steps+=21;
ST(u32,4,(60u+r4),1u,5657380u);
r2=LD(u16,2,(2u+r7),5657388u);
ST(u32,4,(68u+r4),r2,5657392u);
r1=LD(u32,4,(4u+r7),5657396u);
ST(u32,4,(48u+r4),r1,5657399u);
r0=LD(u16,2,(14u+r7),5657403u);
ST(u32,4,(64u+r4),r0,5657407u);
r0=((r0>>0)&65535u);
r2=((r2>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=((r0>>0)&65535u);
ST(u32,4,(56u+r4),r0,5657432u);
r0=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5657442u);r4=p;}
ST(u32,4,(56u+r4),r0,5657443u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5657452u,5657447u);r4=p;pc=t;goto out;}
L565345:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5657413u;if(X->exec(X->cpu,33,67920612818944ull,17179869367ull,0ull)){X->fault=3;*X->steps=steps;return 5657413u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5657416u;if(X->exec(X->cpu,33,67920612818944ull,296352743424ull,0ull)){X->fault=3;*X->steps=steps;return 5657416u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=5657418u;X->fault=2;goto fault;
L56534b:steps+=1;
{pc=LD(u32,4,r4,5657419u);r4+=33693;goto out;}
L56536c:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657452u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5657453u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657455u);r4=p;}
{u32 x=7386264u,p=r4-4;ST(u32,4,p,x,5657457u);r4=p;}
ST(u32,4,(44u+r4),16u,5657462u);
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657475u,5657470u);r4=p;pc=t;goto out;}
L565383:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657475u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5657476u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657478u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657484u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657490u,5657485u);r4=p;pc=t;goto out;}
L565392:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657490u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657491u);r4=p;}
r2=(104u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5657497u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657499u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657505u,5657500u);r4=p;pc=t;goto out;}
L5653a1:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657505u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657506u);r4=p;}
r0=(128u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5657515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657517u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657523u,5657518u);r4=p;pc=t;goto out;}
L5653b3:steps+=7;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657526u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657527u);r4=p;}
r1=(56u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5657533u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657535u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657541u,5657536u);r4=p;pc=t;goto out;}
L5653c5:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657541u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657542u);r4=p;}
r2=(76u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5657548u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657550u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657556u,5657551u);r4=p;pc=t;goto out;}
L5653d4:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657556u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657557u);r4=p;}
r0=(96u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5657563u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657565u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657571u,5657566u);r4=p;pc=t;goto out;}
L5653e3:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657571u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657572u);r4=p;}
r1=(120u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5657578u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657580u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657586u,5657581u);r4=p;pc=t;goto out;}
L5653f2:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(72u+r4);
r1=r3;
ST(u32,4,(72u+r4),r0,5657597u);
ST(u32,4,(76u+r4),r0,5657601u);
{u32 t=5657008u,p=r4-4;ST(u32,4,p,5657610u,5657605u);r4=p;pc=t;goto out;}
L56540a:steps+=10;
r0=LD(u16,2,(20u+r3),5657610u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657614u);r4=p;}
r2=((r0>>0)&65535u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5657618u);r4=p;}
{u32 x=r2,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657623u);r4=p;}
{u32 x=7386272u,p=r4-4;ST(u32,4,p,x,5657625u);r4=p;}
ST(u32,4,(56u+r4),r0,5657630u);
ST(u32,4,(40u+r4),r2,5657634u);
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657643u,5657638u);r4=p;pc=t;goto out;}
L56542b:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657643u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657644u);r4=p;}
r0=(48u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5657650u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657652u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657658u,5657653u);r4=p;pc=t;goto out;}
L56543a:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657658u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657659u);r4=p;}
r1=(80u+r4);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5657665u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657667u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657673u,5657668u);r4=p;pc=t;goto out;}
L565449:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r3),5657676u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L565457;
L565452:steps+=2;
r3=LD(u32,4,(4u+r3),5657682u);
goto L56545a;
L565457:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L56545a:steps+=6;
r2=LD(u16,2,(40u+r4),5657690u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657695u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657696u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657697u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5657699u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657705u,5657700u);r4=p;pc=t;goto out;}
L565469:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657705u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657706u);r4=p;}
r0=(96u+r4);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5657712u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657714u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657720u,5657715u);r4=p;pc=t;goto out;}
L565478:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657720u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5657721u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657723u);r4=p;}
{u32 x=7386280u,p=r4-4;ST(u32,4,p,x,5657725u);r4=p;}
ST(u32,4,(72u+r4),1u,5657730u);
ST(u8,1,(71u+r4),247u,5657738u);
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657748u,5657743u);r4=p;pc=t;goto out;}
L565494:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657748u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657749u);r4=p;}
r1=(80u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5657755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657757u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657763u,5657758u);r4=p;pc=t;goto out;}
L5654a3:steps+=7;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657766u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657767u);r4=p;}
r2=(31u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657773u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657775u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657781u,5657776u);r4=p;pc=t;goto out;}
L5654b5:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),5657786u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5654d4;
L5654c0:steps+=6;
r1=LD(u32,4,(32u+r4),5657792u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5657796u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r0+(r1<<0)),5657800u),y=(((r2>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0+(r1<<0)),z,5657800u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),5657806u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5657792u;goto out_flags;}goto L5654c0;}
L5654d4:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657812u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5657813u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657815u);r4=p;}
{u32 x=7386288u,p=r4-4;ST(u32,4,p,x,5657817u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657827u,5657822u);r4=p;pc=t;goto out;}
L5654e3:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657827u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657828u);r4=p;}
r0=(60u+r4);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5657834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657836u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657842u,5657837u);r4=p;pc=t;goto out;}
L5654f2:steps+=7;
r1=LD(u32,4,(68u+r4),5657842u);
r2=LD(u32,4,(64u+r4),5657846u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657850u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657851u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5657852u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5657854u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5657860u,5657855u);r4=p;pc=t;goto out;}
L565504:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657860u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5657866u,5657861u);r4=p;pc=t;goto out;}
L56550a:steps+=5;
r1=LD(u32,4,(80u+r4),5657866u);
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L565536;
L565517:steps+=1;
goto L565520;
L565520:steps+=7;
r1=LD(u32,4,(32u+r4),5657888u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5657892u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r0+(r1<<0)),5657896u),y=(((r2>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0+(r1<<0)),z,5657896u);}
r1=LD(u32,4,(28u+r4),5657899u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5657888u;goto out_flags;}goto L565520;}
L565536:steps+=11;
r0=LD(u32,4,(92u+r4),5657910u);
r5=LD(u32,4,(4u+r5+(r0<<2)),5657914u);
r0=LD(u32,4,(32u+r4),5657918u);
r2=LD(u32,4,(0u+r5),5657922u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657925u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5657927u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5657929u);r4=p;}
r1=LD(u32,4,(76u+r2),5657930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657933u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5657934u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5657937u,5657935u);r4=p;pc=t;goto out;}
L565551:steps+=8;
{u32 x=LD(u32,4,r4,5657937u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5657938u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5657941u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5657945u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5657949u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5657952u:goto L565560;
case 5658011u:goto L56559b;
case 5658019u:goto L5655a3;
case 5658037u:goto L5655b5;
case 5658049u:goto L5655c1;
case 5658074u:goto L5655da;
case 5658098u:goto L5655f2;
case 5658125u:goto L56560d;
case 5658143u:goto L56561f;
case 5658163u:goto L565633;
case 5658171u:goto L56563b;
case 5658206u:goto L56565e;
case 5658214u:goto L565666;
case 5658235u:goto L56567b;
case 5658245u:goto L565685;
case 5658287u:goto L5656af;
case 5658351u:goto L5656ef;
case 5658372u:goto L565704;
case 5658386u:goto L565712;
case 5658400u:goto L565720;
case 5658414u:goto L56572e;
case 5658423u:goto L565737;
case 5658437u:goto L565745;
case 5658450u:goto L565752;
case 5658460u:goto L56575c;
case 5658466u:goto L565762;
case 5658492u:goto L56577c;
case 5658500u:goto L565784;
case 5658514u:goto L565792;
case 5658545u:goto L5657b1;
case 5658574u:goto L5657ce;
case 5658597u:goto L5657e5;
case 5658622u:goto L5657fe;
case 5658629u:goto L565805;
case 5658641u:goto L565811;
case 5658653u:goto L56581d;
case 5658662u:goto L565826;
case 5658666u:goto L56582a;
case 5658668u:goto L56582c;
default:goto out_flags;}
L565560:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5657952u);r4=p;}
{u32 x=7109718u,p=r4-4;ST(u32,4,p,x,5657954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5657959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657965u);r4=p;}
{u32 x=r4,y=(212u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5657972u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5657973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5657974u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5657975u);r4=p;}
r0=LD(u32,4,(7721152u),5657976u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5657983u);r4=p;}
r0=(232u+r4);
ST(u32,4,(0u+X->fs),r0,5657991u);
r3=r1;
r5=LD(u32,4,(248u+r4),5657999u);
{u32 t=5494432u,p=r4-4;ST(u32,4,p,5658011u,5658006u);r4=p;pc=t;goto out;}
L56559b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56582a;
L5655a3:steps+=4;
r7=LD(u32,4,(252u+r4),5658019u);
r0=LD(u32,4,(20u+r7),5658026u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56582a;
L5655b5:steps+=2;
{u32 x=r3,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L56582a;
L5655c1:steps+=5;
r6=LD(u32,4,(8200u+r5+(r3<<2)),5658049u);
{u32 x=7380684u,p=r4-4;ST(u32,4,p,x,5658056u);r4=p;}
r1=(68u+r4);
ST(u32,4,(48u+r4),r6,5658065u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5658074u,5658069u);r4=p;pc=t;goto out;}
L5655da:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5658074u);r4=p;}
r7=(180u+r4);
ST(u32,4,(244u+r4),0u,5658082u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5658098u,5658093u);r4=p;pc=t;goto out;}
L5655f2:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(18u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658104u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658109u);r4=p;}
r7=r0;
ST(u8,1,(248u+r4),1u,5658112u);
{u32 t=5495312u,p=r4-4;ST(u32,4,p,5658125u,5658120u);r4=p;pc=t;goto out;}
L56560d:steps+=4;
r7=r0;
r1=(176u+r4);
ST(u32,4,(40u+r4),r7,5658134u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5658143u,5658138u);r4=p;pc=t;goto out;}
L56561f:steps+=3;
r1=(64u+r4);
ST(u32,4,(240u+r4),4294967295u,5658147u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5658163u,5658158u);r4=p;pc=t;goto out;}
L565633:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56582a;
L56563b:steps+=15;
r0=LD(u32,4,(4u+r5+(r3<<2)),5658171u);
r2=LD(u32,4,(0u+r0),5658175u);
r2=LD(u32,4,(44u+r2),5658177u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5658180u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5658182u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5658184u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658190u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658195u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5658196u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5658197u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658199u);r4=p;}
ST(u32,4,(52u+r4),r7,5658200u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5658206u,5658204u);r4=p;pc=t;goto out;}
L56565e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56582a;
L565666:steps+=9;
r0=LD(u32,4,(4u+r5+(r3<<2)),5658214u);
r1=LD(u32,4,(0u+r0),5658218u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658224u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5658225u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5658227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658229u);r4=p;}
r0=LD(u32,4,(20u+r1),5658230u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5658235u,5658233u);r4=p;pc=t;goto out;}
L56567b:steps+=3;
r1=LD(u32,4,(24u+r4),5658235u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658239u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5658245u,5658240u);r4=p;pc=t;goto out;}
L565685:steps+=17;
r6=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,5658249u);
ST(u32,4,(4u+r6),r0,5658251u);
ST(u32,4,(8u+r6),r0,5658254u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,5658260u);
ST(u16,2,(16u+r6),((r0>>0)&65535u),5658263u);
r1=LD(u32,4,(24u+r4),5658267u);
r0=LD(u32,4,(4u+r5+(r3<<2)),5658271u);
r2=LD(u32,4,(0u+r0),5658275u);
r2=LD(u32,4,(20u+r2),5658277u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5658280u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5658283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658284u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5658287u,5658285u);r4=p;pc=t;goto out;}
L5656af:steps+=20;
r1=LD(u16,2,(2u+r6),5658287u);
r0=LD(u16,2,(14u+r6),5658291u);
ST(u32,4,(56u+r4),r0,5658295u);
r0=((r0>>0)&65535u);
r7=LD(u32,4,(4u+r6),5658302u);
ST(u32,4,(60u+r4),r1,5658305u);
r1=((r1>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=((r0>>0)&65535u);
r2=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5658333u);r4=p;}
ST(u32,4,(52u+r4),r7,5658334u);
ST(u32,4,(40u+r4),r0,5658338u);
ST(u32,4,(56u+r4),r2,5658342u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5658351u,5658346u);r4=p;pc=t;goto out;}
L5656ef:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=4u;
r0=(44u+r4);
r6=(20u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5658372u,5658367u);r4=p;pc=t;goto out;}
L565704:steps+=3;
r7=2u;
r0=(60u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5658386u,5658381u);r4=p;pc=t;goto out;}
L565712:steps+=3;
r7=4u;
r0=(48u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5658400u,5658395u);r4=p;pc=t;goto out;}
L565720:steps+=3;
r7=2u;
r0=(56u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5658414u,5658409u);r4=p;pc=t;goto out;}
L56572e:steps+=2;
r0=(36u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5658423u,5658418u);r4=p;pc=t;goto out;}
L565737:steps+=3;
r7=4u;
r0=(52u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5658437u,5658432u);r4=p;pc=t;goto out;}
L565745:steps+=3;
r7=LD(u32,4,(28u+r4),5658437u);
r0=LD(u32,4,(32u+r4),5658441u);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5658450u,5658445u);r4=p;pc=t;goto out;}
L565752:steps+=3;
r6=LD(u32,4,(40u+r4),5658450u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5658454u);r4=p;}
{u32 t=5495904u,p=r4-4;ST(u32,4,p,5658460u,5658455u);r4=p;pc=t;goto out;}
L56575c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5658460u);r4=p;}
{u32 t=5495664u,p=r4-4;ST(u32,4,p,5658466u,5658461u);r4=p;pc=t;goto out;}
L565762:steps+=11;
r3=LD(u32,4,(4u+r5+(r3<<2)),5658466u);
r0=LD(u32,4,(0u+r3),5658470u);
r1=LD(u32,4,(28u+r4),5658472u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5658476u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5658478u);r4=p;}
r2=LD(u32,4,(40u+r4),5658480u);
r0=LD(u32,4,(76u+r0),5658484u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658487u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658488u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5658489u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5658492u,5658490u);r4=p;pc=t;goto out;}
L56577c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56582a;
L565784:steps+=3;
{u32 x=7380684u,p=r4-4;ST(u32,4,p,x,5658500u);r4=p;}
r1=(96u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5658514u,5658509u);r4=p;pc=t;goto out;}
L565792:steps+=5;
r3=LD(u32,4,(252u+r4),5658514u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5658521u);r4=p;}
r7=(208u+r4);
ST(u32,4,(244u+r4),2u,5658529u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5658545u,5658540u);r4=p;pc=t;goto out;}
L5657b1:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658548u);r4=p;}
r7=7360872u;
r6=(152u+r4);
ST(u8,1,(244u+r4),3u,5658561u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5658574u,5658569u);r4=p;pc=t;goto out;}
L5657ce:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5658579u);r4=p;}
r7=(124u+r4);
ST(u8,1,(244u+r4),4u,5658584u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5658597u,5658592u);r4=p;pc=t;goto out;}
L5657e5:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658606u);r4=p;}
r0=r6;
ST(u8,1,(244u+r4),5u,5658609u);
{u32 t=5495200u,p=r4-4;ST(u32,4,p,5658622u,5658617u);r4=p;pc=t;goto out;}
L5657fe:steps+=2;
r1=r7;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5658629u,5658624u);r4=p;pc=t;goto out;}
L565805:steps+=2;
r1=(148u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5658641u,5658636u);r4=p;pc=t;goto out;}
L565811:steps+=2;
r1=(204u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5658653u,5658648u);r4=p;pc=t;goto out;}
L56581d:steps+=2;
r1=(92u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5658662u,5658657u);r4=p;pc=t;goto out;}
L565826:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L56582c;
L56582a:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L56582c:steps+=9;
r1=LD(u32,4,(232u+r4),5658668u);
ST(u32,4,(0u+X->fs),r1,5658675u);
{u32 x=LD(u32,4,r4,5658682u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5658683u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5658684u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5658685u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5658686u);r4+=4;r3=x;}
{u32 x=r4,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5658693u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5658704u:goto L565850;
case 5658794u:goto L5658aa;
case 5658821u:goto L5658c5;
case 5658857u:goto L5658e9;
case 5658875u:goto L5658fb;
case 5658888u:goto L565908;
case 5658891u:goto L56590b;
case 5658934u:goto L565936;
case 5658944u:goto L565940;
case 5658947u:goto L565943;
case 5658958u:goto L56594e;
case 5658984u:goto L565968;
case 5658998u:goto L565976;
case 5659012u:goto L565984;
case 5659026u:goto L565992;
case 5659035u:goto L56599b;
case 5659049u:goto L5659a9;
case 5659234u:goto L565a62;
case 5659238u:goto L565a66;
case 5659243u:goto L565a6b;
case 5659248u:goto L565a70;
case 5659250u:goto L565a72;
case 5659278u:goto L565a8e;
case 5659308u:goto L565aac;
case 5659312u:goto L565ab0;
case 5659319u:goto L565ab7;
case 5659332u:goto L565ac4;
case 5659342u:goto L565ace;
case 5659368u:goto L565ae8;
default:goto out_flags;}
L565850:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5658704u);r4=p;}
{u32 x=7109616u,p=r4-4;ST(u32,4,p,x,5658706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5658711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658717u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5658724u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5658725u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5658726u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5658727u);r4=p;}
r0=LD(u32,4,(7721152u),5658728u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658735u);r4=p;}
r0=(156u+r4);
ST(u32,4,(0u+X->fs),r0,5658743u);
r5=LD(u32,4,(172u+r4),5658749u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5658756u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7380684u,p=r4-4;ST(u32,4,p,x,5658760u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),15u,5658769u);
ST(u32,4,(124u+r4),r6,5658780u);
ST(u8,1,(108u+r4),0u,5658784u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5658794u,5658789u);r4=p;pc=t;goto out;}
L5658aa:steps+=5;
r0=LD(u32,4,(180u+r4),5658794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658801u);r4=p;}
r7=(128u+r4);
ST(u32,4,(168u+r4),r6,5658809u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5658821u,5658816u);r4=p;pc=t;goto out;}
L5658c5:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658828u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5658833u);r4=p;}
r3=1u;
r1=(52u+r4);
r2=r0;
ST(u8,1,(172u+r4),((r3>>0)&255u),5658845u);
{u32 t=5494448u,p=r4-4;ST(u32,4,p,5658857u,5658852u);r4=p;pc=t;goto out;}
L5658e9:steps+=4;
r7=16u;
{u32 x=LD(u32,4,(148u+r4),5658862u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r0>>0)&255u),5658869u);
if(cf)goto L56590b;
L5658fb:steps+=3;
r0=LD(u32,4,(128u+r4),5658875u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5658882u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5658888u,5658883u);r4=p;pc=t;goto out;}
L565908:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L56590b:steps+=6;
ST(u32,4,(164u+r4),4294967295u,5658891u);
{u32 x=LD(u32,4,(120u+r4),5658902u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),15u,5658906u);
ST(u32,4,(144u+r4),r6,5658917u);
ST(u8,1,(128u+r4),0u,5658924u);
if(cf)goto L565943;
L565936:steps+=3;
r1=LD(u32,4,(100u+r4),5658934u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5658938u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5658944u,5658939u);r4=p;pc=t;goto out;}
L565940:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L565943:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5658947u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565a70;
L56594e:steps+=6;
r2=LD(u32,4,(32u+r4),5658958u);
r7=4u;
r1=(64u+r4);
r6=(28u+r4);
ST(u32,4,(28u+r4),r2,5658975u);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5658984u,5658979u);r4=p;pc=t;goto out;}
L565968:steps+=3;
r7=2u;
r1=(24u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5658998u,5658993u);r4=p;pc=t;goto out;}
L565976:steps+=3;
r7=4u;
r1=(92u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5659012u,5659007u);r4=p;pc=t;goto out;}
L565984:steps+=3;
r7=2u;
r1=(36u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5659026u,5659021u);r4=p;pc=t;goto out;}
L565992:steps+=2;
r1=(88u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5659035u,5659030u);r4=p;pc=t;goto out;}
L56599b:steps+=3;
r7=4u;
r1=(88u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5659049u,5659044u);r4=p;pc=t;goto out;}
L5659a9:steps+=48;
r7=LD(u32,4,(64u+r4),5659049u);
r0=LD(u32,4,(176u+r4),5659053u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(24u+r4),5659060u)))<<0)&65535u);
ST(u32,4,(8200u+r5+(r0<<2)),r7,5659065u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5659074u);
ST(u32,4,(60u+r4),r0,5659078u);
ST(u32,4,(52u+r4),r0,5659082u);
ST(u32,4,(56u+r4),r0,5659086u);
r6=LD(u32,4,(92u+r4),5659090u);
ST(u16,2,(48u+r4),((r3>>0)&65535u),5659094u);
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(36u+r4),5659099u)))<<0)&65535u);
ST(u16,2,(50u+r4),((r1>>0)&65535u),5659104u);
r1=((r1>>0)&65535u);
r0=((r3>>0)&65535u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(176u+r4),5659118u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=((r0>>0)&65535u);
ST(u16,2,(60u+r4),((r0>>0)&65535u),5659137u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5659147u);
ST(u32,4,(72u+r4),r0,5659151u);
ST(u32,4,(76u+r4),r0,5659155u);
ST(u32,4,(84u+r4),r0,5659159u);
ST(u32,4,(80u+r4),r0,5659163u);
r0=(48u+r4);
ST(u32,4,(84u+r4),r0,5659171u);
r0=LD(u32,4,(12436u+r5),5659175u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5659181u);r4=p;}
r5=(4u+r5+(r1<<2));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5659187u);r4=p;}
ST(u32,4,(64u+r4),r2,5659188u);
r1=(76u+r4);
ST(u32,4,(60u+r4),r6,5659196u);
ST(u16,2,(70u+r4),((r3>>0)&65535u),5659200u);
ST(u32,4,(76u+r4),20u,5659205u);
ST(u32,4,(80u+r4),33002u,5659213u);
ST(u32,4,(84u+r4),r7,5659221u);
r2=LD(u32,4,(0u+r0),5659225u);
r2=LD(u32,4,(12u+r2),5659227u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5659230u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659231u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5659234u,5659232u);r4=p;pc=t;goto out;}
L565a62:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565a8e;
L565a66:steps+=2;
r0=LD(u32,4,(32u+r4),5659238u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659242u);r4=p;}
L565a6b:steps+=1;
{u32 t=5494976u,p=r4-4;ST(u32,4,p,5659248u,5659243u);r4=p;pc=t;goto out;}
L565a70:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L565a72:steps+=9;
r1=LD(u32,4,(156u+r4),5659250u);
ST(u32,4,(0u+X->fs),r1,5659257u);
{u32 x=LD(u32,4,r4,5659264u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5659265u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5659266u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5659267u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5659268u);r4+=4;r3=x;}
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5659275u);r4+=16;goto out;}
L565a8e:steps+=14;
r0=LD(u32,4,(0u+r5),5659278u);
r1=LD(u32,4,(0u+r0),5659281u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5659283u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5659285u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5659287u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5659293u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5659298u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5659299u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5659300u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659302u);r4=p;}
r0=LD(u32,4,(44u+r1),5659303u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5659308u,5659306u);r4=p;pc=t;goto out;}
L565aac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565ab7;
L565ab0:steps+=3;
r1=LD(u32,4,(32u+r4),5659312u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5659316u);r4=p;}
{if(steps>=X->end){pc=5659243u;goto out_flags;}goto L565a6b;}
L565ab7:steps+=3;
r1=LD(u32,4,(40u+r4),5659319u);
r6=(28u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5659332u,5659327u);r4=p;pc=t;goto out;}
L565ac4:steps+=3;
r2=LD(u32,4,(32u+r4),5659332u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5659336u);r4=p;}
{u32 t=5494976u,p=r4-4;ST(u32,4,p,5659342u,5659337u);r4=p;pc=t;goto out;}
L565ace:steps+=11;
r1=LD(u32,4,(44u+r4),5659342u);
r5=LD(u32,4,(0u+r5),5659346u);
r2=LD(u32,4,(40u+r4),5659349u);
r0=LD(u32,4,(0u+r5),5659353u);
r0=LD(u32,4,(76u+r0),5659356u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5659359u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5659361u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5659363u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5659364u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5659365u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5659368u,5659366u);r4=p;pc=t;goto out;}
L565ae8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{if(steps>=X->end){pc=5659250u;goto out_flags;}goto L565a72;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5659376u:goto L565af0;
case 5659433u:goto L565b29;
case 5659456u:goto L565b40;
case 5659461u:goto L565b45;
case 5659467u:goto L565b4b;
case 5659476u:goto L565b54;
case 5659483u:goto L565b5b;
case 5659505u:goto L565b71;
case 5659514u:goto L565b7a;
case 5659516u:goto L565b7c;
case 5659523u:goto L565b83;
case 5659530u:goto L565b8a;
case 5659552u:goto L565ba0;
case 5659563u:goto L565bab;
case 5659565u:goto L565bad;
case 5659567u:goto L565baf;
case 5659602u:goto L565bd2;
case 5659629u:goto L565bed;
default:goto out_flags;}
L565af0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5659376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5659382u);r4=p;}
{u32 x=7062326u,p=r4-4;ST(u32,4,p,x,5659384u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5659389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659395u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5659399u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5659400u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5659401u);r4=p;}
r0=LD(u32,4,(7721152u),5659402u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659409u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,5659414u);
r3=r1;
r7=LD(u32,4,(8u+r5),5659422u);
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L565b40;
L565b29:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(120u+r4),5659435u);
ST(u32,4,(0u+X->fs),r1,5659439u);
{u32 x=LD(u32,4,r4,5659446u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5659447u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5659448u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5659449u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5659452u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5659453u);r4+=8;goto out;}
L565b40:steps+=1;
{u32 t=5651904u,p=r4-4;ST(u32,4,p,5659461u,5659456u);r4=p;pc=t;goto out;}
L565b45:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5659433u;goto out_flags;}goto L565b29;}
L565b4b:steps+=2;
{u32 x=LD(u32,4,(12436u+r3),5659467u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L565b7c;
L565b54:steps+=2;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,5659476u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5659483u,5659478u);r4=p;pc=t;goto out;}
L565b5b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,5659486u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),0u,5659492u);
if(zf)goto L565bad;
L565b71:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5659505u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659506u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5660544u,p=r4-4;ST(u32,4,p,5659514u,5659509u);r4=p;pc=t;goto out;}
L565b7a:steps+=1;
goto L565baf;
L565b7c:steps+=2;
{u32 x=LD(u32,4,(4u+r3+(r7<<2)),5659516u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5659433u;goto out_flags;}goto L565b29;}
L565b83:steps+=2;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,5659523u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5659530u,5659525u);r4=p;pc=t;goto out;}
L565b8a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),r0,5659533u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),1u,5659539u);
if(zf)goto L565bad;
L565ba0:steps+=4;
r1=LD(u32,4,(4u+r3+(r7<<2)),5659552u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5659556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659557u);r4=p;}
{u32 t=5660544u,p=r4-4;ST(u32,4,p,5659563u,5659558u);r4=p;pc=t;goto out;}
L565bab:steps+=1;
goto L565baf;
L565bad:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L565baf:steps+=8;
ST(u32,4,(128u+r4),4294967295u,5659567u);
ST(u32,4,(12296u+r3+(r6<<2)),r0,5659578u);
r2=LD(u32,4,(11272u+r3+(r7<<2)),5659585u);
r1=r0;
r0=LD(u32,4,(0u+r1),5659594u);
r0=LD(u32,4,(12u+r0),5659596u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5659599u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5659602u,5659600u);r4=p;pc=t;goto out;}
L565bd2:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5659602u;if(X->exec(X->cpu,3,242863220728840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5659602u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12296u+r3+(r6<<2)),5659609u);
r2=LD(u32,4,(0u+r1),5659616u);
r0=LD(u32,4,(8u+r2),5659618u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5659624u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5659624u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5659629u,5659627u);r4=p;pc=t;goto out;}
L565bed:steps+=10;
r0=LD(u32,4,(12296u+r3+(r6<<2)),5659629u);
r1=LD(u32,4,(120u+r4),5659636u);
ST(u32,4,(0u+X->fs),r1,5659640u);
{u32 x=LD(u32,4,r4,5659647u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5659648u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5659649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5659650u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5659653u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5659654u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5659664u:goto L565c10;
case 5659680u:goto L565c20;
case 5659686u:goto L565c26;
case 5659694u:goto L565c2e;
case 5659700u:goto L565c34;
case 5659708u:goto L565c3c;
default:goto out_flags;}
L565c10:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5659664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5659665u);r4=p;}
r6=(4u+r1);
r7=256u;
r3=(0u+r3);
L565c20:steps+=3;
r0=LD(u32,4,(0u+r6),5659680u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565c34;
L565c26:steps+=4;
r1=LD(u32,4,(0u+r0),5659686u);
r2=LD(u32,4,(8u+r1),5659688u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659691u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5659694u,5659692u);r4=p;pc=t;goto out;}
L565c2e:steps+=1;
ST(u32,4,(0u+r6),0u,5659694u);
L565c34:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5659680u;goto out_flags;}goto L565c20;}
L565c3c:steps+=3;
{u32 x=LD(u32,4,r4,5659708u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5659709u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5659710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5659712u:goto L565c40;
case 5659728u:goto L565c50;
case 5659734u:goto L565c56;
case 5659742u:goto L565c5e;
case 5659748u:goto L565c64;
case 5659756u:goto L565c6c;
default:goto out_flags;}
L565c40:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5659712u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5659713u);r4=p;}
r6=(12296u+r1);
r7=32u;
r1=(0u+r1);
L565c50:steps+=3;
r1=LD(u32,4,(0u+r6),5659728u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565c64;
L565c56:steps+=4;
r0=LD(u32,4,(0u+r1),5659734u);
r2=LD(u32,4,(0u+r0),5659736u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5659738u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5659742u,5659740u);r4=p;pc=t;goto out;}
L565c5e:steps+=1;
ST(u32,4,(0u+r6),0u,5659742u);
L565c64:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5659728u;goto out_flags;}goto L565c50;}
L565c6c:steps+=3;
{u32 x=LD(u32,4,r4,5659756u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5659757u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5659758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5659760u:goto L565c70;
case 5659776u:goto L565c80;
case 5659782u:goto L565c86;
case 5659789u:goto L565c8d;
case 5659793u:goto L565c91;
case 5659799u:goto L565c97;
case 5659807u:goto L565c9f;
case 5659813u:goto L565ca5;
case 5659821u:goto L565cad;
default:goto out_flags;}
L565c70:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5659760u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5659763u);r4=p;}
{u32 x=r6,y=(12296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=32u;

L565c80:steps+=3;
r1=LD(u32,4,(0u+r6),5659776u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565ca5;
L565c86:steps+=3;
r0=LD(u32,4,(0u+r1),5659782u);
r2=LD(u32,4,(40u+r0),5659784u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5659789u,5659787u);r4=p;pc=t;goto out;}
L565c8d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565ca5;
L565c91:steps+=3;
r1=LD(u32,4,(0u+r6),5659793u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565c9f;
L565c97:steps+=4;
r0=LD(u32,4,(0u+r1),5659799u);
r2=LD(u32,4,(0u+r0),5659801u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5659803u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5659807u,5659805u);r4=p;pc=t;goto out;}
L565c9f:steps+=1;
ST(u32,4,(0u+r6),0u,5659807u);
L565ca5:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5659776u;goto out_flags;}goto L565c80;}
L565cad:steps+=3;
{u32 x=LD(u32,4,r4,5659821u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5659822u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5659823u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5659824u:goto L565cb0;
case 5659840u:goto L565cc0;
case 5659845u:goto L565cc5;
case 5659857u:goto L565cd1;
case 5659862u:goto L565cd6;
case 5659870u:goto L565cde;
default:goto out_flags;}
L565cb0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5659824u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5659825u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5659826u);r4=p;}
r6=(12296u+r1);
r7=32u;
r7=r7;
L565cc0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5659840u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565cd6;
L565cc5:steps+=5;
r1=LD(u32,4,(0u+r6),5659845u);
r0=LD(u32,4,(0u+r1),5659847u);
r2=LD(u32,4,(32u+r0),5659849u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r1),5659852u)))<<0)&255u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5659857u,5659855u);r4=p;pc=t;goto out;}
L565cd1:steps+=2;
r0=LD(u32,4,(0u+r6),5659857u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5659859u);
L565cd6:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5659840u;goto out_flags;}goto L565cc0;}
L565cde:steps+=4;
{u32 x=LD(u32,4,r4,5659870u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5659871u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5659872u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5659873u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5659888u:goto L565cf0;
case 5659933u:goto L565d1d;
case 5659951u:goto L565d2f;
case 5660019u:goto L565d73;
case 5660044u:goto L565d8c;
case 5660113u:goto L565dd1;
case 5660123u:goto L565ddb;
case 5660135u:goto L565de7;
case 5660141u:goto L565ded;
case 5660161u:goto L565e01;
default:goto out_flags;}
L565cf0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5659888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(432u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5659900u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(428u+r4),r0,5659907u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5659914u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5659916u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5659918u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5659920u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659926u);r4=p;}
{u32 t=LD(u32,4,(7230664u),5659927u),p=r4-4;ST(u32,4,p,5659933u,5659927u);r4=p;pc=t;goto out;}
L565d1d:steps+=5;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5659933u);r4=p;}
r1=(228u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5659942u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5659943u);r4=p;}
{u32 t=LD(u32,4,(7230668u),5659945u),p=r4-4;ST(u32,4,p,5659951u,5659945u);r4=p;pc=t;goto out;}
L565d2f:steps+=13;
r1=LD(u32,4,(0u+r4),5659951u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5659954u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5659960u);r4=p;}
r2=(280u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5659968u);r4=p;}
ST(u32,4,(44u+r4),24u,5659969u);
ST(u32,4,(60u+r4),148u,5659977u);
ST(u32,4,(64u+r4),r2,5659985u);
ST(u32,4,(52u+r4),1342373889u,5659989u);
ST(u32,4,(68u+r4),168u,5659997u);
ST(u32,4,(92u+r4),4104u,5660005u);
{u32 t=LD(u32,4,(7230672u),5660013u),p=r4-4;ST(u32,4,p,5660019u,5660013u);r4=p;pc=t;goto out;}
L565d73:steps+=8;
r1=LD(u32,4,(0u+r4),5660019u);
r2=LD(u32,4,(68u+r4),5660022u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5660026u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660032u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660033u);r4=p;}
ST(u32,4,(48u+r4),r2,5660034u);
{u32 t=LD(u32,4,(7230652u),5660038u),p=r4-4;ST(u32,4,p,5660044u,5660038u);r4=p;pc=t;goto out;}
L565d8c:steps+=14;
r2=LD(u32,4,(276u+r4),5660044u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5660051u);r4=p;}
r1=(12u+r4);
ST(u32,4,(16u+r4),r2,5660057u);
r2=LD(u32,4,(4u+r4),5660061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660065u);r4=p;}
r0=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5660070u);r4=p;}
ST(u32,4,(20u+r4),24u,5660071u);
ST(u32,4,(28u+r4),1u,5660079u);
ST(u32,4,(32u+r4),0u,5660087u);
ST(u32,4,(36u+r4),4u,5660095u);
ST(u32,4,(40u+r4),r0,5660103u);
{u32 t=LD(u32,4,(7230656u),5660107u),p=r4-4;ST(u32,4,p,5660113u,5660107u);r4=p;pc=t;goto out;}
L565dd1:steps+=3;
r0=LD(u32,4,(0u+r4),5660113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660116u);r4=p;}
{u32 t=LD(u32,4,(7230676u),5660117u),p=r4-4;ST(u32,4,p,5660123u,5660117u);r4=p;pc=t;goto out;}
L565ddb:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5660123u;if(X->exec(X->cpu,7,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660123u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r4),5660127u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L565ded;
L565de7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5660135u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660135u;}LOAD_REGS;LOAD_FLAGS;
L565ded:steps+=4;
r1=LD(u32,4,(428u+r4),5660141u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5660148u;if(X->exec(X->cpu,10,70239902587664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660148u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5660161u,5660156u);r4=p;pc=t;goto out;}
L565e01:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5660163u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5660164u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5660176u:goto L565e10;
case 5660221u:goto L565e3d;
case 5660239u:goto L565e4f;
case 5660308u:goto L565e94;
case 5660334u:goto L565eae;
case 5660450u:goto L565f22;
case 5660461u:goto L565f2d;
case 5660475u:goto L565f3b;
default:goto out_flags;}
L565e10:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5660176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(440u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5660188u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(436u+r4),r0,5660195u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5660202u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5660204u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5660206u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5660208u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660214u);r4=p;}
{u32 t=LD(u32,4,(7230664u),5660215u),p=r4-4;ST(u32,4,p,5660221u,5660215u);r4=p;pc=t;goto out;}
L565e3d:steps+=5;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5660221u);r4=p;}
r1=(236u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660230u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5660231u);r4=p;}
{u32 t=LD(u32,4,(7230668u),5660233u),p=r4-4;ST(u32,4,p,5660239u,5660233u);r4=p;pc=t;goto out;}
L565e4f:steps+=13;
r1=LD(u32,4,(4u+r4),5660239u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5660243u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660249u);r4=p;}
r2=(288u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660257u);r4=p;}
ST(u32,4,(52u+r4),24u,5660258u);
ST(u32,4,(68u+r4),148u,5660266u);
ST(u32,4,(72u+r4),r2,5660274u);
ST(u32,4,(60u+r4),1342373889u,5660278u);
ST(u32,4,(76u+r4),168u,5660286u);
ST(u32,4,(100u+r4),4104u,5660294u);
{u32 t=LD(u32,4,(7230672u),5660302u),p=r4-4;ST(u32,4,p,5660308u,5660302u);r4=p;pc=t;goto out;}
L565e94:steps+=8;
r1=LD(u32,4,(4u+r4),5660308u);
r2=LD(u32,4,(76u+r4),5660312u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5660316u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660322u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660323u);r4=p;}
ST(u32,4,(56u+r4),r2,5660324u);
{u32 t=LD(u32,4,(7230652u),5660328u),p=r4-4;ST(u32,4,p,5660334u,5660328u);r4=p;pc=t;goto out;}
L565eae:steps+=25;
SAVE_REGS;SAVE_FLAGS;*X->eip=5660334u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660334u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5660337u;if(X->exec(X->cpu,17,70239902587664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660337u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(284u+r4),5660343u);
r0=(8u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5660354u;if(X->exec(X->cpu,30,67113158967298ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660354u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,5660358u);
r0=LD(u16,2,(2u+r4),5660362u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,5660372u);
r0=LD(u32,4,(4u+r4),5660376u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5660380u;if(X->exec(X->cpu,31,67113158967304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660380u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r2,5660384u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5660388u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5660394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660395u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5660396u;if(X->exec(X->cpu,32,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660396u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r4),5660400u);
ST(u32,4,(28u+r4),24u,5660404u);
ST(u32,4,(36u+r4),1u,5660412u);
ST(u32,4,(40u+r4),0u,5660420u);
ST(u32,4,(44u+r4),4u,5660428u);
ST(u32,4,(20u+r4),r1,5660436u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5660440u;if(X->exec(X->cpu,31,67113158967310ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660440u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(7230660u),5660444u),p=r4-4;ST(u32,4,p,5660450u,5660444u);r4=p;pc=t;goto out;}
L565f22:steps+=3;
r1=LD(u32,4,(4u+r4),5660450u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660454u);r4=p;}
{u32 t=LD(u32,4,(7230676u),5660455u),p=r4-4;ST(u32,4,p,5660461u,5660455u);r4=p;pc=t;goto out;}
L565f2d:steps+=3;
r1=LD(u32,4,(436u+r4),5660461u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5660475u,5660470u);r4=p;pc=t;goto out;}
L565f3b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5660477u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5660478u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5660496u:goto L565f50;
case 5660505u:goto L565f59;
case 5660526u:goto L565f6e;
default:goto out_flags;}
L565f50:steps+=2;
{u32 x=LD(u32,4,(12436u+r1),5660496u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L565f6e;
L565f59:steps+=8;
r0=LD(u32,4,(12436u+r1),5660505u);
r2=LD(u32,4,(4u+r4),5660511u);
r1=LD(u32,4,(0u+r0),5660515u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5660517u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5660519u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660520u);r4=p;}
r0=LD(u32,4,(24u+r1),5660521u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5660526u,5660524u);r4=p;pc=t;goto out;}
L565f6e:steps+=1;
{pc=LD(u32,4,r4,5660526u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f565f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5660544u:goto L565f80;
case 5660653u:goto L565fed;
case 5660669u:goto L565ffd;
case 5660673u:goto L566001;
case 5660680u:goto L566008;
case 5660682u:goto L56600a;
case 5660689u:goto L566011;
case 5660696u:goto L566018;
case 5660709u:goto L566025;
case 5660722u:goto L566032;
case 5660735u:goto L56603f;
case 5660742u:goto L566046;
case 5660749u:goto L56604d;
case 5660762u:goto L56605a;
case 5660773u:goto L566065;
case 5660780u:goto L56606c;
case 5660786u:goto L566072;
case 5660797u:goto L56607d;
case 5660804u:goto L566084;
default:goto out_flags;}
L565f80:steps+=35;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5660544u);r4=p;}
{u32 x=7062264u,p=r4-4;ST(u32,4,p,x,5660546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5660551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660557u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660558u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5660559u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5660560u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5660561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5660562u);r4=p;}
r0=LD(u32,4,(7721152u),5660563u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660570u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5660575u);
r0=LD(u32,4,(44u+r4),5660581u);
r6=LD(u32,4,(40u+r4),5660585u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,5660593u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5660597u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660597u;}LOAD_REGS;LOAD_FLAGS;
r7=(12u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=5660602u;if(X->exec(X->cpu,20,67765993996312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660602u;}LOAD_REGS;LOAD_FLAGS;
r5=(48u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=5660608u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660608u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r6),7389176u,5660611u);
ST(u32,4,(4u+r6),r0,5660617u);
ST(u8,1,(18u+r6),((r3>>0)&255u),5660620u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5660623u);
ST(u8,1,(17u+r6),((r3>>0)&255u),5660626u);
ST(u32,4,(8u+r6),r1,5660629u);
ST(u32,4,(0u+r7),r3,5660632u);
ST(u32,4,(20u+r6),r3,5660634u);
ST(u32,4,(32u+r6),r3,5660637u);
ST(u32,4,(0u+r5),44100u,5660640u);
if(zf)goto L56607d;
L565fed:steps+=7;
r0=LD(u32,4,(12436u+r0),5660653u);
r2=LD(u32,4,(0u+r0),5660659u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5660661u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660663u);r4=p;}
r0=LD(u32,4,(20u+r2),5660664u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5660669u,5660667u);r4=p;pc=t;goto out;}
L565ffd:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566072;
L566001:steps+=2;
{u32 x=r0,y=(2289565706u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L56603f;
L566008:steps+=1;
if(zf)goto L566032;
L56600a:steps+=2;
{u32 x=r0,y=(2147942414u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566025;
L566011:steps+=2;
{u32 x=r0,y=(2147942487u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56606c;
L566018:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5660696u);r4=p;}
{u32 x=7386332u,p=r4-4;ST(u32,4,p,x,5660697u);r4=p;}
{u32 x=7386336u,p=r4-4;ST(u32,4,p,x,5660702u);r4=p;}
goto L566065;
L566025:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5660709u);r4=p;}
{u32 x=7386332u,p=r4-4;ST(u32,4,p,x,5660710u);r4=p;}
{u32 x=7386356u,p=r4-4;ST(u32,4,p,x,5660715u);r4=p;}
goto L566065;
L566032:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5660722u);r4=p;}
{u32 x=7386332u,p=r4-4;ST(u32,4,p,x,5660723u);r4=p;}
{u32 x=7373676u,p=r4-4;ST(u32,4,p,x,5660728u);r4=p;}
goto L566065;
L56603f:steps+=2;
{u32 x=r0,y=(2289565746u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56605a;
L566046:steps+=2;
{u32 x=r0,y=(2289565866u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56606c;
L56604d:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5660749u);r4=p;}
{u32 x=7386332u,p=r4-4;ST(u32,4,p,x,5660750u);r4=p;}
{u32 x=7373920u,p=r4-4;ST(u32,4,p,x,5660755u);r4=p;}
goto L566065;
L56605a:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5660762u);r4=p;}
{u32 x=7386332u,p=r4-4;ST(u32,4,p,x,5660763u);r4=p;}
{u32 x=7373796u,p=r4-4;ST(u32,4,p,x,5660768u);r4=p;}
L566065:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5660773u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5660774u),p=r4-4;ST(u32,4,p,5660780u,5660774u);r4=p;pc=t;goto out;}
L56606c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5660780u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,5660786u,5660781u);r4=p;pc=t;goto out;}
L566072:steps+=6;
r7=LD(u32,4,(0u+r7),5660786u);
r1=LD(u32,4,(0u+r7),5660788u);
r2=LD(u32,4,(32u+r1),5660790u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5660793u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5660794u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5660797u,5660795u);r4=p;pc=t;goto out;}
L56607d:steps+=2;
r0=r6;
{u32 t=5660960u,p=r4-4;ST(u32,4,p,5660804u,5660799u);r4=p;pc=t;goto out;}
L566084:steps+=10;
r0=r6;
r1=LD(u32,4,(24u+r4),5660806u);
ST(u32,4,(0u+X->fs),r1,5660810u);
{u32 x=LD(u32,4,r4,5660817u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5660818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5660819u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5660820u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5660821u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5660825u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5660a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5660832u:goto L5660a0;
case 5660840u:goto L5660a8;
case 5660847u:goto L5660af;
case 5660853u:goto L5660b5;
case 5660856u:goto L5660b8;
default:goto out_flags;}
L5660a0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5660832u);r4=p;}
r6=r1;
{u32 t=5660864u,p=r4-4;ST(u32,4,p,5660840u,5660835u);r4=p;pc=t;goto out;}
L5660a8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5660840u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5660b8;
L5660af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5660847u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5660853u,5660848u);r4=p;pc=t;goto out;}
L5660b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5660b8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5660858u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5660859u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5660c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5660864u:goto L5660c0;
case 5660925u:goto L5660fd;
case 5660933u:goto L566105;
default:goto out_flags;}
L5660c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5660864u);r4=p;}
{u32 x=7062216u,p=r4-4;ST(u32,4,p,x,5660866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5660871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660877u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5660878u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5660879u);r4=p;}
r0=LD(u32,4,(7721152u),5660880u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660887u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5660892u);
r6=r1;
ST(u32,4,(8u+r4),r6,5660900u);
ST(u32,4,(0u+r6),7389176u,5660904u);
ST(u32,4,(20u+r4),0u,5660910u);
r0=LD(u32,4,(12u+r6),5660918u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566105;
L5660fd:steps+=4;
r1=LD(u32,4,(0u+r0),5660925u);
r2=LD(u32,4,(8u+r1),5660927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5660930u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5660933u,5660931u);r4=p;pc=t;goto out;}
L566105:steps+=7;
ST(u32,4,(0u+r6),7389048u,5660933u);
r1=LD(u32,4,(12u+r4),5660939u);
ST(u32,4,(0u+X->fs),r1,5660943u);
{u32 x=LD(u32,4,r4,5660950u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5660951u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5660955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5660960u:goto L566120;
case 5660979u:goto L566133;
case 5661006u:goto L56614e;
case 5661026u:goto L566162;
case 5661042u:goto L566172;
case 5661058u:goto L566182;
case 5661068u:goto L56618c;
case 5661073u:goto L566191;
case 5661085u:goto L56619d;
default:goto out_flags;}
L566120:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5660960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5660969u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5660970u);r4=p;}
r7=r0;
{u32 x=LD(u32,4,(12u+r7),5660973u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56619d;
L566133:steps+=7;
r0=LD(u32,4,(4u+r7),5660979u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5660982u;if(X->exec(X->cpu,3,70239902587920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660982u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5660988u;if(X->exec(X->cpu,14,66116726567048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660988u;}LOAD_REGS;LOAD_FLAGS;
r6=4294957296u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5660999u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5660999u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L566191;
L56614e:steps+=5;
r1=LD(u32,4,(4u+r7),5661006u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5661009u;if(X->exec(X->cpu,3,66391604473992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661009u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5661018u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661018u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5652048u,p=r4-4;ST(u32,4,p,5661026u,5661021u);r4=p;pc=t;goto out;}
L566162:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661026u;if(X->exec(X->cpu,3,68040871903272ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661026u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5661032u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661032u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=5652048u,p=r4-4;ST(u32,4,p,5661042u,5661037u);r4=p;pc=t;goto out;}
L566172:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661042u;if(X->exec(X->cpu,3,68040871903256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661042u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5661048u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661048u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5652048u,p=r4-4;ST(u32,4,p,5661058u,5661053u);r4=p;pc=t;goto out;}
L566182:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L566191;
L56618c:steps+=1;
r6=4294957296u;
L566191:steps+=6;
r7=LD(u32,4,(12u+r7),5661073u);
r2=LD(u32,4,(0u+r7),5661076u);
r0=LD(u32,4,(60u+r2),5661078u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5661081u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5661082u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5661085u,5661083u);r4=p;pc=t;goto out;}
L56619d:steps+=5;
{u32 x=LD(u32,4,r4,5661085u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5661086u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5661089u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5661090u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5661b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661104u:goto L5661b0;
case 5661110u:goto L5661b6;
case 5661129u:goto L5661c9;
case 5661130u:goto L5661ca;
default:goto out_flags;}
L5661b0:steps+=2;
{u32 x=LD(u32,4,(12u+r0),5661104u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5661ca;
L5661b6:steps+=9;
r1=LD(u32,4,(12u+r0),5661110u);
r2=LD(u32,4,(0u+r1),5661113u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5661115u);r4=p;}
r6=LD(u32,4,(32u+r0),5661116u);
{u32 x=r6,y=(LD(u32,4,(20u+r0),5661119u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(64u+r2),5661122u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5661125u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661126u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5661129u,5661127u);r4=p;pc=t;goto out;}
L5661c9:steps+=1;
{u32 x=LD(u32,4,r4,5661129u);r4+=4;r6=x;}
L5661ca:steps+=1;
{pc=LD(u32,4,r4,5661130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5661d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661136u:goto L5661d0;
case 5661146u:goto L5661da;
default:goto out_flags;}
L5661d0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5661136u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5661139u);
r2=LD(u32,4,(32u+r0),5661141u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5661146u,5661144u);r4=p;pc=t;goto out;}
L5661da:steps+=3;
ST(u8,1,(18u+r6),1u,5661146u);
{u32 x=LD(u32,4,r4,5661150u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5661151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5661e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661152u:goto L5661e0;
case 5661166u:goto L5661ee;
default:goto out_flags;}
L5661e0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661152u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661152u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661158u;if(X->exec(X->cpu,5,66116726554664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661158u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5660960u,p=r4-4;ST(u32,4,p,5661166u,5661161u);r4=p;pc=t;goto out;}
L5661ee:steps+=1;
{pc=LD(u32,4,r4,5661166u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661184u:goto L566200;
case 5661198u:goto L56620e;
default:goto out_flags;}
L566200:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r4),5661186u);
ST(u32,4,(32u+r0),r1,5661190u);
{u32 t=5661104u,p=r4-4;ST(u32,4,p,5661198u,5661193u);r4=p;pc=t;goto out;}
L56620e:steps+=1;
{pc=LD(u32,4,r4,5661198u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661216u:goto L566220;
case 5661230u:goto L56622e;
default:goto out_flags;}
L566220:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661216u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661216u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661222u;if(X->exec(X->cpu,5,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661222u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5660960u,p=r4-4;ST(u32,4,p,5661230u,5661225u);r4=p;pc=t;goto out;}
L56622e:steps+=1;
{pc=LD(u32,4,r4,5661230u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661248u:goto L566240;
case 5661262u:goto L56624e;
default:goto out_flags;}
L566240:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r4),5661250u);
ST(u32,4,(20u+r0),r1,5661254u);
{u32 t=5661104u,p=r4-4;ST(u32,4,p,5661262u,5661257u);r4=p;pc=t;goto out;}
L56624e:steps+=1;
{pc=LD(u32,4,r4,5661262u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661280u:goto L566260;
case 5661290u:goto L56626a;
case 5661308u:goto L56627c;
case 5661315u:goto L566283;
case 5661329u:goto L566291;
case 5661333u:goto L566295;
case 5661339u:goto L56629b;
case 5661353u:goto L5662a9;
case 5661357u:goto L5662ad;
case 5661363u:goto L5662b3;
default:goto out_flags;}
L566260:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5661280u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5661283u);
r2=LD(u32,4,(32u+r0),5661285u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5661290u,5661288u);r4=p;pc=t;goto out;}
L56626a:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r4),5661290u)))<<0)&255u);
ST(u8,1,(17u+r6),1u,5661294u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5661298u);
r6=LD(u32,4,(12u+r6),5661301u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566295;
L56627c:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5661308u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56629b;
L566283:steps+=7;
r1=LD(u32,4,(0u+r6),5661315u);
r2=LD(u32,4,(48u+r1),5661317u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5661320u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5661322u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5661324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5661326u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5661329u,5661327u);r4=p;pc=t;goto out;}
L566291:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5662b3;
L566295:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5661335u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5661336u);r4+=12;goto out;}
L56629b:steps+=7;
r0=LD(u32,4,(0u+r6),5661339u);
r1=LD(u32,4,(48u+r0),5661341u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5661344u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5661346u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5661348u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5661350u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5661353u,5661351u);r4=p;pc=t;goto out;}
L5662a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5662b3;
L5662ad:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5661359u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5661360u);r4+=12;goto out;}
L5662b3:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5661365u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5661366u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5662c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661376u:goto L5662c0;
case 5661386u:goto L5662ca;
case 5661394u:goto L5662d2;
case 5661407u:goto L5662df;
case 5661411u:goto L5662e3;
default:goto out_flags;}
L5662c0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5661376u);r4=p;}
r6=r1;
r0=LD(u32,4,(12u+r6),5661379u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5662e3;
L5662ca:steps+=4;
r1=LD(u32,4,(0u+r0),5661386u);
r2=LD(u32,4,(72u+r1),5661388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661391u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5661394u,5661392u);r4=p;pc=t;goto out;}
L5662d2:steps+=6;
r0=LD(u32,4,(12u+r6),5661394u);
r1=LD(u32,4,(0u+r0),5661397u);
r2=LD(u32,4,(52u+r1),5661399u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5661402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661404u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5661407u,5661405u);r4=p;pc=t;goto out;}
L5662df:steps+=1;
ST(u8,1,(16u+r6),0u,5661407u);
L5662e3:steps+=2;
{u32 x=LD(u32,4,r4,5661411u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5661412u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5662f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661424u:goto L5662f0;
case 5661442u:goto L566302;
case 5661456u:goto L566310;
case 5661466u:goto L56631a;
case 5661472u:goto L566320;
case 5661489u:goto L566331;
case 5661506u:goto L566342;
case 5661510u:goto L566346;
case 5661512u:goto L566348;
case 5661558u:goto L566376;
default:goto out_flags;}
L5662f0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5661424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5661433u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(12u+r6),5661436u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566376;
L566302:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661442u;if(X->exec(X->cpu,3,70239902587656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661448u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661448u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,5661456u,5661451u);r4=p;pc=t;goto out;}
L566310:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661456u;if(X->exec(X->cpu,7,67697274519600ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661456u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(48u+r6),5661459u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L566320;
L56631a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661466u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661466u;}LOAD_REGS;LOAD_FLAGS;
L566320:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661472u;if(X->exec(X->cpu,16,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661472u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661474u;if(X->exec(X->cpu,3,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661480u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661480u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661482u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661482u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566342;
L566331:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661489u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661489u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661491u;if(X->exec(X->cpu,3,70239902587640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661491u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661497u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661497u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661499u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661499u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L566346;
L566342:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661506u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661506u;}LOAD_REGS;LOAD_FLAGS;
goto L566348;
L566346:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661510u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661510u;}LOAD_REGS;LOAD_FLAGS;
L566348:steps+=14;
r1=LD(u32,4,(12u+r6),5661512u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5661515u;if(X->exec(X->cpu,30,67113158967302ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661515u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(6u+r4),5661519u);
r2=LD(u32,4,(0u+r1),5661524u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,5661531u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5661535u;if(X->exec(X->cpu,31,67113158967304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661535u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661539u;if(X->exec(X->cpu,32,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661539u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r4),5661543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661548u);r4=p;}
r1=LD(u32,4,(68u+r2),5661549u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5661552u;if(X->exec(X->cpu,31,67113158967310ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661552u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r1,p=r4-4;ST(u32,4,p,5661558u,5661556u);r4=p;pc=t;goto out;}
L566376:steps+=4;
{u32 x=LD(u32,4,r4,5661558u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5661561u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5661562u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661568u:goto L566380;
case 5661575u:goto L566387;
case 5661581u:goto L56638d;
case 5661596u:goto L56639c;
case 5661600u:goto L5663a0;
case 5661608u:goto L5663a8;
default:goto out_flags;}
L566380:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661568u);r4=p;}
{u32 x=LD(u8,1,(17u+r1),5661569u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5663a8;
L566387:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5661575u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5663a8;
L56638d:steps+=7;
r1=LD(u32,4,(12u+r1),5661581u);
r0=LD(u32,4,(0u+r1),5661584u);
r0=LD(u32,4,(36u+r0),5661586u);
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5661592u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661593u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5661596u,5661594u);r4=p;pc=t;goto out;}
L56639c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5663a8;
L5663a0:steps+=4;
r0=LD(u32,4,(0u+r4),5661600u);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5661606u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5661607u);r4+=4;goto out;}
L5663a8:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5661610u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5661611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5663b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661616u:goto L5663b0;
case 5661625u:goto L5663b9;
case 5661631u:goto L5663bf;
case 5661637u:goto L5663c5;
case 5661644u:goto L5663cc;
case 5661648u:goto L5663d0;
case 5661657u:goto L5663d9;
default:goto out_flags;}
L5663b0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5661616u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(18u+r6),5661619u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5663d9;
L5663b9:steps+=2;
{u32 x=LD(u8,1,(16u+r6),5661625u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5663d9;
L5663bf:steps+=2;
{u32 x=LD(u8,1,(17u+r6),5661631u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5663d9;
L5663c5:steps+=3;
r0=LD(u32,4,(0u+r6),5661637u);
r2=LD(u32,4,(36u+r0),5661639u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5661644u,5661642u);r4=p;pc=t;goto out;}
L5663cc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5663d9;
L5663d0:steps+=4;
r0=LD(u32,4,(0u+r6),5661648u);
r2=LD(u32,4,(4u+r0),5661650u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5661657u,5661655u);r4=p;pc=t;goto out;}
L5663d9:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(18u+r6),5661657u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5661660u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5661661u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5663e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661664u:goto L5663e0;
default:goto out_flags;}
L5663e0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5661664u;if(X->exec(X->cpu,3,66391604461608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5661664u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5661667u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5663f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661680u:goto L5663f0;
case 5661717u:goto L566415;
case 5661733u:goto L566425;
case 5661756u:goto L56643c;
case 5661763u:goto L566443;
case 5661777u:goto L566451;
default:goto out_flags;}
L5663f0:steps+=7;
{u32 x=r4,y=(1028u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5661686u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1024u+r4),r0,5661693u);
{u32 x=LD(u32,4,(1032u+r4),5661700u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(1036u+r4),5661708u);
if(!zf)goto L566443;
L566415:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661717u);r4=p;}
r0=(4u+r4);
{u32 x=7386376u,p=r4-4;ST(u32,4,p,x,5661722u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661727u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5661733u,5661728u);r4=p;pc=t;goto out;}
L566425:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5661736u);r4=p;}
{u32 x=7322292u,p=r4-4;ST(u32,4,p,x,5661738u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661747u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5661748u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5661750u),p=r4-4;ST(u32,4,p,5661756u,5661750u);r4=p;pc=t;goto out;}
L56643c:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5661756u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,5661763u,5661758u);r4=p;pc=t;goto out;}
L566443:steps+=3;
r1=LD(u32,4,(1024u+r4),5661763u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5661777u,5661772u);r4=p;pc=t;goto out;}
L566451:steps+=2;
{u32 x=r4,y=(1028u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5661783u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5661792u:goto L566460;
case 5661811u:goto L566473;
case 5661824u:goto L566480;
case 5661838u:goto L56648e;
case 5661852u:goto L56649c;
case 5661866u:goto L5664aa;
case 5661880u:goto L5664b8;
case 5661894u:goto L5664c6;
case 5661908u:goto L5664d4;
case 5661922u:goto L5664e2;
case 5661936u:goto L5664f0;
case 5661950u:goto L5664fe;
case 5661964u:goto L56650c;
case 5661971u:goto L566513;
case 5661976u:goto L566518;
case 5661995u:goto L56652b;
case 5662001u:goto L566531;
case 5662012u:goto L56653c;
case 5662026u:goto L56654a;
case 5662040u:goto L566558;
case 5662054u:goto L566566;
case 5662068u:goto L566574;
case 5662082u:goto L566582;
case 5662096u:goto L566590;
case 5662110u:goto L56659e;
case 5662124u:goto L5665ac;
case 5662138u:goto L5665ba;
case 5662152u:goto L5665c8;
case 5662166u:goto L5665d6;
case 5662180u:goto L5665e4;
case 5662194u:goto L5665f2;
case 5662208u:goto L566600;
case 5662222u:goto L56660e;
case 5662236u:goto L56661c;
case 5662250u:goto L56662a;
case 5662264u:goto L566638;
case 5662278u:goto L566646;
case 5662292u:goto L566654;
case 5662306u:goto L566662;
case 5662320u:goto L566670;
case 5662334u:goto L56667e;
case 5662348u:goto L56668c;
case 5662362u:goto L56669a;
case 5662376u:goto L5666a8;
case 5662390u:goto L5666b6;
case 5662404u:goto L5666c4;
case 5662418u:goto L5666d2;
case 5662432u:goto L5666e0;
case 5662446u:goto L5666ee;
case 5662460u:goto L5666fc;
case 5662477u:goto L56670d;
case 5662491u:goto L56671b;
case 5662508u:goto L56672c;
case 5662522u:goto L56673a;
case 5662536u:goto L566748;
case 5662550u:goto L566756;
case 5662567u:goto L566767;
case 5662581u:goto L566775;
case 5662598u:goto L566786;
case 5662612u:goto L566794;
case 5662626u:goto L5667a2;
case 5662640u:goto L5667b0;
case 5662654u:goto L5667be;
case 5662668u:goto L5667cc;
case 5662685u:goto L5667dd;
case 5662699u:goto L5667eb;
case 5662716u:goto L5667fc;
case 5662730u:goto L56680a;
case 5662747u:goto L56681b;
case 5662761u:goto L566829;
case 5662778u:goto L56683a;
case 5662792u:goto L566848;
case 5662809u:goto L566859;
case 5662823u:goto L566867;
case 5662840u:goto L566878;
case 5662854u:goto L566886;
case 5662871u:goto L566897;
case 5662885u:goto L5668a5;
case 5662902u:goto L5668b6;
case 5662916u:goto L5668c4;
case 5662933u:goto L5668d5;
case 5662947u:goto L5668e3;
case 5662964u:goto L5668f4;
case 5662978u:goto L566902;
case 5662995u:goto L566913;
case 5663009u:goto L566921;
case 5663026u:goto L566932;
case 5663040u:goto L566940;
case 5663057u:goto L566951;
case 5663071u:goto L56695f;
case 5663088u:goto L566970;
case 5663102u:goto L56697e;
case 5663119u:goto L56698f;
case 5663135u:goto L56699f;
case 5663173u:goto L5669c5;
case 5663190u:goto L5669d6;
case 5663204u:goto L5669e4;
case 5663212u:goto L5669ec;
case 5663221u:goto L5669f5;
default:goto out_flags;}
L566460:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5661792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5661793u);r4=p;}
{u32 x=7387456u,p=r4-4;ST(u32,4,p,x,5661794u);r4=p;}
ST(u32,4,(0u+r6),7389312u,5661799u);
{u32 t=LD(u32,4,(7229772u),5661805u),p=r4-4;ST(u32,4,p,5661811u,5661805u);r4=p;pc=t;goto out;}
L566473:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,5661815u);
if(zf)goto L5669f5;
L566480:steps+=4;
r7=LD(u32,4,(7229788u),5661824u);
{u32 x=7386412u,p=r4-4;ST(u32,4,p,x,5661830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661835u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5661838u,5661836u);r4=p;pc=t;goto out;}
L56648e:steps+=4;
{u32 x=7386412u,p=r4-4;ST(u32,4,p,x,5661838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661843u);r4=p;}
ST(u32,4,(16u+r6),r0,5661844u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5661852u,5661847u);r4=p;pc=t;goto out;}
L56649c:steps+=5;
r0=LD(u32,4,(4u+r6),5661852u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386424u,p=r4-4;ST(u32,4,p,x,5661858u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661863u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5661866u,5661864u);r4=p;pc=t;goto out;}
L5664aa:steps+=4;
{u32 x=7386424u,p=r4-4;ST(u32,4,p,x,5661866u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661871u);r4=p;}
ST(u32,4,(24u+r6),r0,5661872u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5661880u,5661875u);r4=p;pc=t;goto out;}
L5664b8:steps+=5;
r1=LD(u32,4,(4u+r6),5661880u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386436u,p=r4-4;ST(u32,4,p,x,5661886u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661891u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5661894u,5661892u);r4=p;pc=t;goto out;}
L5664c6:steps+=4;
{u32 x=7386436u,p=r4-4;ST(u32,4,p,x,5661894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661899u);r4=p;}
ST(u32,4,(28u+r6),r0,5661900u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5661908u,5661903u);r4=p;pc=t;goto out;}
L5664d4:steps+=5;
r2=LD(u32,4,(4u+r6),5661908u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386448u,p=r4-4;ST(u32,4,p,x,5661914u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5661919u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5661922u,5661920u);r4=p;pc=t;goto out;}
L5664e2:steps+=4;
{u32 x=7386448u,p=r4-4;ST(u32,4,p,x,5661922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661927u);r4=p;}
ST(u32,4,(32u+r6),r0,5661928u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5661936u,5661931u);r4=p;pc=t;goto out;}
L5664f0:steps+=5;
r0=LD(u32,4,(4u+r6),5661936u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386460u,p=r4-4;ST(u32,4,p,x,5661942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5661947u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5661950u,5661948u);r4=p;pc=t;goto out;}
L5664fe:steps+=5;
r1=LD(u32,4,(4u+r6),5661950u);
{u32 x=7386484u,p=r4-4;ST(u32,4,p,x,5661953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5661958u);r4=p;}
ST(u32,4,(36u+r6),r0,5661959u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5661964u,5661962u);r4=p;pc=t;goto out;}
L56650c:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r6),r0,5661966u);
if(!zf)goto L566531;
L566513:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5661971u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L566531;
L566518:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5661976u);r4=p;}
{u32 x=7322292u,p=r4-4;ST(u32,4,p,x,5661978u);r4=p;}
{u32 x=7386504u,p=r4-4;ST(u32,4,p,x,5661983u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5661988u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5661989u),p=r4-4;ST(u32,4,p,5661995u,5661989u);r4=p;pc=t;goto out;}
L56652b:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5661995u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,5662001u,5661996u);r4=p;pc=t;goto out;}
L566531:steps+=4;
r2=LD(u32,4,(4u+r6),5662001u);
{u32 x=7386572u,p=r4-4;ST(u32,4,p,x,5662004u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5662009u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662012u,5662010u);r4=p;pc=t;goto out;}
L56653c:steps+=5;
ST(u32,4,(52u+r6),r0,5662012u);
r0=LD(u32,4,(4u+r6),5662015u);
{u32 x=7386588u,p=r4-4;ST(u32,4,p,x,5662018u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662023u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662026u,5662024u);r4=p;pc=t;goto out;}
L56654a:steps+=5;
r1=LD(u32,4,(4u+r6),5662026u);
{u32 x=7386604u,p=r4-4;ST(u32,4,p,x,5662029u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662034u);r4=p;}
ST(u32,4,(56u+r6),r0,5662035u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5662040u,5662038u);r4=p;pc=t;goto out;}
L566558:steps+=4;
{u32 x=7386604u,p=r4-4;ST(u32,4,p,x,5662040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662045u);r4=p;}
ST(u32,4,(44u+r6),r0,5662046u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662054u,5662049u);r4=p;pc=t;goto out;}
L566566:steps+=5;
r2=LD(u32,4,(4u+r6),5662054u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386620u,p=r4-4;ST(u32,4,p,x,5662060u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5662065u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662068u,5662066u);r4=p;pc=t;goto out;}
L566574:steps+=4;
{u32 x=7386620u,p=r4-4;ST(u32,4,p,x,5662068u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662073u);r4=p;}
ST(u32,4,(48u+r6),r0,5662074u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662082u,5662077u);r4=p;pc=t;goto out;}
L566582:steps+=5;
r0=LD(u32,4,(4u+r6),5662082u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386636u,p=r4-4;ST(u32,4,p,x,5662088u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662093u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662096u,5662094u);r4=p;pc=t;goto out;}
L566590:steps+=4;
{u32 x=7386636u,p=r4-4;ST(u32,4,p,x,5662096u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662101u);r4=p;}
ST(u32,4,(12u+r6),r0,5662102u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662110u,5662105u);r4=p;pc=t;goto out;}
L56659e:steps+=5;
r1=LD(u32,4,(4u+r6),5662110u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386652u,p=r4-4;ST(u32,4,p,x,5662116u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662121u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662124u,5662122u);r4=p;pc=t;goto out;}
L5665ac:steps+=4;
{u32 x=7386652u,p=r4-4;ST(u32,4,p,x,5662124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662129u);r4=p;}
ST(u32,4,(60u+r6),r0,5662130u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662138u,5662133u);r4=p;pc=t;goto out;}
L5665ba:steps+=5;
r2=LD(u32,4,(4u+r6),5662138u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386672u,p=r4-4;ST(u32,4,p,x,5662144u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5662149u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662152u,5662150u);r4=p;pc=t;goto out;}
L5665c8:steps+=4;
{u32 x=7386672u,p=r4-4;ST(u32,4,p,x,5662152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662157u);r4=p;}
ST(u32,4,(64u+r6),r0,5662158u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662166u,5662161u);r4=p;pc=t;goto out;}
L5665d6:steps+=5;
r0=LD(u32,4,(4u+r6),5662166u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386692u,p=r4-4;ST(u32,4,p,x,5662172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662177u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662180u,5662178u);r4=p;pc=t;goto out;}
L5665e4:steps+=4;
{u32 x=7386692u,p=r4-4;ST(u32,4,p,x,5662180u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662185u);r4=p;}
ST(u32,4,(68u+r6),r0,5662186u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662194u,5662189u);r4=p;pc=t;goto out;}
L5665f2:steps+=5;
r1=LD(u32,4,(4u+r6),5662194u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386712u,p=r4-4;ST(u32,4,p,x,5662200u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662205u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662208u,5662206u);r4=p;pc=t;goto out;}
L566600:steps+=4;
{u32 x=7386712u,p=r4-4;ST(u32,4,p,x,5662208u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662213u);r4=p;}
ST(u32,4,(72u+r6),r0,5662214u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662222u,5662217u);r4=p;pc=t;goto out;}
L56660e:steps+=5;
r2=LD(u32,4,(4u+r6),5662222u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386740u,p=r4-4;ST(u32,4,p,x,5662228u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5662233u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662236u,5662234u);r4=p;pc=t;goto out;}
L56661c:steps+=4;
{u32 x=7386740u,p=r4-4;ST(u32,4,p,x,5662236u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662241u);r4=p;}
ST(u32,4,(76u+r6),r0,5662242u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662250u,5662245u);r4=p;pc=t;goto out;}
L56662a:steps+=5;
r0=LD(u32,4,(4u+r6),5662250u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386768u,p=r4-4;ST(u32,4,p,x,5662256u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662261u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662264u,5662262u);r4=p;pc=t;goto out;}
L566638:steps+=4;
{u32 x=7386768u,p=r4-4;ST(u32,4,p,x,5662264u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662269u);r4=p;}
ST(u32,4,(80u+r6),r0,5662270u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662278u,5662273u);r4=p;pc=t;goto out;}
L566646:steps+=5;
r1=LD(u32,4,(4u+r6),5662278u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386792u,p=r4-4;ST(u32,4,p,x,5662284u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662289u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662292u,5662290u);r4=p;pc=t;goto out;}
L566654:steps+=4;
{u32 x=7386792u,p=r4-4;ST(u32,4,p,x,5662292u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662297u);r4=p;}
ST(u32,4,(84u+r6),r0,5662298u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662306u,5662301u);r4=p;pc=t;goto out;}
L566662:steps+=5;
r2=LD(u32,4,(4u+r6),5662306u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386816u,p=r4-4;ST(u32,4,p,x,5662312u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5662317u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662320u,5662318u);r4=p;pc=t;goto out;}
L566670:steps+=4;
{u32 x=7386816u,p=r4-4;ST(u32,4,p,x,5662320u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662325u);r4=p;}
ST(u32,4,(92u+r6),r0,5662326u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662334u,5662329u);r4=p;pc=t;goto out;}
L56667e:steps+=5;
r0=LD(u32,4,(4u+r6),5662334u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386840u,p=r4-4;ST(u32,4,p,x,5662340u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662345u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662348u,5662346u);r4=p;pc=t;goto out;}
L56668c:steps+=4;
{u32 x=7386840u,p=r4-4;ST(u32,4,p,x,5662348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662353u);r4=p;}
ST(u32,4,(88u+r6),r0,5662354u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662362u,5662357u);r4=p;pc=t;goto out;}
L56669a:steps+=5;
r1=LD(u32,4,(4u+r6),5662362u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386864u,p=r4-4;ST(u32,4,p,x,5662368u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662373u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662376u,5662374u);r4=p;pc=t;goto out;}
L5666a8:steps+=4;
{u32 x=7386864u,p=r4-4;ST(u32,4,p,x,5662376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662381u);r4=p;}
ST(u32,4,(96u+r6),r0,5662382u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662390u,5662385u);r4=p;pc=t;goto out;}
L5666b6:steps+=5;
r2=LD(u32,4,(4u+r6),5662390u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386892u,p=r4-4;ST(u32,4,p,x,5662396u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5662401u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662404u,5662402u);r4=p;pc=t;goto out;}
L5666c4:steps+=4;
{u32 x=7386892u,p=r4-4;ST(u32,4,p,x,5662404u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662409u);r4=p;}
ST(u32,4,(100u+r6),r0,5662410u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662418u,5662413u);r4=p;pc=t;goto out;}
L5666d2:steps+=5;
r0=LD(u32,4,(4u+r6),5662418u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386916u,p=r4-4;ST(u32,4,p,x,5662424u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662429u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662432u,5662430u);r4=p;pc=t;goto out;}
L5666e0:steps+=4;
{u32 x=7386916u,p=r4-4;ST(u32,4,p,x,5662432u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662437u);r4=p;}
ST(u32,4,(104u+r6),r0,5662438u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662446u,5662441u);r4=p;pc=t;goto out;}
L5666ee:steps+=5;
r1=LD(u32,4,(4u+r6),5662446u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386940u,p=r4-4;ST(u32,4,p,x,5662452u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662457u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662460u,5662458u);r4=p;pc=t;goto out;}
L5666fc:steps+=4;
{u32 x=7386940u,p=r4-4;ST(u32,4,p,x,5662460u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662465u);r4=p;}
ST(u32,4,(128u+r6),r0,5662466u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662477u,5662472u);r4=p;pc=t;goto out;}
L56670d:steps+=5;
r2=LD(u32,4,(4u+r6),5662477u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386960u,p=r4-4;ST(u32,4,p,x,5662483u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5662488u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662491u,5662489u);r4=p;pc=t;goto out;}
L56671b:steps+=4;
{u32 x=7386960u,p=r4-4;ST(u32,4,p,x,5662491u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662496u);r4=p;}
ST(u32,4,(132u+r6),r0,5662497u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662508u,5662503u);r4=p;pc=t;goto out;}
L56672c:steps+=5;
r0=LD(u32,4,(4u+r6),5662508u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7386984u,p=r4-4;ST(u32,4,p,x,5662514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662519u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662522u,5662520u);r4=p;pc=t;goto out;}
L56673a:steps+=4;
{u32 x=7386984u,p=r4-4;ST(u32,4,p,x,5662522u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662527u);r4=p;}
ST(u32,4,(120u+r6),r0,5662528u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662536u,5662531u);r4=p;pc=t;goto out;}
L566748:steps+=5;
r1=LD(u32,4,(4u+r6),5662536u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387004u,p=r4-4;ST(u32,4,p,x,5662542u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662547u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662550u,5662548u);r4=p;pc=t;goto out;}
L566756:steps+=4;
{u32 x=7387004u,p=r4-4;ST(u32,4,p,x,5662550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662555u);r4=p;}
ST(u32,4,(156u+r6),r0,5662556u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662567u,5662562u);r4=p;pc=t;goto out;}
L566767:steps+=5;
r2=LD(u32,4,(4u+r6),5662567u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387028u,p=r4-4;ST(u32,4,p,x,5662573u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5662578u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662581u,5662579u);r4=p;pc=t;goto out;}
L566775:steps+=4;
{u32 x=7387028u,p=r4-4;ST(u32,4,p,x,5662581u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662586u);r4=p;}
ST(u32,4,(160u+r6),r0,5662587u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662598u,5662593u);r4=p;pc=t;goto out;}
L566786:steps+=5;
r0=LD(u32,4,(4u+r6),5662598u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387052u,p=r4-4;ST(u32,4,p,x,5662604u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662609u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662612u,5662610u);r4=p;pc=t;goto out;}
L566794:steps+=4;
{u32 x=7387052u,p=r4-4;ST(u32,4,p,x,5662612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662617u);r4=p;}
ST(u32,4,(108u+r6),r0,5662618u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662626u,5662621u);r4=p;pc=t;goto out;}
L5667a2:steps+=5;
r1=LD(u32,4,(4u+r6),5662626u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387072u,p=r4-4;ST(u32,4,p,x,5662632u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662637u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662640u,5662638u);r4=p;pc=t;goto out;}
L5667b0:steps+=4;
{u32 x=7387072u,p=r4-4;ST(u32,4,p,x,5662640u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662645u);r4=p;}
ST(u32,4,(112u+r6),r0,5662646u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662654u,5662649u);r4=p;pc=t;goto out;}
L5667be:steps+=5;
r2=LD(u32,4,(4u+r6),5662654u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387096u,p=r4-4;ST(u32,4,p,x,5662660u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5662665u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662668u,5662666u);r4=p;pc=t;goto out;}
L5667cc:steps+=4;
{u32 x=7387096u,p=r4-4;ST(u32,4,p,x,5662668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662673u);r4=p;}
ST(u32,4,(136u+r6),r0,5662674u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662685u,5662680u);r4=p;pc=t;goto out;}
L5667dd:steps+=5;
r0=LD(u32,4,(4u+r6),5662685u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387112u,p=r4-4;ST(u32,4,p,x,5662691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662696u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662699u,5662697u);r4=p;pc=t;goto out;}
L5667eb:steps+=4;
{u32 x=7387112u,p=r4-4;ST(u32,4,p,x,5662699u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662704u);r4=p;}
ST(u32,4,(144u+r6),r0,5662705u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662716u,5662711u);r4=p;pc=t;goto out;}
L5667fc:steps+=5;
r1=LD(u32,4,(4u+r6),5662716u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387128u,p=r4-4;ST(u32,4,p,x,5662722u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662727u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662730u,5662728u);r4=p;pc=t;goto out;}
L56680a:steps+=4;
{u32 x=7387128u,p=r4-4;ST(u32,4,p,x,5662730u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662735u);r4=p;}
ST(u32,4,(164u+r6),r0,5662736u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662747u,5662742u);r4=p;pc=t;goto out;}
L56681b:steps+=5;
r2=LD(u32,4,(4u+r6),5662747u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387152u,p=r4-4;ST(u32,4,p,x,5662753u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5662758u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662761u,5662759u);r4=p;pc=t;goto out;}
L566829:steps+=4;
{u32 x=7387152u,p=r4-4;ST(u32,4,p,x,5662761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662766u);r4=p;}
ST(u32,4,(168u+r6),r0,5662767u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662778u,5662773u);r4=p;pc=t;goto out;}
L56683a:steps+=5;
r0=LD(u32,4,(4u+r6),5662778u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387176u,p=r4-4;ST(u32,4,p,x,5662784u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662789u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662792u,5662790u);r4=p;pc=t;goto out;}
L566848:steps+=4;
{u32 x=7387176u,p=r4-4;ST(u32,4,p,x,5662792u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662797u);r4=p;}
ST(u32,4,(148u+r6),r0,5662798u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662809u,5662804u);r4=p;pc=t;goto out;}
L566859:steps+=5;
r1=LD(u32,4,(4u+r6),5662809u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387200u,p=r4-4;ST(u32,4,p,x,5662815u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662820u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662823u,5662821u);r4=p;pc=t;goto out;}
L566867:steps+=4;
{u32 x=7387200u,p=r4-4;ST(u32,4,p,x,5662823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662828u);r4=p;}
ST(u32,4,(152u+r6),r0,5662829u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662840u,5662835u);r4=p;pc=t;goto out;}
L566878:steps+=5;
r2=LD(u32,4,(4u+r6),5662840u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387216u,p=r4-4;ST(u32,4,p,x,5662846u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5662851u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662854u,5662852u);r4=p;pc=t;goto out;}
L566886:steps+=4;
{u32 x=7387216u,p=r4-4;ST(u32,4,p,x,5662854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662859u);r4=p;}
ST(u32,4,(172u+r6),r0,5662860u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662871u,5662866u);r4=p;pc=t;goto out;}
L566897:steps+=5;
r0=LD(u32,4,(4u+r6),5662871u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387236u,p=r4-4;ST(u32,4,p,x,5662877u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662882u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662885u,5662883u);r4=p;pc=t;goto out;}
L5668a5:steps+=4;
{u32 x=7387236u,p=r4-4;ST(u32,4,p,x,5662885u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662890u);r4=p;}
ST(u32,4,(176u+r6),r0,5662891u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662902u,5662897u);r4=p;pc=t;goto out;}
L5668b6:steps+=5;
r1=LD(u32,4,(4u+r6),5662902u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387264u,p=r4-4;ST(u32,4,p,x,5662908u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5662913u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662916u,5662914u);r4=p;pc=t;goto out;}
L5668c4:steps+=4;
{u32 x=7387264u,p=r4-4;ST(u32,4,p,x,5662916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662921u);r4=p;}
ST(u32,4,(184u+r6),r0,5662922u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662933u,5662928u);r4=p;pc=t;goto out;}
L5668d5:steps+=5;
r2=LD(u32,4,(4u+r6),5662933u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387280u,p=r4-4;ST(u32,4,p,x,5662939u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5662944u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662947u,5662945u);r4=p;pc=t;goto out;}
L5668e3:steps+=4;
{u32 x=7387280u,p=r4-4;ST(u32,4,p,x,5662947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662952u);r4=p;}
ST(u32,4,(188u+r6),r0,5662953u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662964u,5662959u);r4=p;pc=t;goto out;}
L5668f4:steps+=5;
r0=LD(u32,4,(4u+r6),5662964u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387296u,p=r4-4;ST(u32,4,p,x,5662970u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662975u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5662978u,5662976u);r4=p;pc=t;goto out;}
L566902:steps+=4;
{u32 x=7387296u,p=r4-4;ST(u32,4,p,x,5662978u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5662983u);r4=p;}
ST(u32,4,(192u+r6),r0,5662984u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5662995u,5662990u);r4=p;pc=t;goto out;}
L566913:steps+=5;
r1=LD(u32,4,(4u+r6),5662995u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387316u,p=r4-4;ST(u32,4,p,x,5663001u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5663006u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5663009u,5663007u);r4=p;pc=t;goto out;}
L566921:steps+=4;
{u32 x=7387316u,p=r4-4;ST(u32,4,p,x,5663009u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663014u);r4=p;}
ST(u32,4,(196u+r6),r0,5663015u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5663026u,5663021u);r4=p;pc=t;goto out;}
L566932:steps+=5;
r2=LD(u32,4,(4u+r6),5663026u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387336u,p=r4-4;ST(u32,4,p,x,5663032u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5663037u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5663040u,5663038u);r4=p;pc=t;goto out;}
L566940:steps+=4;
{u32 x=7387336u,p=r4-4;ST(u32,4,p,x,5663040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663045u);r4=p;}
ST(u32,4,(200u+r6),r0,5663046u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5663057u,5663052u);r4=p;pc=t;goto out;}
L566951:steps+=5;
r0=LD(u32,4,(4u+r6),5663057u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387360u,p=r4-4;ST(u32,4,p,x,5663063u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663068u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5663071u,5663069u);r4=p;pc=t;goto out;}
L56695f:steps+=4;
{u32 x=7387360u,p=r4-4;ST(u32,4,p,x,5663071u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663076u);r4=p;}
ST(u32,4,(204u+r6),r0,5663077u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5663088u,5663083u);r4=p;pc=t;goto out;}
L566970:steps+=5;
r1=LD(u32,4,(4u+r6),5663088u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7387376u,p=r4-4;ST(u32,4,p,x,5663094u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5663099u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5663102u,5663100u);r4=p;pc=t;goto out;}
L56697e:steps+=4;
{u32 x=7387376u,p=r4-4;ST(u32,4,p,x,5663102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663107u);r4=p;}
ST(u32,4,(208u+r6),r0,5663108u);
{u32 t=5661680u,p=r4-4;ST(u32,4,p,5663119u,5663114u);r4=p;pc=t;goto out;}
L56698f:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r6),5663122u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r6),((r0>>0)&255u),5663130u);
if(zf)goto L5669ec;
L56699f:steps+=10;
r2=LD(u32,4,(16u+r6),5663135u);
r0=LD(u32,4,(136u+r6),5663138u);
r1=LD(u32,4,(4u+r6),5663144u);
{u32 x=7387396u,p=r4-4;ST(u32,4,p,x,5663147u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5663152u);r4=p;}
ST(u32,4,(20u+r6),r2,5663153u);
ST(u32,4,(16u+r6),r3,5663156u);
ST(u32,4,(140u+r6),r0,5663159u);
ST(u32,4,(136u+r6),r3,5663165u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5663173u,5663171u);r4=p;pc=t;goto out;}
L5669c5:steps+=5;
r2=LD(u32,4,(4u+r6),5663173u);
{u32 x=7387412u,p=r4-4;ST(u32,4,p,x,5663176u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5663181u);r4=p;}
ST(u32,4,(180u+r6),r0,5663182u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5663190u,5663188u);r4=p;pc=t;goto out;}
L5669d6:steps+=5;
ST(u32,4,(116u+r6),r0,5663190u);
r0=LD(u32,4,(4u+r6),5663193u);
{u32 x=7387436u,p=r4-4;ST(u32,4,p,x,5663196u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663201u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5663204u,5663202u);r4=p;pc=t;goto out;}
L5669e4:steps+=5;
{u32 x=LD(u32,4,r4,5663204u);r4+=4;r7=x;}
ST(u32,4,(124u+r6),r0,5663205u);
r0=r6;
{u32 x=LD(u32,4,r4,5663210u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5663211u);r4+=4;goto out;}
L5669ec:steps+=2;
ST(u32,4,(180u+r6),r3,5663212u);
ST(u32,4,(124u+r6),r3,5663218u);
L5669f5:steps+=4;
{u32 x=LD(u32,4,r4,5663221u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5663224u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5663225u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663232u:goto L566a00;
case 5663240u:goto L566a08;
case 5663247u:goto L566a0f;
case 5663253u:goto L566a15;
case 5663256u:goto L566a18;
default:goto out_flags;}
L566a00:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5663232u);r4=p;}
r6=r1;
{u32 t=5663264u,p=r4-4;ST(u32,4,p,5663240u,5663235u);r4=p;pc=t;goto out;}
L566a08:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5663240u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566a18;
L566a0f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5663247u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5663253u,5663248u);r4=p;pc=t;goto out;}
L566a15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L566a18:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5663258u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5663259u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663264u:goto L566a20;
case 5663277u:goto L566a2d;
case 5663284u:goto L566a34;
default:goto out_flags;}
L566a20:steps+=4;
ST(u32,4,(0u+r1),7389312u,5663264u);
r1=LD(u32,4,(4u+r1),5663270u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566a34;
L566a2d:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5663277u);r4=p;}
{u32 t=LD(u32,4,(7229784u),5663278u),p=r4-4;ST(u32,4,p,5663284u,5663278u);r4=p;pc=t;goto out;}
L566a34:steps+=1;
{pc=LD(u32,4,r4,5663284u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663296u:goto L566a40;
case 5663314u:goto L566a52;
default:goto out_flags;}
L566a40:steps+=6;
r2=LD(u32,4,(7893404u),5663296u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663302u);r4=p;}
r0=LD(u32,4,(168u+r2),5663303u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5663309u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5663311u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5663314u,5663312u);r4=p;pc=t;goto out;}
L566a52:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5663319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663328u:goto L566a60;
case 5663341u:goto L566a6d;
default:goto out_flags;}
L566a60:steps+=5;
r0=LD(u32,4,(7893404u),5663328u);
r2=LD(u32,4,(64u+r0),5663333u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5663336u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5663338u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5663341u,5663339u);r4=p;pc=t;goto out;}
L566a6d:steps+=1;
{pc=LD(u32,4,r4,5663341u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663344u:goto L566a70;
case 5663357u:goto L566a7d;
case 5663376u:goto L566a90;
case 5663387u:goto L566a9b;
case 5663395u:goto L566aa3;
default:goto out_flags;}
L566a70:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5663344u);r4=p;}
r6=LD(u32,4,(7893404u),5663345u);
r0=LD(u32,4,(60u+r6),5663351u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5663354u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5663357u,5663355u);r4=p;pc=t;goto out;}
L566a7d:steps+=8;
r0=LD(u16,2,(8u+r4),5663357u);
r1=LD(u32,4,(80u+r6),5663362u);
{u32 x=r0,y=(2147483648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5663371u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663372u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5663373u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5663376u,5663374u);r4=p;pc=t;goto out;}
L566a90:steps+=5;
r2=LD(u32,4,(12u+r4),5663376u);
r0=LD(u32,4,(88u+r6),5663380u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5663383u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5663384u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5663387u,5663385u);r4=p;pc=t;goto out;}
L566a9b:steps+=4;
r1=LD(u32,4,(64u+r6),5663387u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5663390u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5663392u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5663395u,5663393u);r4=p;pc=t;goto out;}
L566aa3:steps+=2;
{u32 x=LD(u32,4,r4,5663395u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5663396u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663408u:goto L566ab0;
case 5663421u:goto L566abd;
default:goto out_flags;}
L566ab0:steps+=5;
r0=LD(u32,4,(7893404u),5663408u);
r2=LD(u32,4,(64u+r0),5663413u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5663416u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5663418u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5663421u,5663419u);r4=p;pc=t;goto out;}
L566abd:steps+=1;
{pc=LD(u32,4,r4,5663421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663424u:goto L566ac0;
case 5663438u:goto L566ace;
case 5663449u:goto L566ad9;
default:goto out_flags;}
L566ac0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5663424u);r4=p;}
r6=LD(u32,4,(7893404u),5663425u);
r1=LD(u32,4,(88u+r6),5663431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5663435u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5663438u,5663436u);r4=p;pc=t;goto out;}
L566ace:steps+=5;
r2=LD(u32,4,(8u+r4),5663438u);
r0=LD(u32,4,(64u+r6),5663442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5663445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5663446u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5663449u,5663447u);r4=p;pc=t;goto out;}
L566ad9:steps+=2;
{u32 x=LD(u32,4,r4,5663449u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5663450u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663456u:goto L566ae0;
case 5663467u:goto L566aeb;
case 5663476u:goto L566af4;
case 5663486u:goto L566afe;
case 5663493u:goto L566b05;
case 5663501u:goto L566b0d;
case 5663504u:goto L566b10;
case 5663506u:goto L566b12;
case 5663517u:goto L566b1d;
case 5663537u:goto L566b31;
case 5663544u:goto L566b38;
default:goto out_flags;}
L566ae0:steps+=2;
{u32 x=7893408u,p=r4-4;ST(u32,4,p,x,5663456u);r4=p;}
{u32 t=LD(u32,4,(7229888u),5663461u),p=r4-4;ST(u32,4,p,5663467u,5663461u);r4=p;pc=t;goto out;}
L566aeb:steps+=2;
{u32 x=LD(u32,4,(7893404u),5663467u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L566b38;
L566af4:steps+=2;
{u32 x=212u,p=r4-4;ST(u32,4,p,x,5663476u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5663486u,5663481u);r4=p;pc=t;goto out;}
L566afe:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566b10;
L566b05:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5663493u);r4=p;}
r6=r0;
{u32 t=5661792u,p=r4-4;ST(u32,4,p,5663501u,5663496u);r4=p;pc=t;goto out;}
L566b0d:steps+=2;
{u32 x=LD(u32,4,r4,5663501u);r4+=4;r6=x;}
goto L566b12;
L566b10:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L566b12:steps+=3;
{u32 x=LD(u32,4,(4u+r0),5663506u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893404u),r0,5663510u);
if(!zf)goto L566b38;
L566b1d:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5663517u);r4=p;}
{u32 x=7322292u,p=r4-4;ST(u32,4,p,x,5663519u);r4=p;}
{u32 x=7387468u,p=r4-4;ST(u32,4,p,x,5663524u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5663529u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5663531u),p=r4-4;ST(u32,4,p,5663537u,5663531u);r4=p;pc=t;goto out;}
L566b31:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5663537u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,5663544u,5663539u);r4=p;pc=t;goto out;}
L566b38:steps+=1;
{pc=LD(u32,4,r4,5663544u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663552u:goto L566b40;
case 5663561u:goto L566b49;
case 5663572u:goto L566b54;
case 5663576u:goto L566b58;
case 5663586u:goto L566b62;
case 5663594u:goto L566b6a;
case 5663604u:goto L566b74;
default:goto out_flags;}
L566b40:steps+=2;
{u32 x=LD(u32,4,(7893404u),5663552u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566b74;
L566b49:steps+=2;
{u32 x=7893408u,p=r4-4;ST(u32,4,p,x,5663561u);r4=p;}
{u32 t=LD(u32,4,(7229792u),5663566u),p=r4-4;ST(u32,4,p,5663572u,5663566u);r4=p;pc=t;goto out;}
L566b54:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L566b74;
L566b58:steps+=3;
r1=LD(u32,4,(7893404u),5663576u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566b6a;
L566b62:steps+=4;
r0=LD(u32,4,(0u+r1),5663586u);
r2=LD(u32,4,(0u+r0),5663588u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5663590u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5663594u,5663592u);r4=p;pc=t;goto out;}
L566b6a:steps+=1;
ST(u32,4,(7893404u),0u,5663594u);
L566b74:steps+=1;
{pc=LD(u32,4,r4,5663604u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663616u:goto L566b80;
default:goto out_flags;}
L566b80:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5663616u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663616u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5663620u;if(X->exec(X->cpu,20,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663620u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(32u+r0),((r1>>0)&255u),5663623u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5663626u;if(X->exec(X->cpu,5,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663626u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r1,5663629u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5663631u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663631u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r0),r1,5663633u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5663636u;if(X->exec(X->cpu,5,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5663636u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5663639u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5663648u:goto L566ba0;
case 5663714u:goto L566be2;
case 5663736u:goto L566bf8;
case 5663780u:goto L566c24;
case 5663799u:goto L566c37;
case 5663817u:goto L566c49;
case 5663886u:goto L566c8e;
case 5663912u:goto L566ca8;
case 5663981u:goto L566ced;
case 5663992u:goto L566cf8;
case 5664009u:goto L566d09;
case 5664027u:goto L566d1b;
case 5664029u:goto L566d1d;
case 5664044u:goto L566d2c;
case 5664062u:goto L566d3e;
case 5664072u:goto L566d48;
case 5664083u:goto L566d53;
case 5664145u:goto L566d91;
default:goto out_flags;}
L566ba0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5663648u);r4=p;}
{u32 x=7109545u,p=r4-4;ST(u32,4,p,x,5663650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5663655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663661u);r4=p;}
{u32 x=r4,y=(428u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5663668u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(424u+r4),r0,5663675u);
r0=LD(u32,4,(7721152u),5663682u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663689u);r4=p;}
r0=(432u+r4);
ST(u32,4,(0u+X->fs),r0,5663697u);
r0=r6;
ST(u32,4,(60u+r4),r6,5663705u);
{u32 t=5674672u,p=r4-4;ST(u32,4,p,5663714u,5663709u);r4=p;pc=t;goto out;}
L566be2:steps+=3;
ST(u32,4,(440u+r4),0u,5663714u);
ST(u32,4,(0u+r6),7389412u,5663725u);
{u32 t=5525984u,p=r4-4;ST(u32,4,p,5663736u,5663731u);r4=p;pc=t;goto out;}
L566bf8:steps+=11;
ST(u32,4,(8u+r6),r0,5663736u);
ST(u8,1,(65u+r0),1u,5663739u);
r0=LD(u32,4,(8u+r6),5663743u);
ST(u32,4,(4u+r0),r0,5663746u);
r0=LD(u32,4,(8u+r6),5663749u);
ST(u32,4,(0u+r0),r0,5663752u);
r0=LD(u32,4,(8u+r6),5663754u);
ST(u32,4,(8u+r0),r0,5663757u);
ST(u32,4,(12u+r6),0u,5663760u);
ST(u8,1,(440u+r4),1u,5663767u);
{u32 t=5663456u,p=r4-4;ST(u32,4,p,5663780u,5663775u);r4=p;pc=t;goto out;}
L566c24:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5663780u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5663782u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5663784u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5663786u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663792u);r4=p;}
{u32 t=LD(u32,4,(7230664u),5663793u),p=r4-4;ST(u32,4,p,5663799u,5663793u);r4=p;pc=t;goto out;}
L566c37:steps+=5;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5663799u);r4=p;}
r1=(236u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5663808u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5663809u);r4=p;}
{u32 t=LD(u32,4,(7230668u),5663811u),p=r4-4;ST(u32,4,p,5663817u,5663811u);r4=p;pc=t;goto out;}
L566c49:steps+=13;
r1=LD(u32,4,(4u+r4),5663817u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5663821u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663827u);r4=p;}
r2=(288u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5663835u);r4=p;}
ST(u32,4,(44u+r4),24u,5663836u);
ST(u32,4,(60u+r4),148u,5663844u);
ST(u32,4,(64u+r4),r2,5663852u);
ST(u32,4,(52u+r4),1342373889u,5663856u);
ST(u32,4,(76u+r4),168u,5663864u);
ST(u32,4,(100u+r4),4104u,5663872u);
{u32 t=LD(u32,4,(7230672u),5663880u),p=r4-4;ST(u32,4,p,5663886u,5663880u);r4=p;pc=t;goto out;}
L566c8e:steps+=8;
r1=LD(u32,4,(4u+r4),5663886u);
r2=LD(u32,4,(76u+r4),5663890u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5663894u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5663900u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5663901u);r4=p;}
ST(u32,4,(48u+r4),r2,5663902u);
{u32 t=LD(u32,4,(7230652u),5663906u),p=r4-4;ST(u32,4,p,5663912u,5663906u);r4=p;pc=t;goto out;}
L566ca8:steps+=14;
r2=LD(u32,4,(284u+r4),5663912u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5663919u);r4=p;}
r1=(12u+r4);
ST(u32,4,(16u+r4),r2,5663925u);
r2=LD(u32,4,(8u+r4),5663929u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5663933u);r4=p;}
r0=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5663938u);r4=p;}
ST(u32,4,(20u+r4),24u,5663939u);
ST(u32,4,(28u+r4),1u,5663947u);
ST(u32,4,(32u+r4),0u,5663955u);
ST(u32,4,(36u+r4),4u,5663963u);
ST(u32,4,(40u+r4),r0,5663971u);
{u32 t=LD(u32,4,(7230656u),5663975u),p=r4-4;ST(u32,4,p,5663981u,5663975u);r4=p;pc=t;goto out;}
L566ced:steps+=3;
r0=LD(u32,4,(7893404u),5663981u);
{u32 x=LD(u8,1,(8u+r0),5663986u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566d1d;
L566cf8:steps+=7;
r0=LD(u32,4,(20u+r0),5663992u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5663995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5663997u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5663998u);r4=p;}
{u32 x=44100u,p=r4-4;ST(u32,4,p,x,5664000u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5664005u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5664009u,5664007u);r4=p;pc=t;goto out;}
L566d09:steps+=5;
r1=LD(u32,4,(7893404u),5664009u);
r2=LD(u32,4,(52u+r1),5664015u);
{u32 x=2000u,p=r4-4;ST(u32,4,p,x,5664018u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5664023u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5664027u,5664025u);r4=p;pc=t;goto out;}
L566d1b:steps+=1;
goto L566d2c;
L566d1d:steps+=6;
r0=LD(u32,4,(16u+r0),5664029u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5664032u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5664033u);r4=p;}
{u32 x=44100u,p=r4-4;ST(u32,4,p,x,5664035u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5664040u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5664044u,5664042u);r4=p;pc=t;goto out;}
L566d2c:steps+=6;
r2=LD(u32,4,(4u+r4),5664044u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5664048u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5664054u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5664055u);r4=p;}
{u32 t=LD(u32,4,(7230660u),5664056u),p=r4-4;ST(u32,4,p,5664062u,5664056u);r4=p;pc=t;goto out;}
L566d3e:steps+=3;
r0=LD(u32,4,(7893404u),5664062u);
r1=LD(u32,4,(32u+r0),5664067u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5664072u,5664070u);r4=p;pc=t;goto out;}
L566d48:steps+=3;
r2=LD(u32,4,(4u+r4),5664072u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5664076u);r4=p;}
{u32 t=LD(u32,4,(7230676u),5664077u),p=r4-4;ST(u32,4,p,5664083u,5664077u);r4=p;pc=t;goto out;}
L566d53:steps+=15;
r0=LD(u32,4,(7893404u),5664083u);
ST(u32,4,(16u+r6),40u,5664088u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r0),5664095u)))<<0)&255u);
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r0=r6;
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r6),r1,5664113u);
r1=LD(u32,4,(432u+r4),5664116u);
ST(u32,4,(0u+X->fs),r1,5664123u);
{u32 x=LD(u32,4,r4,5664130u);r4+=4;r1=x;}
r1=LD(u32,4,(424u+r4),5664131u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5664145u,5664140u);r4=p;pc=t;goto out;}
L566d91:steps+=2;
{u32 x=r4,y=(440u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5664151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664160u:goto L566da0;
case 5664168u:goto L566da8;
case 5664175u:goto L566daf;
case 5664181u:goto L566db5;
case 5664184u:goto L566db8;
default:goto out_flags;}
L566da0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5664160u);r4=p;}
r6=r1;
{u32 t=5664208u,p=r4-4;ST(u32,4,p,5664168u,5664163u);r4=p;pc=t;goto out;}
L566da8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5664168u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566db8;
L566daf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5664175u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5664181u,5664176u);r4=p;pc=t;goto out;}
L566db5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L566db8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5664186u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5664187u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664192u:goto L566dc0;
default:goto out_flags;}
L566dc0:steps+=1;
{pc=5675760u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664208u:goto L566dd0;
case 5664272u:goto L566e10;
case 5664283u:goto L566e1b;
case 5664288u:goto L566e20;
case 5664301u:goto L566e2d;
case 5664308u:goto L566e34;
default:goto out_flags;}
L566dd0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5664208u);r4=p;}
{u32 x=7122355u,p=r4-4;ST(u32,4,p,x,5664210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5664215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664221u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5664222u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5664223u);r4=p;}
r0=LD(u32,4,(7721152u),5664224u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664231u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5664236u);
r6=r1;
ST(u32,4,(8u+r4),r6,5664244u);
ST(u32,4,(0u+r6),7389412u,5664248u);
ST(u32,4,(20u+r4),1u,5664254u);
r0=LD(u32,4,(7893404u),5664262u);
r1=LD(u32,4,(28u+r0),5664267u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5664272u,5664270u);r4=p;pc=t;goto out;}
L566e10:steps+=3;
r2=LD(u32,4,(7893404u),5664272u);
r0=LD(u32,4,(24u+r2),5664278u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5664283u,5664281u);r4=p;pc=t;goto out;}
L566e1b:steps+=1;
{u32 t=5663552u,p=r4-4;ST(u32,4,p,5664288u,5664283u);r4=p;pc=t;goto out;}
L566e20:steps+=3;
r0=(4u+r6);
ST(u8,1,(20u+r4),0u,5664291u);
{u32 t=5675760u,p=r4-4;ST(u32,4,p,5664301u,5664296u);r4=p;pc=t;goto out;}
L566e2d:steps+=2;
r1=r6;
{u32 t=5674720u,p=r4-4;ST(u32,4,p,5664308u,5664303u);r4=p;pc=t;goto out;}
L566e34:steps+=6;
r1=LD(u32,4,(12u+r4),5664308u);
ST(u32,4,(0u+X->fs),r1,5664312u);
{u32 x=LD(u32,4,r4,5664319u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5664320u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5664324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f566e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5664336u:goto L566e50;
case 5664468u:goto L566ed4;
case 5664477u:goto L566edd;
case 5664493u:goto L566eed;
case 5664512u:goto L566f00;
case 5664538u:goto L566f1a;
case 5664549u:goto L566f25;
case 5664559u:goto L566f2f;
case 5664562u:goto L566f32;
case 5664591u:goto L566f4f;
case 5664601u:goto L566f59;
case 5664604u:goto L566f5c;
case 5664612u:goto L566f64;
case 5664617u:goto L566f69;
case 5664645u:goto L566f85;
case 5664653u:goto L566f8d;
case 5664681u:goto L566fa9;
case 5664689u:goto L566fb1;
case 5664717u:goto L566fcd;
case 5664725u:goto L566fd5;
case 5664730u:goto L566fda;
case 5664735u:goto L566fdf;
case 5664738u:goto L566fe2;
case 5664743u:goto L566fe7;
case 5664749u:goto L566fed;
case 5664761u:goto L566ff9;
case 5664768u:goto L567000;
case 5664780u:goto L56700c;
case 5664786u:goto L567012;
case 5664800u:goto L567020;
case 5664810u:goto L56702a;
case 5664825u:goto L567039;
case 5664831u:goto L56703f;
case 5664852u:goto L567054;
case 5664870u:goto L567066;
case 5664872u:goto L567068;
case 5664888u:goto L567078;
case 5664898u:goto L567082;
case 5664908u:goto L56708c;
case 5664915u:goto L567093;
case 5664920u:goto L567098;
case 5664925u:goto L56709d;
case 5664928u:goto L5670a0;
case 5664947u:goto L5670b3;
case 5664953u:goto L5670b9;
case 5664962u:goto L5670c2;
case 5664975u:goto L5670cf;
case 5664978u:goto L5670d2;
case 5664982u:goto L5670d6;
case 5664986u:goto L5670da;
case 5664995u:goto L5670e3;
case 5665052u:goto L56711c;
case 5665062u:goto L567126;
case 5665075u:goto L567133;
case 5665078u:goto L567136;
case 5665080u:goto L567138;
case 5665112u:goto L567158;
default:goto out_flags;}
L566e50:steps+=33;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5664336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5664342u);r4=p;}
{u32 x=7109467u,p=r4-4;ST(u32,4,p,x,5664344u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5664349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664355u);r4=p;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5664362u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r0,5664369u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5664376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5664377u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5664378u);r4=p;}
r0=LD(u32,4,(7721152u),5664379u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664386u);r4=p;}
r0=(176u+r4);
ST(u32,4,(0u+X->fs),r0,5664394u);
r7=LD(u32,4,(12u+r5),5664400u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r1,5664405u);
ST(u32,4,(24u+r4),r7,5664409u);
ST(u32,4,(20u+r4),r3,5664413u);
ST(u32,4,(32u+r4),r3,5664417u);
ST(u32,4,(164u+r4),15u,5664421u);
ST(u32,4,(160u+r4),r3,5664432u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5664439u);
r0=(16u+r4);
ST(u32,4,(184u+r4),r3,5664450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664457u);r4=p;}
ST(u8,1,(20u+r4),46u,5664458u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5664468u,5664463u);r4=p;pc=t;goto out;}
L566ed4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L566f64;
L566edd:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5664477u);r4=p;}
r1=(1u+r0);
r6=(88u+r4);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5664493u,5664488u);r4=p;pc=t;goto out;}
L566eed:steps+=4;
r3=r0;
r7=(36u+r4);
ST(u8,1,(184u+r4),1u,5664499u);
{u32 t=5447472u,p=r4-4;ST(u32,4,p,5664512u,5664507u);r4=p;pc=t;goto out;}
L566f00:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5664512u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5664516u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664517u);r4=p;}
r1=(152u+r4);
ST(u8,1,(196u+r4),2u,5664525u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5664538u,5664533u);r4=p;pc=t;goto out;}
L566f1a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),5664543u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L566f32;
L566f25:steps+=3;
r1=LD(u32,4,(40u+r4),5664549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5664553u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5664559u,5664554u);r4=p;pc=t;goto out;}
L566f2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L566f32:steps+=6;
ST(u8,1,(184u+r4),((r3>>0)&255u),5664562u);
{u32 x=LD(u32,4,(108u+r4),5664569u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,5664573u);
ST(u32,4,(56u+r4),r3,5664581u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5664585u);
if(cf)goto L566f5c;
L566f4f:steps+=3;
r2=LD(u32,4,(88u+r4),5664591u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5664595u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5664601u,5664596u);r4=p;pc=t;goto out;}
L566f59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L566f5c:steps+=3;
r7=LD(u32,4,(24u+r4),5664604u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L566f69;
L566f64:steps+=1;
r6=16u;
L566f69:steps+=7;
r0=LD(u32,4,(160u+r4),5664617u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5664624u);r4=p;}
{u32 x=7387492u,p=r4-4;ST(u32,4,p,x,5664626u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664631u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5664632u);r4=p;}
r1=(156u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5664645u,5664640u);r4=p;pc=t;goto out;}
L566f85:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567093;
L566f8d:steps+=7;
r1=LD(u32,4,(160u+r4),5664653u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5664660u);r4=p;}
{u32 x=7387496u,p=r4-4;ST(u32,4,p,x,5664662u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5664667u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5664668u);r4=p;}
r1=(156u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5664681u,5664676u);r4=p;pc=t;goto out;}
L566fa9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567093;
L566fb1:steps+=7;
r2=LD(u32,4,(160u+r4),5664689u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5664696u);r4=p;}
{u32 x=7387500u,p=r4-4;ST(u32,4,p,x,5664698u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5664703u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5664704u);r4=p;}
r1=(156u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5664717u,5664712u);r4=p;pc=t;goto out;}
L566fcd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567093;
L566fd5:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5664725u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L566fdf;
L566fda:steps+=2;
r0=LD(u32,4,(4u+r7),5664730u);
goto L566fe2;
L566fdf:steps+=1;
r0=(4u+r7);
L566fe2:steps+=1;
{u32 t=5650608u,p=r4-4;ST(u32,4,p,5664743u,5664738u);r4=p;pc=t;goto out;}
L566fe7:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567000;
L566fed:steps+=2;
r1=(140u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5664761u,5664756u);r4=p;pc=t;goto out;}
L566ff9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L567138;
L567000:steps+=3;
r6=2u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5650768u,p=r4-4;ST(u32,4,p,5664780u,5664775u);r4=p;pc=t;goto out;}
L56700c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5664780u);r4=p;}
{u32 t=5650816u,p=r4-4;ST(u32,4,p,5664786u,5664781u);r4=p;pc=t;goto out;}
L567012:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r0,5664791u);
{u32 t=5650768u,p=r4-4;ST(u32,4,p,5664800u,5664795u);r4=p;pc=t;goto out;}
L567020:steps+=3;
r7=LD(u32,4,(24u+r4),5664800u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5664804u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5664810u,5664805u);r4=p;pc=t;goto out;}
L56702a:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5664813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5664814u);r4=p;}
r6=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5664817u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5664819u);r4=p;}
{u32 t=5650864u,p=r4-4;ST(u32,4,p,5664825u,5664820u);r4=p;pc=t;goto out;}
L567039:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5664825u);r4=p;}
{u32 t=5650704u,p=r4-4;ST(u32,4,p,5664831u,5664826u);r4=p;pc=t;goto out;}
L56703f:steps+=6;
r0=LD(u32,4,(7893404u),5664831u);
r1=LD(u32,4,(48u+r4),5664836u);
r2=LD(u32,4,(20u+r1),5664840u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r0),5664846u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567068;
L567054:steps+=8;
r0=LD(u32,4,(140u+r0),5664852u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5664858u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5664860u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5664861u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5664863u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5664865u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5664866u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5664870u,5664868u);r4=p;pc=t;goto out;}
L567066:steps+=1;
goto L567078;
L567068:steps+=7;
r0=LD(u32,4,(136u+r0),5664872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5664878u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5664879u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5664881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5664883u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5664884u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5664888u,5664886u);r4=p;pc=t;goto out;}
L567078:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5664888u);r4=p;}
ST(u32,4,(24u+r4),r0,5664889u);
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5664898u,5664893u);r4=p;pc=t;goto out;}
L567082:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),5664901u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5670d6;
L56708c:steps+=2;
r6=16u;
goto L5670b9;
L567093:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5664915u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L56709d;
L567098:steps+=2;
r7=LD(u32,4,(4u+r7),5664920u);
goto L5670a0;
L56709d:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5670a0:steps+=8;
r1=LD(u32,4,(7893404u),5664928u);
r2=LD(u32,4,(148u+r1),5664934u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5664940u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5664941u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5664942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5664943u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5664944u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5664947u,5664945u);r4=p;pc=t;goto out;}
L5670b3:steps+=3;
r2=r0;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5670da;
L5670b9:steps+=2;
{u32 x=LD(u32,4,(164u+r4),5664953u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5670d2;
L5670c2:steps+=3;
r0=LD(u32,4,(144u+r4),5664962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5664969u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5664975u,5664970u);r4=p;pc=t;goto out;}
L5670cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5670d2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L567138;
L5670d6:steps+=1;
r2=LD(u32,4,(32u+r4),5664982u);
L5670da:steps+=2;
r0=(84u+r4);
{u32 t=5663616u,p=r4-4;ST(u32,4,p,5664995u,5664990u);r4=p;pc=t;goto out;}
L5670e3:steps+=16;
r1=LD(u32,4,(20u+r4),5664995u);
r3=LD(u32,4,(28u+r4),5664999u);
ST(u32,4,(84u+r4),r1,5665003u);
ST(u32,4,(88u+r4),r2,5665007u);
r2=LD(u32,4,(8u+r5),5665011u);
r6=r0;
ST(u32,4,(36u+r4),r2,5665016u);
r1=10u;
r7=(44u+r4);
r0=(36u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5665033u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5665033u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665035u);r4=p;}
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5665043u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4963536u,p=r4-4;ST(u32,4,p,5665052u,5665047u);r4=p;pc=t;goto out;}
L56711c:steps+=2;
{u32 x=LD(u32,4,(164u+r4),5665052u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L567136;
L567126:steps+=3;
r2=LD(u32,4,(144u+r4),5665062u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5665069u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5665075u,5665070u);r4=p;pc=t;goto out;}
L567133:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L567136:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L567138:steps+=9;
r1=LD(u32,4,(176u+r4),5665080u);
ST(u32,4,(0u+X->fs),r1,5665087u);
{u32 x=LD(u32,4,r4,5665094u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5665095u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5665096u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5665097u);r4+=4;r3=x;}
r1=LD(u32,4,(152u+r4),5665098u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5665112u,5665107u);r4=p;pc=t;goto out;}
L567158:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5665114u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5665115u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5665120u:goto L567160;
case 5665147u:goto L56717b;
case 5665158u:goto L567186;
case 5665162u:goto L56718a;
case 5665167u:goto L56718f;
case 5665179u:goto L56719b;
case 5665183u:goto L56719f;
case 5665188u:goto L5671a4;
case 5665193u:goto L5671a9;
case 5665198u:goto L5671ae;
case 5665224u:goto L5671c8;
case 5665227u:goto L5671cb;
case 5665240u:goto L5671d8;
case 5665254u:goto L5671e6;
case 5665261u:goto L5671ed;
case 5665264u:goto L5671f0;
case 5665276u:goto L5671fc;
case 5665283u:goto L567203;
case 5665295u:goto L56720f;
case 5665321u:goto L567229;
case 5665330u:goto L567232;
case 5665350u:goto L567246;
case 5665359u:goto L56724f;
case 5665389u:goto L56726d;
case 5665396u:goto L567274;
case 5665413u:goto L567285;
default:goto out_flags;}
L567160:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5665120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5665129u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5665130u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5665131u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5665147u,5665142u);r4=p;pc=t;goto out;}
L56717b:steps+=4;
r7=LD(u32,4,(16u+r4),5665147u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5665153u);
if(zf)goto L56718a;
L567186:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56718f;
L56718a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665167u,5665162u);r4=p;pc=t;goto out;}
L56718f:steps+=3;
r6=LD(u32,4,(20u+r4),5665167u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567285;
L56719b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5671a4;
L56719f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665188u,5665183u);r4=p;pc=t;goto out;}
L5671a4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5665188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5671ae;
L5671a9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665198u,5665193u);r4=p;pc=t;goto out;}
L5671ae:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5665198u;if(X->exec(X->cpu,3,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5665198u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r6),5665201u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5665206u;if(X->exec(X->cpu,20,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5665206u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5665209u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5665209u;}LOAD_REGS;LOAD_FLAGS;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r5),5665211u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5665214u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5665214u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(56u+r6),((r3>>0)&255u),5665217u);
r7=r0;
if(!zf)goto L5671cb;
L5671c8:steps+=1;
r7=LD(u32,4,(28u+r6),5665224u);
L5671cb:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5665227u;if(X->exec(X->cpu,17,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5665227u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967195u,p=r4-4;ST(u32,4,p,x,5665233u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5665240u,5665235u);r4=p;pc=t;goto out;}
L5671d8:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665240u);r4=p;}
r0=LD(u32,4,(7893404u),5665241u);
r1=LD(u32,4,(72u+r0),5665246u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5665249u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5665251u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5665254u,5665252u);r4=p;pc=t;goto out;}
L5671e6:steps+=3;
r0=LD(u32,4,(24u+r6),5665254u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5671f0;
L5671ed:steps+=1;
r0=LD(u32,4,(28u+r6),5665261u);
L5671f0:steps+=4;
r2=LD(u32,4,(7893404u),5665264u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665270u);r4=p;}
r0=LD(u32,4,(60u+r2),5665271u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5665276u,5665274u);r4=p;pc=t;goto out;}
L5671fc:steps+=3;
r7=LD(u32,4,(24u+r6),5665276u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56724f;
L567203:steps+=3;
r1=LD(u32,4,(7893404u),5665283u);
{u32 x=LD(u8,1,(8u+r1),5665289u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567232;
L56720f:steps+=9;
r2=LD(u32,4,(12u+r5),5665295u);
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(33280u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5665314u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5665315u);r4=p;}
{u32 t=5663344u,p=r4-4;ST(u32,4,p,5665321u,5665316u);r4=p;pc=t;goto out;}
L567229:steps+=6;
{u32 x=LD(u32,4,r4,5665321u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5665322u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5665323u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5665326u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5665327u);r4+=16;goto out;}
L567232:steps+=8;
r0=LD(u32,4,(12u+r5),5665330u);
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5665343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665344u);r4=p;}
{u32 t=5663344u,p=r4-4;ST(u32,4,p,5665350u,5665345u);r4=p;pc=t;goto out;}
L567246:steps+=6;
{u32 x=LD(u32,4,r4,5665350u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5665351u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5665352u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5665355u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5665356u);r4+=16;goto out;}
L56724f:steps+=11;
r7=LD(u32,4,(28u+r6),5665359u);
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(12u+r5),5665374u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5665383u);r4=p;}
{u32 t=5663424u,p=r4-4;ST(u32,4,p,5665389u,5665384u);r4=p;pc=t;goto out;}
L56726d:steps+=3;
r0=LD(u32,4,(12u+r5),5665389u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L567285;
L567274:steps+=8;
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5665397u);r4=p;}
r2=LD(u32,4,(28u+r6),5665398u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665401u);r4=p;}
r0=LD(u32,4,(7893404u),5665402u);
r1=LD(u32,4,(80u+r0),5665407u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5665410u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,5665413u,5665411u);r4=p;pc=t;goto out;}
L567285:steps+=6;
{u32 x=LD(u32,4,r4,5665413u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5665414u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5665415u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5665418u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5665419u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5665424u:goto L567290;
case 5665451u:goto L5672ab;
case 5665462u:goto L5672b6;
case 5665466u:goto L5672ba;
case 5665471u:goto L5672bf;
case 5665479u:goto L5672c7;
case 5665483u:goto L5672cb;
case 5665488u:goto L5672d0;
case 5665493u:goto L5672d5;
case 5665498u:goto L5672da;
case 5665510u:goto L5672e6;
case 5665513u:goto L5672e9;
case 5665524u:goto L5672f4;
default:goto out_flags;}
L567290:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5665424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5665433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5665434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5665435u);r4=p;}
r6=(4u+r1);
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5665451u,5665446u);r4=p;pc=t;goto out;}
L5672ab:steps+=4;
r7=LD(u32,4,(16u+r4),5665451u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5665457u);
if(zf)goto L5672ba;
L5672b6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5672bf;
L5672ba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665471u,5665466u);r4=p;pc=t;goto out;}
L5672bf:steps+=3;
r6=LD(u32,4,(20u+r4),5665471u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5672f4;
L5672c7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5672d0;
L5672cb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665488u,5665483u);r4=p;pc=t;goto out;}
L5672d0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5665488u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5672da;
L5672d5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665498u,5665493u);r4=p;pc=t;goto out;}
L5672da:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5665498u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5665498u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r6),5665500u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5665505u;if(X->exec(X->cpu,5,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5665505u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L5672e9;
L5672e6:steps+=1;
r0=LD(u32,4,(28u+r6),5665510u);
L5672e9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665513u);r4=p;}
r0=LD(u32,4,(7893404u),5665514u);
r1=LD(u32,4,(60u+r0),5665519u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5665524u,5665522u);r4=p;pc=t;goto out;}
L5672f4:steps+=6;
{u32 x=LD(u32,4,r4,5665524u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5665525u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5665526u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5665529u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5665530u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5665536u:goto L567300;
case 5665568u:goto L567320;
case 5665575u:goto L567327;
case 5665579u:goto L56732b;
case 5665584u:goto L567330;
case 5665588u:goto L567334;
case 5665592u:goto L567338;
case 5665597u:goto L56733d;
case 5665602u:goto L567342;
case 5665607u:goto L567347;
case 5665619u:goto L567353;
case 5665622u:goto L567356;
case 5665634u:goto L567362;
case 5665643u:goto L56736b;
case 5665653u:goto L567375;
default:goto out_flags;}
L567300:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5665536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r1),5665545u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5665548u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5665549u);r4=p;}
r5=(4u+r1);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5665553u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5665554u);r4=p;}
r7=LD(u32,4,(0u+r0),5665555u);
r6=r5;
ST(u32,4,(20u+r4),r7,5665559u);
ST(u32,4,(16u+r4),r6,5665563u);

L567320:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r5),5665570u);
if(zf)goto L56732b;
L567327:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567330;
L56732b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665584u,5665579u);r4=p;pc=t;goto out;}
L567330:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567375;
L567334:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L56733d;
L567338:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665597u,5665592u);r4=p;pc=t;goto out;}
L56733d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5665597u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L567347;
L567342:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665607u,5665602u);r4=p;pc=t;goto out;}
L567347:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5665607u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5665607u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r7),5665609u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5665614u;if(X->exec(X->cpu,5,68040871903264ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5665614u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L567356;
L567353:steps+=1;
r0=LD(u32,4,(28u+r7),5665619u);
L567356:steps+=4;
r1=LD(u32,4,(7893404u),5665622u);
r2=LD(u32,4,(60u+r1),5665628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665631u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5665634u,5665632u);r4=p;pc=t;goto out;}
L567362:steps+=2;
r6=(16u+r4);
{u32 t=5676880u,p=r4-4;ST(u32,4,p,5665643u,5665638u);r4=p;pc=t;goto out;}
L56736b:steps+=3;
r7=LD(u32,4,(20u+r4),5665643u);
r6=LD(u32,4,(16u+r4),5665647u);
{if(steps>=X->end){pc=5665568u;goto out_flags;}goto L567320;}
L567375:steps+=7;
{u32 x=LD(u32,4,r4,5665653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5665654u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5665655u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5665656u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5665659u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5665660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f567380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5665664u:goto L567380;
case 5665691u:goto L56739b;
case 5665706u:goto L5673aa;
case 5665721u:goto L5673b9;
case 5665725u:goto L5673bd;
case 5665730u:goto L5673c2;
case 5665740u:goto L5673cc;
case 5665744u:goto L5673d0;
case 5665749u:goto L5673d5;
case 5665754u:goto L5673da;
case 5665759u:goto L5673df;
case 5665766u:goto L5673e6;
case 5665781u:goto L5673f5;
case 5665783u:goto L5673f7;
case 5665790u:goto L5673fe;
case 5665804u:goto L56740c;
case 5665817u:goto L567419;
default:goto out_flags;}
L567380:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5665664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5665673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5665674u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r5),5665677u);
r0=LD(u32,4,(0u+r6),5665680u);
r2=LD(u32,4,(12u+r0),5665682u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5665685u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5665686u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5665691u,5665689u);r4=p;pc=t;goto out;}
L56739b:steps+=4;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4962432u,p=r4-4;ST(u32,4,p,5665706u,5665701u);r4=p;pc=t;goto out;}
L5673aa:steps+=5;
r3=LD(u32,4,(16u+r4),5665706u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5665712u);
ST(u32,4,(28u+r4),r0,5665715u);
if(zf)goto L5673bd;
L5673b9:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5673c2;
L5673bd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665730u,5665725u);r4=p;pc=t;goto out;}
L5673c2:steps+=3;
r7=LD(u32,4,(20u+r4),5665730u);
{u32 x=r7,y=(LD(u32,4,(28u+r4),5665734u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L567419;
L5673cc:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5673d5;
L5673d0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665749u,5665744u);r4=p;pc=t;goto out;}
L5673d5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5665749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5673df;
L5673da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5665759u,5665754u);r4=p;pc=t;goto out;}
L5673df:steps+=3;
r0=LD(u32,4,(28u+r7),5665759u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5673f7;
L5673e6:steps+=4;
r1=LD(u32,4,(7893404u),5665766u);
r2=LD(u32,4,(152u+r1),5665772u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665778u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5665781u,5665779u);r4=p;pc=t;goto out;}
L5673f5:steps+=1;
goto L56740c;
L5673f7:steps+=3;
r0=LD(u32,4,(24u+r7),5665783u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L56740c;
L5673fe:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5665790u);r4=p;}
r0=LD(u32,4,(7893404u),5665791u);
r1=LD(u32,4,(144u+r0),5665796u);
{u32 t=r1,p=r4-4;ST(u32,4,p,5665804u,5665802u);r4=p;pc=t;goto out;}
L56740c:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5665804u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5665805u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5665810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5665811u);r4=p;}
{u32 t=5674768u,p=r4-4;ST(u32,4,p,5665817u,5665812u);r4=p;pc=t;goto out;}
L567419:steps+=6;
{u32 x=LD(u32,4,r4,5665817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5665818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5665819u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5665822u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5665823u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
