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
u32 a1_f750151(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7668049u:goto L750151;
case 7668060u:goto L75015c;
case 7668065u:goto L750161;
case 7668081u:goto L750171;
case 7668089u:goto L750179;
default:goto out_flags;}
L750151:steps+=5;
r0=LD(u32,4,(4u+r4),7668049u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668053u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750179;
L75015c:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7668065u,7668060u);r4=p;pc=t;goto out;}
L750161:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668067u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668069u);r4=p;}
ST(u32,4,(0u+r0),22u,7668070u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7668081u,7668076u);r4=p;pc=t;goto out;}
L750171:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7668084u);r4=p;}
{u32 x=LD(u32,4,r4,7668086u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7668087u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7668088u);r4+=4;goto out;}
L750179:steps+=5;
r1=LD(u32,4,(8477444u),7668089u);
ST(u32,4,(0u+r0),r1,7668095u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7668099u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7668100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f750185(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7668101u:goto L750185;
case 7668112u:goto L750190;
case 7668117u:goto L750195;
case 7668133u:goto L7501a5;
case 7668141u:goto L7501ad;
default:goto out_flags;}
L750185:steps+=5;
r0=LD(u32,4,(4u+r4),7668101u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668105u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7501ad;
L750190:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7668117u,7668112u);r4=p;pc=t;goto out;}
L750195:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668117u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668118u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668119u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668120u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668121u);r4=p;}
ST(u32,4,(0u+r0),22u,7668122u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7668133u,7668128u);r4=p;pc=t;goto out;}
L7501a5:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7668136u);r4=p;}
{u32 x=LD(u32,4,r4,7668138u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7668139u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7668140u);r4+=4;goto out;}
L7501ad:steps+=5;
r1=LD(u32,4,(8477448u),7668141u);
ST(u32,4,(0u+r0),r1,7668147u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7668151u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7668152u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7501b9(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7668153u:goto L7501b9;
case 7668164u:goto L7501c4;
case 7668169u:goto L7501c9;
case 7668185u:goto L7501d9;
case 7668193u:goto L7501e1;
default:goto out_flags;}
L7501b9:steps+=5;
r0=LD(u32,4,(4u+r4),7668153u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668157u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7501e1;
L7501c4:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7668169u,7668164u);r4=p;pc=t;goto out;}
L7501c9:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668171u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668172u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668173u);r4=p;}
ST(u32,4,(0u+r0),22u,7668174u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7668185u,7668180u);r4=p;pc=t;goto out;}
L7501d9:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7668188u);r4=p;}
{u32 x=LD(u32,4,r4,7668190u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7668191u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7668192u);r4+=4;goto out;}
L7501e1:steps+=5;
r1=LD(u32,4,(8477440u),7668193u);
ST(u32,4,(0u+r0),r1,7668199u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7668203u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7668204u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f75028f(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7668367u:goto L75028f;
default:goto out_flags;}
L75028f:steps+=2;
r0=8477444u;
{pc=LD(u32,4,r4,7668372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f750295(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7668373u:goto L750295;
default:goto out_flags;}
L750295:steps+=2;
r0=8477448u;
{pc=LD(u32,4,r4,7668378u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f75029b(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7668379u:goto L75029b;
default:goto out_flags;}
L75029b:steps+=2;
r0=8477440u;
{pc=LD(u32,4,r4,7668384u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7502a1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7668385u:goto L7502a1;
case 7668427u:goto L7502cb;
case 7668439u:goto L7502d7;
case 7668466u:goto L7502f2;
case 7668475u:goto L7502fb;
case 7668487u:goto L750307;
case 7668492u:goto L75030c;
case 7668502u:goto L750316;
case 7668505u:goto L750319;
case 7668514u:goto L750322;
case 7668519u:goto L750327;
case 7668529u:goto L750331;
case 7668532u:goto L750334;
case 7668541u:goto L75033d;
case 7668546u:goto L750342;
case 7668556u:goto L75034c;
case 7668559u:goto L75034f;
case 7668564u:goto L750354;
case 7668598u:goto L750376;
case 7668608u:goto L750380;
case 7668612u:goto L750384;
case 7668621u:goto L75038d;
case 7668628u:goto L750394;
case 7668638u:goto L75039e;
case 7668647u:goto L7503a7;
case 7668653u:goto L7503ad;
case 7668654u:goto L7503ae;
case 7668660u:goto L7503b4;
case 7668667u:goto L7503bb;
case 7668682u:goto L7503ca;
case 7668689u:goto L7503d1;
case 7668703u:goto L7503df;
case 7668714u:goto L7503ea;
case 7668724u:goto L7503f4;
case 7668732u:goto L7503fc;
case 7668741u:goto L750405;
case 7668747u:goto L75040b;
case 7668754u:goto L750412;
case 7668765u:goto L75041d;
case 7668773u:goto L750425;
case 7668802u:goto L750442;
case 7668816u:goto L750450;
case 7668825u:goto L750459;
case 7668834u:goto L750462;
case 7668851u:goto L750473;
case 7668857u:goto L750479;
case 7668887u:goto L750497;
case 7668891u:goto L75049b;
case 7668896u:goto L7504a0;
case 7668906u:goto L7504aa;
case 7668913u:goto L7504b1;
case 7668939u:goto L7504cb;
case 7668943u:goto L7504cf;
case 7668948u:goto L7504d4;
case 7668959u:goto L7504df;
case 7668967u:goto L7504e7;
case 7668974u:goto L7504ee;
case 7668982u:goto L7504f6;
case 7668992u:goto L750500;
case 7669002u:goto L75050a;
case 7669016u:goto L750518;
case 7669025u:goto L750521;
case 7669040u:goto L750530;
case 7669047u:goto L750537;
case 7669057u:goto L750541;
case 7669060u:goto L750544;
case 7669068u:goto L75054c;
case 7669076u:goto L750554;
case 7669082u:goto L75055a;
case 7669092u:goto L750564;
case 7669098u:goto L75056a;
case 7669102u:goto L75056e;
case 7669106u:goto L750572;
case 7669109u:goto L750575;
case 7669114u:goto L75057a;
case 7669121u:goto L750581;
case 7669123u:goto L750583;
case 7669128u:goto L750588;
case 7669135u:goto L75058f;
case 7669144u:goto L750598;
case 7669148u:goto L75059c;
case 7669149u:goto L75059d;
case 7669155u:goto L7505a3;
case 7669160u:goto L7505a8;
case 7669167u:goto L7505af;
case 7669173u:goto L7505b5;
case 7669177u:goto L7505b9;
case 7669178u:goto L7505ba;
case 7669184u:goto L7505c0;
case 7669189u:goto L7505c5;
case 7669192u:goto L7505c8;
case 7669202u:goto L7505d2;
case 7669215u:goto L7505df;
case 7669222u:goto L7505e6;
case 7669232u:goto L7505f0;
case 7669237u:goto L7505f5;
case 7669242u:goto L7505fa;
case 7669250u:goto L750602;
case 7669252u:goto L750604;
case 7669257u:goto L750609;
case 7669258u:goto L75060a;
case 7669288u:goto L750628;
case 7669295u:goto L75062f;
case 7669300u:goto L750634;
case 7669305u:goto L750639;
case 7669317u:goto L750645;
case 7669335u:goto L750657;
case 7669348u:goto L750664;
case 7669359u:goto L75066f;
case 7669454u:goto L7506ce;
case 7669460u:goto L7506d4;
case 7669462u:goto L7506d6;
case 7669472u:goto L7506e0;
case 7669478u:goto L7506e6;
case 7669490u:goto L7506f2;
case 7669508u:goto L750704;
case 7669519u:goto L75070f;
case 7669528u:goto L750718;
case 7669532u:goto L75071c;
case 7669537u:goto L750721;
case 7669544u:goto L750728;
case 7669549u:goto L75072d;
case 7669551u:goto L75072f;
case 7669563u:goto L75073b;
case 7669581u:goto L75074d;
case 7669590u:goto L750756;
case 7669597u:goto L75075d;
case 7669600u:goto L750760;
case 7669627u:goto L75077b;
case 7669647u:goto L75078f;
case 7669668u:goto L7507a4;
case 7669673u:goto L7507a9;
case 7669685u:goto L7507b5;
case 7669688u:goto L7507b8;
case 7669705u:goto L7507c9;
case 7669723u:goto L7507db;
case 7669736u:goto L7507e8;
case 7669748u:goto L7507f4;
case 7669754u:goto L7507fa;
case 7669759u:goto L7507ff;
case 7669778u:goto L750812;
case 7669783u:goto L750817;
case 7669793u:goto L750821;
case 7669796u:goto L750824;
case 7669801u:goto L750829;
case 7669808u:goto L750830;
case 7669823u:goto L75083f;
case 7669835u:goto L75084b;
case 7669847u:goto L750857;
case 7669887u:goto L75087f;
case 7669908u:goto L750894;
case 7669920u:goto L7508a0;
case 7669933u:goto L7508ad;
case 7669976u:goto L7508d8;
case 7669999u:goto L7508ef;
case 7670013u:goto L7508fd;
case 7670026u:goto L75090a;
case 7670031u:goto L75090f;
case 7670051u:goto L750923;
case 7670074u:goto L75093a;
case 7670077u:goto L75093d;
case 7670095u:goto L75094f;
case 7670099u:goto L750953;
case 7670103u:goto L750957;
case 7670107u:goto L75095b;
case 7670111u:goto L75095f;
case 7670113u:goto L750961;
case 7670114u:goto L750962;
case 7670117u:goto L750965;
case 7670121u:goto L750969;
case 7670125u:goto L75096d;
case 7670129u:goto L750971;
case 7670133u:goto L750975;
case 7670137u:goto L750979;
case 7670161u:goto L750991;
case 7670174u:goto L75099e;
case 7670185u:goto L7509a9;
case 7670189u:goto L7509ad;
case 7670201u:goto L7509b9;
case 7670211u:goto L7509c3;
case 7670218u:goto L7509ca;
case 7670230u:goto L7509d6;
case 7670235u:goto L7509db;
case 7670241u:goto L7509e1;
case 7670253u:goto L7509ed;
case 7670258u:goto L7509f2;
case 7670259u:goto L7509f3;
case 7670266u:goto L7509fa;
case 7670315u:goto L750a2b;
case 7670322u:goto L750a32;
case 7670324u:goto L750a34;
case 7670336u:goto L750a40;
case 7670343u:goto L750a47;
case 7670356u:goto L750a54;
case 7670371u:goto L750a63;
case 7670379u:goto L750a6b;
case 7670380u:goto L750a6c;
case 7670387u:goto L750a73;
case 7670400u:goto L750a80;
case 7670413u:goto L750a8d;
case 7670433u:goto L750aa1;
case 7670441u:goto L750aa9;
case 7670461u:goto L750abd;
case 7670465u:goto L750ac1;
case 7670489u:goto L750ad9;
case 7670503u:goto L750ae7;
case 7670515u:goto L750af3;
case 7670535u:goto L750b07;
case 7670541u:goto L750b0d;
case 7670543u:goto L750b0f;
case 7670549u:goto L750b15;
case 7670550u:goto L750b16;
case 7670554u:goto L750b1a;
case 7670557u:goto L750b1d;
case 7670564u:goto L750b24;
case 7670576u:goto L750b30;
case 7670588u:goto L750b3c;
case 7670608u:goto L750b50;
case 7670616u:goto L750b58;
case 7670635u:goto L750b6b;
case 7670639u:goto L750b6f;
case 7670664u:goto L750b88;
case 7670666u:goto L750b8a;
case 7670680u:goto L750b98;
case 7670692u:goto L750ba4;
case 7670709u:goto L750bb5;
case 7670715u:goto L750bbb;
case 7670717u:goto L750bbd;
case 7670723u:goto L750bc3;
case 7670731u:goto L750bcb;
case 7670742u:goto L750bd6;
case 7670749u:goto L750bdd;
case 7670754u:goto L750be2;
case 7670772u:goto L750bf4;
case 7670777u:goto L750bf9;
case 7670792u:goto L750c08;
case 7670795u:goto L750c0b;
case 7670802u:goto L750c12;
case 7670815u:goto L750c1f;
case 7670825u:goto L750c29;
case 7670831u:goto L750c2f;
case 7670836u:goto L750c34;
case 7670843u:goto L750c3b;
case 7670880u:goto L750c60;
case 7670887u:goto L750c67;
case 7670899u:goto L750c73;
case 7670904u:goto L750c78;
case 7670911u:goto L750c7f;
case 7670945u:goto L750ca1;
case 7670950u:goto L750ca6;
case 7670961u:goto L750cb1;
case 7670963u:goto L750cb3;
case 7670969u:goto L750cb9;
case 7670971u:goto L750cbb;
case 7671051u:goto L750d0b;
case 7671055u:goto L750d0f;
case 7671062u:goto L750d16;
case 7671068u:goto L750d1c;
case 7671073u:goto L750d21;
case 7671083u:goto L750d2b;
case 7671089u:goto L750d31;
case 7671096u:goto L750d38;
case 7671104u:goto L750d40;
case 7671109u:goto L750d45;
case 7671121u:goto L750d51;
case 7671124u:goto L750d54;
case 7671141u:goto L750d65;
case 7671151u:goto L750d6f;
case 7671163u:goto L750d7b;
case 7671177u:goto L750d89;
case 7671183u:goto L750d8f;
case 7671191u:goto L750d97;
case 7671217u:goto L750db1;
case 7671228u:goto L750dbc;
case 7671258u:goto L750dda;
case 7671265u:goto L750de1;
case 7671268u:goto L750de4;
case 7671274u:goto L750dea;
case 7671281u:goto L750df1;
case 7671293u:goto L750dfd;
case 7671305u:goto L750e09;
case 7671309u:goto L750e0d;
case 7671317u:goto L750e15;
case 7671339u:goto L750e2b;
case 7671348u:goto L750e34;
case 7671382u:goto L750e56;
case 7671385u:goto L750e59;
case 7671398u:goto L750e66;
case 7671408u:goto L750e70;
case 7671414u:goto L750e76;
case 7671420u:goto L750e7c;
case 7671430u:goto L750e86;
case 7671438u:goto L750e8e;
case 7671442u:goto L750e92;
case 7671445u:goto L750e95;
case 7671453u:goto L750e9d;
case 7671467u:goto L750eab;
case 7671473u:goto L750eb1;
case 7671479u:goto L750eb7;
case 7671482u:goto L750eba;
case 7671494u:goto L750ec6;
case 7671500u:goto L750ecc;
case 7671508u:goto L750ed4;
case 7671523u:goto L750ee3;
case 7671531u:goto L750eeb;
case 7671536u:goto L750ef0;
case 7671541u:goto L750ef5;
case 7671550u:goto L750efe;
case 7671551u:goto L750eff;
case 7671558u:goto L750f06;
case 7671561u:goto L750f09;
case 7671652u:goto L750f64;
case 7671657u:goto L750f69;
case 7671662u:goto L750f6e;
case 7671673u:goto L750f79;
case 7671678u:goto L750f7e;
case 7671687u:goto L750f87;
case 7671694u:goto L750f8e;
case 7671702u:goto L750f96;
case 7671706u:goto L750f9a;
case 7671732u:goto L750fb4;
case 7671750u:goto L750fc6;
case 7671759u:goto L750fcf;
case 7671774u:goto L750fde;
case 7671776u:goto L750fe0;
case 7671801u:goto L750ff9;
case 7671808u:goto L751000;
case 7671837u:goto L75101d;
case 7671845u:goto L751025;
case 7671850u:goto L75102a;
case 7671855u:goto L75102f;
case 7671859u:goto L751033;
case 7671868u:goto L75103c;
case 7671877u:goto L751045;
case 7671886u:goto L75104e;
case 7671895u:goto L751057;
case 7671907u:goto L751063;
case 7671915u:goto L75106b;
case 7671921u:goto L751071;
case 7671941u:goto L751085;
case 7671953u:goto L751091;
case 7671974u:goto L7510a6;
case 7671983u:goto L7510af;
case 7671989u:goto L7510b5;
case 7672009u:goto L7510c9;
case 7672018u:goto L7510d2;
case 7672039u:goto L7510e7;
case 7672047u:goto L7510ef;
case 7672052u:goto L7510f4;
case 7672057u:goto L7510f9;
case 7672066u:goto L751102;
case 7672078u:goto L75110e;
case 7672084u:goto L751114;
case 7672101u:goto L751125;
case 7672110u:goto L75112e;
case 7672119u:goto L751137;
case 7672128u:goto L751140;
case 7672135u:goto L751147;
case 7672153u:goto L751159;
case 7672159u:goto L75115f;
case 7672166u:goto L751166;
case 7672184u:goto L751178;
case 7672194u:goto L751182;
case 7672204u:goto L75118c;
case 7672214u:goto L751196;
case 7672224u:goto L7511a0;
case 7672234u:goto L7511aa;
case 7672244u:goto L7511b4;
case 7672248u:goto L7511b8;
case 7672267u:goto L7511cb;
case 7672272u:goto L7511d0;
case 7672284u:goto L7511dc;
case 7672290u:goto L7511e2;
case 7672299u:goto L7511eb;
case 7672301u:goto L7511ed;
case 7672306u:goto L7511f2;
case 7672310u:goto L7511f6;
case 7672314u:goto L7511fa;
case 7672322u:goto L751202;
case 7672335u:goto L75120f;
case 7672363u:goto L75122b;
case 7672375u:goto L751237;
case 7672387u:goto L751243;
case 7672396u:goto L75124c;
case 7672404u:goto L751254;
case 7672408u:goto L751258;
case 7672416u:goto L751260;
case 7672421u:goto L751265;
case 7672443u:goto L75127b;
case 7672447u:goto L75127f;
case 7672455u:goto L751287;
case 7672470u:goto L751296;
case 7672480u:goto L7512a0;
case 7672493u:goto L7512ad;
case 7672499u:goto L7512b3;
case 7672500u:goto L7512b4;
case 7672509u:goto L7512bd;
case 7672514u:goto L7512c2;
case 7672523u:goto L7512cb;
case 7672527u:goto L7512cf;
case 7672535u:goto L7512d7;
case 7672543u:goto L7512df;
case 7672567u:goto L7512f7;
case 7672600u:goto L751318;
case 7672607u:goto L75131f;
case 7672612u:goto L751324;
case 7672616u:goto L751328;
case 7672630u:goto L751336;
case 7672642u:goto L751342;
case 7672649u:goto L751349;
case 7672663u:goto L751357;
case 7672678u:goto L751366;
case 7672687u:goto L75136f;
case 7672696u:goto L751378;
case 7672701u:goto L75137d;
case 7672707u:goto L751383;
case 7672716u:goto L75138c;
case 7672722u:goto L751392;
case 7672731u:goto L75139b;
case 7672740u:goto L7513a4;
case 7672745u:goto L7513a9;
case 7672750u:goto L7513ae;
case 7672759u:goto L7513b7;
case 7672772u:goto L7513c4;
case 7672781u:goto L7513cd;
case 7672794u:goto L7513da;
case 7672802u:goto L7513e2;
case 7672808u:goto L7513e8;
case 7672817u:goto L7513f1;
case 7672822u:goto L7513f6;
case 7672834u:goto L751402;
case 7672838u:goto L751406;
case 7672845u:goto L75140d;
case 7672857u:goto L751419;
case 7672870u:goto L751426;
case 7672872u:goto L751428;
case 7672878u:goto L75142e;
case 7672887u:goto L751437;
case 7672892u:goto L75143c;
case 7672895u:goto L75143f;
case 7672904u:goto L751448;
case 7672919u:goto L751457;
case 7672930u:goto L751462;
case 7672940u:goto L75146c;
case 7672947u:goto L751473;
case 7672997u:goto L7514a5;
case 7673000u:goto L7514a8;
case 7673014u:goto L7514b6;
case 7673020u:goto L7514bc;
case 7673036u:goto L7514cc;
case 7673039u:goto L7514cf;
case 7673041u:goto L7514d1;
case 7673048u:goto L7514d8;
case 7673052u:goto L7514dc;
case 7673068u:goto L7514ec;
case 7673071u:goto L7514ef;
case 7673073u:goto L7514f1;
case 7673078u:goto L7514f6;
case 7673089u:goto L751501;
case 7673095u:goto L751507;
case 7673102u:goto L75150e;
case 7673107u:goto L751513;
case 7673116u:goto L75151c;
case 7673124u:goto L751524;
case 7673133u:goto L75152d;
case 7673140u:goto L751534;
case 7673157u:goto L751545;
case 7673181u:goto L75155d;
case 7673193u:goto L751569;
case 7673202u:goto L751572;
case 7673211u:goto L75157b;
case 7673217u:goto L751581;
case 7673221u:goto L751585;
case 7673224u:goto L751588;
case 7673233u:goto L751591;
case 7673236u:goto L751594;
case 7673238u:goto L751596;
case 7673241u:goto L751599;
case 7673247u:goto L75159f;
case 7673251u:goto L7515a3;
case 7673253u:goto L7515a5;
case 7673257u:goto L7515a9;
case 7673271u:goto L7515b7;
case 7673283u:goto L7515c3;
case 7673285u:goto L7515c5;
case 7673291u:goto L7515cb;
case 7673300u:goto L7515d4;
case 7673314u:goto L7515e2;
case 7673317u:goto L7515e5;
case 7673323u:goto L7515eb;
case 7673327u:goto L7515ef;
case 7673333u:goto L7515f5;
case 7673343u:goto L7515ff;
case 7673349u:goto L751605;
case 7673362u:goto L751612;
case 7673377u:goto L751621;
case 7673380u:goto L751624;
case 7673385u:goto L751629;
case 7673408u:goto L751640;
case 7673412u:goto L751644;
case 7673419u:goto L75164b;
case 7673431u:goto L751657;
case 7673435u:goto L75165b;
case 7673443u:goto L751663;
case 7673455u:goto L75166f;
case 7673462u:goto L751676;
case 7673464u:goto L751678;
case 7673468u:goto L75167c;
case 7673471u:goto L75167f;
case 7673473u:goto L751681;
case 7673476u:goto L751684;
case 7673486u:goto L75168e;
case 7673493u:goto L751695;
case 7673499u:goto L75169b;
case 7673507u:goto L7516a3;
case 7673511u:goto L7516a7;
case 7673519u:goto L7516af;
case 7673523u:goto L7516b3;
case 7673529u:goto L7516b9;
case 7673536u:goto L7516c0;
case 7673553u:goto L7516d1;
case 7673567u:goto L7516df;
case 7673570u:goto L7516e2;
case 7673587u:goto L7516f3;
case 7673594u:goto L7516fa;
case 7673600u:goto L751700;
case 7673612u:goto L75170c;
case 7673615u:goto L75170f;
case 7673621u:goto L751715;
case 7673625u:goto L751719;
case 7673631u:goto L75171f;
case 7673657u:goto L751739;
case 7673667u:goto L751743;
case 7673681u:goto L751751;
case 7673691u:goto L75175b;
case 7673693u:goto L75175d;
case 7673699u:goto L751763;
case 7673711u:goto L75176f;
case 7673712u:goto L751770;
case 7673718u:goto L751776;
case 7673724u:goto L75177c;
case 7673738u:goto L75178a;
case 7673741u:goto L75178d;
case 7673747u:goto L751793;
case 7673755u:goto L75179b;
case 7673759u:goto L75179f;
case 7673760u:goto L7517a0;
case 7673774u:goto L7517ae;
case 7673787u:goto L7517bb;
case 7673792u:goto L7517c0;
case 7673810u:goto L7517d2;
case 7673816u:goto L7517d8;
case 7673823u:goto L7517df;
case 7673826u:goto L7517e2;
case 7673842u:goto L7517f2;
case 7673885u:goto L75181d;
case 7673938u:goto L751852;
case 7673948u:goto L75185c;
case 7673962u:goto L75186a;
case 7673970u:goto L751872;
case 7673975u:goto L751877;
case 7673985u:goto L751881;
case 7673996u:goto L75188c;
case 7674002u:goto L751892;
case 7674004u:goto L751894;
case 7674010u:goto L75189a;
case 7674016u:goto L7518a0;
case 7674025u:goto L7518a9;
case 7674033u:goto L7518b1;
case 7674038u:goto L7518b6;
case 7674044u:goto L7518bc;
case 7674050u:goto L7518c2;
case 7674056u:goto L7518c8;
case 7674057u:goto L7518c9;
case 7674075u:goto L7518db;
case 7674235u:goto L75197b;
case 7674242u:goto L751982;
case 7674276u:goto L7519a4;
case 7674294u:goto L7519b6;
case 7674308u:goto L7519c4;
case 7674325u:goto L7519d5;
case 7674344u:goto L7519e8;
case 7674345u:goto L7519e9;
case 7674386u:goto L751a12;
case 7674401u:goto L751a21;
case 7674408u:goto L751a28;
case 7674414u:goto L751a2e;
case 7674434u:goto L751a42;
case 7674448u:goto L751a50;
case 7674457u:goto L751a59;
case 7674459u:goto L751a5b;
case 7674512u:goto L751a90;
case 7674521u:goto L751a99;
case 7674532u:goto L751aa4;
case 7674552u:goto L751ab8;
case 7674554u:goto L751aba;
case 7674555u:goto L751abb;
case 7674567u:goto L751ac7;
case 7674585u:goto L751ad9;
case 7674605u:goto L751aed;
case 7674612u:goto L751af4;
case 7674627u:goto L751b03;
case 7674640u:goto L751b10;
case 7674656u:goto L751b20;
case 7674665u:goto L751b29;
case 7674692u:goto L751b44;
case 7674704u:goto L751b50;
case 7674716u:goto L751b5c;
case 7674723u:goto L751b63;
case 7674734u:goto L751b6e;
case 7674750u:goto L751b7e;
case 7674758u:goto L751b86;
case 7674764u:goto L751b8c;
case 7674770u:goto L751b92;
case 7674773u:goto L751b95;
case 7674778u:goto L751b9a;
case 7674796u:goto L751bac;
case 7674809u:goto L751bb9;
case 7674818u:goto L751bc2;
case 7674821u:goto L751bc5;
case 7674833u:goto L751bd1;
case 7674841u:goto L751bd9;
case 7674842u:goto L751bda;
case 7674849u:goto L751be1;
case 7674851u:goto L751be3;
case 7674869u:goto L751bf5;
case 7674878u:goto L751bfe;
case 7674883u:goto L751c03;
case 7674890u:goto L751c0a;
case 7674897u:goto L751c11;
case 7674902u:goto L751c16;
case 7674907u:goto L751c1b;
case 7674923u:goto L751c2b;
case 7674931u:goto L751c33;
case 7674938u:goto L751c3a;
case 7674948u:goto L751c44;
case 7674953u:goto L751c49;
case 7674963u:goto L751c53;
case 7674968u:goto L751c58;
case 7674984u:goto L751c68;
case 7674989u:goto L751c6d;
case 7674997u:goto L751c75;
case 7675012u:goto L751c84;
case 7675017u:goto L751c89;
case 7675045u:goto L751ca5;
case 7675052u:goto L751cac;
case 7675057u:goto L751cb1;
case 7675064u:goto L751cb8;
case 7675068u:goto L751cbc;
case 7675071u:goto L751cbf;
case 7675076u:goto L751cc4;
case 7675083u:goto L751ccb;
case 7675084u:goto L751ccc;
case 7675087u:goto L751ccf;
case 7675106u:goto L751ce2;
case 7675110u:goto L751ce6;
case 7675135u:goto L751cff;
case 7675141u:goto L751d05;
case 7675152u:goto L751d10;
case 7675159u:goto L751d17;
case 7675167u:goto L751d1f;
case 7675176u:goto L751d28;
case 7675190u:goto L751d36;
case 7675194u:goto L751d3a;
case 7675204u:goto L751d44;
case 7675210u:goto L751d4a;
case 7675215u:goto L751d4f;
case 7675223u:goto L751d57;
case 7675227u:goto L751d5b;
case 7675236u:goto L751d64;
case 7675238u:goto L751d66;
case 7675243u:goto L751d6b;
case 7675248u:goto L751d70;
case 7675256u:goto L751d78;
case 7675259u:goto L751d7b;
case 7675267u:goto L751d83;
case 7675271u:goto L751d87;
case 7675276u:goto L751d8c;
case 7675284u:goto L751d94;
case 7675285u:goto L751d95;
case 7675312u:goto L751db0;
case 7675321u:goto L751db9;
case 7675326u:goto L751dbe;
case 7675336u:goto L751dc8;
case 7675342u:goto L751dce;
case 7675360u:goto L751de0;
case 7675364u:goto L751de4;
case 7675373u:goto L751ded;
case 7675379u:goto L751df3;
case 7675384u:goto L751df8;
case 7675390u:goto L751dfe;
case 7675411u:goto L751e13;
case 7675418u:goto L751e1a;
case 7675429u:goto L751e25;
case 7675446u:goto L751e36;
case 7675450u:goto L751e3a;
case 7675454u:goto L751e3e;
case 7675465u:goto L751e49;
case 7675467u:goto L751e4b;
case 7675625u:goto L751ee9;
case 7675632u:goto L751ef0;
default:goto out_flags;}
L7502a1:steps+=2;
r0=8477584u;
{pc=LD(u32,4,r4,7668390u);r4+=4;goto out;}
L7502cb:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7668427u);r4=p;}
{u32 x=8298120u,p=r4-4;ST(u32,4,p,x,7668429u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7668439u,7668434u);r4=p;pc=t;goto out;}
L7502d7:steps+=9;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967240u+r5),r3,7668441u);
ST(u32,4,(4294967252u+r5),r3,7668444u);
ST(u32,4,(4294967268u+r5),r3,7668447u);
ST(u32,4,(4294967260u+r5),r3,7668450u);
ST(u32,4,(4294967256u+r5),r3,7668453u);
ST(u32,4,(4294967264u+r5),r3,7668456u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7668459u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7668466u,7668461u);r4=p;pc=t;goto out;}
L7502f2:steps+=3;
{u32 x=LD(u32,4,r4,7668466u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7668467u);
{u32 t=7668385u,p=r4-4;ST(u32,4,p,7668475u,7668470u);r4=p;pc=t;goto out;}
L7502fb:steps+=4;
ST(u32,4,(4294967264u+r5),r0,7668475u);
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7668481u);r4=p;}
{u32 t=7668153u,p=r4-4;ST(u32,4,p,7668487u,7668482u);r4=p;pc=t;goto out;}
L750307:steps+=3;
{u32 x=LD(u32,4,r4,7668487u);r4+=4;r1=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750319;
L75030c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668492u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668493u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668494u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668495u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668496u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7668502u,7668497u);r4=p;pc=t;goto out;}
L750316:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L750319:steps+=3;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7668508u);r4=p;}
{u32 t=7668049u,p=r4-4;ST(u32,4,p,7668514u,7668509u);r4=p;pc=t;goto out;}
L750322:steps+=3;
{u32 x=LD(u32,4,r4,7668514u);r4+=4;r1=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750334;
L750327:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668519u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668520u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668521u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668522u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668523u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7668529u,7668524u);r4=p;pc=t;goto out;}
L750331:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L750334:steps+=3;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7668535u);r4=p;}
{u32 t=7668101u,p=r4-4;ST(u32,4,p,7668541u,7668536u);r4=p;pc=t;goto out;}
L75033d:steps+=3;
{u32 x=LD(u32,4,r4,7668541u);r4+=4;r1=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75034f;
L750342:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668546u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668547u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668548u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668549u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668550u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7668556u,7668551u);r4=p;pc=t;goto out;}
L75034c:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75034f:steps+=1;
{u32 t=7610919u,p=r4-4;ST(u32,4,p,7668564u,7668559u);r4=p;pc=t;goto out;}
L750354:steps+=7;
ST(u32,4,(4294967244u+r5),r0,7668564u);
ST(u32,4,(8538700u),r3,7668567u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8477708u),r7,7668576u);
ST(u32,4,(8477696u),r7,7668582u);
{u32 x=7972144u,p=r4-4;ST(u32,4,p,x,7668588u);r4=p;}
{u32 t=7581986u,p=r4-4;ST(u32,4,p,7668598u,7668593u);r4=p;pc=t;goto out;}
L750376:steps+=5;
{u32 x=LD(u32,4,r4,7668598u);r4+=4;r1=x;}
r6=r0;
ST(u32,4,(4294967236u+r5),r6,7668601u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7503fc;
L750380:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7668608u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7503fc;
L750384:steps+=3;
r0=LD(u32,4,(8538704u),7668612u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7503ae;
L75038d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7668621u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668622u);r4=p;}
{u32 t=7629600u,p=r4-4;ST(u32,4,p,7668628u,7668623u);r4=p;pc=t;goto out;}
L750394:steps+=4;
{u32 x=LD(u32,4,r4,7668628u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7668629u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7504e7;
L75039e:steps+=3;
r0=LD(u32,4,(8538704u),7668638u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7503ae;
L7503a7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7668647u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7668653u,7668648u);r4=p;pc=t;goto out;}
L7503ad:steps+=1;
{u32 x=LD(u32,4,r4,7668653u);r4+=4;r1=x;}
L7503ae:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668654u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7668660u,7668655u);r4=p;pc=t;goto out;}
L7503b4:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7668661u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7668667u,7668662u);r4=p;pc=t;goto out;}
L7503bb:steps+=5;
{u32 x=LD(u32,4,r4,7668667u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7668668u);r4+=4;r1=x;}
ST(u32,4,(8538704u),r0,7668669u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7504e7;
L7503ca:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7668683u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7668689u,7668684u);r4=p;pc=t;goto out;}
L7503d1:steps+=5;
{u32 x=LD(u32,4,r4,7668689u);r4+=4;r1=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7668691u);r4=p;}
{u32 x=LD(u32,4,(8538704u),7668692u),p=r4-4;ST(u32,4,p,x,7668692u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7668703u,7668698u);r4=p;pc=t;goto out;}
L7503df:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7504ee;
L7503ea:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668714u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668715u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668716u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668717u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668718u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7668724u,7668719u);r4=p;pc=t;goto out;}
L7503f4:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7504ee;
L7503fc:steps+=3;
r0=LD(u32,4,(8538704u),7668732u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750412;
L750405:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7668741u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7668747u,7668742u);r4=p;pc=t;goto out;}
L75040b:steps+=2;
{u32 x=LD(u32,4,r4,7668747u);r4+=4;r1=x;}
ST(u32,4,(8538704u),r3,7668748u);
L750412:steps+=2;
{u32 x=8538528u,p=r4-4;ST(u32,4,p,x,7668754u);r4=p;}
{u32 t=LD(u32,4,(7963380u),7668759u),p=r4-4;ST(u32,4,p,7668765u,7668759u);r4=p;pc=t;goto out;}
L75041d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7504e7;
L750425:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8538700u),r1,7668776u);
r0=LD(u32,4,(8538528u),7668782u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(4294967268u+r5),r0,7668790u);
{u32 x=LD(u16,2,(8538598u),7668793u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750450;
L750442:steps+=4;
r2=LD(u32,4,(8538612u),7668802u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r0,7668813u);
L750450:steps+=2;
{u32 x=LD(u16,2,(8538682u),7668816u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750473;
L750459:steps+=3;
r0=LD(u32,4,(8538696u),7668825u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750473;
L750462:steps+=5;
ST(u32,4,(4294967260u+r5),r1,7668834u);
{u32 x=r0,y=(LD(u32,4,(8538612u),7668837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(4294967256u+r5),r0,7668846u);
goto L750479;
L750473:steps+=2;
ST(u32,4,(4294967260u+r5),r3,7668851u);
ST(u32,4,(4294967256u+r5),r3,7668854u);
L750479:steps+=12;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7668860u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668861u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7668862u);r4=p;}
r0=LD(u32,4,(4294967264u+r5),7668864u);
{u32 x=LD(u32,4,(0u+r0),7668867u),p=r4-4;ST(u32,4,p,x,7668867u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7668869u);r4=p;}
{u32 x=8538532u,p=r4-4;ST(u32,4,p,x,7668870u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668875u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),7668876u),p=r4-4;ST(u32,4,p,x,7668876u);r4=p;}
r7=LD(u32,4,(7963072u),7668879u);
{u32 t=r7,p=r4-4;ST(u32,4,p,7668887u,7668885u);r4=p;pc=t;goto out;}
L750497:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7504aa;
L75049b:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7668891u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7504aa;
L7504a0:steps+=4;
r0=LD(u32,4,(4294967264u+r5),7668896u);
r0=LD(u32,4,(0u+r0),7668899u);
ST(u8,1,(63u+r0),((r3>>0)&255u),7668901u);
goto L7504b1;
L7504aa:steps+=3;
r0=LD(u32,4,(4294967264u+r5),7668906u);
r0=LD(u32,4,(0u+r0),7668909u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7668911u);
L7504b1:steps+=11;
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7668916u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668917u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7668918u);r4=p;}
r0=LD(u32,4,(4294967264u+r5),7668920u);
{u32 x=LD(u32,4,(4u+r0),7668923u),p=r4-4;ST(u32,4,p,x,7668923u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7668926u);r4=p;}
{u32 x=8538616u,p=r4-4;ST(u32,4,p,x,7668928u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7668933u);r4=p;}
{u32 x=LD(u32,4,(4294967244u+r5),7668934u),p=r4-4;ST(u32,4,p,x,7668934u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7668939u,7668937u);r4=p;pc=t;goto out;}
L7504cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7504df;
L7504cf:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7668943u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7504df;
L7504d4:steps+=4;
r0=LD(u32,4,(4294967264u+r5),7668948u);
r0=LD(u32,4,(4u+r0),7668951u);
ST(u8,1,(63u+r0),((r3>>0)&255u),7668954u);
goto L7504e7;
L7504df:steps+=3;
r0=LD(u32,4,(4294967264u+r5),7668959u);
r0=LD(u32,4,(4u+r0),7668962u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7668965u);
L7504e7:steps+=1;
ST(u32,4,(4294967252u+r5),1u,7668967u);
L7504ee:steps+=2;
r7=LD(u32,4,(4294967268u+r5),7668974u);
{u32 t=7668379u,p=r4-4;ST(u32,4,p,7668982u,7668977u);r4=p;pc=t;goto out;}
L7504f6:steps+=3;
ST(u32,4,(0u+r0),r7,7668982u);
r7=LD(u32,4,(4294967260u+r5),7668984u);
{u32 t=7668367u,p=r4-4;ST(u32,4,p,7668992u,7668987u);r4=p;pc=t;goto out;}
L750500:steps+=3;
ST(u32,4,(0u+r0),r7,7668992u);
r7=LD(u32,4,(4294967256u+r5),7668994u);
{u32 t=7668373u,p=r4-4;ST(u32,4,p,7669002u,7668997u);r4=p;pc=t;goto out;}
L75050a:steps+=3;
ST(u32,4,(0u+r0),r7,7669002u);
ST(u32,4,(4294967292u+r5),4294967294u,7669004u);
{u32 t=7669114u,p=r4-4;ST(u32,4,p,7669016u,7669011u);r4=p;pc=t;goto out;}
L750518:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),7669016u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750604;
L750521:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7669025u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669027u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7669028u);r4=p;}
r7=LD(u32,4,(4294967264u+r5),7669030u);
{u32 x=LD(u32,4,(0u+r7),7669033u),p=r4-4;ST(u32,4,p,x,7669033u);r4=p;}
{u32 t=7677756u,p=r4-4;ST(u32,4,p,7669040u,7669035u);r4=p;pc=t;goto out;}
L750530:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750544;
L750537:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669047u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669048u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669049u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669050u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669051u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7669057u,7669052u);r4=p;pc=t;goto out;}
L750541:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L750544:steps+=3;
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r6),7669063u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750554;
L75054c:steps+=2;
ST(u32,4,(4294967240u+r5),1u,7669068u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L750554:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669076u);r4=p;}
{u32 t=7556991u,p=r4-4;ST(u32,4,p,7669082u,7669077u);r4=p;pc=t;goto out;}
L75055a:steps+=3;
{u32 x=LD(u32,4,r4,7669082u);r4+=4;r1=x;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(3600u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(4294967268u+r5),r0,7669089u);
L750564:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7669092u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750572;
L75056a:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L750583;
L75056e:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L750583;
L750572:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7669092u;goto out_flags;}goto L750564;}
L750575:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(4294967236u+r5),7669111u);
L75057a:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7669114u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7669121u,7669116u);r4=p;pc=t;goto out;}
L750581:steps+=2;
{u32 x=LD(u32,4,r4,7669121u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7669122u);r4+=4;goto out;}
L750583:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7669123u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7505c0;
L750588:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669129u);r4=p;}
{u32 t=7556991u,p=r4-4;ST(u32,4,p,7669135u,7669130u);r4=p;pc=t;goto out;}
L75058f:steps+=4;
{u32 x=LD(u32,4,r4,7669135u);r4+=4;r1=x;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(4294967268u+r5),7669139u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7669139u);}
goto L75059d;
L750598:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7505a3;
L75059c:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L75059d:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7669149u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7669144u;goto out_flags;}goto L750598;}
L7505a3:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7669155u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7505c0;
L7505a8:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669161u);r4=p;}
{u32 t=7556991u,p=r4-4;ST(u32,4,p,7669167u,7669162u);r4=p;pc=t;goto out;}
L7505af:steps+=3;
{u32 x=LD(u32,4,r4,7669167u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967268u+r5),7669168u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7669168u);}
goto L7505ba;
L7505b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7505c0;
L7505b9:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7505ba:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7669178u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7669173u;goto out_flags;}goto L7505b5;}
L7505c0:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),7669184u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7505c8;
L7505c5:steps+=1;
{u32 y=LD(u32,4,(4294967268u+r5),7669189u),z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7669189u);}
L7505c8:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),7669192u));
ST(u32,4,(4294967260u+r5),r0,7669195u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7505f5;
L7505d2:steps+=5;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7669202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669204u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7669205u);r4=p;}
{u32 x=LD(u32,4,(4u+r7),7669207u),p=r4-4;ST(u32,4,p,x,7669207u);r4=p;}
{u32 t=7677756u,p=r4-4;ST(u32,4,p,7669215u,7669210u);r4=p;pc=t;goto out;}
L7505df:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7505fa;
L7505e6:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669222u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669223u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669225u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669226u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7669232u,7669227u);r4=p;pc=t;goto out;}
L7505f0:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7505fa;
L7505f5:steps+=2;
r0=LD(u32,4,(4u+r7),7669237u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7669240u);
L7505fa:steps+=2;
r6=LD(u32,4,(4294967268u+r5),7669242u);
{u32 t=7668379u,p=r4-4;ST(u32,4,p,7669250u,7669245u);r4=p;pc=t;goto out;}
L750602:steps+=1;
ST(u32,4,(0u+r0),r6,7669250u);
L750604:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7669257u,7669252u);r4=p;pc=t;goto out;}
L750609:steps+=1;
{pc=LD(u32,4,r4,7669257u);r4+=4;goto out;}
L75060a:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7669258u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7669264u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7669264u);}
{u32 x=LD(u32,4,(12u+r5),7669268u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669272u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7669274u);r4=p;}
r7=LD(u32,4,(16u+r5),7669275u);
r6=r0;
r0=r7;
if(!zf)goto L750721;
L750628:steps+=2;
{u32 x=r0,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L750634;
L75062f:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L750634:steps+=2;
ST(u32,4,(4294967284u+r5),r0,7669300u);
if(!zf)goto L750645;
L750639:steps+=7;
r0=r7;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7669307u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7669310u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7669311u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7669311u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750664;
L750645:steps+=6;
r0=(1900u+r7);
r2=(u32)((i32)r0>>31);
r3=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7669329u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7669329u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750664;
L750657:steps+=4;
r0=r6;
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=LD(u32,4,(8477640u+r0),7669340u);
goto L75066f;
L750664:steps+=3;
r0=r6;
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=LD(u32,4,(8477588u+r0),7669353u);
L75066f:steps+=37;
ST(u32,4,(12u+r5),r0,7669359u);
r0=(299u+r7);
r2=(u32)((i32)r0>>31);
r3=(4294967295u+r7);
r7=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7669377u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7669377u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7669379u);r4=p;}
{u32 x=LD(u32,4,r4,7669381u);r4+=4;r7=x;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7669383u);r4=p;}
ST(u32,4,(4294967288u+r5),r0,7669385u);
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7669391u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7669391u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4294967288u+r5),7669393u);
r7=LD(u32,4,(16u+r5),7669396u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r7;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(365u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(4294941733u+r2+(r0<<0));
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7669435u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7669436u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7669436u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r5),7669438u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(7u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r5),7669446u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(24u+r5),7669449u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7506d4;
L7506ce:steps+=2;
r6=(4294967289u+r6+(r0<<0));
goto L7506d6;
L7506d4:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7506d6:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7669462u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750760;
L7506e0:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),7669472u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7506f2;
L7506e6:steps+=7;
r0=r7;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7669480u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7669483u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7669484u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7669484u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75070f;
L7506f2:steps+=6;
r0=(1900u+r7);
r2=(u32)((i32)r0>>31);
r3=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7669502u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7669502u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75070f;
L750704:steps+=3;
r0=LD(u32,4,(12u+r5),7669508u);
r0=LD(u32,4,(8477644u+r0),7669511u);
goto L750718;
L75070f:steps+=2;
r0=LD(u32,4,(12u+r5),7669519u);
r0=LD(u32,4,(8477592u+r0),7669522u);
L750718:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L750760;
L75071c:steps+=2;
{u32 x=r6,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L750760;
L750721:steps+=2;
{u32 x=r0,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L75072d;
L750728:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75072d:steps+=1;
if(!zf)goto L75073b;
L75072f:steps+=7;
r0=r7;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,7669553u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=LD(u32,4,r4,7669556u);r4+=4;r3=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7669557u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7669557u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750756;
L75073b:steps+=6;
r0=(1900u+r7);
r2=(u32)((i32)r0>>31);
r3=400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7669575u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7669575u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750756;
L75074d:steps+=2;
r6=LD(u32,4,(8477640u+(r6<<2)),7669581u);
goto L75075d;
L750756:steps+=1;
r6=LD(u32,4,(8477588u+(r6<<2)),7669590u);
L75075d:steps+=1;
{u32 x=r6,y=(LD(u32,4,(28u+r5),7669597u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L750760:steps+=8;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(32u+r5),7669603u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(36u+r5),7669609u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(40u+r5),7669618u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r5),7669621u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75078f;
L75077b:steps+=4;
ST(u32,4,(8477700u),r6,7669627u);
ST(u32,4,(8477704u),r1,7669633u);
ST(u32,4,(8477696u),r7,7669639u);
goto L7507fa;
L75078f:steps+=5;
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669650u);r4=p;}
ST(u32,4,(8477712u),r6,7669651u);
ST(u32,4,(8477716u),r1,7669657u);
{u32 t=7668101u,p=r4-4;ST(u32,4,p,7669668u,7669663u);r4=p;pc=t;goto out;}
L7507a4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7669670u);r4+=4;r1=x;}
if(zf)goto L7507b8;
L7507a9:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669675u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669677u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669678u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669679u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7669685u,7669680u);r4=p;pc=t;goto out;}
L7507b5:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7507b8:steps+=4;
r0=LD(u32,4,(4294967292u+r5),7669688u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(8477716u),7669697u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8477716u),z,7669697u);}
if(!sf)goto L7507db;
L7507c9:steps+=3;
{u32 x=LD(u32,4,(8477716u),7669705u),y=(86400000u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8477716u),z,7669705u);}
{u32 x=LD(u32,4,(8477712u),7669715u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8477712u),z,7669715u);}
goto L7507f4;
L7507db:steps+=3;
r0=86400000u;
{u32 x=LD(u32,4,(8477716u),7669728u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L7507f4;
L7507e8:steps+=2;
{u32 x=LD(u32,4,(8477716u),7669736u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8477716u),z,7669736u);}
{u32 x=LD(u32,4,(8477712u),7669742u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8477712u),z,7669742u);}
L7507f4:steps+=1;
ST(u32,4,(8477708u),r7,7669748u);
L7507fa:steps+=5;
{u32 x=LD(u32,4,r4,7669754u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7669755u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7669756u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7669757u);r4+=4;
{pc=LD(u32,4,r4,7669758u);r4+=4;goto out;}
L7507ff:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7669759u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7669762u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669763u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669769u);r4=p;}
ST(u32,4,(4294967292u+r5),r6,7669770u);
{u32 t=7668049u,p=r4-4;ST(u32,4,p,7669778u,7669773u);r4=p;pc=t;goto out;}
L750812:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7669780u);r4+=4;r1=x;}
if(zf)goto L750824;
L750817:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669783u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669784u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669785u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669787u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7669793u,7669788u);r4=p;pc=t;goto out;}
L750821:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L750824:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7669796u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750830;
L750829:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L750962;
L750830:steps+=6;
r2=LD(u32,4,(20u+r7),7669808u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669811u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(LD(u32,4,(8477696u),7669815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75084b;
L75083f:steps+=2;
{u32 x=r2,y=(LD(u32,4,(8477708u),7669823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75093d;
L75084b:steps+=2;
{u32 x=LD(u32,4,(8538700u),7669835u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75090f;
L750857:steps+=9;
{u32 x=LD(u16,2,(8538680u),7669847u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(8538694u),7669854u);
r1=LD(u16,2,(8538688u),7669861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669868u);r4=p;}
r0=LD(u16,2,(8538692u),7669869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669876u);r4=p;}
r0=LD(u16,2,(8538690u),7669877u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669884u);r4=p;}
if(!zf)goto L750894;
L75087f:steps+=8;
r0=LD(u16,2,(8538684u),7669887u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669895u);r4=p;}
r0=LD(u16,2,(8538686u),7669896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669903u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7669904u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669905u);r4=p;}
goto L7508a0;
L750894:steps+=6;
r0=LD(u16,2,(8538686u),7669908u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669915u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669917u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7669918u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669919u);r4=p;}
L7508a0:steps+=3;
r0=LD(u16,2,(8538682u),7669920u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669927u);r4=p;}
{u32 t=7669258u,p=r4-4;ST(u32,4,p,7669933u,7669928u);r4=p;pc=t;goto out;}
L7508ad:steps+=10;
r0=LD(u16,2,(8538610u),7669933u);
r1=LD(u16,2,(8538604u),7669940u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(8538596u),7669950u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669957u);r4=p;}
r0=LD(u16,2,(8538608u),7669958u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669965u);r4=p;}
r0=LD(u16,2,(8538606u),7669966u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669973u);r4=p;}
if(!zf)goto L7508ef;
L7508d8:steps+=8;
r0=LD(u16,2,(8538600u),7669976u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7669983u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669984u);r4=p;}
r0=LD(u16,2,(8538602u),7669985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7669992u);r4=p;}
{u32 x=LD(u32,4,(20u+r7),7669993u),p=r4-4;ST(u32,4,p,x,7669993u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7669996u);r4=p;}
goto L7508fd;
L7508ef:steps+=6;
r0=LD(u16,2,(8538602u),7669999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7670006u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670008u);r4=p;}
{u32 x=LD(u32,4,(20u+r7),7670009u),p=r4-4;ST(u32,4,p,x,7670009u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670012u);r4=p;}
L7508fd:steps+=3;
r0=LD(u16,2,(8538598u),7670013u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670020u);r4=p;}
{u32 t=7669258u,p=r4-4;ST(u32,4,p,7670026u,7670021u);r4=p;pc=t;goto out;}
L75090a:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L75093d;
L75090f:steps+=14;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670033u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670035u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7670036u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7670037u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7670038u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7670039u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7670040u);r4=p;}
{u32 x=LD(u32,4,r4,7670042u);r4+=4;r1=x;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7670043u);r4=p;}
{u32 x=LD(u32,4,r4,7670045u);r4+=4;r0=x;}
{u32 t=7669258u,p=r4-4;ST(u32,4,p,7670051u,7670046u);r4=p;pc=t;goto out;}
L750923:steps+=14;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670052u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670053u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670055u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7670056u);r4=p;}
{u32 x=LD(u32,4,(20u+r7),7670058u),p=r4-4;ST(u32,4,p,x,7670058u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7670061u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670062u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7670063u);r4=p;}
{u32 x=LD(u32,4,r4,7670065u);r4+=4;r1=x;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7670066u);r4=p;}
{u32 x=LD(u32,4,r4,7670068u);r4+=4;r0=x;}
{u32 t=7669258u,p=r4-4;ST(u32,4,p,7670074u,7670069u);r4=p;pc=t;goto out;}
L75093a:steps+=1;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75093d:steps+=5;
r1=LD(u32,4,(8477700u),7670077u);
r0=LD(u32,4,(8477712u),7670083u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(28u+r7),7670090u);
if(!(sf^of))goto L750965;
L75094f:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L750975;
L750953:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L750975;
L750957:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L750979;
L75095b:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L750979;
L75095f:steps+=1;
r0=r3;
L750961:steps+=1;
{u32 x=LD(u32,4,r4,7670113u);r4+=4;r3=x;}
L750962:steps+=3;
{u32 x=LD(u32,4,r4,7670114u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7670115u);r4+=4;
{pc=LD(u32,4,r4,7670116u);r4+=4;goto out;}
L750965:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7670111u;goto out_flags;}goto L75095f;}
L750969:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7670111u;goto out_flags;}goto L75095f;}
L75096d:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L750979;
L750971:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L750979;
L750975:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7670113u;goto out_flags;}goto L750961;}
L750979:steps+=8;
r0=LD(u32,4,(8u+r7),7670137u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r7),7670143u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),7670149u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75099e;
L750991:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(8477704u),7670163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
goto L7509a9;
L75099e:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(8477716u),7670176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
L7509a9:steps+=2;
r0=r1;
{if(steps>=X->end){pc=7670113u;goto out_flags;}goto L750961;}
L7509ad:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7670189u);r4=p;}
{u32 x=8298152u,p=r4-4;ST(u32,4,p,x,7670191u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7670201u,7670196u);r4=p;pc=t;goto out;}
L7509b9:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8538708u),7670203u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7509ed;
L7509c3:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7670211u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7670218u,7670213u);r4=p;pc=t;goto out;}
L7509ca:steps+=4;
{u32 x=LD(u32,4,r4,7670218u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7670219u);
{u32 x=LD(u32,4,(8538708u),7670222u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7509e1;
L7509d6:steps+=1;
{u32 t=7668427u,p=r4-4;ST(u32,4,p,7670235u,7670230u);r4=p;pc=t;goto out;}
L7509db:steps+=1;
{u32 x=LD(u32,4,(8538708u),7670235u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8538708u),z,7670235u);}
L7509e1:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7670241u);
{u32 t=7670259u,p=r4-4;ST(u32,4,p,7670253u,7670248u);r4=p;pc=t;goto out;}
L7509ed:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7670258u,7670253u);r4=p;pc=t;goto out;}
L7509f2:steps+=1;
{pc=LD(u32,4,r4,7670258u);r4+=4;goto out;}
L7509f3:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7670259u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7670266u,7670261u);r4=p;pc=t;goto out;}
L7509fa:steps+=2;
{u32 x=LD(u32,4,r4,7670266u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7670267u);r4+=4;goto out;}
L750a2b:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7670315u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7670322u,7670317u);r4=p;pc=t;goto out;}
L750a32:steps+=2;
{u32 x=LD(u32,4,r4,7670322u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7670323u);r4+=4;goto out;}
L750a34:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7670324u);r4=p;}
{u32 x=8298216u,p=r4-4;ST(u32,4,p,x,7670326u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7670336u,7670331u);r4=p;pc=t;goto out;}
L750a40:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7670336u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7670343u,7670338u);r4=p;pc=t;goto out;}
L750a47:steps+=4;
{u32 x=LD(u32,4,r4,7670343u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7670344u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7670344u);}
r7=LD(u32,4,(8u+r5),7670348u);
{u32 t=7669759u,p=r4-4;ST(u32,4,p,7670356u,7670351u);r4=p;pc=t;goto out;}
L750a54:steps+=3;
ST(u32,4,(4294967268u+r5),r0,7670356u);
ST(u32,4,(4294967292u+r5),4294967294u,7670359u);
{u32 t=7670380u,p=r4-4;ST(u32,4,p,7670371u,7670366u);r4=p;pc=t;goto out;}
L750a63:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7670371u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7670379u,7670374u);r4=p;pc=t;goto out;}
L750a6b:steps+=1;
{pc=LD(u32,4,r4,7670379u);r4+=4;goto out;}
L750a6c:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7670380u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7670387u,7670382u);r4=p;pc=t;goto out;}
L750a73:steps+=2;
{u32 x=LD(u32,4,r4,7670387u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7670388u);r4+=4;goto out;}
L750a80:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7670400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670401u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7670402u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(20u+r4),7670405u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!(sf^of))goto L750aa1;
L750a8d:steps+=7;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(16u+r4),7670414u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,7670425u);
ST(u32,4,(16u+r4),r2,7670429u);
L750aa1:steps+=3;
r0=LD(u32,4,(28u+r4),7670433u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!(sf^of))goto L750abd;
L750aa9:steps+=7;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(24u+r4),7670442u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7670453u);
ST(u32,4,(24u+r4),r2,7670457u);
L750abd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L750ad9;
L750ac1:steps+=9;
r1=LD(u32,4,(24u+r4),7670465u);
r0=LD(u32,4,(20u+r4),7670469u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7670475u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7670475u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
r0=LD(u32,4,(16u+r4),7670479u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7670483u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7670483u;}LOAD_REGS;LOAD_FLAGS;
r2=r3;
goto L750b1a;
L750ad9:steps+=4;
r3=r0;
r1=LD(u32,4,(24u+r4),7670491u);
r2=LD(u32,4,(20u+r4),7670495u);
r0=LD(u32,4,(16u+r4),7670499u);
L750ae7:steps+=6;
{u32 k=(1u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7670505u;if(X->exec(X->cpu,11,347892350976ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7670505u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7670509u;if(X->exec(X->cpu,11,73014444032ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7670509u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=7670503u;goto out_flags;}goto L750ae7;}
L750af3:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7670515u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7670515u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7670519u;if(X->exec(X->cpu,0,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7670519u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r0=LD(u32,4,(24u+r4),7670525u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7670529u;if(X->exec(X->cpu,0,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7670529u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(cf)goto L750b15;
L750b07:steps+=2;
{u32 x=r2,y=(LD(u32,4,(20u+r4),7670535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L750b15;
L750b0d:steps+=1;
if(cf)goto L750b16;
L750b0f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),7670543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L750b16;
L750b15:steps+=1;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L750b16:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
L750b1a:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L750b24;
L750b1d:steps+=3;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L750b24:steps+=4;
{u32 x=LD(u32,4,r4,7670564u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7670565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7670566u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7670567u);r4+=20;goto out;}
L750b30:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7670576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7670577u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(16u+r4),7670580u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!(sf^of))goto L750b50;
L750b3c:steps+=7;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(12u+r4),7670589u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7670600u);
ST(u32,4,(12u+r4),r2,7670604u);
L750b50:steps+=3;
r0=LD(u32,4,(24u+r4),7670608u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!(sf^of))goto L750b6b;
L750b58:steps+=6;
r2=LD(u32,4,(20u+r4),7670616u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,7670627u);
ST(u32,4,(20u+r4),r2,7670631u);
L750b6b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L750b8a;
L750b6f:steps+=10;
r1=LD(u32,4,(20u+r4),7670639u);
r0=LD(u32,4,(16u+r4),7670643u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7670649u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7670649u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r4),7670651u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7670655u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7670655u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!sf)goto L750bd6;
L750b88:steps+=1;
goto L750bdd;
L750b8a:steps+=4;
r3=r0;
r1=LD(u32,4,(20u+r4),7670668u);
r2=LD(u32,4,(16u+r4),7670672u);
r0=LD(u32,4,(12u+r4),7670676u);
L750b98:steps+=6;
{u32 k=(1u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7670682u;if(X->exec(X->cpu,11,347892350976ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7670682u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=7670686u;if(X->exec(X->cpu,11,73014444032ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7670686u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=7670680u;goto out_flags;}goto L750b98;}
L750ba4:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7670692u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7670692u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7670696u;if(X->exec(X->cpu,0,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7670696u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=r0;r0=x;r1=y;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7670701u;if(X->exec(X->cpu,0,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7670701u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(cf)goto L750bc3;
L750bb5:steps+=2;
{u32 x=r2,y=(LD(u32,4,(16u+r4),7670709u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L750bc3;
L750bbb:steps+=1;
if(cf)goto L750bcb;
L750bbd:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r4),7670717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L750bcb;
L750bc3:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r4),7670723u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),7670727u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L750bcb:steps+=4;
{u32 x=r0,y=(LD(u32,4,(12u+r4),7670731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(16u+r4),7670735u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!sf)goto L750bdd;
L750bd6:steps+=3;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L750bdd:steps+=3;
{u32 x=LD(u32,4,r4,7670749u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7670750u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7670751u);r4+=20;goto out;}
L750be2:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7670754u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7670757u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7670758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670759u);r4=p;}
r6=LD(u32,4,(8u+r5),7670760u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,7670767u);
if(!zf)goto L750c12;
L750bf4:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7670777u,7670772u);r4=p;pc=t;goto out;}
L750bf9:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7670777u);r4=p;}
{u32 x=LD(u32,4,r4,7670779u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7670780u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7670781u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7670782u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7670783u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7670784u);r4=p;}
ST(u32,4,(0u+r0),r6,7670785u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7670792u,7670787u);r4=p;pc=t;goto out;}
L750c08:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L750c0b:steps+=2;
r0=r6;
goto L750d0b;
L750c12:steps+=4;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,7670802u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7670804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7670809u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7670815u,7670810u);r4=p;pc=t;goto out;}
L750c1f:steps+=4;
r0=LD(u32,4,(12u+r5),7670815u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7670772u;goto out_flags;}goto L750bf4;}
L750c29:steps+=3;
r1=LD(u32,4,(0u+r0),7670825u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L750c3b;
L750c2f:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7670836u,7670831u);r4=p;pc=t;goto out;}
L750c34:steps+=4;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7670836u);r4=p;}
{u32 x=LD(u32,4,r4,7670838u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7670839u);
{if(steps>=X->end){pc=7670795u;goto out_flags;}goto L750c0b;}
L750c3b:steps+=12;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7670846u);r4=p;}
r7=126230400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7670852u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7670852u;}LOAD_REGS;LOAD_FLAGS;
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(4168736896u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(70u+(r0<<2));
r0=31536000u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L750c7f;
L750c60:steps+=4;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L750c7f;
L750c67:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=31622400u;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L750c78;
L750c73:steps+=3;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L750c7f;
L750c78:steps+=1;
ST(u32,4,(4294967292u+r5),1u,7670904u);
L750c7f:steps+=11;
r0=r1;
ST(u32,4,(20u+r6),r2,7670913u);
r2=(u32)((i32)r0>>31);
r7=86400u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7670922u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7670922u;}LOAD_REGS;LOAD_FLAGS;
r7=8477592u;
ST(u32,4,(28u+r6),r0,7670929u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(4294880896u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7670940u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750ca6;
L750ca1:steps+=1;
r7=8477644u;
L750ca6:steps+=5;
r0=LD(u32,4,(28u+r6),7670950u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4u+r7),7670956u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L750cbb;
L750cb1:steps+=1;
r3=r0;
L750cb3:steps+=3;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(0u+r7+(r2<<2)),7670964u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7670963u;goto out_flags;}goto L750cb3;}
L750cb9:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L750cbb:steps+=34;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r6),r2,7670972u);
{u32 x=r0,y=(LD(u32,4,(0u+r7+(r2<<2)),7670975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=86400u;
ST(u32,4,(12u+r6),r0,7670983u);
r0=LD(u32,4,(12u+r5),7670986u);
r0=LD(u32,4,(0u+r0),7670989u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7670992u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7670992u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7670994u);r4=p;}
{u32 x=LD(u32,4,r4,7670996u);r4+=4;r7=x;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,7670997u);r4=p;}
ST(u32,4,(32u+r6),r3,7670999u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7671006u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7671006u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
r7=3600u;
ST(u32,4,(24u+r6),r2,7671015u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7671019u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7671019u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7671021u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r0,7671022u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(4294963696u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7671036u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7671036u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7671038u);r4+=4;r7=x;}
ST(u32,4,(4u+r6),r0,7671039u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(60u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,7671047u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L750d0b:steps+=4;
{u32 x=LD(u32,4,r4,7671051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7671052u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7671053u);r4+=4;
{pc=LD(u32,4,r4,7671054u);r4+=4;goto out;}
L750d0f:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7671055u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7671056u);r4=p;}
{u32 t=7630402u,p=r4-4;ST(u32,4,p,7671062u,7671057u);r4=p;pc=t;goto out;}
L750d16:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750d2b;
L750d1c:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7671073u,7671068u);r4=p;pc=t;goto out;}
L750d21:steps+=3;
ST(u32,4,(0u+r0),12u,7671073u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L750d54;
L750d2b:steps+=2;
{u32 x=LD(u32,4,(68u+r6),7671083u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750d51;
L750d31:steps+=2;
{u32 x=36u,p=r4-4;ST(u32,4,p,x,7671089u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7671096u,7671091u);r4=p;pc=t;goto out;}
L750d38:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7671098u);r4+=4;r1=x;}
ST(u32,4,(68u+r6),r0,7671099u);
if(!zf)goto L750d51;
L750d40:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7671109u,7671104u);r4=p;pc=t;goto out;}
L750d45:steps+=3;
ST(u32,4,(0u+r0),12u,7671109u);
r0=LD(u32,4,(4u+r4),7671115u);
goto L750d54;
L750d51:steps+=1;
r0=LD(u32,4,(68u+r6),7671121u);
L750d54:steps+=3;
{u32 x=LD(u32,4,r4,7671124u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7671125u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7671126u);r4+=4;goto out;}
L750d65:steps+=3;
{u32 x=LD(u32,4,(8u+r4),7671141u),p=r4-4;ST(u32,4,p,x,7671141u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7671145u);r4=p;}
{u32 t=7670754u,p=r4-4;ST(u32,4,p,7671151u,7671146u);r4=p;pc=t;goto out;}
L750d6f:steps+=8;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7671155u);r4+=4;r1=x;}
r0=~(r0);
{u32 x=LD(u32,4,r4,7671158u);r4+=4;r1=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7671161u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7671162u);r4+=4;goto out;}
L750d7b:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7671163u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(8u+r5),7671169u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750d8f;
L750d89:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7671177u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7671177u);}
goto L750df1;
L750d8f:steps+=2;
{u32 x=LD(u16,2,(8u+r5),7671183u),y=(256u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L750db1;
L750d97:steps+=7;
r0=LD(u16,2,(8u+r5),7671191u);
r1=LD(u32,4,(8474868u),7671195u);
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r1+(r0<<1)),7671201u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(12u+r5),7671205u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
r0=((r0>>0)&65535u);
ST(u32,4,(4294967292u+r5),r0,7671212u);
goto L750df1;
L750db1:steps+=3;
{u32 x=LD(u32,4,(16u+r5),7671217u),p=r4-4;ST(u32,4,p,x,7671217u);r4=p;}
r1=(4294967276u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7671228u,7671223u);r4=p;pc=t;goto out;}
L750dbc:steps+=12;
r0=LD(u32,4,(4294967276u+r5),7671228u);
{u32 x=LD(u32,4,(20u+r0),7671231u),p=r4-4;ST(u32,4,p,x,7671231u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7671234u),p=r4-4;ST(u32,4,p,x,7671234u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7671240u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7671241u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7671246u);r4=p;}
r0=(4294967276u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7671250u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7671252u);r4=p;}
{u32 t=7626951u,p=r4-4;ST(u32,4,p,7671258u,7671253u);r4=p;pc=t;goto out;}
L750dda:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750de4;
L750de1:steps+=1;
{u32 x=LD(u32,4,(4294967292u+r5),7671265u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7671265u);}
L750de4:steps+=2;
{u32 x=LD(u8,1,(4294967288u+r5),7671268u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750df1;
L750dea:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7671274u);
{u32 x=LD(u32,4,(112u+r0),7671277u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7671277u);}
L750df1:steps+=5;
r0=LD(u16,2,(4294967292u+r5),7671281u);
r1=LD(u16,2,(12u+r5),7671285u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,7671291u);r4+=4;
{pc=LD(u32,4,r4,7671292u);r4+=4;goto out;}
L750dfd:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7671293u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7671296u);r4=p;}
{u32 x=LD(u16,2,(8u+r5),7671297u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750e0d;
L750e09:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,7671307u);r4+=4;
{pc=LD(u32,4,r4,7671308u);r4+=4;goto out;}
L750e0d:steps+=2;
{u32 x=LD(u16,2,(8u+r5),7671309u),y=(256u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L750e2b;
L750e15:steps+=7;
r0=LD(u16,2,(8u+r5),7671317u);
r1=LD(u32,4,(8474868u),7671321u);
r0=LD(u16,2,(0u+r1+(r0<<1)),7671327u);
r1=LD(u16,2,(12u+r5),7671331u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,7671337u);r4+=4;
{pc=LD(u32,4,r4,7671338u);r4+=4;goto out;}
L750e2b:steps+=2;
{u32 x=LD(u32,4,(8536136u),7671339u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750e59;
L750e34:steps+=10;
{u32 x=LD(u32,4,(8476436u),7671348u),p=r4-4;ST(u32,4,p,x,7671348u);r4=p;}
r0=(4294967292u+r5);
{u32 x=LD(u32,4,(8476420u),7671357u),p=r4-4;ST(u32,4,p,x,7671357u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7671363u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7671364u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7671369u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7671370u);r4=p;}
{u32 x=8476640u,p=r4-4;ST(u32,4,p,x,7671372u);r4=p;}
{u32 t=7626951u,p=r4-4;ST(u32,4,p,7671382u,7671377u);r4=p;pc=t;goto out;}
L750e56:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L750e59:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7671385u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7671387u),p=r4-4;ST(u32,4,p,x,7671387u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7671390u),p=r4-4;ST(u32,4,p,x,7671390u);r4=p;}
{u32 t=7671163u,p=r4-4;ST(u32,4,p,7671398u,7671393u);r4=p;pc=t;goto out;}
L750e66:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7671401u);r4+=4;
{pc=LD(u32,4,r4,7671402u);r4+=4;goto out;}
L750e70:steps+=2;
{u32 x=LD(u8,1,(12u+r0),7671408u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750e7c;
L750e76:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7671414u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750e92;
L750e7c:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7671420u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7671421u),p=r4-4;ST(u32,4,p,x,7671421u);r4=p;}
{u32 t=7734710u,p=r4-4;ST(u32,4,p,7671430u,7671425u);r4=p;pc=t;goto out;}
L750e86:steps+=4;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7671434u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7671435u);r4+=4;r1=x;}
if(!zf)goto L750e92;
L750e8e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7671438u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7671438u);}
{pc=LD(u32,4,r4,7671441u);r4+=4;goto out;}
L750e92:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7671442u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7671442u);}
{pc=LD(u32,4,r4,7671444u);r4+=4;goto out;}
L750e95:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7671445u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7671448u);r4=p;}
r6=r0;
goto L750eb1;
L750e9d:steps+=4;
{u32 x=LD(u32,4,(8u+r5),7671453u),p=r4-4;ST(u32,4,p,x,7671453u);r4=p;}
r0=LD(u32,4,(16u+r5),7671456u);
{u32 x=LD(u32,4,(12u+r5),7671459u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7671459u);}
{u32 t=7671408u,p=r4-4;ST(u32,4,p,7671467u,7671462u);r4=p;pc=t;goto out;}
L750eab:steps+=3;
{u32 x=LD(u32,4,(0u+r6),7671467u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7671470u);r4+=4;r1=x;}
if(zf)goto L750eb7;
L750eb1:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7671473u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7671453u;goto out_flags;}goto L750e9d;}
L750eb7:steps+=3;
{u32 x=LD(u32,4,r4,7671479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7671480u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7671481u);r4+=4;goto out;}
L750eba:steps+=6;
{u32 x=LD(u8,1,(12u+r7),7671482u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7671486u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7671487u);r4=p;}
r6=r0;
r3=r1;
if(zf)goto L750eff;
L750ec6:steps+=2;
{u32 x=LD(u32,4,(8u+r7),7671494u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750eff;
L750ecc:steps+=3;
r0=LD(u32,4,(12u+r4),7671500u);
{u32 x=LD(u32,4,(0u+r6),7671504u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7671504u);}
goto L750f06;
L750ed4:steps+=5;
r0=LD(u16,2,(0u+r3),7671508u);
{u32 x=LD(u32,4,(12u+r4),7671511u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,7671511u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7671515u);r4=p;}
r0=r7;
{u32 t=7671408u,p=r4-4;ST(u32,4,p,7671523u,7671518u);r4=p;pc=t;goto out;}
L750ee3:steps+=5;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r6),7671525u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7671528u);r4+=4;r1=x;}
if(!zf)goto L750eff;
L750eeb:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7671536u,7671531u);r4=p;pc=t;goto out;}
L750ef0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7671536u),y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750f06;
L750ef5:steps+=3;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7671541u);r4=p;}
r0=r7;
{u32 t=7671408u,p=r4-4;ST(u32,4,p,7671550u,7671545u);r4=p;pc=t;goto out;}
L750efe:steps+=1;
{u32 x=LD(u32,4,r4,7671550u);r4+=4;r1=x;}
L750eff:steps+=2;
{u32 x=LD(u32,4,(12u+r4),7671551u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7671508u;goto out_flags;}goto L750ed4;}
L750f06:steps+=3;
{u32 x=LD(u32,4,r4,7671558u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7671559u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7671560u);r4+=4;goto out;}
L750f09:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7671561u);r4=p;}
r5=(4294966284u+r4);
{u32 x=r4,y=(1140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7671575u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1008u+r5),r0,7671582u);
r0=LD(u32,4,(1020u+r5),7671588u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7671594u);r4=p;}
r3=LD(u32,4,(1032u+r5),7671595u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7671601u);r4=p;}
r6=LD(u32,4,(1024u+r5),7671602u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7671608u);r4=p;}
{u32 x=LD(u32,4,(1028u+r5),7671609u),p=r4-4;ST(u32,4,p,x,7671609u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(4294967196u+r5);
ST(u32,4,(4294967236u+r5),r0,7671620u);
ST(u32,4,(4294967256u+r5),r3,7671623u);
ST(u32,4,(4294967212u+r5),r7,7671626u);
ST(u32,4,(4294967276u+r5),r7,7671629u);
ST(u32,4,(4294967240u+r5),r7,7671632u);
ST(u32,4,(4294967272u+r5),r7,7671635u);
ST(u32,4,(4294967248u+r5),r7,7671638u);
ST(u32,4,(4294967224u+r5),r7,7671641u);
ST(u32,4,(4294967244u+r5),r7,7671644u);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7671652u,7671647u);r4=p;pc=t;goto out;}
L750f64:steps+=2;
{u32 x=LD(u32,4,(4294967236u+r5),7671652u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L750f96;
L750f69:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7671662u,7671657u);r4=p;pc=t;goto out;}
L750f6e:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7671662u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7671663u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7671664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7671665u);r4=p;}
ST(u32,4,(0u+r0),22u,7671666u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7671672u);r4=p;}
L750f79:steps+=1;
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7671678u,7671673u);r4=p;pc=t;goto out;}
L750f7e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967208u+r5),7671681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L750f8e;
L750f87:steps+=2;
r0=LD(u32,4,(4294967204u+r5),7671687u);
{u32 x=LD(u32,4,(112u+r0),7671690u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7671690u);}
L750f8e:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7517e2;
L750f96:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7671657u;goto out_flags;}goto L750f69;}
L750f9a:steps+=8;
r2=LD(u16,2,(0u+r6),7671706u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,7671714u);
ST(u32,4,(4294967264u+r5),r7,7671717u);
ST(u32,4,(4294967216u+r5),r7,7671720u);
ST(u32,4,(4294967260u+r5),r2,7671723u);
if(zf)goto L7517d2;
L750fb4:steps+=6;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7671732u);r4=p;}
{u32 x=LD(u32,4,r4,7671734u);r4+=4;r7=x;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967252u+r5),7671737u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967220u+r5),r6,7671741u);
if((sf^of))goto L7517d2;
L750fc6:steps+=3;
r0=(4294967264u+r2);
{u32 x=((r0>>0)&65535u),y=(88u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L750fde;
L750fcf:steps+=4;
r0=((r2>>0)&65535u);
r0=LD(u8,1,(7971704u+r0),7671762u);
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L750fe0;
L750fde:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L750fe0:steps+=7;
r0=(u32)(i32)(i8)(LD(u8,1,(7971736u+r1+(r0<<3)),7671776u));
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7671784u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,7671789u);r4+=4;r1=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967192u+r5),r0,7671792u);
if(!(cf|zf))goto L7517a0;
L750ff9:steps+=1;
{pc=LD(u32,4,(7673853u+(r0<<2)),7671801u);if(steps>=X->end)goto out_flags;goto dispatch;}
L751000:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7671810u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7671810u);}
ST(u32,4,(4294967188u+r5),r0,7671814u);
ST(u32,4,(4294967224u+r5),r0,7671817u);
ST(u32,4,(4294967240u+r5),r0,7671820u);
ST(u32,4,(4294967248u+r5),r0,7671823u);
ST(u32,4,(4294967276u+r5),r0,7671826u);
ST(u32,4,(4294967244u+r5),r0,7671829u);
goto L7517a0;
L75101d:steps+=3;
r0=((r2>>0)&65535u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L751063;
L751025:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L751057;
L75102a:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75104e;
L75102f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L751045;
L751033:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L7517a0;
L75103c:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7671868u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7671868u);}
goto L7517a0;
L751045:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7671877u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7671877u);}
goto L7517a0;
L75104e:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7671886u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7671886u);}
goto L7517a0;
L751057:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7671895u),y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7671895u);}
goto L7517a0;
L751063:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7671907u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7671907u);}
goto L7517a0;
L75106b:steps+=2;
{u32 x=((r2>>0)&65535u),y=(42u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751091;
L751071:steps+=6;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967256u+r5),r3,7671924u);
r3=LD(u32,4,(4294967292u+r3),7671927u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967240u+r5),r3,7671932u);
if(!(sf^of))goto L7517a0;
L751085:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7671941u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7671941u);}
{u32 y=LD(u32,4,(4294967240u+r5),7671945u),z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,7671945u);}
goto L7517a0;
L751091:steps+=6;
r0=LD(u32,4,(4294967240u+r5),7671953u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=((r2>>0)&65535u);
r0=(4294967248u+r0+(r1<<0));
ST(u32,4,(4294967240u+r5),r0,7671966u);
goto L7517a0;
L7510a6:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7671974u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7671974u);}
goto L7517a0;
L7510af:steps+=2;
{u32 x=((r2>>0)&65535u),y=(42u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7510d2;
L7510b5:steps+=6;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967256u+r5),r3,7671992u);
r3=LD(u32,4,(4294967292u+r3),7671995u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967272u+r5),r3,7672000u);
if(!(sf^of))goto L7517a0;
L7510c9:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7672009u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7672009u);}
goto L7517a0;
L7510d2:steps+=6;
r0=LD(u32,4,(4294967272u+r5),7672018u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=((r2>>0)&65535u);
r0=(4294967248u+r0+(r1<<0));
ST(u32,4,(4294967272u+r5),r0,7672031u);
goto L7517a0;
L7510e7:steps+=3;
r0=((r2>>0)&65535u);
{u32 x=r0,y=(73u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751137;
L7510ef:steps+=2;
{u32 x=r0,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75112e;
L7510f4:steps+=2;
{u32 x=r0,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75110e;
L7510f9:steps+=2;
{u32 x=r0,y=(119u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7517a0;
L751102:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7672066u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7672066u);}
goto L7517a0;
L75110e:steps+=2;
{u32 x=LD(u16,2,(0u+r6),7672078u),y=(108u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751125;
L751114:steps+=4;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967276u+r5),7672086u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7672086u);}
ST(u32,4,(4294967220u+r5),r6,7672093u);
goto L7517a0;
L751125:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7672101u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7672101u);}
goto L7517a0;
L75112e:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7672110u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7672110u);}
goto L7517a0;
L751137:steps+=3;
r0=LD(u16,2,(0u+r6),7672119u);
{u32 x=((r0>>0)&65535u),y=(54u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751159;
L751140:steps+=2;
{u32 x=LD(u16,2,(2u+r6),7672128u),y=(52u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751159;
L751147:steps+=4;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967276u+r5),7672138u),y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7672138u);}
ST(u32,4,(4294967220u+r5),r6,7672145u);
goto L7517a0;
L751159:steps+=2;
{u32 x=((r0>>0)&65535u),y=(51u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751178;
L75115f:steps+=2;
{u32 x=LD(u16,2,(2u+r6),7672159u),y=(50u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751178;
L751166:steps+=4;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967276u+r5),7672169u),y=(4294934527u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7672169u);}
ST(u32,4,(4294967220u+r5),r6,7672176u);
goto L7517a0;
L751178:steps+=2;
{u32 x=((r0>>0)&65535u),y=(100u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7517a0;
L751182:steps+=2;
{u32 x=((r0>>0)&65535u),y=(105u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7517a0;
L75118c:steps+=2;
{u32 x=((r0>>0)&65535u),y=(111u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7517a0;
L751196:steps+=2;
{u32 x=((r0>>0)&65535u),y=(117u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7517a0;
L7511a0:steps+=2;
{u32 x=((r0>>0)&65535u),y=(120u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7517a0;
L7511aa:steps+=2;
{u32 x=((r0>>0)&65535u),y=(88u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7517a0;
L7511b4:steps+=1;
{u32 x=LD(u32,4,(4294967192u+r5),7672244u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,7672244u);}
L7511b8:steps+=5;
r0=LD(u32,4,(4294967236u+r5),7672248u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7672251u);r4=p;}
r6=(4294967252u+r5);
ST(u32,4,(4294967244u+r5),1u,7672255u);
{u32 t=7671408u,p=r4-4;ST(u32,4,p,7672267u,7672262u);r4=p;pc=t;goto out;}
L7511cb:steps+=1;
goto L75179f;
L7511d0:steps+=3;
r0=((r2>>0)&65535u);
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L751383;
L7511dc:steps+=1;
if(zf)goto L751402;
L7511e2:steps+=2;
{u32 x=r0,y=(83u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7512c2;
L7511eb:steps+=1;
if(zf)goto L75124c;
L7511ed:steps+=2;
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L751202;
L7511f2:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L751237;
L7511f6:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L751202;
L7511fa:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L751684;
L751202:steps+=3;
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967188u+r5),1u,7672325u);
ST(u32,4,(4294967260u+r5),r2,7672332u);
L75120f:steps+=7;
{u32 x=LD(u32,4,(4294967276u+r5),7672335u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7672335u);}
{u32 x=LD(u32,4,(4294967272u+r5),7672339u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294967280u+r5);
r0=512u;
ST(u32,4,(4294967268u+r5),r6,7672351u);
ST(u32,4,(4294967264u+r5),r0,7672354u);
if(!(sf^of))goto L751426;
L75122b:steps+=2;
ST(u32,4,(4294967272u+r5),6u,7672363u);
goto L751473;
L751237:steps+=2;
{u32 x=LD(u16,2,(4294967276u+r5),7672375u),y=(2096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7512df;
L751243:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7672387u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7672387u);}
goto L7512df;
L75124c:steps+=2;
{u32 x=LD(u16,2,(4294967276u+r5),7672396u),y=(2096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751258;
L751254:steps+=1;
{u32 x=LD(u32,4,(4294967276u+r5),7672404u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7672404u);}
L751258:steps+=3;
r7=LD(u32,4,(4294967272u+r5),7672408u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751265;
L751260:steps+=1;
r7=2147483647u;
L751265:steps+=6;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4294967276u+r5),7672424u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r3,7672428u);
r3=LD(u32,4,(4294967292u+r3),7672431u);
ST(u32,4,(4294967268u+r5),r3,7672434u);
if(zf)goto L751657;
L75127b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751287;
L75127f:steps+=2;
r0=LD(u32,4,(8476648u),7672447u);
ST(u32,4,(4294967268u+r5),r0,7672452u);
L751287:steps+=4;
{u32 x=LD(u32,4,(4294967264u+r5),7672455u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7672455u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967268u+r5),7672461u);
if(((sf^of)|zf))goto L751684;
L751296:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7672470u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751684;
L7512a0:steps+=5;
r1=(4294967196u+r5);
r0=((r0>>0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7672486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7672487u);r4=p;}
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7672493u,7672488u);r4=p;pc=t;goto out;}
L7512ad:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7672495u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7672496u);r4+=4;r1=x;}
if(zf)goto L7512b4;
L7512b3:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7512b4:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967264u+r5),7672501u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,7672501u);}
{u32 x=LD(u32,4,(4294967264u+r5),7672504u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7672470u;goto out_flags;}goto L751296;}
L7512bd:steps+=1;
goto L751684;
L7512c2:steps+=2;
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75150e;
L7512cb:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L751336;
L7512cf:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7672335u;goto out_flags;}goto L75120f;}
L7512d7:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L751684;
L7512df:steps+=9;
r0=LD(u16,2,(0u+r3),7672543u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(4294967276u+r5),7672552u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r6,7672556u);
ST(u32,4,(4294967256u+r5),r3,7672559u);
ST(u32,4,(4294967184u+r5),r0,7672562u);
if(zf)goto L751324;
L7512f7:steps+=11;
ST(u8,1,(4294967232u+r5),((r0>>0)&255u),7672567u);
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7672573u);r4=p;}
r0=LD(u32,4,(4294967196u+r5),7672574u);
ST(u8,1,(4294967233u+r5),0u,7672577u);
{u32 x=LD(u32,4,(172u+r0),7672581u),p=r4-4;ST(u32,4,p,x,7672581u);r4=p;}
r0=(4294967232u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7672590u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7672594u);r4=p;}
{u32 t=7675704u,p=r4-4;ST(u32,4,p,7672600u,7672595u);r4=p;pc=t;goto out;}
L751318:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L751328;
L75131f:steps+=2;
ST(u32,4,(4294967224u+r5),r6,7672607u);
goto L751328;
L751324:steps+=1;
ST(u16,2,(4294967280u+r5),((r0>>0)&65535u),7672612u);
L751328:steps+=4;
r0=(4294967280u+r5);
ST(u32,4,(4294967268u+r5),r0,7672619u);
ST(u32,4,(4294967264u+r5),r6,7672622u);
goto L751684;
L751336:steps+=5;
r0=LD(u32,4,(0u+r3),7672630u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r3,7672637u);
if(zf)goto L75136f;
L751342:steps+=3;
r1=LD(u32,4,(4u+r0),7672642u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75136f;
L751349:steps+=4;
{u32 x=LD(u16,2,(4294967276u+r5),7672649u),y=(2048u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r0),7672655u));
ST(u32,4,(4294967268u+r5),r1,7672658u);
if(zf)goto L751366;
L751357:steps+=4;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967244u+r5),1u,7672666u);
goto L75167f;
L751366:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),7672678u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,7672678u);}
goto L751681;
L75136f:steps+=3;
r0=LD(u32,4,(8476648u),7672687u);
ST(u32,4,(4294967268u+r5),r0,7672692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7672695u);r4=p;}
L751378:steps+=1;
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7672701u,7672696u);r4=p;pc=t;goto out;}
L75137d:steps+=2;
{u32 x=LD(u32,4,r4,7672701u);r4+=4;r1=x;}
goto L751681;
L751383:steps+=2;
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L751513;
L75138c:steps+=1;
if(zf)goto L751507;
L751392:steps+=2;
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L751684;
L75139b:steps+=2;
{u32 x=r0,y=(103u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7672335u;goto out_flags;}goto L75120f;}
L7513a4:steps+=2;
{u32 x=r0,y=(105u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751402;
L7513a9:steps+=2;
{u32 x=r0,y=(110u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7513cd;
L7513ae:steps+=2;
{u32 x=r0,y=(111u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751684;
L7513b7:steps+=3;
{u32 x=LD(u8,1,(4294967276u+r5),7672759u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),8u,7672763u);
if(zf)goto L75140d;
L7513c4:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7672772u),y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7672772u);}
goto L75140d;
L7513cd:steps+=4;
r6=LD(u32,4,(0u+r3),7672781u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967256u+r5),r3,7672786u);
{u32 t=7584404u,p=r4-4;ST(u32,4,p,7672794u,7672789u);r4=p;pc=t;goto out;}
L7513da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7517bb;
L7513e2:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),7672802u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7513f1;
L7513e8:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967252u+r5),7672808u)))<<0)&65535u);
ST(u16,2,(0u+r6),((r0>>0)&65535u),7672812u);
goto L7513f6;
L7513f1:steps+=2;
r0=LD(u32,4,(4294967252u+r5),7672817u);
ST(u32,4,(0u+r6),r0,7672820u);
L7513f6:steps+=2;
ST(u32,4,(4294967224u+r5),1u,7672822u);
goto L75178d;
L751402:steps+=1;
{u32 x=LD(u32,4,(4294967276u+r5),7672834u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7672834u);}
L751406:steps+=1;
ST(u32,4,(4294967260u+r5),10u,7672838u);
L75140d:steps+=2;
{u32 x=LD(u16,2,(4294967276u+r5),7672845u),y=(32768u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75155d;
L751419:steps+=4;
r0=LD(u32,4,(0u+r3),7672857u);
r2=LD(u32,4,(4u+r3),7672859u);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L751596;
L751426:steps+=1;
if(!zf)goto L751437;
L751428:steps+=2;
{u32 x=((r2>>0)&65535u),y=(103u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751473;
L75142e:steps+=2;
ST(u32,4,(4294967272u+r5),1u,7672878u);
goto L751473;
L751437:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7672887u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L75143f;
L75143c:steps+=1;
ST(u32,4,(4294967272u+r5),r0,7672892u);
L75143f:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7672895u),y=(163u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L751473;
L751448:steps+=4;
r7=LD(u32,4,(4294967272u+r5),7672904u);
{u32 x=r7,y=(349u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7672913u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7672919u,7672914u);r4=p;pc=t;goto out;}
L751457:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4294967260u+r5),7672921u);
{u32 x=LD(u32,4,r4,7672924u);r4+=4;r1=x;}
ST(u32,4,(4294967216u+r5),r0,7672925u);
if(zf)goto L75146c;
L751462:steps+=4;
ST(u32,4,(4294967268u+r5),r0,7672930u);
ST(u32,4,(4294967264u+r5),r7,7672933u);
r6=r0;
goto L751473;
L75146c:steps+=1;
ST(u32,4,(4294967272u+r5),163u,7672940u);
L751473:steps+=18;
r0=LD(u32,4,(0u+r3),7672947u);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967176u+r5),r0,7672952u);
r0=LD(u32,4,(4294967292u+r3),7672955u);
ST(u32,4,(4294967180u+r5),r0,7672958u);
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7672964u);r4=p;}
{u32 x=LD(u32,4,(4294967188u+r5),7672965u),p=r4-4;ST(u32,4,p,x,7672965u);r4=p;}
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=LD(u32,4,(4294967272u+r5),7672971u),p=r4-4;ST(u32,4,p,x,7672971u);r4=p;}
ST(u32,4,(4294967256u+r5),r3,7672974u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7672977u);r4=p;}
{u32 x=LD(u32,4,(4294967264u+r5),7672978u),p=r4-4;ST(u32,4,p,x,7672978u);r4=p;}
r0=(4294967176u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7672984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7672985u);r4=p;}
{u32 x=LD(u32,4,(8477008u),7672986u),p=r4-4;ST(u32,4,p,x,7672986u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7672997u,7672992u);r4=p;pc=t;goto out;}
L7514a5:steps+=2;
{u32 x=LD(u32,4,r4,7672997u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7673000u,7672998u);r4=p;pc=t;goto out;}
L7514a8:steps+=4;
r3=LD(u32,4,(4294967276u+r5),7673000u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(zf)goto L7514d1;
L7514b6:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7673014u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7514d1;
L7514bc:steps+=5;
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7673023u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7673024u);r4=p;}
{u32 x=LD(u32,4,(8477020u),7673025u),p=r4-4;ST(u32,4,p,x,7673025u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7673036u,7673031u);r4=p;pc=t;goto out;}
L7514cc:steps+=2;
{u32 x=LD(u32,4,r4,7673036u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7673039u,7673037u);r4=p;pc=t;goto out;}
L7514cf:steps+=2;
{u32 x=LD(u32,4,r4,7673039u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7673040u);r4+=4;r1=x;}
L7514d1:steps+=2;
{u32 x=LD(u16,2,(4294967260u+r5),7673041u),y=(103u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7514f1;
L7514d8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7514f1;
L7514dc:steps+=5;
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7673055u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7673056u);r4=p;}
{u32 x=LD(u32,4,(8477016u),7673057u),p=r4-4;ST(u32,4,p,x,7673057u);r4=p;}
{u32 t=7629959u,p=r4-4;ST(u32,4,p,7673068u,7673063u);r4=p;pc=t;goto out;}
L7514ec:steps+=2;
{u32 x=LD(u32,4,r4,7673068u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7673071u,7673069u);r4=p;pc=t;goto out;}
L7514ef:steps+=2;
{u32 x=LD(u32,4,r4,7673071u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7673072u);r4+=4;r1=x;}
L7514f1:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7673073u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751501;
L7514f6:steps+=3;
{u32 x=LD(u32,4,(4294967276u+r5),7673078u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7673078u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),r6,7673086u);
L751501:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7673089u);r4=p;}
{if(steps>=X->end){pc=7672696u;goto out_flags;}goto L751378;}
L751507:steps+=1;
ST(u32,4,(4294967272u+r5),8u,7673095u);
L75150e:steps+=2;
ST(u32,4,(4294967212u+r5),r1,7673102u);
goto L751534;
L751513:steps+=2;
{u32 x=r0,y=(115u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7672408u;goto out_flags;}goto L751258;}
L75151c:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7672838u;goto out_flags;}goto L751406;}
L751524:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L751684;
L75152d:steps+=1;
ST(u32,4,(4294967212u+r5),39u,7673133u);
L751534:steps+=3;
{u32 x=LD(u8,1,(4294967276u+r5),7673140u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),16u,7673144u);
if(zf){if(steps>=X->end){pc=7672845u;goto out_flags;}goto L75140d;}
L751545:steps+=6;
r0=LD(u32,4,(4294967212u+r5),7673157u);
{u32 x=r0,y=(81u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(4294967228u+r5),48u,7673163u);
ST(u16,2,(4294967230u+r5),((r0>>0)&65535u),7673169u);
ST(u32,4,(4294967248u+r5),r7,7673173u);
{if(steps>=X->end){pc=7672845u;goto out_flags;}goto L75140d;}
L75155d:steps+=2;
{u32 x=LD(u16,2,(4294967276u+r5),7673181u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7672857u;goto out_flags;}goto L751419;}
L751569:steps+=3;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4294967276u+r5),7673196u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751588;
L751572:steps+=3;
{u32 x=LD(u8,1,(4294967276u+r5),7673202u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r3,7673206u);
if(zf)goto L751581;
L75157b:steps+=2;
r0=(u32)(i32)(i16)(LD(u16,2,(4294967292u+r3),7673211u));
goto L751585;
L751581:steps+=1;
r0=LD(u16,2,(4294967292u+r3),7673217u);
L751585:steps+=2;
r2=(u32)((i32)r0>>31);
goto L751599;
L751588:steps+=3;
{u32 x=LD(u8,1,(4294967276u+r5),7673224u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967292u+r3),7673228u);
if(zf)goto L751594;
L751591:steps+=2;
r2=(u32)((i32)r0>>31);
goto L751596;
L751594:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L751596:steps+=1;
ST(u32,4,(4294967256u+r5),r3,7673238u);
L751599:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),7673241u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7515b7;
L75159f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L7515b7;
L7515a3:steps+=1;
if((sf^of))goto L7515a9;
L7515a5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L7515b7;
L7515a9:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4294967276u+r5),7673264u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7673264u);}
L7515b7:steps+=4;
{u32 x=LD(u16,2,(4294967276u+r5),7673271u),y=(36864u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r3=r2;
r7=r0;
if(!zf)goto L7515c5;
L7515c3:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L7515c5:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),7673285u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7515d4;
L7515cb:steps+=2;
ST(u32,4,(4294967272u+r5),1u,7673291u);
goto L7515e5;
L7515d4:steps+=4;
{u32 x=LD(u32,4,(4294967276u+r5),7673300u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,7673300u);}
r0=512u;
{u32 x=LD(u32,4,(4294967272u+r5),7673309u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L7515e5;
L7515e2:steps+=1;
ST(u32,4,(4294967272u+r5),r0,7673314u);
L7515e5:steps+=3;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L7515ef;
L7515eb:steps+=1;
{u32 x=LD(u32,4,(4294967248u+r5),7673323u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967248u+r5),z,7673323u);}
L7515ef:steps+=1;
r6=(495u+r5);
L7515f5:steps+=4;
r0=LD(u32,4,(4294967272u+r5),7673333u);
{u32 x=LD(u32,4,(4294967272u+r5),7673336u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,7673336u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L751605;
L7515ff:steps+=3;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L751629;
L751605:steps+=7;
r0=LD(u32,4,(4294967260u+r5),7673349u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7673353u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7673354u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7673355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7673356u);r4=p;}
{u32 t=7693680u,p=r4-4;ST(u32,4,p,7673362u,7673357u);r4=p;pc=t;goto out;}
L751612:steps+=6;
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(57u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967172u+r5),r3,7673368u);
r7=r0;
r3=r2;
if(((sf^of)|zf))goto L751624;
L751621:steps+=1;
{u32 x=r1,y=(LD(u32,4,(4294967212u+r5),7673377u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L751624:steps+=3;
ST(u8,1,(0u+r6),((r1>>0)&255u),7673380u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7673333u;goto out_flags;}goto L7515f5;}
L751629:steps+=7;
r0=(495u+r5);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u16,2,(4294967276u+r5),7673394u),y=(512u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r0,7673400u);
ST(u32,4,(4294967268u+r5),r6,7673403u);
if(zf)goto L751684;
L751640:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75164b;
L751644:steps+=3;
r1=r6;
{u32 x=LD(u8,1,(0u+r1),7673414u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751684;
L75164b:steps+=5;
{u32 x=LD(u32,4,(4294967268u+r5),7673419u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7673419u);}
r1=LD(u32,4,(4294967268u+r5),7673422u);
ST(u8,1,(0u+r1),48u,7673425u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L751681;
L751657:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751663;
L75165b:steps+=2;
r0=LD(u32,4,(8476652u),7673435u);
ST(u32,4,(4294967268u+r5),r0,7673440u);
L751663:steps+=3;
r0=LD(u32,4,(4294967268u+r5),7673443u);
ST(u32,4,(4294967244u+r5),1u,7673446u);
goto L751678;
L75166f:steps+=3;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u16,2,(0u+r0),7673456u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75167c;
L751676:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L751678:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7673455u;goto out_flags;}goto L75166f;}
L75167c:steps+=1;
{u32 x=r0,y=(LD(u32,4,(4294967268u+r5),7673468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75167f:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L751681:steps+=1;
ST(u32,4,(4294967264u+r5),r0,7673473u);
L751684:steps+=2;
{u32 x=LD(u32,4,(4294967224u+r5),7673476u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75178d;
L75168e:steps+=3;
r0=LD(u32,4,(4294967276u+r5),7673486u);
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7516c0;
L751695:steps+=2;
{u32 x=((r0>>0)&65535u),y=(256u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7516a3;
L75169b:steps+=2;
ST(u16,2,(4294967228u+r5),45u,7673499u);
goto L7516b9;
L7516a3:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7516af;
L7516a7:steps+=2;
ST(u16,2,(4294967228u+r5),43u,7673511u);
goto L7516b9;
L7516af:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7516c0;
L7516b3:steps+=1;
ST(u16,2,(4294967228u+r5),32u,7673523u);
L7516b9:steps+=1;
ST(u32,4,(4294967248u+r5),1u,7673529u);
L7516c0:steps+=6;
r3=LD(u32,4,(4294967240u+r5),7673536u);
r6=LD(u32,4,(4294967264u+r5),7673539u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4294967248u+r5),7673544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4294967276u+r5),7673547u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7516e2;
L7516d1:steps+=5;
{u32 x=LD(u32,4,(4294967236u+r5),7673553u),p=r4-4;ST(u32,4,p,x,7673553u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7673559u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7673560u);r4=p;}
{u32 t=7671445u,p=r4-4;ST(u32,4,p,7673567u,7673562u);r4=p;pc=t;goto out;}
L7516df:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7516e2:steps+=5;
{u32 x=LD(u32,4,(4294967248u+r5),7673570u),p=r4-4;ST(u32,4,p,x,7673570u);r4=p;}
r7=LD(u32,4,(4294967236u+r5),7673573u);
r0=(4294967252u+r5);
r1=(4294967228u+r5);
{u32 t=7671482u,p=r4-4;ST(u32,4,p,7673587u,7673582u);r4=p;pc=t;goto out;}
L7516f3:steps+=3;
{u32 x=LD(u8,1,(4294967276u+r5),7673587u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7673591u);r4+=4;r1=x;}
if(zf)goto L75170f;
L7516fa:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),7673594u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75170f;
L751700:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7673600u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7673601u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7673602u);r4=p;}
r0=(4294967252u+r5);
{u32 t=7671445u,p=r4-4;ST(u32,4,p,7673612u,7673607u);r4=p;pc=t;goto out;}
L75170c:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75170f:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),7673615u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751763;
L751715:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L751763;
L751719:steps+=2;
r7=LD(u32,4,(4294967268u+r5),7673625u);
ST(u32,4,(4294967260u+r5),r6,7673628u);
L75171f:steps+=9;
{u32 x=LD(u32,4,(4294967260u+r5),7673631u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,7673631u);}
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7673637u);r4=p;}
r0=LD(u32,4,(4294967196u+r5),7673638u);
{u32 x=LD(u32,4,(172u+r0),7673641u),p=r4-4;ST(u32,4,p,x,7673641u);r4=p;}
r0=(4294967184u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7673650u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7673651u);r4=p;}
{u32 t=7675704u,p=r4-4;ST(u32,4,p,7673657u,7673652u);r4=p;pc=t;goto out;}
L751739:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967172u+r5),r0,7673662u);
if(((sf^of)|zf))goto L75175d;
L751743:steps+=4;
{u32 x=LD(u32,4,(4294967184u+r5),7673667u),p=r4-4;ST(u32,4,p,x,7673667u);r4=p;}
r0=LD(u32,4,(4294967236u+r5),7673670u);
r6=(4294967252u+r5);
{u32 t=7671408u,p=r4-4;ST(u32,4,p,7673681u,7673676u);r4=p;pc=t;goto out;}
L751751:steps+=4;
{u32 x=r7,y=(LD(u32,4,(4294967172u+r5),7673681u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967260u+r5),7673684u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7673688u);r4+=4;r1=x;}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7673631u;goto out_flags;}goto L75171f;}
L75175b:steps+=1;
goto L751770;
L75175d:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),7673693u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,7673693u);}
goto L751770;
L751763:steps+=4;
r1=LD(u32,4,(4294967268u+r5),7673699u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7673702u);r4=p;}
r0=(4294967252u+r5);
{u32 t=7671482u,p=r4-4;ST(u32,4,p,7673711u,7673706u);r4=p;pc=t;goto out;}
L75176f:steps+=1;
{u32 x=LD(u32,4,r4,7673711u);r4+=4;r1=x;}
L751770:steps+=2;
{u32 x=LD(u32,4,(4294967252u+r5),7673712u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75178d;
L751776:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),7673718u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75178d;
L75177c:steps+=5;
{u32 x=LD(u32,4,(4294967236u+r5),7673724u),p=r4-4;ST(u32,4,p,x,7673724u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7673730u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7673731u);r4=p;}
{u32 t=7671445u,p=r4-4;ST(u32,4,p,7673738u,7673733u);r4=p;pc=t;goto out;}
L75178a:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75178d:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),7673741u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7517a0;
L751793:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),7673747u),p=r4-4;ST(u32,4,p,x,7673747u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7673755u,7673750u);r4=p;pc=t;goto out;}
L75179b:steps+=1;
{u32 x=LD(u32,4,(4294967216u+r5),7673755u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,7673755u);}
L75179f:steps+=1;
{u32 x=LD(u32,4,r4,7673759u);r4+=4;r1=x;}
L7517a0:steps+=5;
r6=LD(u32,4,(4294967220u+r5),7673760u);
r0=LD(u16,2,(0u+r6),7673763u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r0,7673769u);
if(zf)goto L7517d2;
L7517ae:steps+=4;
r1=LD(u32,4,(4294967192u+r5),7673774u);
r3=LD(u32,4,(4294967256u+r5),7673777u);
r2=r0;
{if(steps>=X->end){pc=7671732u;goto out_flags;}goto L750fb4;}
L7517bb:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7673792u,7673787u);r4=p;pc=t;goto out;}
L7517c0:steps+=8;
ST(u32,4,(0u+r0),22u,7673792u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7673800u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7673801u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7673802u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7673803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7673804u);r4=p;}
{if(steps>=X->end){pc=7671673u;goto out_flags;}goto L750f79;}
L7517d2:steps+=2;
{u32 x=LD(u8,1,(4294967208u+r5),7673810u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7517df;
L7517d8:steps+=2;
r0=LD(u32,4,(4294967204u+r5),7673816u);
{u32 x=LD(u32,4,(112u+r0),7673819u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7673819u);}
L7517df:steps+=1;
r0=LD(u32,4,(4294967252u+r5),7673823u);
L7517e2:steps+=6;
r1=LD(u32,4,(1008u+r5),7673826u);
{u32 x=LD(u32,4,r4,7673832u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7673833u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7673836u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7673842u,7673837u);r4=p;pc=t;goto out;}
L7517f2:steps+=3;
{u32 x=r5,y=(1012u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7673848u);r4+=4;
{pc=LD(u32,4,r4,7673849u);r4+=4;goto out;}
L75181d:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7673885u);r4=p;}
r5=(4294967148u+r4);
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7673899u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r5),r0,7673906u);
{u32 x=LD(u32,4,(4294967172u+r5),7673912u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967172u+r5),z,7673912u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7673916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7673917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7673918u);r4=p;}
r7=LD(u32,4,(7963240u),7673919u);
r3=(4294967176u+r5);
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7673930u);r4=p;}
{u32 x=261u,p=r4-4;ST(u32,4,p,x,7673931u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7673938u,7673936u);r4=p;pc=t;goto out;}
L751852:steps+=3;
r6=r0;
{u32 x=r6,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L751894;
L75185c:steps+=5;
r0=(1u+r6);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7673951u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7673953u);r4=p;}
ST(u32,4,(4294967168u+r5),r0,7673954u);
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7673962u,7673957u);r4=p;pc=t;goto out;}
L75186a:steps+=5;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7673966u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7673967u);r4+=4;r1=x;}
if(!zf)goto L751881;
L751872:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7673975u,7673970u);r4=p;pc=t;goto out;}
L751877:steps+=3;
ST(u32,4,(0u+r0),12u,7673975u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L751894;
L751881:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967172u+r5),1u,7673987u);
if(zf)goto L751894;
L75188c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7673996u);r4=p;}
{u32 x=LD(u32,4,(4294967168u+r5),7673997u),p=r4-4;ST(u32,4,p,x,7673997u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7674002u,7674000u);r4=p;pc=t;goto out;}
L751892:steps+=1;
r6=r0;
L751894:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7518b1;
L75189a:steps+=2;
{u32 x=LD(u8,1,(1u+r3),7674010u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7518bc;
L7518a0:steps+=3;
r0=LD(u8,1,(0u+r3),7674016u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7674019u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,7674025u,7674020u);r4=p;pc=t;goto out;}
L7518a9:steps+=4;
r7=r0;
{u32 x=LD(u32,4,r4,7674027u);r4+=4;r1=x;}
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L7518bc;
L7518b1:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7674038u,7674033u);r4=p;pc=t;goto out;}
L7518b6:steps+=1;
ST(u32,4,(0u+r0),12u,7674038u);
L7518bc:steps+=2;
{u32 x=LD(u32,4,(4294967172u+r5),7674044u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7518c9;
L7518c2:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674050u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7674056u,7674051u);r4=p;pc=t;goto out;}
L7518c8:steps+=1;
{u32 x=LD(u32,4,r4,7674056u);r4+=4;r1=x;}
L7518c9:steps+=7;
r1=LD(u32,4,(144u+r5),7674057u);
r0=r7;
{u32 x=LD(u32,4,r4,7674065u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7674066u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7674069u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7674075u,7674070u);r4=p;pc=t;goto out;}
L7518db:steps+=3;
{u32 x=r5,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,7674081u);r4+=4;
{pc=LD(u32,4,r4,7674082u);r4+=4;goto out;}
L75197b:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7674235u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7674242u,7674237u);r4=p;pc=t;goto out;}
L751982:steps+=2;
{u32 x=LD(u32,4,r4,7674242u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7674243u);r4+=4;goto out;}
L7519a4:steps+=4;
r1=LD(u32,4,(4u+r4),7674276u);
{u32 x=LD(u32,4,(4u+r1),7674280u),y=(6u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(zf)goto L7519e8;
L7519b6:steps+=4;
r0=LD(u32,4,(20u+r4),7674294u);
r1=LD(u32,4,(4294967292u+r0),7674298u);
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7674308u,7674303u);r4=p;pc=t;goto out;}
L7519c4:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7674308u);r4=p;}
r5=LD(u32,4,(16u+r0),7674309u);
r2=LD(u32,4,(40u+r0),7674312u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7674315u);r4=p;}
r2=LD(u32,4,(36u+r0),7674316u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7674319u);r4=p;}
{u32 t=7674345u,p=r4-4;ST(u32,4,p,7674325u,7674320u);r4=p;pc=t;goto out;}
L7519d5:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7674328u);r4+=4;r5=x;}
r0=LD(u32,4,(8u+r4),7674329u);
r2=LD(u32,4,(16u+r4),7674333u);
ST(u32,4,(0u+r2),r0,7674337u);
r0=3u;
L7519e8:steps+=1;
{pc=LD(u32,4,r4,7674344u);r4+=4;goto out;}
L7519e9:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7674346u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7674347u);r4=p;}
r0=LD(u32,4,(16u+r4),7674348u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7674352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7674353u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7674354u);r4=p;}
{u32 x=7674276u,p=r4-4;ST(u32,4,p,x,7674356u);r4=p;}
{u32 x=LD(u32,4,(0u+X->fs),7674361u),p=r4-4;ST(u32,4,p,x,7674361u);r4=p;}
r0=LD(u32,4,(8474856u),7674368u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7674375u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,7674380u);
L751a12:steps+=5;
r0=LD(u32,4,(40u+r4),7674386u);
r3=LD(u32,4,(8u+r0),7674390u);
r6=LD(u32,4,(12u+r0),7674393u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751a5b;
L751a21:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7674401u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751a2e;
L751a28:steps+=2;
{u32 x=r6,y=(LD(u32,4,(44u+r4),7674408u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L751a5b;
L751a2e:steps+=6;
r6=(0u+r6+(r6<<1));
r1=LD(u32,4,(0u+r3+(r6<<2)),7674417u);
ST(u32,4,(12u+r4),r1,7674420u);
ST(u32,4,(12u+r0),r1,7674424u);
{u32 x=LD(u32,4,(4u+r3+(r6<<2)),7674427u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751a59;
L751a42:steps+=3;
{u32 x=257u,p=r4-4;ST(u32,4,p,x,7674434u);r4=p;}
r0=LD(u32,4,(8u+r3+(r6<<2)),7674439u);
{u32 t=7674521u,p=r4-4;ST(u32,4,p,7674448u,7674443u);r4=p;pc=t;goto out;}
L751a50:steps+=2;
r0=LD(u32,4,(8u+r3+(r6<<2)),7674448u);
{u32 t=7674552u,p=r4-4;ST(u32,4,p,7674457u,7674452u);r4=p;pc=t;goto out;}
L751a59:steps+=1;
{if(steps>=X->end){pc=7674386u;goto out_flags;}goto L751a12;}
L751a5b:steps+=7;
r1=LD(u32,4,(4u+r4),7674459u);
ST(u32,4,(0u+X->fs),r1,7674463u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7674473u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7674474u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7674475u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7674476u);r4+=4;goto out;}
L751a90:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674512u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7674513u);r4=p;}
r3=8477728u;
goto L751aa4;
L751a99:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674521u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7674522u);r4=p;}
r3=8477728u;
r1=LD(u32,4,(12u+r4),7674528u);
L751aa4:steps+=12;
ST(u32,4,(8u+r3),r1,7674532u);
ST(u32,4,(4u+r3),r0,7674535u);
ST(u32,4,(12u+r3),r5,7674538u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7674541u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7674542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7674543u);r4=p;}
{u32 x=LD(u32,4,r4,7674544u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7674545u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7674546u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7674547u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7674548u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7674549u);r4+=8;goto out;}
L751ab8:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,7674554u,7674552u);r4=p;pc=t;goto out;}
L751aba:steps+=1;
{pc=LD(u32,4,r4,7674554u);r4+=4;goto out;}
L751abb:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7674555u);r4=p;}
{u32 x=8298280u,p=r4-4;ST(u32,4,p,x,7674557u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7674567u,7674562u);r4=p;pc=t;goto out;}
L751ac7:steps+=5;
{u32 x=LD(u32,4,(4294967292u+r5),7674567u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7674567u);}
r0=LD(u32,4,(8u+r5),7674571u);
r0=LD(u32,4,(0u+r0),7674574u);
ST(u32,4,(4294967268u+r5),1u,7674576u);
goto L751af4;
L751ad9:steps+=8;
r0=LD(u32,4,(4294967276u+r5),7674585u);
r0=LD(u32,4,(0u+r0),7674588u);
r0=LD(u32,4,(0u+r0),7674590u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3221225477u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,7674604u);r4+=4;goto out;}
L751aed:steps+=2;
r4=LD(u32,4,(4294967272u+r5),7674605u);
{u32 x=LD(u32,4,(4294967268u+r5),7674608u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7674608u);}
L751af4:steps+=3;
ST(u32,4,(4294967292u+r5),4294967294u,7674612u);
r0=LD(u32,4,(4294967268u+r5),7674619u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7674627u,7674622u);r4=p;pc=t;goto out;}
L751b03:steps+=1;
{pc=LD(u32,4,r4,7674627u);r4+=8;goto out;}
L751b10:steps+=5;
r0=LD(u32,4,(8u+r4),7674640u);
r1=LD(u32,4,(16u+r4),7674644u);
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(12u+r4),7674650u);
if(!zf)goto L751b29;
L751b20:steps+=3;
r0=LD(u32,4,(4u+r4),7674656u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7674660u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7674660u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,7674662u);r4+=20;goto out;}
L751b29:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674665u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7674666u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7674666u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
r0=LD(u32,4,(8u+r4),7674670u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7674674u;if(X->exec(X->cpu,0,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7674674u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(8u+r4),7674680u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7674684u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7674684u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7674688u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7674689u);r4+=20;goto out;}
L751b44:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7674692u);r4=p;}
{u32 x=8298312u,p=r4-4;ST(u32,4,p,x,7674694u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7674704u,7674699u);r4=p;pc=t;goto out;}
L751b50:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,7674706u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7674709u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7674716u,7674711u);r4=p;pc=t;goto out;}
L751b5c:steps+=4;
{u32 x=LD(u32,4,r4,7674716u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,7674717u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7674720u);r4=p;}
{u32 x=LD(u32,4,r4,7674722u);r4+=4;r7=x;}
L751b63:steps+=3;
ST(u32,4,(4294967264u+r5),r7,7674723u);
{u32 x=r7,y=(LD(u32,4,(8840128u),7674726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L751bc5;
L751b6e:steps+=6;
r6=r7;
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=LD(u32,4,(8836012u),7674739u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7674746u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751bc2;
L751b7e:steps+=3;
r0=LD(u32,4,(0u+r0),7674750u);
{u32 x=LD(u8,1,(12u+r0),7674752u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751b95;
L751b86:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7674758u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7674764u,7674759u);r4=p;pc=t;goto out;}
L751b8c:steps+=3;
{u32 x=LD(u32,4,r4,7674764u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751b95;
L751b92:steps+=1;
{u32 x=LD(u32,4,(4294967268u+r5),7674770u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7674770u);}
L751b95:steps+=2;
{u32 x=r7,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L751bc2;
L751b9a:steps+=5;
r0=LD(u32,4,(8836012u),7674778u);
r0=LD(u32,4,(0u+r6+(r0<<0)),7674783u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7674789u);r4=p;}
{u32 t=LD(u32,4,(7962780u),7674790u),p=r4-4;ST(u32,4,p,7674796u,7674790u);r4=p;pc=t;goto out;}
L751bac:steps+=3;
r0=LD(u32,4,(8836012u),7674796u);
{u32 x=LD(u32,4,(0u+r6+(r0<<0)),7674801u),p=r4-4;ST(u32,4,p,x,7674801u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7674809u,7674804u);r4=p;pc=t;goto out;}
L751bb9:steps+=3;
{u32 x=LD(u32,4,r4,7674809u);r4+=4;r1=x;}
r0=LD(u32,4,(8836012u),7674810u);
ST(u32,4,(0u+r6+(r0<<0)),r3,7674815u);
L751bc2:steps+=2;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7674723u;goto out_flags;}goto L751b63;}
L751bc5:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7674821u);
{u32 t=7674842u,p=r4-4;ST(u32,4,p,7674833u,7674828u);r4=p;pc=t;goto out;}
L751bd1:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7674833u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7674841u,7674836u);r4=p;pc=t;goto out;}
L751bd9:steps+=1;
{pc=LD(u32,4,r4,7674841u);r4+=4;goto out;}
L751bda:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7674842u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7674849u,7674844u);r4=p;pc=t;goto out;}
L751be1:steps+=2;
{u32 x=LD(u32,4,r4,7674849u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7674850u);r4+=4;goto out;}
L751be3:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7674851u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674857u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7674858u),p=r4-4;ST(u32,4,p,x,7674858u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7674869u,7674864u);r4=p;pc=t;goto out;}
L751bf5:steps+=4;
r1=LD(u32,4,(16u+r5),7674869u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751c11;
L751bfe:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7674878u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751c0a;
L751c03:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7674883u);
{u32 x=LD(u32,4,(112u+r0),7674886u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7674886u);}
L751c0a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L751ccc;
L751c11:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7674897u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751c44;
L751c16:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7674907u,7674902u);r4=p;pc=t;goto out;}
L751c1b:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674907u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674908u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674909u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674910u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674911u);r4=p;}
ST(u32,4,(0u+r0),22u,7674912u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7674923u,7674918u);r4=p;pc=t;goto out;}
L751c2b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967292u+r5),7674926u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751c3a;
L751c33:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7674931u);
{u32 x=LD(u32,4,(112u+r0),7674934u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7674934u);}
L751c3a:steps+=2;
r0=2147483647u;
goto L751ccc;
L751c44:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7674948u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7674902u;goto out_flags;}goto L751c16;}
L751c49:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7674953u);r4=p;}
r6=2147483647u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L751c6d;
L751c53:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7674968u,7674963u);r4=p;pc=t;goto out;}
L751c58:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674968u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674969u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674970u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674971u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7674972u);r4=p;}
ST(u32,4,(0u+r0),22u,7674973u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7674984u,7674979u);r4=p;pc=t;goto out;}
L751c68:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L751cac;
L751c6d:steps+=3;
r0=LD(u32,4,(4294967284u+r5),7674989u);
{u32 x=LD(u32,4,(8u+r0),7674992u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751c89;
L751c75:steps+=5;
{u32 x=LD(u32,4,(20u+r5),7674997u),p=r4-4;ST(u32,4,p,x,7674997u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7675000u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7675001u),p=r4-4;ST(u32,4,p,x,7675001u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7675004u),p=r4-4;ST(u32,4,p,x,7675004u);r4=p;}
{u32 t=7735313u,p=r4-4;ST(u32,4,p,7675012u,7675007u);r4=p;pc=t;goto out;}
L751c84:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L751cbf;
L751c89:steps+=10;
{u32 x=LD(u32,4,(4u+r0),7675017u),p=r4-4;ST(u32,4,p,x,7675017u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7675020u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7675021u),p=r4-4;ST(u32,4,p,x,7675021u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7675024u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7675025u),p=r4-4;ST(u32,4,p,x,7675025u);r4=p;}
{u32 x=4097u,p=r4-4;ST(u32,4,p,x,7675028u);r4=p;}
{u32 x=LD(u32,4,(12u+r0),7675033u),p=r4-4;ST(u32,4,p,x,7675033u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675039u);r4=p;}
{u32 t=7626339u,p=r4-4;ST(u32,4,p,7675045u,7675040u);r4=p;pc=t;goto out;}
L751ca5:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751cbc;
L751cac:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7675052u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751cb8;
L751cb1:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7675057u);
{u32 x=LD(u32,4,(112u+r0),7675060u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7675060u);}
L751cb8:steps+=2;
r0=r6;
goto L751ccb;
L751cbc:steps+=1;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L751cbf:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7675071u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751ccb;
L751cc4:steps+=2;
r1=LD(u32,4,(4294967288u+r5),7675076u);
{u32 x=LD(u32,4,(112u+r1),7675079u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7675079u);}
L751ccb:steps+=1;
{u32 x=LD(u32,4,r4,7675083u);r4+=4;r6=x;}
L751ccc:steps+=3;
{u32 x=LD(u32,4,r4,7675084u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7675085u);r4+=4;
{pc=LD(u32,4,r4,7675086u);r4+=4;goto out;}
L751ccf:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7675087u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7675089u),p=r4-4;ST(u32,4,p,x,7675089u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7675093u),p=r4-4;ST(u32,4,p,x,7675093u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7675097u),p=r4-4;ST(u32,4,p,x,7675097u);r4=p;}
{u32 t=7674851u,p=r4-4;ST(u32,4,p,7675106u,7675101u);r4=p;pc=t;goto out;}
L751ce2:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7675109u);r4+=4;goto out;}
L751ce6:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7675110u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7675113u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7675114u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7675115u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675116u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7675119u);r4=p;}
r7=LD(u32,4,(8535976u),7675120u);
ST(u32,4,(4294967292u+r5),r6,7675126u);
r0=LD(u32,4,(0u+r7),7675129u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751d64;
L751cff:steps+=1;
r3=LD(u32,4,(7963072u),7675135u);
L751d05:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675141u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675142u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675143u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675144u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7675145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675149u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7675152u,7675150u);r4=p;pc=t;goto out;}
L751d10:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,7675154u);
if(zf)goto L751d6b;
L751d17:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7675159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675161u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7675167u,7675162u);r4=p;pc=t;goto out;}
L751d1f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7675169u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7675170u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r0,7675171u);
if(zf)goto L751d6b;
L751d28:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675176u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675177u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7675178u),p=r4-4;ST(u32,4,p,x,7675178u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675181u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7675182u);r4=p;}
{u32 x=LD(u32,4,(0u+r7),7675184u),p=r4-4;ST(u32,4,p,x,7675184u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675187u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7675190u,7675188u);r4=p;pc=t;goto out;}
L751d36:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751d70;
L751d3a:steps+=4;
r0=(4294967292u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675197u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675198u);r4=p;}
{u32 t=7735770u,p=r4-4;ST(u32,4,p,7675204u,7675199u);r4=p;pc=t;goto out;}
L751d44:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7675206u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7675207u);r4+=4;r1=x;}
if(!(sf^of))goto L751d5b;
L751d4a:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7675210u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751d5b;
L751d4f:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7675215u),p=r4-4;ST(u32,4,p,x,7675215u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7675223u,7675218u);r4=p;pc=t;goto out;}
L751d57:steps+=2;
{u32 x=LD(u32,4,r4,7675223u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,7675224u);
L751d5b:steps+=4;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(0u+r7),7675230u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7675141u;goto out_flags;}goto L751d05;}
L751d64:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L751d66:steps+=5;
{u32 x=LD(u32,4,r4,7675238u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7675239u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7675240u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7675241u);r4+=4;
{pc=LD(u32,4,r4,7675242u);r4+=4;goto out;}
L751d6b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7675238u;goto out_flags;}goto L751d66;}
L751d70:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7675248u),p=r4-4;ST(u32,4,p,x,7675248u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7675256u,7675251u);r4=p;pc=t;goto out;}
L751d78:steps+=2;
{u32 x=LD(u32,4,r4,7675256u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7675243u;goto out_flags;}goto L751d6b;}
L751d7b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r4),7675261u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L751d94;
L751d83:steps+=1;
r1=LD(u32,4,(4u+r4),7675267u);
L751d87:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7675271u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751d94;
L751d8c:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r4),7675278u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7675271u;goto out_flags;}goto L751d87;}
L751d94:steps+=1;
{pc=LD(u32,4,r4,7675284u);r4+=4;goto out;}
L751d95:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7675285u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7675291u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7675298u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675301u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8477744u),7675304u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751dfe;
L751db0:steps+=2;
{u32 x=LD(u32,4,(8474596u),7675312u),y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751dbe;
L751db9:steps+=1;
{u32 t=7583044u,p=r4-4;ST(u32,4,p,7675326u,7675321u);r4=p;pc=t;goto out;}
L751dbe:steps+=3;
r0=LD(u32,4,(8474596u),7675326u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751dce;
L751dc8:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65535u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
goto L751e3e;
L751dce:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675342u);r4=p;}
r1=(4294967280u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7675346u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7675347u);r4=p;}
r1=(8u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7675352u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675353u);r4=p;}
{u32 t=LD(u32,4,(7962924u),7675354u),p=r4-4;ST(u32,4,p,7675360u,7675354u);r4=p;pc=t;goto out;}
L751de0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751e4b;
L751de4:steps+=2;
{u32 x=LD(u32,4,(8477744u),7675364u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7675336u;goto out_flags;}goto L751dc8;}
L751ded:steps+=1;
{u32 t=LD(u32,4,(7962840u),7675373u),p=r4-4;ST(u32,4,p,7675379u,7675373u);r4=p;pc=t;goto out;}
L751df3:steps+=2;
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7675336u;goto out_flags;}goto L751dc8;}
L751df8:steps+=1;
ST(u32,4,(8477744u),r6,7675384u);
L751dfe:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675390u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675391u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7675392u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675397u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7675398u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675403u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675404u);r4=p;}
{u32 t=LD(u32,4,(7963388u),7675405u),p=r4-4;ST(u32,4,p,7675411u,7675405u);r4=p;pc=t;goto out;}
L751e13:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675411u);r4=p;}
{u32 t=LD(u32,4,(7963072u),7675412u),p=r4-4;ST(u32,4,p,7675418u,7675412u);r4=p;pc=t;goto out;}
L751e1a:steps+=3;
r1=LD(u32,4,(8474596u),7675418u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7675336u;goto out_flags;}goto L751dc8;}
L751e25:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675429u);r4=p;}
r2=(4294967280u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7675433u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675434u);r4=p;}
r0=(4294967284u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675438u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7675439u);r4=p;}
{u32 t=LD(u32,4,(7963384u),7675440u),p=r4-4;ST(u32,4,p,7675446u,7675440u);r4=p;pc=t;goto out;}
L751e36:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7675336u;goto out_flags;}goto L751dc8;}
L751e3a:steps+=1;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(8u+r5),7675450u)))<<0)&65535u);
L751e3e:steps+=4;
r1=LD(u32,4,(4294967292u+r5),7675454u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7675459u);r4+=4;r6=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7675465u,7675460u);r4=p;pc=t;goto out;}
L751e49:steps+=2;
r4=r5;r5=LD(u32,4,r4,7675465u);r4+=4;
{pc=LD(u32,4,r4,7675466u);r4+=4;goto out;}
L751e4b:steps+=2;
ST(u32,4,(8477744u),1u,7675467u);
{if(steps>=X->end){pc=7675450u;goto out_flags;}goto L751e3a;}
L751ee9:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7675625u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7675632u,7675627u);r4=p;pc=t;goto out;}
L751ef0:steps+=2;
{u32 x=LD(u32,4,r4,7675632u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7675633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f751ef2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7675634u:goto L751ef2;
case 7675646u:goto L751efe;
case 7675653u:goto L751f05;
case 7675666u:goto L751f12;
case 7675685u:goto L751f25;
case 7675694u:goto L751f2e;
case 7675695u:goto L751f2f;
case 7675702u:goto L751f36;
case 7675704u:goto L751f38;
case 7675721u:goto L751f49;
case 7675726u:goto L751f4e;
case 7675730u:goto L751f52;
case 7675737u:goto L751f59;
case 7675740u:goto L751f5c;
case 7675742u:goto L751f5e;
case 7675746u:goto L751f62;
case 7675757u:goto L751f6d;
case 7675765u:goto L751f75;
case 7675772u:goto L751f7c;
case 7675779u:goto L751f83;
case 7675784u:goto L751f88;
case 7675791u:goto L751f8f;
case 7675796u:goto L751f94;
case 7675809u:goto L751fa1;
case 7675815u:goto L751fa7;
case 7675829u:goto L751fb5;
case 7675834u:goto L751fba;
case 7675859u:goto L751fd3;
case 7675866u:goto L751fda;
case 7675877u:goto L751fe5;
case 7675882u:goto L751fea;
case 7675897u:goto L751ff9;
case 7675909u:goto L752005;
case 7675914u:goto L75200a;
case 7675925u:goto L752015;
case 7675932u:goto L75201c;
case 7675940u:goto L752024;
case 7675969u:goto L752041;
case 7675977u:goto L752049;
case 7675979u:goto L75204b;
case 7675998u:goto L75205e;
case 7676002u:goto L752062;
case 7676024u:goto L752078;
case 7676029u:goto L75207d;
case 7676045u:goto L75208d;
case 7676056u:goto L752098;
case 7676060u:goto L75209c;
case 7676068u:goto L7520a4;
case 7676074u:goto L7520aa;
case 7676078u:goto L7520ae;
case 7676083u:goto L7520b3;
case 7676099u:goto L7520c3;
case 7676110u:goto L7520ce;
case 7676115u:goto L7520d3;
case 7676125u:goto L7520dd;
case 7676142u:goto L7520ee;
case 7676157u:goto L7520fd;
case 7676162u:goto L752102;
case 7676171u:goto L75210b;
case 7676181u:goto L752115;
case 7676191u:goto L75211f;
case 7676206u:goto L75212e;
case 7676213u:goto L752135;
case 7676222u:goto L75213e;
case 7676232u:goto L752148;
case 7676240u:goto L752150;
case 7676249u:goto L752159;
case 7676261u:goto L752165;
case 7676273u:goto L752171;
case 7676287u:goto L75217f;
case 7676295u:goto L752187;
case 7676301u:goto L75218d;
case 7676312u:goto L752198;
case 7676320u:goto L7521a0;
case 7676326u:goto L7521a6;
case 7676342u:goto L7521b6;
case 7676347u:goto L7521bb;
case 7676351u:goto L7521bf;
case 7676367u:goto L7521cf;
case 7676374u:goto L7521d6;
case 7676384u:goto L7521e0;
case 7676387u:goto L7521e3;
case 7676393u:goto L7521e9;
case 7676403u:goto L7521f3;
case 7676420u:goto L752204;
case 7676430u:goto L75220e;
case 7676437u:goto L752215;
case 7676447u:goto L75221f;
case 7676450u:goto L752222;
case 7676455u:goto L752227;
case 7676472u:goto L752238;
case 7676483u:goto L752243;
case 7676488u:goto L752248;
case 7676493u:goto L75224d;
case 7676501u:goto L752255;
case 7676507u:goto L75225b;
case 7676515u:goto L752263;
case 7676521u:goto L752269;
case 7676532u:goto L752274;
case 7676538u:goto L75227a;
case 7676546u:goto L752282;
case 7676552u:goto L752288;
case 7676561u:goto L752291;
case 7676566u:goto L752296;
case 7676580u:goto L7522a4;
case 7676585u:goto L7522a9;
case 7676589u:goto L7522ad;
case 7676594u:goto L7522b2;
case 7676599u:goto L7522b7;
case 7676603u:goto L7522bb;
case 7676609u:goto L7522c1;
case 7676610u:goto L7522c2;
case 7676615u:goto L7522c7;
case 7676623u:goto L7522cf;
case 7676624u:goto L7522d0;
case 7676627u:goto L7522d3;
case 7676628u:goto L7522d4;
case 7676632u:goto L7522d8;
case 7676645u:goto L7522e5;
case 7676650u:goto L7522ea;
case 7676666u:goto L7522fa;
case 7676669u:goto L7522fd;
case 7676674u:goto L752302;
case 7676679u:goto L752307;
case 7676701u:goto L75231d;
case 7676709u:goto L752325;
case 7676726u:goto L752336;
case 7676736u:goto L752340;
case 7676744u:goto L752348;
case 7676749u:goto L75234d;
case 7676752u:goto L752350;
case 7676772u:goto L752364;
case 7676777u:goto L752369;
case 7676793u:goto L752379;
case 7676804u:goto L752384;
case 7676808u:goto L752388;
case 7676815u:goto L75238f;
case 7676821u:goto L752395;
case 7676825u:goto L752399;
case 7676834u:goto L7523a2;
case 7676844u:goto L7523ac;
case 7676855u:goto L7523b7;
case 7676863u:goto L7523bf;
case 7676871u:goto L7523c7;
case 7676879u:goto L7523cf;
case 7676885u:goto L7523d5;
case 7676898u:goto L7523e2;
case 7676914u:goto L7523f2;
case 7676926u:goto L7523fe;
case 7676933u:goto L752405;
case 7676943u:goto L75240f;
case 7676946u:goto L752412;
case 7676956u:goto L75241c;
case 7676963u:goto L752423;
case 7676973u:goto L75242d;
case 7676976u:goto L752430;
case 7676984u:goto L752438;
case 7676988u:goto L75243c;
case 7676992u:goto L752440;
case 7676994u:goto L752442;
case 7677006u:goto L75244e;
case 7677012u:goto L752454;
case 7677021u:goto L75245d;
case 7677031u:goto L752467;
case 7677048u:goto L752478;
case 7677059u:goto L752483;
case 7677067u:goto L75248b;
case 7677080u:goto L752498;
case 7677090u:goto L7524a2;
case 7677098u:goto L7524aa;
case 7677108u:goto L7524b4;
case 7677115u:goto L7524bb;
case 7677125u:goto L7524c5;
case 7677128u:goto L7524c8;
case 7677136u:goto L7524d0;
case 7677147u:goto L7524db;
case 7677166u:goto L7524ee;
case 7677178u:goto L7524fa;
case 7677185u:goto L752501;
case 7677195u:goto L75250b;
case 7677198u:goto L75250e;
case 7677207u:goto L752517;
case 7677208u:goto L752518;
case 7677213u:goto L75251d;
case 7677216u:goto L752520;
case 7677218u:goto L752522;
case 7677220u:goto L752524;
case 7677226u:goto L75252a;
case 7677228u:goto L75252c;
case 7677233u:goto L752531;
case 7677255u:goto L752547;
case 7677261u:goto L75254d;
case 7677269u:goto L752555;
case 7677273u:goto L752559;
case 7677278u:goto L75255e;
case 7677286u:goto L752566;
case 7677287u:goto L752567;
case 7677290u:goto L75256a;
case 7677291u:goto L75256b;
case 7677295u:goto L75256f;
case 7677304u:goto L752578;
case 7677309u:goto L75257d;
case 7677316u:goto L752584;
case 7677332u:goto L752594;
case 7677340u:goto L75259c;
case 7677350u:goto L7525a6;
case 7677360u:goto L7525b0;
case 7677365u:goto L7525b5;
case 7677371u:goto L7525bb;
case 7677377u:goto L7525c1;
case 7677378u:goto L7525c2;
case 7677383u:goto L7525c7;
case 7677387u:goto L7525cb;
case 7677391u:goto L7525cf;
case 7677395u:goto L7525d3;
case 7677402u:goto L7525da;
case 7677407u:goto L7525df;
case 7677418u:goto L7525ea;
case 7677426u:goto L7525f2;
case 7677450u:goto L75260a;
case 7677462u:goto L752616;
case 7677467u:goto L75261b;
case 7677489u:goto L752631;
case 7677494u:goto L752636;
case 7677510u:goto L752646;
case 7677518u:goto L75264e;
case 7677524u:goto L752654;
case 7677534u:goto L75265e;
case 7677549u:goto L75266d;
case 7677559u:goto L752677;
case 7677574u:goto L752686;
case 7677577u:goto L752689;
case 7677582u:goto L75268e;
case 7677583u:goto L75268f;
case 7677586u:goto L752692;
case 7677592u:goto L752698;
default:goto out_flags;}
L751ef2:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7675634u);r4=p;}
{u32 x=8298376u,p=r4-4;ST(u32,4,p,x,7675636u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7675646u,7675641u);r4=p;pc=t;goto out;}
L751efe:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7675646u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7675653u,7675648u);r4=p;pc=t;goto out;}
L751f05:steps+=4;
{u32 x=LD(u32,4,r4,7675653u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),7675654u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7675654u);}
{u32 x=LD(u32,4,(8u+r5),7675658u),p=r4-4;ST(u32,4,p,x,7675658u);r4=p;}
{u32 t=7675285u,p=r4-4;ST(u32,4,p,7675666u,7675661u);r4=p;pc=t;goto out;}
L751f12:steps+=5;
{u32 x=LD(u32,4,r4,7675666u);r4+=4;r1=x;}
r0=((r0>>0)&65535u);
ST(u32,4,(4294967268u+r5),r0,7675670u);
ST(u32,4,(4294967292u+r5),4294967294u,7675673u);
{u32 t=7675695u,p=r4-4;ST(u32,4,p,7675685u,7675680u);r4=p;pc=t;goto out;}
L751f25:steps+=2;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967268u+r5),7675685u)))<<0)&65535u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7675694u,7675689u);r4=p;pc=t;goto out;}
L751f2e:steps+=1;
{pc=LD(u32,4,r4,7675694u);r4+=4;goto out;}
L751f2f:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7675695u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7675702u,7675697u);r4=p;pc=t;goto out;}
L751f36:steps+=2;
{u32 x=LD(u32,4,r4,7675702u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7675703u);r4+=4;goto out;}
L751f38:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7675704u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7675710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675711u);r4=p;}
r6=LD(u32,4,(12u+r5),7675712u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751f5c;
L751f49:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7675721u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751f5c;
L751f4e:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7675726u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751f62;
L751f52:steps+=3;
r0=LD(u32,4,(8u+r5),7675730u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751f5c;
L751f59:steps+=1;
ST(u16,2,(0u+r0),((r3>>0)&65535u),7675737u);
L751f5c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L751f5e:steps+=4;
{u32 x=LD(u32,4,r4,7675742u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7675743u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7675744u);r4+=4;
{pc=LD(u32,4,r4,7675745u);r4+=4;goto out;}
L751f62:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7675746u),p=r4-4;ST(u32,4,p,x,7675746u);r4=p;}
r1=(4294967280u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7675757u,7675752u);r4=p;pc=t;goto out;}
L751f6d:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7675757u);
{u32 x=LD(u32,4,(20u+r0),7675760u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L751f94;
L751f75:steps+=3;
r0=LD(u32,4,(8u+r5),7675765u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751f83;
L751f7c:steps+=2;
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r6),7675772u)))<<0)&65535u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),7675776u);
L751f83:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7675779u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L751f8f;
L751f88:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7675784u);
{u32 x=LD(u32,4,(112u+r0),7675787u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7675787u);}
L751f8f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7675742u;goto out_flags;}goto L751f5e;}
L751f94:steps+=5;
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675799u);r4=p;}
r0=LD(u8,1,(0u+r6),7675800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675803u);r4=p;}
{u32 t=7578029u,p=r4-4;ST(u32,4,p,7675809u,7675804u);r4=p;pc=t;goto out;}
L751fa1:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7675811u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7675812u);r4+=4;r1=x;}
if(zf)goto L752024;
L751fa7:steps+=4;
r0=LD(u32,4,(4294967280u+r5),7675815u);
r1=LD(u32,4,(172u+r0),7675818u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L751fda;
L751fb5:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7675829u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L751fda;
L751fba:steps+=10;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r5),7675836u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7675842u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7675843u),p=r4-4;ST(u32,4,p,x,7675843u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7675846u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675847u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7675848u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7675850u),p=r4-4;ST(u32,4,p,x,7675850u);r4=p;}
{u32 t=LD(u32,4,(7962988u),7675853u),p=r4-4;ST(u32,4,p,7675859u,7675853u);r4=p;pc=t;goto out;}
L751fd3:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967280u+r5),7675861u);
if(!zf)goto L751fea;
L751fda:steps+=3;
r1=LD(u32,4,(16u+r5),7675866u);
{u32 x=r1,y=(LD(u32,4,(172u+r0),7675869u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L752005;
L751fe5:steps+=2;
{u32 x=LD(u8,1,(1u+r6),7675877u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752005;
L751fea:steps+=3;
{u32 x=LD(u8,1,(4294967292u+r5),7675882u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(172u+r0),7675885u);
if(zf){if(steps>=X->end){pc=7675742u;goto out_flags;}goto L751f5e;}
L751ff9:steps+=3;
r1=LD(u32,4,(4294967288u+r5),7675897u);
{u32 x=LD(u32,4,(112u+r1),7675900u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7675900u);}
{if(steps>=X->end){pc=7675742u;goto out_flags;}goto L751f5e;}
L752005:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7675914u,7675909u);r4=p;pc=t;goto out;}
L75200a:steps+=3;
ST(u32,4,(0u+r0),42u,7675914u);
{u32 x=LD(u8,1,(4294967292u+r5),7675920u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75201c;
L752015:steps+=2;
r0=LD(u32,4,(4294967288u+r5),7675925u);
{u32 x=LD(u32,4,(112u+r0),7675928u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7675928u);}
L75201c:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7675742u;goto out_flags;}goto L751f5e;}
L752024:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7675942u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7675948u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7675949u),p=r4-4;ST(u32,4,p,x,7675949u);r4=p;}
r0=LD(u32,4,(4294967280u+r5),7675952u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7675955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7675957u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,7675958u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7675960u),p=r4-4;ST(u32,4,p,x,7675960u);r4=p;}
{u32 t=LD(u32,4,(7962988u),7675963u),p=r4-4;ST(u32,4,p,7675969u,7675963u);r4=p;pc=t;goto out;}
L752041:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7675779u;goto out_flags;}goto L751f83;}
L752049:steps+=1;
{if(steps>=X->end){pc=7675909u;goto out_flags;}goto L752005;}
L75204b:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7675979u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7675981u),p=r4-4;ST(u32,4,p,x,7675981u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7675985u),p=r4-4;ST(u32,4,p,x,7675985u);r4=p;}
{u32 x=LD(u32,4,(16u+r4),7675989u),p=r4-4;ST(u32,4,p,x,7675989u);r4=p;}
{u32 t=7675704u,p=r4-4;ST(u32,4,p,7675998u,7675993u);r4=p;pc=t;goto out;}
L75205e:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7676001u);r4+=4;goto out;}
L752062:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7676002u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),7676008u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676011u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676014u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,7676019u);
if(!zf)goto L752098;
L752078:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7676029u,7676024u);r4=p;pc=t;goto out;}
L75207d:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676029u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676030u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676031u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676032u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676033u);r4=p;}
ST(u32,4,(0u+r0),22u,7676034u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7676045u,7676040u);r4=p;pc=t;goto out;}
L75208d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7522d4;
L752098:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7676056u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7676024u;goto out_flags;}goto L752078;}
L75209c:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7676060u);r4=p;}
r7=LD(u32,4,(16u+r5),7676061u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7520ae;
L7520a4:steps+=3;
r0=LD(u32,4,(0u+r7),7676068u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7520ae;
L7520aa:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7676074u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7520ce;
L7520ae:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7676083u,7676078u);r4=p;pc=t;goto out;}
L7520b3:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676083u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676084u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676085u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676086u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676087u);r4=p;}
ST(u32,4,(0u+r0),22u,7676088u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7676099u,7676094u);r4=p;pc=t;goto out;}
L7520c3:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7522d3;
L7520ce:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7676115u,7676110u);r4=p;pc=t;goto out;}
L7520d3:steps+=3;
r0=LD(u32,4,(0u+r0),7676115u);
ST(u32,4,(4294967280u+r5),r0,7676117u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7676125u,7676120u);r4=p;pc=t;goto out;}
L7520dd:steps+=6;
{u32 x=LD(u32,4,(20u+r5),7676125u),p=r4-4;ST(u32,4,p,x,7676125u);r4=p;}
ST(u32,4,(0u+r0),r3,7676128u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7676130u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7676131u),p=r4-4;ST(u32,4,p,x,7676131u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7676134u),p=r4-4;ST(u32,4,p,x,7676134u);r4=p;}
{u32 t=7676752u,p=r4-4;ST(u32,4,p,7676142u,7676137u);r4=p;pc=t;goto out;}
L7520ee:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,7676148u);
if(!zf)goto L7522a4;
L7520fd:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7676162u,7676157u);r4=p;pc=t;goto out;}
L752102:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7676162u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7522a4;
L75210b:steps+=3;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,7676171u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7676173u),p=r4-4;ST(u32,4,p,x,7676173u);r4=p;}
{u32 t=7736539u,p=r4-4;ST(u32,4,p,7676181u,7676176u);r4=p;pc=t;goto out;}
L752115:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7676183u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7676184u);r4+=4;r1=x;}
if(!zf)goto L7522a4;
L75211f:steps+=5;
{u32 x=7967416u,p=r4-4;ST(u32,4,p,x,7676191u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676199u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7676200u);r4=p;}
{u32 t=7582771u,p=r4-4;ST(u32,4,p,7676206u,7676201u);r4=p;pc=t;goto out;}
L75212e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752150;
L752135:steps+=2;
{u32 x=r0,y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7522a4;
L75213e:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676222u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676223u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676225u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676226u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7676232u,7676227u);r4=p;pc=t;goto out;}
L752148:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7522a4;
L752150:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7676240u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7522a4;
L752159:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7676249u);r4=p;}
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7676251u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7676261u,7676256u);r4=p;pc=t;goto out;}
L752165:steps+=5;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7676265u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7676266u);r4+=4;r1=x;}
if(zf)goto L7522a4;
L752171:steps+=4;
{u32 x=259u,p=r4-4;ST(u32,4,p,x,7676273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676278u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7676279u),p=r4-4;ST(u32,4,p,x,7676279u);r4=p;}
goto L752291;
L75217f:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7676287u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7522a4;
L752187:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676295u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7676301u,7676296u);r4=p;pc=t;goto out;}
L75218d:steps+=5;
r7=(4294967295u+r0+(r6<<0));
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7676305u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7676309u);r4+=4;r1=x;}
if(!zf)goto L7521bb;
L752198:steps+=3;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,7676312u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676314u);r4=p;}
{u32 t=7682412u,p=r4-4;ST(u32,4,p,7676320u,7676315u);r4=p;pc=t;goto out;}
L7521a0:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7676322u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7676323u);r4+=4;r1=x;}
if(zf)goto L7521e3;
L7521a6:steps+=4;
{u32 x=8093924u,p=r4-4;ST(u32,4,p,x,7676326u);r4=p;}
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7676331u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676336u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7676342u,7676337u);r4=p;pc=t;goto out;}
L7521b6:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7521e3;
L7521bb:steps+=2;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7521e3;
L7521bf:steps+=4;
{u32 x=8093924u,p=r4-4;ST(u32,4,p,x,7676351u);r4=p;}
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7676356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676361u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7676367u,7676362u);r4=p;pc=t;goto out;}
L7521cf:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7521e3;
L7521d6:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676374u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676375u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676376u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676377u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676378u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7676384u,7676379u);r4=p;pc=t;goto out;}
L7521e0:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7521e3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676387u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7676393u,7676388u);r4=p;pc=t;goto out;}
L7521e9:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7676393u),p=r4-4;ST(u32,4,p,x,7676393u);r4=p;}
r7=r0;
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7676403u,7676398u);r4=p;pc=t;goto out;}
L7521f3:steps+=6;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=260u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7676412u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7676413u);r4+=4;r1=x;}
if(!cf)goto L7522a4;
L752204:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7676420u),p=r4-4;ST(u32,4,p,x,7676420u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7676423u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676424u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7676430u,7676425u);r4=p;pc=t;goto out;}
L75220e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752222;
L752215:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676437u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676439u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676440u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676441u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7676447u,7676442u);r4=p;pc=t;goto out;}
L75221f:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L752222:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7676455u,7676450u);r4=p;pc=t;goto out;}
L752227:steps+=6;
{u32 x=LD(u32,4,(20u+r5),7676455u),p=r4-4;ST(u32,4,p,x,7676455u);r4=p;}
ST(u32,4,(0u+r0),r3,7676458u);
{u32 x=LD(u32,4,(16u+r5),7676460u),p=r4-4;ST(u32,4,p,x,7676460u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676463u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7676464u),p=r4-4;ST(u32,4,p,x,7676464u);r4=p;}
{u32 t=7676752u,p=r4-4;ST(u32,4,p,7676472u,7676467u);r4=p;pc=t;goto out;}
L752238:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,7676478u);
if(!zf)goto L7522a4;
L752243:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7676488u,7676483u);r4=p;pc=t;goto out;}
L752248:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7676488u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752288;
L75224d:steps+=3;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,7676493u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676495u);r4=p;}
{u32 t=7736539u,p=r4-4;ST(u32,4,p,7676501u,7676496u);r4=p;pc=t;goto out;}
L752255:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7676503u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7676504u);r4+=4;r1=x;}
if(zf)goto L752269;
L75225b:steps+=3;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,7676507u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676509u);r4=p;}
{u32 t=7736539u,p=r4-4;ST(u32,4,p,7676515u,7676510u);r4=p;pc=t;goto out;}
L752263:steps+=4;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7676517u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7676518u);r4+=4;r1=x;}
if(!zf)goto L7522a4;
L752269:steps+=4;
r7=(1u+r6);
{u32 x=92u,p=r4-4;ST(u32,4,p,x,7676524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7676526u);r4=p;}
{u32 t=7736539u,p=r4-4;ST(u32,4,p,7676532u,7676527u);r4=p;pc=t;goto out;}
L752274:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7676534u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7676535u);r4+=4;r1=x;}
if(zf)goto L752288;
L75227a:steps+=3;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,7676538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7676540u);r4=p;}
{u32 t=7736539u,p=r4-4;ST(u32,4,p,7676546u,7676541u);r4=p;pc=t;goto out;}
L752282:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7676548u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7676549u);r4+=4;r1=x;}
if(!zf)goto L7522a4;
L752288:steps+=3;
{u32 x=259u,p=r4-4;ST(u32,4,p,x,7676552u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676557u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7676558u),p=r4-4;ST(u32,4,p,x,7676558u);r4=p;}
L752291:steps+=1;
{u32 t=7684742u,p=r4-4;ST(u32,4,p,7676566u,7676561u);r4=p;pc=t;goto out;}
L752296:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,7676571u);
if(!zf){if(steps>=X->end){pc=7676287u;goto out_flags;}goto L75217f;}
L7522a4:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7676585u,7676580u);r4=p;pc=t;goto out;}
L7522a9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7676585u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7522b7;
L7522ad:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7676594u,7676589u);r4=p;pc=t;goto out;}
L7522b2:steps+=2;
r1=LD(u32,4,(4294967280u+r5),7676594u);
ST(u32,4,(0u+r0),r1,7676597u);
L7522b7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7522c2;
L7522bb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676603u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7676609u,7676604u);r4=p;pc=t;goto out;}
L7522c1:steps+=1;
{u32 x=LD(u32,4,r4,7676609u);r4+=4;r1=x;}
L7522c2:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7676610u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7522d0;
L7522c7:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7676615u),p=r4-4;ST(u32,4,p,x,7676615u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7676623u,7676618u);r4=p;pc=t;goto out;}
L7522cf:steps+=1;
{u32 x=LD(u32,4,r4,7676623u);r4+=4;r1=x;}
L7522d0:steps+=1;
r0=LD(u32,4,(4294967284u+r5),7676624u);
L7522d3:steps+=1;
{u32 x=LD(u32,4,r4,7676627u);r4+=4;r7=x;}
L7522d4:steps+=4;
{u32 x=LD(u32,4,r4,7676628u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7676629u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7676630u);r4+=4;
{pc=LD(u32,4,r4,7676631u);r4+=4;goto out;}
L7522d8:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7676632u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7676635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7676636u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676637u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),7676640u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L752302;
L7522e5:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7676650u,7676645u);r4=p;pc=t;goto out;}
L7522ea:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676651u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676653u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676654u);r4=p;}
ST(u32,4,(0u+r0),22u,7676655u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7676666u,7676661u);r4=p;pc=t;goto out;}
L7522fa:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7522fd:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75234d;
L752302:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7676674u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7676645u;goto out_flags;}goto L7522e5;}
L752307:steps+=8;
{u32 x=LD(u32,4,(12u+r5),7676679u),p=r4-4;ST(u32,4,p,x,7676679u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7676685u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7676689u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7676690u),p=r4-4;ST(u32,4,p,x,7676690u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7676693u),p=r4-4;ST(u32,4,p,x,7676693u);r4=p;}
{u32 t=7737083u,p=r4-4;ST(u32,4,p,7676701u,7676696u);r4=p;pc=t;goto out;}
L75231d:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7676669u;goto out_flags;}goto L7522fd;}
L752325:steps+=5;
{u32 x=LD(u32,4,(4294967288u+r5),7676709u),p=r4-4;ST(u32,4,p,x,7676709u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7676712u),p=r4-4;ST(u32,4,p,x,7676712u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7676715u),p=r4-4;ST(u32,4,p,x,7676715u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7676718u),p=r4-4;ST(u32,4,p,x,7676718u);r4=p;}
{u32 t=7736558u,p=r4-4;ST(u32,4,p,7676726u,7676721u);r4=p;pc=t;goto out;}
L752336:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),7676726u),p=r4-4;ST(u32,4,p,x,7676726u);r4=p;}
r6=r0;
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7676736u,7676731u);r4=p;pc=t;goto out;}
L752340:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7676736u),p=r4-4;ST(u32,4,p,x,7676736u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7676744u,7676739u);r4=p;pc=t;goto out;}
L752348:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
L75234d:steps+=3;
{u32 x=LD(u32,4,r4,7676749u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7676750u);r4+=4;
{pc=LD(u32,4,r4,7676751u);r4+=4;goto out;}
L752350:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7676752u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676758u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7676759u);r4=p;}
r7=LD(u32,4,(12u+r5),7676760u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,7676767u);
if(!zf)goto L752384;
L752364:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7676777u,7676772u);r4=p;pc=t;goto out;}
L752369:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676777u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676778u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676779u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676780u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676781u);r4=p;}
ST(u32,4,(0u+r0),22u,7676782u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7676793u,7676788u);r4=p;pc=t;goto out;}
L752379:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75256b;
L752384:steps+=2;
{u32 x=LD(u8,1,(0u+r7),7676804u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7676772u;goto out_flags;}goto L752364;}
L752388:steps+=3;
r0=LD(u32,4,(16u+r5),7676808u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7676772u;goto out_flags;}goto L752364;}
L75238f:steps+=3;
r0=LD(u32,4,(0u+r0),7676815u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7676772u;goto out_flags;}goto L752364;}
L752395:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7676821u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7676772u;goto out_flags;}goto L752364;}
L752399:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676825u);r4=p;}
{u32 x=92u,p=r4-4;ST(u32,4,p,x,7676826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7676828u);r4=p;}
{u32 t=7682412u,p=r4-4;ST(u32,4,p,7676834u,7676829u);r4=p;pc=t;goto out;}
L7523a2:steps+=4;
{u32 x=47u,p=r4-4;ST(u32,4,p,x,7676834u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7676836u);r4=p;}
r6=r0;
{u32 t=7682412u,p=r4-4;ST(u32,4,p,7676844u,7676839u);r4=p;pc=t;goto out;}
L7523ac:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L752438;
L7523b7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L752442;
L7523bf:steps+=3;
{u32 x=58u,p=r4-4;ST(u32,4,p,x,7676863u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7676865u);r4=p;}
{u32 t=7736539u,p=r4-4;ST(u32,4,p,7676871u,7676866u);r4=p;pc=t;goto out;}
L7523c7:steps+=5;
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7676875u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7676876u);r4+=4;r1=x;}
if(!zf)goto L752442;
L7523cf:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7676879u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7676885u,7676880u);r4=p;pc=t;goto out;}
L7523d5:steps+=5;
r6=r0;
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7676890u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676892u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7676898u,7676893u);r4=p;pc=t;goto out;}
L7523e2:steps+=5;
r7=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,7676905u);
if(zf)goto L7524a2;
L7523f2:steps+=4;
{u32 x=7972180u,p=r4-4;ST(u32,4,p,x,7676914u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676919u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7676920u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7676926u,7676921u);r4=p;pc=t;goto out;}
L7523fe:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752412;
L752405:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676933u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676934u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676935u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676936u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676937u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7676943u,7676938u);r4=p;pc=t;goto out;}
L75240f:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L752412:steps+=4;
{u32 x=LD(u32,4,(12u+r5),7676946u),p=r4-4;ST(u32,4,p,x,7676946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7676949u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7676950u);r4=p;}
{u32 t=7682101u,p=r4-4;ST(u32,4,p,7676956u,7676951u);r4=p;pc=t;goto out;}
L75241c:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752430;
L752423:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676963u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676964u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676965u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676966u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7676967u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7676973u,7676968u);r4=p;pc=t;goto out;}
L75242d:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L752430:steps+=3;
r6=(2u+r7);
r7=LD(u32,4,(12u+r5),7676979u);
goto L752442;
L752438:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752440;
L75243c:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L752442;
L752440:steps+=1;
r6=r0;
L752442:steps+=4;
{u32 x=LD(u32,4,(4294967280u+r5),7676994u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7676994u);}
{u32 x=46u,p=r4-4;ST(u32,4,p,x,7676998u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677000u);r4=p;}
{u32 t=7682412u,p=r4-4;ST(u32,4,p,7677006u,7677001u);r4=p;pc=t;goto out;}
L75244e:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7677008u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7677009u);r4+=4;r1=x;}
if(zf)goto L752483;
L752454:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677012u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7677013u),p=r4-4;ST(u32,4,p,x,7677013u);r4=p;}
{u32 t=7677295u,p=r4-4;ST(u32,4,p,7677021u,7677016u);r4=p;pc=t;goto out;}
L75245d:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7677023u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7677024u);r4+=4;r1=x;}
if(!zf)goto L752559;
L752467:steps+=5;
{u32 x=LD(u32,4,(20u+r5),7677031u),p=r4-4;ST(u32,4,p,x,7677031u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7677034u),p=r4-4;ST(u32,4,p,x,7677034u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7677037u),p=r4-4;ST(u32,4,p,x,7677037u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7677040u),p=r4-4;ST(u32,4,p,x,7677040u);r4=p;}
{u32 t=7676632u,p=r4-4;ST(u32,4,p,7677048u,7677043u);r4=p;pc=t;goto out;}
L752478:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967280u+r5),r0,7677051u);
goto L752559;
L752483:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7677059u),p=r4-4;ST(u32,4,p,x,7677059u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7677067u,7677062u);r4=p;pc=t;goto out;}
L75248b:steps+=5;
r6=r0;
{u32 x=r6,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7677072u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677074u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7677080u,7677075u);r4=p;pc=t;goto out;}
L752498:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,7677085u);
if(!zf)goto L7524aa;
L7524a2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75256a;
L7524aa:steps+=4;
{u32 x=LD(u32,4,(4294967292u+r5),7677098u),p=r4-4;ST(u32,4,p,x,7677098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677101u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7677102u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7677108u,7677103u);r4=p;pc=t;goto out;}
L7524b4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7524c8;
L7524bb:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677115u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677116u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677117u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677118u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677119u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7677125u,7677120u);r4=p;pc=t;goto out;}
L7524c5:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7524c8:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7677128u),p=r4-4;ST(u32,4,p,x,7677128u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7677136u,7677131u);r4=p;pc=t;goto out;}
L7524d0:steps+=4;
r7=r0;
{u32 x=r7,y=(LD(u32,4,(4294967288u+r5),7677138u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,r4,7677141u);r4+=4;r1=x;}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7677147u,7677142u);r4=p;pc=t;goto out;}
L7524db:steps+=6;
r0=LD(u32,4,(0u+r0),7677147u);
ST(u32,4,(4294967276u+r5),r0,7677149u);
r0=LD(u32,4,(4294967288u+r5),7677152u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967284u+r5),8477760u,7677159u);
L7524ee:steps+=5;
r0=LD(u32,4,(4294967284u+r5),7677166u);
{u32 x=LD(u32,4,(0u+r0),7677169u),p=r4-4;ST(u32,4,p,x,7677169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7677172u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7677178u,7677173u);r4=p;pc=t;goto out;}
L7524fa:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75250e;
L752501:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677185u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677186u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677187u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677188u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677189u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7677195u,7677190u);r4=p;pc=t;goto out;}
L75250b:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75250e:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677198u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7677199u),p=r4-4;ST(u32,4,p,x,7677199u);r4=p;}
{u32 t=7677295u,p=r4-4;ST(u32,4,p,7677207u,7677202u);r4=p;pc=t;goto out;}
L752517:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7677209u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7677210u);r4+=4;r1=x;}
if(zf)goto L75252c;
goto L75251d;
L752518:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7677208u;if(X->exec(X->cpu,11,66271345377369ull,17179869300ull,0ull)){X->fault=3;*X->steps=steps;return 7677208u;}LOAD_REGS;LOAD_FLAGS;
if(!cf){pc=2172262799u;goto out_flags;}
goto L752522;
L75251d:steps+=3;
{u32 x=LD(u32,4,(4294967284u+r5),7677213u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7677213u);}
{u32 x=LD(u32,4,(4294967284u+r5),7677217u),y=(8477748u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7677166u;goto out_flags;}goto L7524ee;}
goto L75252a;
L752520:steps+=1;
{u32 x=((r0>>0)&255u),y=(129u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L752522:steps+=1;
if(!(sf^of)){if(steps>=X->end){pc=7677208u;goto out_flags;}goto L752518;}
L752524:steps+=2;
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(0u+r0),7677222u),y=(569099389u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7677222u);}
goto L75252c;
L75252a:steps+=1;
goto L75254d;
L75252c:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7677233u,7677228u);r4=p;pc=t;goto out;}
L752531:steps+=7;
{u32 x=LD(u32,4,(20u+r5),7677233u),p=r4-4;ST(u32,4,p,x,7677233u);r4=p;}
r1=LD(u32,4,(4294967276u+r5),7677236u);
{u32 x=LD(u32,4,(16u+r5),7677239u),p=r4-4;ST(u32,4,p,x,7677239u);r4=p;}
ST(u32,4,(0u+r0),r1,7677242u);
{u32 x=LD(u32,4,(4294967288u+r5),7677244u),p=r4-4;ST(u32,4,p,x,7677244u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7677247u),p=r4-4;ST(u32,4,p,x,7677247u);r4=p;}
{u32 t=7676632u,p=r4-4;ST(u32,4,p,7677255u,7677250u);r4=p;pc=t;goto out;}
L752547:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967280u+r5),r0,7677258u);
L75254d:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7677261u),p=r4-4;ST(u32,4,p,x,7677261u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7677269u,7677264u);r4=p;pc=t;goto out;}
L752555:steps+=2;
r7=LD(u32,4,(12u+r5),7677269u);
{u32 x=LD(u32,4,r4,7677272u);r4+=4;r1=x;}
L752559:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7677273u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752567;
L75255e:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7677278u),p=r4-4;ST(u32,4,p,x,7677278u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7677286u,7677281u);r4=p;pc=t;goto out;}
L752566:steps+=1;
{u32 x=LD(u32,4,r4,7677286u);r4+=4;r1=x;}
L752567:steps+=1;
r0=LD(u32,4,(4294967280u+r5),7677287u);
L75256a:steps+=1;
{u32 x=LD(u32,4,r4,7677290u);r4+=4;r6=x;}
L75256b:steps+=4;
{u32 x=LD(u32,4,r4,7677291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7677292u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7677293u);r4+=4;
{pc=LD(u32,4,r4,7677294u);r4+=4;goto out;}
L75256f:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677295u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r4),7677298u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75259c;
L752578:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7677309u,7677304u);r4=p;pc=t;goto out;}
L75257d:steps+=2;
ST(u32,4,(0u+r0),r6,7677309u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7677316u,7677311u);r4=p;pc=t;goto out;}
L752584:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677316u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677318u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677319u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677320u);r4=p;}
ST(u32,4,(0u+r0),22u,7677321u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7677332u,7677327u);r4=p;pc=t;goto out;}
L752594:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7677335u);r4=p;}
{u32 x=LD(u32,4,r4,7677337u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7677338u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7677339u);r4+=4;goto out;}
L75259c:steps+=2;
{u32 x=LD(u32,4,(12u+r4),7677340u),y=(4294967289u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7677304u;goto out_flags;}goto L752578;}
L7525a6:steps+=2;
{u32 x=LD(u32,4,(8u+r4),7677350u),p=r4-4;ST(u32,4,p,x,7677350u);r4=p;}
{u32 t=LD(u32,4,(7962920u),7677354u),p=r4-4;ST(u32,4,p,7677360u,7677354u);r4=p;pc=t;goto out;}
L7525b0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7525cb;
L7525b5:steps+=1;
{u32 t=LD(u32,4,(7962840u),7677365u),p=r4-4;ST(u32,4,p,7677371u,7677365u);r4=p;pc=t;goto out;}
L7525bb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7677371u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7677377u,7677372u);r4=p;pc=t;goto out;}
L7525c1:steps+=1;
{u32 x=LD(u32,4,r4,7677377u);r4+=4;r1=x;}
L7525c2:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7677383u,7677378u);r4=p;pc=t;goto out;}
L7525c7:steps+=3;
r0=LD(u32,4,(0u+r0),7677383u);
{u32 x=LD(u32,4,r4,7677385u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7677386u);r4+=4;goto out;}
L7525cb:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7525f2;
L7525cf:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7525f2;
L7525d3:steps+=2;
{u32 x=LD(u8,1,(12u+r4),7677395u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7525f2;
L7525da:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7677407u,7677402u);r4=p;pc=t;goto out;}
L7525df:steps+=2;
ST(u32,4,(0u+r0),5u,7677407u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7677418u,7677413u);r4=p;pc=t;goto out;}
L7525ea:steps+=2;
ST(u32,4,(0u+r0),13u,7677418u);
{if(steps>=X->end){pc=7677378u;goto out_flags;}goto L7525c2;}
L7525f2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7677428u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7677429u);r4+=4;goto out;}
L75260a:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7677450u);r4=p;}
{u32 x=8298408u,p=r4-4;ST(u32,4,p,x,7677452u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7677462u,7677457u);r4=p;pc=t;goto out;}
L752616:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7677467u,7677462u);r4=p;pc=t;goto out;}
L75261b:steps+=9;
r6=r0;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),r6,7677472u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(12u+r5),7677479u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75264e;
L752631:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7677494u,7677489u);r4=p;pc=t;goto out;}
L752636:steps+=7;
ST(u32,4,(0u+r0),22u,7677494u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7677500u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7677501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7677502u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7677503u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7677504u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7677510u,7677505u);r4=p;pc=t;goto out;}
L752646:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L752689;
L75264e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677518u);r4=p;}
{u32 t=7581822u,p=r4-4;ST(u32,4,p,7677524u,7677519u);r4=p;pc=t;goto out;}
L752654:steps+=4;
{u32 x=LD(u32,4,r4,7677524u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7677525u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677528u);r4=p;}
{u32 t=7641503u,p=r4-4;ST(u32,4,p,7677534u,7677529u);r4=p;pc=t;goto out;}
L75265e:steps+=6;
r7=r0;
{u32 x=LD(u32,4,(20u+r5),7677536u),p=r4-4;ST(u32,4,p,x,7677536u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7677539u),p=r4-4;ST(u32,4,p,x,7677539u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7677542u),p=r4-4;ST(u32,4,p,x,7677542u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677545u);r4=p;}
{u32 t=LD(u32,4,(8u+r5),7677546u),p=r4-4;ST(u32,4,p,7677549u,7677546u);r4=p;pc=t;goto out;}
L75266d:steps+=4;
ST(u32,4,(4294967264u+r5),r0,7677549u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677552u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7677553u);r4=p;}
{u32 t=7641653u,p=r4-4;ST(u32,4,p,7677559u,7677554u);r4=p;pc=t;goto out;}
L752677:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),4294967294u,7677562u);
{u32 t=7677586u,p=r4-4;ST(u32,4,p,7677574u,7677569u);r4=p;pc=t;goto out;}
L752686:steps+=1;
r0=LD(u32,4,(4294967264u+r5),7677574u);
L752689:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7677582u,7677577u);r4=p;pc=t;goto out;}
L75268e:steps+=1;
{pc=LD(u32,4,r4,7677582u);r4+=4;goto out;}
L75268f:steps+=1;
r6=LD(u32,4,(4294967268u+r5),7677583u);
L752692:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677586u);r4=p;}
{u32 t=7581904u,p=r4-4;ST(u32,4,p,7677592u,7677587u);r4=p;pc=t;goto out;}
L752698:steps+=2;
{u32 x=LD(u32,4,r4,7677592u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7677593u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f75269a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7677594u:goto L75269a;
case 7677616u:goto L7526b0;
default:goto out_flags;}
L75269a:steps+=5;
{u32 x=LD(u32,4,(12u+r4),7677594u),p=r4-4;ST(u32,4,p,x,7677594u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7677598u),p=r4-4;ST(u32,4,p,x,7677598u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7677602u),p=r4-4;ST(u32,4,p,x,7677602u);r4=p;}
{u32 x=7635382u,p=r4-4;ST(u32,4,p,x,7677606u);r4=p;}
{u32 t=7677450u,p=r4-4;ST(u32,4,p,7677616u,7677611u);r4=p;pc=t;goto out;}
L7526b0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7677619u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7526b4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7677620u:goto L7526b4;
case 7677642u:goto L7526ca;
default:goto out_flags;}
L7526b4:steps+=5;
{u32 x=LD(u32,4,(12u+r4),7677620u),p=r4-4;ST(u32,4,p,x,7677620u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7677624u),p=r4-4;ST(u32,4,p,x,7677624u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7677628u),p=r4-4;ST(u32,4,p,x,7677628u);r4=p;}
{u32 x=7725064u,p=r4-4;ST(u32,4,p,x,7677632u);r4=p;}
{u32 t=7677450u,p=r4-4;ST(u32,4,p,7677642u,7677637u);r4=p;pc=t;goto out;}
L7526ca:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7677645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7526ce(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7677646u:goto L7526ce;
case 7677668u:goto L7526e4;
default:goto out_flags;}
L7526ce:steps+=5;
{u32 x=LD(u32,4,(12u+r4),7677646u),p=r4-4;ST(u32,4,p,x,7677646u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7677650u),p=r4-4;ST(u32,4,p,x,7677650u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7677654u),p=r4-4;ST(u32,4,p,x,7677654u);r4=p;}
{u32 x=7720923u,p=r4-4;ST(u32,4,p,x,7677658u);r4=p;}
{u32 t=7677450u,p=r4-4;ST(u32,4,p,7677668u,7677663u);r4=p;pc=t;goto out;}
L7526e4:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7677671u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f752730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7677744u:goto L752730;
default:goto out_flags;}
L752730:steps+=2;
r0=8477944u;
{pc=LD(u32,4,r4,7677749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f752736(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7677750u:goto L752736;
case 7677756u:goto L75273c;
case 7677772u:goto L75274c;
case 7677776u:goto L752750;
case 7677781u:goto L752755;
case 7677783u:goto L752757;
case 7677788u:goto L75275c;
case 7677792u:goto L752760;
case 7677799u:goto L752767;
case 7677804u:goto L75276c;
case 7677809u:goto L752771;
case 7677819u:goto L75277b;
case 7677826u:goto L752782;
case 7677831u:goto L752787;
case 7677835u:goto L75278b;
case 7677842u:goto L752792;
case 7677846u:goto L752796;
case 7677854u:goto L75279e;
case 7677864u:goto L7527a8;
case 7677867u:goto L7527ab;
case 7677869u:goto L7527ad;
case 7677879u:goto L7527b7;
case 7677882u:goto L7527ba;
case 7677887u:goto L7527bf;
case 7677892u:goto L7527c4;
case 7677894u:goto L7527c6;
case 7677898u:goto L7527ca;
case 7677904u:goto L7527d0;
case 7677919u:goto L7527df;
case 7677926u:goto L7527e6;
case 7677936u:goto L7527f0;
case 7678078u:goto L75287e;
case 7678092u:goto L75288c;
case 7678097u:goto L752891;
case 7678102u:goto L752896;
case 7678111u:goto L75289f;
case 7678116u:goto L7528a4;
case 7678118u:goto L7528a6;
case 7678121u:goto L7528a9;
case 7678136u:goto L7528b8;
case 7678140u:goto L7528bc;
case 7678147u:goto L7528c3;
case 7678156u:goto L7528cc;
case 7678161u:goto L7528d1;
case 7678165u:goto L7528d5;
case 7678169u:goto L7528d9;
case 7678184u:goto L7528e8;
case 7678191u:goto L7528ef;
case 7678201u:goto L7528f9;
case 7678210u:goto L752902;
case 7678215u:goto L752907;
case 7678230u:goto L752916;
case 7678235u:goto L75291b;
case 7678239u:goto L75291f;
case 7678251u:goto L75292b;
case 7678255u:goto L75292f;
case 7678259u:goto L752933;
case 7678265u:goto L752939;
case 7678275u:goto L752943;
case 7678281u:goto L752949;
case 7678295u:goto L752957;
case 7678300u:goto L75295c;
case 7678316u:goto L75296c;
case 7678337u:goto L752981;
case 7678344u:goto L752988;
case 7679402u:goto L752daa;
case 7679422u:goto L752dbe;
case 7679435u:goto L752dcb;
case 7679440u:goto L752dd0;
case 7679443u:goto L752dd3;
case 7679446u:goto L752dd6;
case 7679451u:goto L752ddb;
case 7679455u:goto L752ddf;
case 7679457u:goto L752de1;
case 7679460u:goto L752de4;
case 7679467u:goto L752deb;
case 7679479u:goto L752df7;
case 7679488u:goto L752e00;
case 7679494u:goto L752e06;
case 7679508u:goto L752e14;
case 7679522u:goto L752e22;
case 7679534u:goto L752e2e;
case 7679550u:goto L752e3e;
case 7679587u:goto L752e63;
case 7679600u:goto L752e70;
case 7679605u:goto L752e75;
case 7679619u:goto L752e83;
case 7679623u:goto L752e87;
case 7679637u:goto L752e95;
case 7679642u:goto L752e9a;
case 7679656u:goto L752ea8;
case 7679661u:goto L752ead;
case 7679675u:goto L752ebb;
case 7679775u:goto L752f1f;
case 7679779u:goto L752f23;
case 7679786u:goto L752f2a;
case 7679790u:goto L752f2e;
case 7679797u:goto L752f35;
case 7679801u:goto L752f39;
case 7679808u:goto L752f40;
case 7679812u:goto L752f44;
case 7679819u:goto L752f4b;
case 7679823u:goto L752f4f;
case 7679829u:goto L752f55;
case 7679840u:goto L752f60;
case 7679847u:goto L752f67;
case 7679854u:goto L752f6e;
case 7679858u:goto L752f72;
case 7679866u:goto L752f7a;
case 7679877u:goto L752f85;
case 7679881u:goto L752f89;
case 7679893u:goto L752f95;
case 7679899u:goto L752f9b;
case 7679910u:goto L752fa6;
case 7679917u:goto L752fad;
case 7679921u:goto L752fb1;
case 7679929u:goto L752fb9;
case 7679942u:goto L752fc6;
case 7679953u:goto L752fd1;
case 7679955u:goto L752fd3;
case 7679991u:goto L752ff7;
case 7680029u:goto L75301d;
case 7680081u:goto L753051;
case 7680086u:goto L753056;
case 7680102u:goto L753066;
case 7680111u:goto L75306f;
case 7680114u:goto L753072;
case 7680120u:goto L753078;
case 7680123u:goto L75307b;
case 7680129u:goto L753081;
case 7680132u:goto L753084;
case 7680138u:goto L75308a;
case 7680141u:goto L75308d;
case 7680146u:goto L753092;
case 7680149u:goto L753095;
case 7680165u:goto L7530a5;
case 7680168u:goto L7530a8;
case 7680171u:goto L7530ab;
case 7680174u:goto L7530ae;
case 7680182u:goto L7530b6;
case 7680194u:goto L7530c2;
case 7680198u:goto L7530c6;
case 7680212u:goto L7530d4;
case 7680214u:goto L7530d6;
case 7680226u:goto L7530e2;
case 7680229u:goto L7530e5;
case 7680232u:goto L7530e8;
case 7680236u:goto L7530ec;
case 7680247u:goto L7530f7;
case 7680256u:goto L753100;
case 7680258u:goto L753102;
case 7680263u:goto L753107;
case 7680270u:goto L75310e;
case 7680275u:goto L753113;
case 7680280u:goto L753118;
case 7680308u:goto L753134;
case 7680346u:goto L75315a;
case 7680372u:goto L753174;
case 7680377u:goto L753179;
case 7680383u:goto L75317f;
case 7680392u:goto L753188;
case 7680396u:goto L75318c;
case 7680402u:goto L753192;
case 7680409u:goto L753199;
case 7680418u:goto L7531a2;
case 7680426u:goto L7531aa;
case 7680436u:goto L7531b4;
case 7680443u:goto L7531bb;
case 7680456u:goto L7531c8;
case 7680463u:goto L7531cf;
case 7680470u:goto L7531d6;
case 7680474u:goto L7531da;
case 7680494u:goto L7531ee;
case 7680496u:goto L7531f0;
case 7680510u:goto L7531fe;
case 7680518u:goto L753206;
case 7680532u:goto L753214;
case 7680540u:goto L75321c;
case 7680554u:goto L75322a;
case 7680562u:goto L753232;
case 7680568u:goto L753238;
case 7680570u:goto L75323a;
case 7680572u:goto L75323c;
case 7680580u:goto L753244;
case 7680588u:goto L75324c;
case 7680598u:goto L753256;
case 7680604u:goto L75325c;
case 7680606u:goto L75325e;
case 7680625u:goto L753271;
case 7680641u:goto L753281;
case 7680664u:goto L753298;
case 7680677u:goto L7532a5;
case 7680689u:goto L7532b1;
case 7680693u:goto L7532b5;
case 7680695u:goto L7532b7;
case 7680718u:goto L7532ce;
case 7680720u:goto L7532d0;
case 7680725u:goto L7532d5;
case 7680729u:goto L7532d9;
case 7680731u:goto L7532db;
case 7680739u:goto L7532e3;
case 7680746u:goto L7532ea;
case 7680752u:goto L7532f0;
case 7680756u:goto L7532f4;
case 7680761u:goto L7532f9;
case 7680764u:goto L7532fc;
case 7680771u:goto L753303;
case 7680773u:goto L753305;
case 7680778u:goto L75330a;
case 7680785u:goto L753311;
case 7680786u:goto L753312;
case 7680793u:goto L753319;
case 7680799u:goto L75331f;
case 7680805u:goto L753325;
case 7680812u:goto L75332c;
case 7680816u:goto L753330;
case 7680827u:goto L75333b;
case 7680836u:goto L753344;
case 7680838u:goto L753346;
case 7680843u:goto L75334b;
case 7680848u:goto L753350;
case 7680855u:goto L753357;
case 7680860u:goto L75335c;
case 7680866u:goto L753362;
case 7680869u:goto L753365;
case 7680882u:goto L753372;
case 7680888u:goto L753378;
case 7680891u:goto L75337b;
case 7680899u:goto L753383;
case 7680907u:goto L75338b;
case 7680911u:goto L75338f;
case 7680915u:goto L753393;
case 7680919u:goto L753397;
case 7680923u:goto L75339b;
case 7680927u:goto L75339f;
case 7680931u:goto L7533a3;
case 7680933u:goto L7533a5;
case 7680935u:goto L7533a7;
case 7680944u:goto L7533b0;
case 7680952u:goto L7533b8;
case 7680964u:goto L7533c4;
case 7680970u:goto L7533ca;
case 7680972u:goto L7533cc;
case 7680979u:goto L7533d3;
case 7681035u:goto L75340b;
case 7681044u:goto L753414;
case 7681051u:goto L75341b;
case 7681057u:goto L753421;
case 7681058u:goto L753422;
case 7681061u:goto L753425;
case 7681064u:goto L753428;
case 7681073u:goto L753431;
case 7681086u:goto L75343e;
case 7681094u:goto L753446;
case 7681102u:goto L75344e;
case 7681114u:goto L75345a;
case 7681149u:goto L75347d;
case 7681154u:goto L753482;
case 7681159u:goto L753487;
case 7681178u:goto L75349a;
case 7681185u:goto L7534a1;
case 7681208u:goto L7534b8;
case 7681244u:goto L7534dc;
case 7681249u:goto L7534e1;
case 7681254u:goto L7534e6;
case 7681273u:goto L7534f9;
case 7681280u:goto L753500;
case 7681318u:goto L753526;
case 7681325u:goto L75352d;
case 7681359u:goto L75354f;
case 7681362u:goto L753552;
case 7681370u:goto L75355a;
case 7681382u:goto L753566;
case 7681386u:goto L75356a;
case 7681420u:goto L75358c;
case 7681425u:goto L753591;
case 7681431u:goto L753597;
case 7681446u:goto L7535a6;
case 7681451u:goto L7535ab;
case 7681462u:goto L7535b6;
case 7681466u:goto L7535ba;
case 7681504u:goto L7535e0;
case 7681511u:goto L7535e7;
case 7681562u:goto L75361a;
case 7681565u:goto L75361d;
case 7681573u:goto L753625;
case 7681585u:goto L753631;
case 7681589u:goto L753635;
case 7681624u:goto L753658;
case 7681629u:goto L75365d;
case 7681635u:goto L753663;
case 7681650u:goto L753672;
case 7681655u:goto L753677;
case 7681666u:goto L753682;
case 7681670u:goto L753686;
case 7681681u:goto L753691;
case 7681693u:goto L75369d;
case 7681732u:goto L7536c4;
case 7681743u:goto L7536cf;
case 7681754u:goto L7536da;
case 7681759u:goto L7536df;
case 7681775u:goto L7536ef;
case 7681780u:goto L7536f4;
case 7681790u:goto L7536fe;
case 7681795u:goto L753703;
case 7681804u:goto L75370c;
case 7681809u:goto L753711;
case 7681815u:goto L753717;
case 7681846u:goto L753736;
case 7681858u:goto L753742;
case 7681868u:goto L75374c;
case 7681874u:goto L753752;
case 7681882u:goto L75375a;
case 7681889u:goto L753761;
case 7681891u:goto L753763;
case 7681905u:goto L753771;
case 7681912u:goto L753778;
case 7681915u:goto L75377b;
case 7681919u:goto L75377f;
case 7681937u:goto L753791;
case 7681946u:goto L75379a;
case 7681954u:goto L7537a2;
case 7681959u:goto L7537a7;
case 7681982u:goto L7537be;
case 7682002u:goto L7537d2;
case 7682026u:goto L7537ea;
case 7682075u:goto L75381b;
case 7682101u:goto L753835;
case 7682114u:goto L753842;
case 7682122u:goto L75384a;
case 7682127u:goto L75384f;
case 7682132u:goto L753854;
case 7682142u:goto L75385e;
case 7682149u:goto L753865;
case 7682157u:goto L75386d;
case 7682161u:goto L753871;
case 7682163u:goto L753873;
case 7682167u:goto L753877;
case 7682171u:goto L75387b;
case 7682175u:goto L75387f;
case 7682185u:goto L753889;
case 7682188u:goto L75388c;
case 7682192u:goto L753890;
case 7682199u:goto L753897;
case 7682208u:goto L7538a0;
case 7682210u:goto L7538a2;
case 7682214u:goto L7538a6;
case 7682220u:goto L7538ac;
case 7682244u:goto L7538c4;
case 7682252u:goto L7538cc;
case 7682263u:goto L7538d7;
case 7682274u:goto L7538e2;
case 7682283u:goto L7538eb;
case 7682290u:goto L7538f2;
case 7682295u:goto L7538f7;
case 7682311u:goto L753907;
case 7682319u:goto L75390f;
case 7682326u:goto L753916;
case 7682330u:goto L75391a;
case 7682331u:goto L75391b;
case 7682346u:goto L75392a;
case 7682353u:goto L753931;
case 7682366u:goto L75393e;
case 7682374u:goto L753946;
case 7682379u:goto L75394b;
case 7682382u:goto L75394e;
case 7682384u:goto L753950;
case 7682387u:goto L753953;
case 7682392u:goto L753958;
case 7682398u:goto L75395e;
case 7682405u:goto L753965;
case 7682408u:goto L753968;
case 7682412u:goto L75396c;
case 7682427u:goto L75397b;
case 7682431u:goto L75397f;
case 7682443u:goto L75398b;
case 7682455u:goto L753997;
case 7682461u:goto L75399d;
case 7682472u:goto L7539a8;
case 7682484u:goto L7539b4;
case 7682492u:goto L7539bc;
case 7682499u:goto L7539c3;
case 7682522u:goto L7539da;
case 7682527u:goto L7539df;
case 7682533u:goto L7539e5;
case 7682537u:goto L7539e9;
case 7682545u:goto L7539f1;
case 7682548u:goto L7539f4;
case 7682553u:goto L7539f9;
case 7682567u:goto L753a07;
case 7682570u:goto L753a0a;
case 7682582u:goto L753a16;
case 7682590u:goto L753a1e;
case 7682591u:goto L753a1f;
case 7682598u:goto L753a26;
case 7682600u:goto L753a28;
case 7682612u:goto L753a34;
case 7682616u:goto L753a38;
case 7682624u:goto L753a40;
case 7682633u:goto L753a49;
case 7682641u:goto L753a51;
case 7682649u:goto L753a59;
case 7682656u:goto L753a60;
case 7682666u:goto L753a6a;
case 7682669u:goto L753a6d;
case 7682673u:goto L753a71;
case 7682675u:goto L753a73;
case 7682677u:goto L753a75;
case 7682680u:goto L753a78;
case 7682721u:goto L753aa1;
case 7682730u:goto L753aaa;
case 7682740u:goto L753ab4;
case 7682749u:goto L753abd;
case 7682754u:goto L753ac2;
case 7682764u:goto L753acc;
case 7682767u:goto L753acf;
case 7682776u:goto L753ad8;
case 7682781u:goto L753add;
case 7682791u:goto L753ae7;
case 7682794u:goto L753aea;
case 7682804u:goto L753af4;
case 7682813u:goto L753afd;
case 7682818u:goto L753b02;
case 7682822u:goto L753b06;
case 7682839u:goto L753b17;
case 7682842u:goto L753b1a;
case 7682845u:goto L753b1d;
case 7682850u:goto L753b22;
case 7682860u:goto L753b2c;
case 7682875u:goto L753b3b;
case 7682883u:goto L753b43;
case 7682892u:goto L753b4c;
case 7682901u:goto L753b55;
case 7682904u:goto L753b58;
case 7682911u:goto L753b5f;
case 7682915u:goto L753b63;
case 7682919u:goto L753b67;
case 7682923u:goto L753b6b;
case 7682928u:goto L753b70;
case 7682941u:goto L753b7d;
case 7682946u:goto L753b82;
case 7682955u:goto L753b8b;
case 7682964u:goto L753b94;
case 7682967u:goto L753b97;
case 7682986u:goto L753baa;
case 7682988u:goto L753bac;
case 7682992u:goto L753bb0;
case 7682999u:goto L753bb7;
case 7683010u:goto L753bc2;
case 7683021u:goto L753bcd;
case 7683030u:goto L753bd6;
case 7683039u:goto L753bdf;
case 7683048u:goto L753be8;
case 7683055u:goto L753bef;
case 7683062u:goto L753bf6;
case 7683070u:goto L753bfe;
case 7683077u:goto L753c05;
case 7683094u:goto L753c16;
case 7683109u:goto L753c25;
case 7683112u:goto L753c28;
case 7683117u:goto L753c2d;
case 7683136u:goto L753c40;
case 7683140u:goto L753c44;
case 7683147u:goto L753c4b;
case 7683149u:goto L753c4d;
case 7683154u:goto L753c52;
case 7683162u:goto L753c5a;
case 7683171u:goto L753c63;
case 7683176u:goto L753c68;
case 7683182u:goto L753c6e;
case 7683187u:goto L753c73;
case 7683194u:goto L753c7a;
case 7683199u:goto L753c7f;
case 7683209u:goto L753c89;
case 7683217u:goto L753c91;
case 7683250u:goto L753cb2;
case 7683257u:goto L753cb9;
case 7683284u:goto L753cd4;
case 7683290u:goto L753cda;
case 7683296u:goto L753ce0;
case 7683297u:goto L753ce1;
case 7683302u:goto L753ce6;
case 7683309u:goto L753ced;
case 7683316u:goto L753cf4;
case 7683320u:goto L753cf8;
case 7683354u:goto L753d1a;
case 7683356u:goto L753d1c;
case 7683361u:goto L753d21;
case 7683367u:goto L753d27;
case 7683372u:goto L753d2c;
case 7683376u:goto L753d30;
case 7683384u:goto L753d38;
case 7683459u:goto L753d83;
case 7683468u:goto L753d8c;
case 7683474u:goto L753d92;
case 7683487u:goto L753d9f;
case 7683497u:goto L753da9;
case 7683502u:goto L753dae;
case 7683510u:goto L753db6;
case 7683517u:goto L753dbd;
case 7683522u:goto L753dc2;
case 7683538u:goto L753dd2;
case 7683545u:goto L753dd9;
case 7683551u:goto L753ddf;
case 7683564u:goto L753dec;
case 7683571u:goto L753df3;
case 7683580u:goto L753dfc;
case 7683587u:goto L753e03;
case 7683597u:goto L753e0d;
case 7683612u:goto L753e1c;
case 7683619u:goto L753e23;
case 7683624u:goto L753e28;
case 7683627u:goto L753e2b;
case 7683636u:goto L753e34;
case 7683643u:goto L753e3b;
case 7683650u:goto L753e42;
case 7683657u:goto L753e49;
case 7683664u:goto L753e50;
case 7683671u:goto L753e57;
case 7683678u:goto L753e5e;
case 7683684u:goto L753e64;
case 7683698u:goto L753e72;
case 7683704u:goto L753e78;
case 7683707u:goto L753e7b;
case 7683720u:goto L753e88;
case 7683733u:goto L753e95;
case 7683754u:goto L753eaa;
case 7683761u:goto L753eb1;
case 7683769u:goto L753eb9;
case 7683780u:goto L753ec4;
case 7683785u:goto L753ec9;
case 7683790u:goto L753ece;
case 7683799u:goto L753ed7;
case 7683812u:goto L753ee4;
case 7683819u:goto L753eeb;
case 7683823u:goto L753eef;
case 7683831u:goto L753ef7;
case 7683838u:goto L753efe;
case 7683849u:goto L753f09;
case 7683856u:goto L753f10;
case 7683866u:goto L753f1a;
case 7683880u:goto L753f28;
case 7683893u:goto L753f35;
case 7683905u:goto L753f41;
case 7683910u:goto L753f46;
case 7683919u:goto L753f4f;
case 7683928u:goto L753f58;
case 7683937u:goto L753f61;
case 7683948u:goto L753f6c;
case 7683957u:goto L753f75;
case 7683966u:goto L753f7e;
case 7683977u:goto L753f89;
case 7683988u:goto L753f94;
case 7683998u:goto L753f9e;
case 7684003u:goto L753fa3;
case 7684012u:goto L753fac;
case 7684017u:goto L753fb1;
case 7684032u:goto L753fc0;
case 7684039u:goto L753fc7;
case 7684045u:goto L753fcd;
case 7684050u:goto L753fd2;
case 7684057u:goto L753fd9;
case 7684064u:goto L753fe0;
case 7684074u:goto L753fea;
case 7684086u:goto L753ff6;
case 7684092u:goto L753ffc;
case 7684101u:goto L754005;
case 7684106u:goto L75400a;
case 7684120u:goto L754018;
case 7684138u:goto L75402a;
case 7684150u:goto L754036;
case 7684157u:goto L75403d;
case 7684238u:goto L75408e;
case 7684244u:goto L754094;
case 7684271u:goto L7540af;
case 7684273u:goto L7540b1;
case 7684400u:goto L754130;
case 7684407u:goto L754137;
case 7684412u:goto L75413c;
case 7684441u:goto L754159;
case 7684449u:goto L754161;
case 7684450u:goto L754162;
case 7684460u:goto L75416c;
case 7684472u:goto L754178;
case 7684491u:goto L75418b;
case 7684496u:goto L754190;
case 7684511u:goto L75419f;
case 7684518u:goto L7541a6;
case 7684533u:goto L7541b5;
case 7684538u:goto L7541ba;
case 7684553u:goto L7541c9;
case 7684579u:goto L7541e3;
case 7684597u:goto L7541f5;
case 7684604u:goto L7541fc;
case 7684607u:goto L7541ff;
case 7684612u:goto L754204;
case 7684613u:goto L754205;
case 7684618u:goto L75420a;
case 7684623u:goto L75420f;
case 7684628u:goto L754214;
case 7684655u:goto L75422f;
case 7684662u:goto L754236;
case 7684663u:goto L754237;
case 7684712u:goto L754268;
case 7684737u:goto L754281;
case 7684742u:goto L754286;
case 7684754u:goto L754292;
case 7684755u:goto L754293;
case 7684759u:goto L754297;
case 7684767u:goto L75429f;
case 7684772u:goto L7542a4;
case 7684783u:goto L7542af;
case 7684793u:goto L7542b9;
case 7684796u:goto L7542bc;
case 7684800u:goto L7542c0;
case 7684804u:goto L7542c4;
case 7684813u:goto L7542cd;
case 7684821u:goto L7542d5;
case 7684825u:goto L7542d9;
case 7684832u:goto L7542e0;
case 7684836u:goto L7542e4;
case 7684845u:goto L7542ed;
case 7684851u:goto L7542f3;
case 7684856u:goto L7542f8;
case 7684857u:goto L7542f9;
case 7684863u:goto L7542ff;
case 7684865u:goto L754301;
case 7684866u:goto L754302;
case 7684870u:goto L754306;
case 7684871u:goto L754307;
case 7684889u:goto L754319;
case 7684901u:goto L754325;
case 7684920u:goto L754338;
case 7684925u:goto L75433d;
case 7684932u:goto L754344;
case 7684948u:goto L754354;
case 7684951u:goto L754357;
case 7684959u:goto L75435f;
case 7684982u:goto L754376;
case 7684987u:goto L75437b;
case 7684994u:goto L754382;
case 7685010u:goto L754392;
case 7685013u:goto L754395;
case 7685020u:goto L75439c;
case 7685043u:goto L7543b3;
case 7685087u:goto L7543df;
case 7685091u:goto L7543e3;
case 7685097u:goto L7543e9;
case 7685103u:goto L7543ef;
case 7685106u:goto L7543f2;
case 7685111u:goto L7543f7;
case 7685124u:goto L754404;
case 7685182u:goto L75443e;
case 7685187u:goto L754443;
case 7685201u:goto L754451;
case 7685266u:goto L754492;
case 7685275u:goto L75449b;
case 7685280u:goto L7544a0;
case 7685290u:goto L7544aa;
case 7685293u:goto L7544ad;
case 7685303u:goto L7544b7;
case 7685311u:goto L7544bf;
case 7685316u:goto L7544c4;
case 7685370u:goto L7544fa;
case 7685376u:goto L754500;
case 7685430u:goto L754536;
case 7685439u:goto L75453f;
case 7685448u:goto L754548;
case 7685453u:goto L75454d;
case 7685458u:goto L754552;
case 7685464u:goto L754558;
case 7685466u:goto L75455a;
case 7685474u:goto L754562;
case 7685479u:goto L754567;
case 7685485u:goto L75456d;
case 7685486u:goto L75456e;
case 7685487u:goto L75456f;
case 7685513u:goto L754589;
case 7685516u:goto L75458c;
case 7685523u:goto L754593;
case 7685528u:goto L754598;
case 7685533u:goto L75459d;
case 7685550u:goto L7545ae;
case 7685555u:goto L7545b3;
case 7685560u:goto L7545b8;
case 7685567u:goto L7545bf;
case 7685577u:goto L7545c9;
case 7685582u:goto L7545ce;
case 7685583u:goto L7545cf;
case 7685595u:goto L7545db;
case 7685600u:goto L7545e0;
case 7685610u:goto L7545ea;
case 7685614u:goto L7545ee;
case 7685625u:goto L7545f9;
case 7685629u:goto L7545fd;
case 7685633u:goto L754601;
case 7685641u:goto L754609;
case 7685646u:goto L75460e;
case 7685651u:goto L754613;
case 7685662u:goto L75461e;
case 7685670u:goto L754626;
case 7685672u:goto L754628;
case 7685678u:goto L75462e;
case 7685679u:goto L75462f;
case 7685685u:goto L754635;
case 7685692u:goto L75463c;
case 7685699u:goto L754643;
case 7685704u:goto L754648;
case 7685709u:goto L75464d;
case 7685714u:goto L754652;
case 7685723u:goto L75465b;
case 7685726u:goto L75465e;
case 7685744u:goto L754670;
case 7685755u:goto L75467b;
case 7685779u:goto L754693;
case 7685785u:goto L754699;
case 7685792u:goto L7546a0;
case 7685796u:goto L7546a4;
case 7685830u:goto L7546c6;
case 7685837u:goto L7546cd;
case 7685852u:goto L7546dc;
case 7685863u:goto L7546e7;
case 7685872u:goto L7546f0;
case 7685874u:goto L7546f2;
case 7685880u:goto L7546f8;
case 7685887u:goto L7546ff;
case 7685890u:goto L754702;
case 7685901u:goto L75470d;
case 7685904u:goto L754710;
case 7685948u:goto L75473c;
case 7685972u:goto L754754;
case 7685977u:goto L754759;
case 7686006u:goto L754776;
case 7686027u:goto L75478b;
case 7686048u:goto L7547a0;
case 7686069u:goto L7547b5;
case 7686093u:goto L7547cd;
case 7686114u:goto L7547e2;
case 7686132u:goto L7547f4;
case 7686153u:goto L754809;
case 7686177u:goto L754821;
case 7686198u:goto L754836;
case 7686219u:goto L75484b;
case 7686240u:goto L754860;
case 7686264u:goto L754878;
case 7686285u:goto L75488d;
case 7686306u:goto L7548a2;
case 7686327u:goto L7548b7;
case 7686351u:goto L7548cf;
case 7686372u:goto L7548e4;
case 7686393u:goto L7548f9;
case 7686414u:goto L75490e;
case 7686438u:goto L754926;
case 7686459u:goto L75493b;
case 7686480u:goto L754950;
case 7686501u:goto L754965;
case 7686525u:goto L75497d;
case 7686546u:goto L754992;
case 7686567u:goto L7549a7;
case 7686588u:goto L7549bc;
case 7686612u:goto L7549d4;
case 7686633u:goto L7549e9;
case 7686654u:goto L7549fe;
case 7686675u:goto L754a13;
case 7686702u:goto L754a2e;
case 7686726u:goto L754a46;
case 7686750u:goto L754a5e;
case 7686774u:goto L754a76;
case 7686801u:goto L754a91;
case 7686825u:goto L754aa9;
case 7686849u:goto L754ac1;
case 7686873u:goto L754ad9;
case 7686900u:goto L754af4;
case 7686924u:goto L754b0c;
case 7686951u:goto L754b27;
case 7686980u:goto L754b44;
case 7686997u:goto L754b55;
case 7687010u:goto L754b62;
case 7687018u:goto L754b6a;
case 7687026u:goto L754b72;
case 7687034u:goto L754b7a;
case 7687042u:goto L754b82;
case 7687050u:goto L754b8a;
case 7687058u:goto L754b92;
case 7687065u:goto L754b99;
case 7687073u:goto L754ba1;
case 7687081u:goto L754ba9;
case 7687089u:goto L754bb1;
case 7687097u:goto L754bb9;
case 7687105u:goto L754bc1;
case 7687113u:goto L754bc9;
case 7687121u:goto L754bd1;
case 7687129u:goto L754bd9;
case 7687137u:goto L754be1;
case 7687148u:goto L754bec;
case 7687156u:goto L754bf4;
case 7687164u:goto L754bfc;
case 7687172u:goto L754c04;
case 7687180u:goto L754c0c;
case 7687188u:goto L754c14;
case 7687196u:goto L754c1c;
case 7687204u:goto L754c24;
case 7687212u:goto L754c2c;
case 7687220u:goto L754c34;
case 7687228u:goto L754c3c;
case 7687236u:goto L754c44;
case 7687244u:goto L754c4c;
case 7687252u:goto L754c54;
case 7687260u:goto L754c5c;
case 7687268u:goto L754c64;
case 7687282u:goto L754c72;
case 7687293u:goto L754c7d;
case 7687304u:goto L754c88;
case 7687315u:goto L754c93;
case 7687326u:goto L754c9e;
case 7687337u:goto L754ca9;
case 7687348u:goto L754cb4;
case 7687359u:goto L754cbf;
case 7687370u:goto L754cca;
case 7687381u:goto L754cd5;
case 7687392u:goto L754ce0;
case 7687395u:goto L754ce3;
case 7687397u:goto L754ce5;
case 7687416u:goto L754cf8;
case 7687430u:goto L754d06;
case 7687438u:goto L754d0e;
case 7687442u:goto L754d12;
case 7687449u:goto L754d19;
case 7687453u:goto L754d1d;
case 7687459u:goto L754d23;
case 7687465u:goto L754d29;
case 7687469u:goto L754d2d;
case 7687477u:goto L754d35;
case 7687479u:goto L754d37;
case 7687491u:goto L754d43;
case 7687503u:goto L754d4f;
case 7687507u:goto L754d53;
case 7687520u:goto L754d60;
case 7687526u:goto L754d66;
case 7687530u:goto L754d6a;
case 7687534u:goto L754d6e;
case 7687535u:goto L754d6f;
case 7687539u:goto L754d73;
case 7687541u:goto L754d75;
case 7687542u:goto L754d76;
case 7687546u:goto L754d7a;
case 7687548u:goto L754d7c;
case 7687561u:goto L754d89;
case 7687563u:goto L754d8b;
case 7687572u:goto L754d94;
case 7687582u:goto L754d9e;
case 7687588u:goto L754da4;
case 7687589u:goto L754da5;
case 7687600u:goto L754db0;
case 7687606u:goto L754db6;
case 7687607u:goto L754db7;
case 7687618u:goto L754dc2;
case 7687624u:goto L754dc8;
case 7687625u:goto L754dc9;
case 7687627u:goto L754dcb;
case 7687652u:goto L754de4;
case 7687657u:goto L754de9;
case 7687675u:goto L754dfb;
case 7687684u:goto L754e04;
case 7687695u:goto L754e0f;
case 7687703u:goto L754e17;
case 7687721u:goto L754e29;
case 7687731u:goto L754e33;
case 7687739u:goto L754e3b;
case 7687742u:goto L754e3e;
case 7687753u:goto L754e49;
case 7687760u:goto L754e50;
case 7687768u:goto L754e58;
case 7687771u:goto L754e5b;
case 7687779u:goto L754e63;
case 7687787u:goto L754e6b;
case 7687796u:goto L754e74;
case 7687820u:goto L754e8c;
case 7687841u:goto L754ea1;
case 7687865u:goto L754eb9;
case 7687873u:goto L754ec1;
case 7687879u:goto L754ec7;
case 7687885u:goto L754ecd;
case 7687892u:goto L754ed4;
case 7687899u:goto L754edb;
case 7687904u:goto L754ee0;
case 7687909u:goto L754ee5;
case 7687910u:goto L754ee6;
case 7687915u:goto L754eeb;
case 7687917u:goto L754eed;
case 7687922u:goto L754ef2;
case 7687924u:goto L754ef4;
case 7687938u:goto L754f02;
case 7687940u:goto L754f04;
case 7687972u:goto L754f24;
case 7687987u:goto L754f33;
case 7687989u:goto L754f35;
case 7688005u:goto L754f45;
case 7688008u:goto L754f48;
case 7688018u:goto L754f52;
case 7688021u:goto L754f55;
case 7688025u:goto L754f59;
case 7688036u:goto L754f64;
case 7688047u:goto L754f6f;
case 7688049u:goto L754f71;
case 7688078u:goto L754f8e;
case 7688091u:goto L754f9b;
case 7688097u:goto L754fa1;
case 7688101u:goto L754fa5;
case 7688105u:goto L754fa9;
case 7688106u:goto L754faa;
case 7688110u:goto L754fae;
case 7688112u:goto L754fb0;
case 7688113u:goto L754fb1;
case 7688117u:goto L754fb5;
case 7688119u:goto L754fb7;
case 7688132u:goto L754fc4;
case 7688134u:goto L754fc6;
case 7688143u:goto L754fcf;
case 7688154u:goto L754fda;
case 7688160u:goto L754fe0;
case 7688161u:goto L754fe1;
case 7688172u:goto L754fec;
case 7688178u:goto L754ff2;
case 7688179u:goto L754ff3;
case 7688190u:goto L754ffe;
case 7688196u:goto L755004;
case 7688197u:goto L755005;
case 7688208u:goto L755010;
case 7688214u:goto L755016;
case 7688215u:goto L755017;
case 7688226u:goto L755022;
case 7688232u:goto L755028;
case 7688233u:goto L755029;
case 7688244u:goto L755034;
case 7688250u:goto L75503a;
case 7688251u:goto L75503b;
case 7688262u:goto L755046;
case 7688268u:goto L75504c;
case 7688269u:goto L75504d;
case 7688271u:goto L75504f;
case 7688299u:goto L75506b;
case 7688304u:goto L755070;
case 7688320u:goto L755080;
case 7688329u:goto L755089;
case 7688337u:goto L755091;
case 7688345u:goto L755099;
case 7688352u:goto L7550a0;
case 7688360u:goto L7550a8;
case 7688366u:goto L7550ae;
case 7688369u:goto L7550b1;
case 7688380u:goto L7550bc;
case 7688387u:goto L7550c3;
case 7688395u:goto L7550cb;
case 7688401u:goto L7550d1;
case 7688409u:goto L7550d9;
case 7688412u:goto L7550dc;
case 7688436u:goto L7550f4;
case 7688456u:goto L755108;
case 7688476u:goto L75511c;
case 7688496u:goto L755130;
case 7688519u:goto L755147;
case 7688539u:goto L75515b;
case 7688559u:goto L75516f;
case 7688579u:goto L755183;
case 7688602u:goto L75519a;
case 7688622u:goto L7551ae;
case 7688642u:goto L7551c2;
case 7688662u:goto L7551d6;
case 7688685u:goto L7551ed;
case 7688705u:goto L755201;
case 7688725u:goto L755215;
case 7688732u:goto L75521c;
case 7688738u:goto L755222;
case 7688744u:goto L755228;
case 7688752u:goto L755230;
case 7688760u:goto L755238;
case 7688768u:goto L755240;
case 7688773u:goto L755245;
case 7688780u:goto L75524c;
case 7688785u:goto L755251;
case 7688790u:goto L755256;
case 7688791u:goto L755257;
case 7688796u:goto L75525c;
case 7688798u:goto L75525e;
case 7688803u:goto L755263;
case 7688805u:goto L755265;
case 7688819u:goto L755273;
case 7688821u:goto L755275;
case 7688833u:goto L755281;
case 7688881u:goto L7552b1;
case 7688886u:goto L7552b6;
case 7688896u:goto L7552c0;
case 7688903u:goto L7552c7;
case 7688913u:goto L7552d1;
case 7688920u:goto L7552d8;
case 7688924u:goto L7552dc;
case 7688935u:goto L7552e7;
case 7688946u:goto L7552f2;
case 7688948u:goto L7552f4;
case 7688974u:goto L75530e;
default:goto out_flags;}
L752736:steps+=2;
r0=8477768u;
{pc=LD(u32,4,r4,7677755u);r4+=4;goto out;}
L75273c:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7677756u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677759u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7677760u);r4=p;}
r6=LD(u32,4,(8u+r5),7677761u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r5),7677766u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7677769u);r4=p;}
if(!zf)goto L75275c;
L75274c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L752760;
L752750:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7677776u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L752767;
L752755:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L752757:steps+=5;
{u32 x=LD(u32,4,r4,7677783u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7677784u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7677785u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7677786u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7677787u);r4+=4;goto out;}
L75275c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752767;
L752760:steps+=3;
r7=LD(u32,4,(12u+r5),7677792u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L752782;
L752767:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7677804u,7677799u);r4=p;pc=t;goto out;}
L75276c:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7677804u);r4=p;}
{u32 x=LD(u32,4,r4,7677806u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7677807u);
L752771:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677809u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677810u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677811u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677812u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7677813u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7677819u,7677814u);r4=p;pc=t;goto out;}
L75277b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{if(steps>=X->end){pc=7677783u;goto out_flags;}goto L752757;}
L752782:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7677826u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75278b;
L752787:steps+=2;
ST(u8,1,(0u+r6),((r3>>0)&255u),7677831u);
{if(steps>=X->end){pc=7677781u;goto out_flags;}goto L752755;}
L75278b:steps+=3;
r2=LD(u32,4,(16u+r5),7677835u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L752796;
L752792:steps+=2;
ST(u8,1,(0u+r6),((r3>>0)&255u),7677842u);
{if(steps>=X->end){pc=7677799u;goto out_flags;}goto L752767;}
L752796:steps+=3;
{u32 x=LD(u32,4,(20u+r5),7677846u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf)goto L7527ad;
L75279e:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7677854u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7677856u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7527c6;
L7527a8:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7677854u;goto out_flags;}goto L75279e;}
L7527ab:steps+=1;
goto L7527c6;
L7527ad:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7677869u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),7677871u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7527bf;
L7527b7:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L7527bf;
L7527ba:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7677882u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r5),z,7677882u);}
if(!zf){if(steps>=X->end){pc=7677869u;goto out_flags;}goto L7527ad;}
L7527bf:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7677887u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7527c6;
L7527c4:steps+=1;
ST(u8,1,(0u+r0),((r3>>0)&255u),7677892u);
L7527c6:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7677781u;goto out_flags;}goto L752755;}
L7527ca:steps+=2;
{u32 x=LD(u32,4,(20u+r5),7677898u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7527df;
L7527d0:steps+=5;
r0=LD(u32,4,(12u+r5),7677904u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,7677907u);r4=p;}
ST(u8,1,(4294967295u+r6+(r0<<0)),((r3>>0)&255u),7677909u);
{u32 x=LD(u32,4,r4,7677913u);r4+=4;r0=x;}
{if(steps>=X->end){pc=7677783u;goto out_flags;}goto L752757;}
L7527df:steps+=2;
ST(u8,1,(0u+r6),((r3>>0)&255u),7677919u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7677926u,7677921u);r4=p;pc=t;goto out;}
L7527e6:steps+=5;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7677926u);r4=p;}
{u32 x=LD(u32,4,r4,7677928u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r1,7677929u);
r6=r1;
{if(steps>=X->end){pc=7677809u;goto out_flags;}goto L752771;}
L7527f0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7677936u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7677939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7677940u);r4=p;}
r0=LD(u32,4,(16u+r5),7677941u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7677944u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7677944u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(14u+r5),7677947u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7677950u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7677950u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1022u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4294934543u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(4294967294u+r5),((r0>>0)&65535u),7677969u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7677973u;if(X->exec(X->cpu,4,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7677973u;}LOAD_REGS;LOAD_FLAGS;
r4=r5;r5=LD(u32,4,r4,7677976u);r4+=4;
{pc=LD(u32,4,r4,7677977u);r4+=4;goto out;}
L75287e:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7678078u);r4=p;}
r5=r4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(12u+r5),7678083u),y=(2146435072u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L752896;
L75288c:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7678092u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7528a9;
L752891:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7678100u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7678101u);r4+=4;goto out;}
L752896:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7678102u),y=(4293918720u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7528a9;
L75289f:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7678111u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7528a9;
L7528a4:steps+=1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7678116u);r4=p;}
L7528a6:steps+=3;
{u32 x=LD(u32,4,r4,7678118u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7678119u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7678120u);r4+=4;goto out;}
L7528a9:steps+=5;
r1=LD(u32,4,(14u+r5),7678121u);
r0=32760u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7528bc;
L7528b8:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7678136u);r4=p;}
{if(steps>=X->end){pc=7678118u;goto out_flags;}goto L7528a6;}
L7528bc:steps+=2;
{u32 x=((r1>>0)&65535u),y=(32752u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7528d5;
L7528c3:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7678147u),y=(524287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7528d1;
L7528cc:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7678156u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7528d5;
L7528d1:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7678161u);r4=p;}
{if(steps>=X->end){pc=7678118u;goto out_flags;}goto L7528a6;}
L7528d5:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7678167u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7678168u);r4+=4;goto out;}
L7528d9:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7678169u);r4=p;}
r5=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7678172u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7678172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7678174u;if(X->exec(X->cpu,36,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7678174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7678177u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7678177u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L7528ef;
L7528e8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L752981;
L7528ef:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(14u+r5),7678193u),y=(32752u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75295c;
L7528f9:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7678201u),y=(1048575u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L752907;
L752902:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7678210u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75295c;
L752907:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7678215u;if(X->exec(X->cpu,24,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7678215u;}LOAD_REGS;LOAD_FLAGS;
r2=4294966275u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7678223u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7678223u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75291b;
L752916:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L752933;
L75291b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L752933;
L75291f:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(12u+r5),7678239u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7678239u);}}
{u32 x=LD(u32,4,(8u+r5),7678242u),y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75292f;
L75292b:steps+=1;
{u32 x=LD(u32,4,(12u+r5),7678251u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,7678251u);}
L75292f:steps+=2;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(8u+r5),7678255u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7678255u);}}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L752933:steps+=2;
{u32 x=LD(u8,1,(14u+r5),7678259u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7678239u;goto out_flags;}goto L75291f;}
L752939:steps+=3;
{u32 x=LD(u16,2,(14u+r5),7678265u),y=(65519u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(14u+r5),z,7678265u);}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752949;
L752943:steps+=1;
{u32 x=LD(u16,2,(14u+r5),7678275u),y=(32768u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(14u+r5),z,7678275u);}
L752949:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7678281u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7678281u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7678284u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7678285u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7678286u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7678287u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7678287u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7677936u,p=r4-4;ST(u32,4,p,7678295u,7678290u);r4=p;pc=t;goto out;}
L752957:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L752981;
L75295c:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7678300u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7678301u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7678301u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7678303u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7678303u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7678306u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7678307u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7678308u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7678308u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7677936u,p=r4-4;ST(u32,4,p,7678316u,7678311u);r4=p;pc=t;goto out;}
L75296c:steps+=5;
r2=LD(u32,4,(14u+r5),7678316u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(2047u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(1022u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L752981:steps+=4;
r0=LD(u32,4,(16u+r5),7678337u);
ST(u32,4,(0u+r0),r2,7678340u);
{u32 x=LD(u32,4,r4,7678342u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7678343u);r4+=4;goto out;}
L752988:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7678344u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7678347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7678348u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7678349u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7678349u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7678351u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7678354u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7678354u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967288u+r5),r0,7678357u);
r0=LD(u32,4,(20u+r5),7678360u);
{u32 x=r0,y=(LD(u32,4,(12u+r5),7678363u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r5),7678371u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,7678374u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7678377u;if(X->exec(X->cpu,4,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7678377u;}LOAD_REGS;LOAD_FLAGS;
r4=r5;r5=LD(u32,4,r4,7678380u);r4+=4;
{pc=LD(u32,4,r4,7678381u);r4+=4;goto out;}
L752daa:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7679402u);r4=p;}
r5=r4;
r0=LD(u32,4,(14u+r5),7679405u);
r1=32752u;
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r2>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L752deb;
L752dbe:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7679422u;if(X->exec(X->cpu,4,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7679422u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7679425u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7679426u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7679427u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7679427u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7678078u,p=r4-4;ST(u32,4,p,7679435u,7679430u);r4=p;pc=t;goto out;}
L752dcb:steps+=4;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7679436u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7679437u);r4+=4;r1=x;}
if(zf)goto L752de4;
L752dd0:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L752ddf;
L752dd3:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L752ddb;
L752dd6:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7679449u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7679450u);r4+=4;goto out;}
L752ddb:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7679451u);r4=p;}
goto L752de1;
L752ddf:steps+=1;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7679455u);r4=p;}
L752de1:steps+=3;
{u32 x=LD(u32,4,r4,7679457u);r4+=4;r0=x;}
{u32 x=LD(u32,4,r4,7679458u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7679459u);r4+=4;goto out;}
L752de4:steps+=3;
r0=512u;
{u32 x=LD(u32,4,r4,7679465u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7679466u);r4+=4;goto out;}
L752deb:steps+=4;
{u32 x=r0,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!zf)goto L752e14;
L752df7:steps+=2;
{u32 x=LD(u32,4,(12u+r5),7679479u),y=(1048575u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L752e06;
L752e00:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7679488u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752e14;
L752e06:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967184u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7679506u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7679507u);r4+=4;goto out;}
L752e14:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7679508u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7679508u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7679510u;if(X->exec(X->cpu,24,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7679510u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7679513u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7679513u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(pf)goto L752e2e;
L752e22:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7679532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7679533u);r4+=4;goto out;}
L752e2e:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7679548u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7679549u);r4+=4;goto out;}
L752e3e:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7679550u);r4=p;}
r5=r4;
r0=LD(u32,4,(8u+r5),7679553u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r5),7679556u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7679559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7679560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7679561u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r0),r7,7679564u);
r0=LD(u32,4,(8u+r5),7679567u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r7,7679572u);
r0=LD(u32,4,(8u+r5),7679575u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r0),r7,7679582u);
if(zf)goto L752e70;
L752e63:steps+=3;
r0=LD(u32,4,(8u+r5),7679587u);
{u32 x=LD(u32,4,(4u+r0),7679590u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7679590u);}
ST(u32,4,(16u+r5),3221225615u,7679593u);
L752e70:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752e83;
L752e75:steps+=3;
r0=LD(u32,4,(8u+r5),7679605u);
{u32 x=LD(u32,4,(4u+r0),7679608u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7679608u);}
ST(u32,4,(16u+r5),3221225619u,7679612u);
L752e83:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752e95;
L752e87:steps+=3;
r0=LD(u32,4,(8u+r5),7679623u);
{u32 x=LD(u32,4,(4u+r0),7679626u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7679626u);}
ST(u32,4,(16u+r5),3221225617u,7679630u);
L752e95:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752ea8;
L752e9a:steps+=3;
r0=LD(u32,4,(8u+r5),7679642u);
{u32 x=LD(u32,4,(4u+r0),7679645u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7679645u);}
ST(u32,4,(16u+r5),3221225614u,7679649u);
L752ea8:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752ebb;
L752ead:steps+=3;
r0=LD(u32,4,(8u+r5),7679661u);
{u32 x=LD(u32,4,(4u+r0),7679664u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7679664u);}
ST(u32,4,(16u+r5),3221225616u,7679668u);
L752ebb:steps+=37;
r6=LD(u32,4,(12u+r5),7679675u);
r1=LD(u32,4,(0u+r6),7679678u);
r0=LD(u32,4,(8u+r5),7679680u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7679688u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),7679694u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7679694u);}
r1=LD(u32,4,(0u+r6),7679697u);
r0=LD(u32,4,(8u+r5),7679699u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=~(r1);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7679706u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),7679712u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7679712u);}
r1=LD(u32,4,(0u+r6),7679715u);
r0=LD(u32,4,(8u+r5),7679717u);
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7679724u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),7679730u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7679730u);}
r1=LD(u32,4,(0u+r6),7679733u);
r0=LD(u32,4,(8u+r5),7679735u);
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7679743u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),7679749u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7679749u);}
r1=LD(u32,4,(0u+r6),7679752u);
r0=LD(u32,4,(8u+r5),7679754u);
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=~(r1);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7679762u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),7679767u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7679767u);}
{u32 t=7681670u,p=r4-4;ST(u32,4,p,7679775u,7679770u);r4=p;pc=t;goto out;}
L752f1f:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752f2a;
L752f23:steps+=2;
r1=LD(u32,4,(8u+r5),7679779u);
{u32 x=LD(u32,4,(12u+r1),7679782u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,7679782u);}
L752f2a:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752f35;
L752f2e:steps+=2;
r1=LD(u32,4,(8u+r5),7679790u);
{u32 x=LD(u32,4,(12u+r1),7679793u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,7679793u);}
L752f35:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752f40;
L752f39:steps+=2;
r1=LD(u32,4,(8u+r5),7679801u);
{u32 x=LD(u32,4,(12u+r1),7679804u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,7679804u);}
L752f40:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752f4b;
L752f44:steps+=2;
r1=LD(u32,4,(8u+r5),7679812u);
{u32 x=LD(u32,4,(12u+r1),7679815u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r1),z,7679815u);}
L752f4b:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752f55;
L752f4f:steps+=2;
r0=LD(u32,4,(8u+r5),7679823u);
{u32 x=LD(u32,4,(12u+r0),7679826u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,7679826u);}
L752f55:steps+=4;
r0=LD(u32,4,(0u+r6),7679829u);
r1=3072u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L752f95;
L752f60:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752f89;
L752f67:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752f7a;
L752f6e:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L752f9b;
L752f72:steps+=3;
r0=LD(u32,4,(8u+r5),7679858u);
{u32 x=LD(u32,4,(0u+r0),7679861u),y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7679861u);}
goto L752f9b;
L752f7a:steps+=4;
r0=LD(u32,4,(8u+r5),7679866u);
r1=LD(u32,4,(0u+r0),7679869u);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L752f85:steps+=2;
ST(u32,4,(0u+r0),r1,7679877u);
goto L752f9b;
L752f89:steps+=5;
r0=LD(u32,4,(8u+r5),7679881u);
r1=LD(u32,4,(0u+r0),7679884u);
{u32 x=r1,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=7679877u;goto out_flags;}goto L752f85;}
L752f95:steps+=2;
r0=LD(u32,4,(8u+r5),7679893u);
{u32 x=LD(u32,4,(0u+r0),7679896u),y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7679896u);}
L752f9b:steps+=4;
r0=LD(u32,4,(0u+r6),7679899u);
r1=768u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L752fc6;
L752fa6:steps+=2;
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L752fb9;
L752fad:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L752fd3;
L752fb1:steps+=3;
r0=LD(u32,4,(8u+r5),7679921u);
{u32 x=LD(u32,4,(0u+r0),7679924u),y=(4294967267u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7679924u);}
goto L752fd3;
L752fb9:steps+=5;
r0=LD(u32,4,(8u+r5),7679929u);
r1=LD(u32,4,(0u+r0),7679932u);
{u32 x=r1,y=(4294967271u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L752fd1;
L752fc6:steps+=4;
r0=LD(u32,4,(8u+r5),7679942u);
r1=LD(u32,4,(0u+r0),7679945u);
{u32 x=r1,y=(4294967275u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L752fd1:steps+=1;
ST(u32,4,(0u+r0),r1,7679953u);
L752fd3:steps+=12;
r0=LD(u32,4,(8u+r5),7679955u);
r1=LD(u32,4,(20u+r5),7679958u);
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(0u+r0),7679964u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(131040u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r0),7679972u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7679972u);}
r0=LD(u32,4,(8u+r5),7679974u);
{u32 x=LD(u32,4,(32u+r0),7679977u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r0),z,7679977u);}
{u32 x=LD(u32,4,(32u+r5),7679980u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r5),7679983u);
r7=LD(u32,4,(28u+r5),7679986u);
if(zf)goto L75301d;
L752ff7:steps+=13;
{u32 x=LD(u32,4,(32u+r0),7679991u),y=(4294967265u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r0),z,7679991u);}
r0=LD(u32,4,(24u+r5),7679995u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7679998u;if(X->exec(X->cpu,4,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7679998u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7680000u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7680003u;if(X->exec(X->cpu,5,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680003u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7680006u);
{u32 x=LD(u32,4,(96u+r0),7680009u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r0),z,7680009u);}
r0=LD(u32,4,(8u+r5),7680012u);
{u32 x=LD(u32,4,(96u+r0),7680015u),y=(4294967265u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r0),z,7680015u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7680019u;if(X->exec(X->cpu,4,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680019u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7680021u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7680024u;if(X->exec(X->cpu,5,66048007077968ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680024u;}LOAD_REGS;LOAD_FLAGS;
goto L753051;
L75301d:steps+=18;
r1=LD(u32,4,(32u+r0),7680029u);
{u32 x=r1,y=(4294967267u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r0),r1,7680038u);
r0=LD(u32,4,(24u+r5),7680041u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7680044u;if(X->exec(X->cpu,4,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680044u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7680046u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7680049u;if(X->exec(X->cpu,5,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680049u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7680052u);
{u32 x=LD(u32,4,(96u+r0),7680055u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r0),z,7680055u);}
r0=LD(u32,4,(8u+r5),7680058u);
r1=LD(u32,4,(96u+r0),7680061u);
{u32 x=r1,y=(4294967267u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r0),r1,7680070u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7680073u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680073u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),7680075u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7680078u;if(X->exec(X->cpu,5,66116726554704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680078u;}LOAD_REGS;LOAD_FLAGS;
L753051:steps+=1;
{u32 t=7681681u,p=r4-4;ST(u32,4,p,7680086u,7680081u);r4=p;pc=t;goto out;}
L753056:steps+=6;
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7680089u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7680090u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7680091u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7680093u),p=r4-4;ST(u32,4,p,x,7680093u);r4=p;}
{u32 t=LD(u32,4,(7962848u),7680096u),p=r4-4;ST(u32,4,p,7680102u,7680096u);r4=p;pc=t;goto out;}
L753066:steps+=3;
r1=LD(u32,4,(8u+r5),7680102u);
{u32 x=LD(u8,1,(8u+r1),7680105u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753072;
L75306f:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7680111u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7680111u);}
L753072:steps+=2;
{u32 x=LD(u8,1,(8u+r1),7680114u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75307b;
L753078:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7680120u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7680120u);}
L75307b:steps+=2;
{u32 x=LD(u8,1,(8u+r1),7680123u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753084;
L753081:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7680129u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7680129u);}
L753084:steps+=2;
{u32 x=LD(u8,1,(8u+r1),7680132u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75308d;
L75308a:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7680138u),y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7680138u);}
L75308d:steps+=2;
{u32 x=LD(u8,1,(8u+r1),7680141u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753095;
L753092:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7680146u),y=(4294967263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7680146u);}
L753095:steps+=6;
r0=LD(u32,4,(0u+r1),7680149u);
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=4294964223u;
if(zf)goto L7530d4;
L7530a5:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7530c6;
L7530a8:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7530b6;
L7530ab:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L7530d6;
L7530ae:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7680174u),y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7680174u);}
goto L7530d6;
L7530b6:steps+=3;
r0=LD(u32,4,(0u+r6),7680182u);
{u32 x=r0,y=(4294966271u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7530c2:steps+=2;
ST(u32,4,(0u+r6),r0,7680194u);
goto L7530d6;
L7530c6:steps+=4;
r0=LD(u32,4,(0u+r6),7680198u);
{u32 x=r0,y=(4294965247u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=7680194u;goto out_flags;}goto L7530c2;}
L7530d4:steps+=1;
{u32 x=LD(u32,4,(0u+r6),7680212u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7680212u);}
L7530d6:steps+=5;
r0=LD(u32,4,(0u+r1),7680214u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7530f7;
L7530e2:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L7530ec;
L7530e5:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L753102;
L7530e8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7680232u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7680232u);}
goto L753102;
L7530ec:steps+=4;
r0=LD(u32,4,(0u+r6),7680236u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L753100;
L7530f7:steps+=3;
r0=LD(u32,4,(0u+r6),7680247u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L753100:steps+=1;
ST(u32,4,(0u+r6),r0,7680256u);
L753102:steps+=2;
{u32 x=LD(u32,4,(32u+r5),7680258u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75310e;
L753107:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680263u;if(X->exec(X->cpu,4,66322884984912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680263u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680266u;if(X->exec(X->cpu,5,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680266u;}LOAD_REGS;LOAD_FLAGS;
goto L753113;
L75310e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680270u;if(X->exec(X->cpu,4,66391604461648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680270u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680273u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680273u;}LOAD_REGS;LOAD_FLAGS;
L753113:steps+=5;
{u32 x=LD(u32,4,r4,7680275u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7680276u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7680277u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7680278u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7680279u);r4+=4;goto out;}
L753118:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7680280u);r4=p;}
r5=r4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7680283u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7680285u),p=r4-4;ST(u32,4,p,x,7680285u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7680288u),p=r4-4;ST(u32,4,p,x,7680288u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7680291u),p=r4-4;ST(u32,4,p,x,7680291u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7680294u),p=r4-4;ST(u32,4,p,x,7680294u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7680297u),p=r4-4;ST(u32,4,p,x,7680297u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7680300u),p=r4-4;ST(u32,4,p,x,7680300u);r4=p;}
{u32 t=7679550u,p=r4-4;ST(u32,4,p,7680308u,7680303u);r4=p;pc=t;goto out;}
L753134:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7680311u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7680312u);r4+=4;goto out;}
L75315a:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7680346u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),7680352u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7680355u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7680356u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r6,7680367u);
if(zf)goto L753188;
L753174:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7680372u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753188;
L753179:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7680377u);r4=p;}
{u32 t=7681732u,p=r4-4;ST(u32,4,p,7680383u,7680378u);r4=p;pc=t;goto out;}
L75317f:steps+=3;
{u32 x=LD(u32,4,r4,7680383u);r4+=4;r1=x;}
{u32 x=r6,y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L753319;
L753188:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7531a2;
L75318c:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7680396u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7531a2;
L753192:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7680402u);r4=p;}
{u32 t=7681732u,p=r4-4;ST(u32,4,p,7680409u,7680404u);r4=p;pc=t;goto out;}
L753199:steps+=3;
{u32 x=LD(u32,4,r4,7680409u);r4+=4;r1=x;}
{u32 x=r6,y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L753319;
L7531a2:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753244;
L7531aa:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7680426u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753244;
L7531b4:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7680436u);r4=p;}
{u32 t=7681732u,p=r4-4;ST(u32,4,p,7680443u,7680438u);r4=p;pc=t;goto out;}
L7531bb:steps+=5;
r0=LD(u32,4,(16u+r5),7680443u);
{u32 x=LD(u32,4,r4,7680446u);r4+=4;r1=x;}
r1=3072u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75321c;
L7531c8:steps+=2;
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753206;
L7531cf:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7531f0;
L7531d6:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75323c;
L7531da:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680474u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680474u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r5),7680476u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7680479u;if(X->exec(X->cpu,24,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680479u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680481u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680481u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680483u;if(X->exec(X->cpu,4,70239903636760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680483u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L75323a;
L7531ee:steps+=1;
goto L753238;
L7531f0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680496u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680496u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r5),7680498u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7680501u;if(X->exec(X->cpu,24,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680501u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680503u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680503u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L75322a;
L7531fe:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680510u;if(X->exec(X->cpu,4,70239903636760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680510u;}LOAD_REGS;LOAD_FLAGS;
goto L753238;
L753206:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680518u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680518u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r5),7680520u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7680523u;if(X->exec(X->cpu,24,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680525u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680525u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L753232;
L753214:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680532u;if(X->exec(X->cpu,4,70239903636760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680532u;}LOAD_REGS;LOAD_FLAGS;
goto L75323a;
L75321c:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680540u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680540u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r5),7680542u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7680545u;if(X->exec(X->cpu,24,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680545u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680547u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680547u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L753232;
L75322a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680554u;if(X->exec(X->cpu,4,70239903636744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680554u;}LOAD_REGS;LOAD_FLAGS;
goto L75323a;
L753232:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680562u;if(X->exec(X->cpu,4,70239903636744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680562u;}LOAD_REGS;LOAD_FLAGS;
L753238:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680568u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680568u;}LOAD_REGS;LOAD_FLAGS;
L75323a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680570u;if(X->exec(X->cpu,5,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680570u;}LOAD_REGS;LOAD_FLAGS;
L75323c:steps+=2;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L753319;
L753244:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753319;
L75324c:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7680588u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753319;
L753256:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75325e;
L75325c:steps+=1;
r6=r3;
L75325e:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680606u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680606u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7680608u);r4=p;}
r7=LD(u32,4,(12u+r5),7680609u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7680612u;if(X->exec(X->cpu,24,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680612u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680614u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680614u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L753303;
L753271:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680625u;if(X->exec(X->cpu,4,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680625u;}LOAD_REGS;LOAD_FLAGS;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7680630u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7680631u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7680632u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7680633u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680633u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7678169u,p=r4-4;ST(u32,4,p,7680641u,7680636u);r4=p;pc=t;goto out;}
L753281:steps+=6;
r1=LD(u32,4,(4294967288u+r5),7680641u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7680644u;if(X->exec(X->cpu,5,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680644u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4294965760u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4294966222u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7532a5;
L753298:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680664u;if(X->exec(X->cpu,4,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680664u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680669u;if(X->exec(X->cpu,27,70239903327736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680669u;}LOAD_REGS;LOAD_FLAGS;
goto L7532f9;
L7532a5:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680677u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680677u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680679u;if(X->exec(X->cpu,24,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680679u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680682u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680682u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7532b5;
L7532b1:steps+=2;
r2=r3;
goto L7532b7;
L7532b5:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L7532b7:steps+=7;
r0=LD(u8,1,(4294967286u+r5),7680695u);
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(4294967286u+r5),((r0>>0)&65535u),7680705u);
r0=4294966275u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L7532f0;
L7532ce:steps+=1;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7532d0:steps+=2;
{u32 x=LD(u8,1,(4294967280u+r5),7680720u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7532db;
L7532d5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7532db;
L7532d9:steps+=1;
r6=r3;
L7532db:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967280u+r5),7680731u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7680731u);}}
{u32 x=LD(u8,1,(4294967284u+r5),7680734u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7532ea;
L7532e3:steps+=1;
{u32 x=LD(u32,4,(4294967280u+r5),7680739u),y=(2147483648u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,7680739u);}
L7532ea:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967284u+r5),7680746u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7680746u);}}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7680720u;goto out_flags;}goto L7532d0;}
L7532f0:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7532fc;
L7532f4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680756u;if(X->exec(X->cpu,4,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680756u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680759u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680759u;}LOAD_REGS;LOAD_FLAGS;
L7532f9:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680761u;if(X->exec(X->cpu,5,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680761u;}LOAD_REGS;LOAD_FLAGS;
L7532fc:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680764u;if(X->exec(X->cpu,4,67495411056624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680764u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7680767u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7680767u;}LOAD_REGS;LOAD_FLAGS;
goto L753305;
L753303:steps+=1;
r6=r3;
L753305:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7680775u);r4+=4;r7=x;}
if(zf)goto L753312;
L75330a:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7680778u);r4=p;}
{u32 t=7681732u,p=r4-4;ST(u32,4,p,7680785u,7680780u);r4=p;pc=t;goto out;}
L753311:steps+=1;
{u32 x=LD(u32,4,r4,7680785u);r4+=4;r1=x;}
L753312:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7680786u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,7680786u);}
r6=LD(u32,4,(4294967292u+r5),7680790u);
L753319:steps+=2;
{u32 x=LD(u8,1,(8u+r5),7680793u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753330;
L75331f:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7680799u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753330;
L753325:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7680805u);r4=p;}
{u32 t=7681732u,p=r4-4;ST(u32,4,p,7680812u,7680807u);r4=p;pc=t;goto out;}
L75332c:steps+=2;
{u32 x=LD(u32,4,r4,7680812u);r4+=4;r1=x;}
{u32 x=r6,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L753330:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7680820u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7680824u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7680825u);r4+=4;
{pc=LD(u32,4,r4,7680826u);r4+=4;goto out;}
L75333b:steps+=3;
r0=LD(u32,4,(4u+r4),7680827u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753357;
L753344:steps+=1;
if(((sf^of)|zf))goto L753362;
L753346:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L753362;
L75334b:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7680848u,7680843u);r4=p;pc=t;goto out;}
L753350:steps+=2;
ST(u32,4,(0u+r0),34u,7680848u);
{pc=LD(u32,4,r4,7680854u);r4+=4;goto out;}
L753357:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7680860u,7680855u);r4=p;pc=t;goto out;}
L75335c:steps+=1;
ST(u32,4,(0u+r0),33u,7680860u);
L753362:steps+=1;
{pc=LD(u32,4,r4,7680866u);r4+=4;goto out;}
L753365:steps+=3;
r1=LD(u32,4,(8478000u+(r0<<3)),7680869u);
{u32 x=r1,y=(LD(u32,4,(4u+r4),7680876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75337b;
L753372:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(29u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7680869u;goto out_flags;}goto L753365;}
L753378:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7680890u);r4+=4;goto out;}
L75337b:steps+=2;
r0=LD(u32,4,(8478004u+(r0<<3)),7680891u);
{pc=LD(u32,4,r4,7680898u);r4+=4;goto out;}
L753383:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),7680899u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75338f;
L75338b:steps+=2;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7680907u);r4=p;}
goto L7533a5;
L75338f:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753397;
L753393:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7680918u);r4+=4;goto out;}
L753397:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75339f;
L75339b:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7680923u);r4=p;}
goto L7533a5;
L75339f:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7533a7;
L7533a3:steps+=1;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7680931u);r4=p;}
L7533a5:steps+=2;
{u32 x=LD(u32,4,r4,7680933u);r4+=4;r0=x;}
{pc=LD(u32,4,r4,7680934u);r4+=4;goto out;}
L7533a7:steps+=4;
r0=((r0>>0)&255u);
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7680943u);r4+=4;goto out;}
L7533b0:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7680944u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7533b8:steps+=3;
r1=LD(u32,4,(8478000u+(r0<<3)),7680952u);
{u32 x=r1,y=(LD(u32,4,(12u+r5),7680959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753428;
L7533c4:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(29u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7680952u;goto out_flags;}goto L7533b8;}
L7533ca:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7533cc:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,7680974u);
if(zf)goto L753431;
L7533d3:steps+=18;
r0=LD(u32,4,(16u+r5),7680979u);
ST(u32,4,(4294967272u+r5),r0,7680982u);
r0=LD(u32,4,(20u+r5),7680985u);
ST(u32,4,(4294967276u+r5),r0,7680988u);
r0=LD(u32,4,(24u+r5),7680991u);
ST(u32,4,(4294967280u+r5),r0,7680994u);
r0=LD(u32,4,(28u+r5),7680997u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7681000u);r4=p;}
r6=LD(u32,4,(8u+r5),7681001u);
ST(u32,4,(4294967284u+r5),r0,7681004u);
r0=LD(u32,4,(32u+r5),7681007u);
ST(u32,4,(4294967288u+r5),r0,7681010u);
r0=LD(u32,4,(36u+r5),7681013u);
{u32 x=65535u,p=r4-4;ST(u32,4,p,x,7681016u);r4=p;}
{u32 x=LD(u32,4,(40u+r5),7681021u),p=r4-4;ST(u32,4,p,x,7681021u);r4=p;}
ST(u32,4,(4294967264u+r5),r6,7681024u);
ST(u32,4,(4294967292u+r5),r0,7681027u);
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7681035u,7681030u);r4=p;pc=t;goto out;}
L75340b:steps+=3;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681038u);r4=p;}
{u32 t=7734690u,p=r4-4;ST(u32,4,p,7681044u,7681039u);r4=p;pc=t;goto out;}
L753414:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753422;
L75341b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7681051u);r4=p;}
{u32 t=7680827u,p=r4-4;ST(u32,4,p,7681057u,7681052u);r4=p;pc=t;goto out;}
L753421:steps+=1;
{u32 x=LD(u32,4,r4,7681057u);r4+=4;r1=x;}
L753422:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681058u;if(X->exec(X->cpu,4,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681058u;}LOAD_REGS;LOAD_FLAGS;
L753425:steps+=3;
{u32 x=LD(u32,4,r4,7681061u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,7681062u);r4+=4;
{pc=LD(u32,4,r4,7681063u);r4+=4;goto out;}
L753428:steps+=2;
r0=LD(u32,4,(8478004u+(r0<<3)),7681064u);
{if(steps>=X->end){pc=7680972u;goto out_flags;}goto L7533cc;}
L753431:steps+=3;
{u32 x=65535u,p=r4-4;ST(u32,4,p,x,7681073u);r4=p;}
{u32 x=LD(u32,4,(40u+r5),7681078u),p=r4-4;ST(u32,4,p,x,7681078u);r4=p;}
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7681086u,7681081u);r4=p;pc=t;goto out;}
L75343e:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7681086u),p=r4-4;ST(u32,4,p,x,7681086u);r4=p;}
{u32 t=7680827u,p=r4-4;ST(u32,4,p,7681094u,7681089u);r4=p;pc=t;goto out;}
L753446:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681094u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681094u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7681100u);r4+=4;
{pc=LD(u32,4,r4,7681101u);r4+=4;goto out;}
L75344e:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7681102u);r4=p;}
r5=r4;
{u32 x=LD(u32,4,(8479172u),7681105u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753482;
L75345a:steps+=11;
{u32 x=LD(u32,4,(20u+r5),7681114u),p=r4-4;ST(u32,4,p,x,7681114u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7681117u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681117u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7681123u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681123u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681127u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681127u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681129u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681133u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681136u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681136u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r5),7681139u),p=r4-4;ST(u32,4,p,x,7681139u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7681142u);r4=p;}
{u32 t=7680944u,p=r4-4;ST(u32,4,p,7681149u,7681144u);r4=p;pc=t;goto out;}
L75347d:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7681152u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7681153u);r4+=4;goto out;}
L753482:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7681159u,7681154u);r4=p;pc=t;goto out;}
L753487:steps+=4;
{u32 x=65535u,p=r4-4;ST(u32,4,p,x,7681159u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7681164u),p=r4-4;ST(u32,4,p,x,7681164u);r4=p;}
ST(u32,4,(0u+r0),33u,7681167u);
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7681178u,7681173u);r4=p;pc=t;goto out;}
L75349a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681178u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681178u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7681181u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7681182u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7681183u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7681184u);r4+=4;goto out;}
L7534a1:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7681185u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7681188u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7681189u);r4=p;}
{u32 x=LD(u32,4,(8479172u),7681190u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7681197u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681197u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681200u;if(X->exec(X->cpu,18,67491116089364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681200u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681203u;if(X->exec(X->cpu,5,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681203u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L7534e1;
L7534b8:steps+=11;
{u32 x=LD(u32,4,(28u+r5),7681208u),p=r4-4;ST(u32,4,p,x,7681208u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7681211u;if(X->exec(X->cpu,4,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681211u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7681217u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681217u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681221u;if(X->exec(X->cpu,4,67491116089364ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681221u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681224u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681224u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681228u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681228u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681231u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681231u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r5),7681234u),p=r4-4;ST(u32,4,p,x,7681234u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7681237u);r4=p;}
{u32 t=7680944u,p=r4-4;ST(u32,4,p,7681244u,7681239u);r4=p;pc=t;goto out;}
L7534dc:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;r5=LD(u32,4,r4,7681247u);r4+=4;
{pc=LD(u32,4,r4,7681248u);r4+=4;goto out;}
L7534e1:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7681254u,7681249u);r4=p;pc=t;goto out;}
L7534e6:steps+=4;
{u32 x=65535u,p=r4-4;ST(u32,4,p,x,7681254u);r4=p;}
{u32 x=LD(u32,4,(28u+r5),7681259u),p=r4-4;ST(u32,4,p,x,7681259u);r4=p;}
ST(u32,4,(0u+r0),33u,7681262u);
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7681273u,7681268u);r4=p;pc=t;goto out;}
L7534f9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681273u;if(X->exec(X->cpu,4,67495411056632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681273u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7681276u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7681277u);r4+=4;r1=x;}
r4=r5;r5=LD(u32,4,r4,7681278u);r4+=4;
{pc=LD(u32,4,r4,7681279u);r4+=4;goto out;}
L753500:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7681280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7681292u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r0,7681299u);
{u32 x=LD(u32,4,(32u+r5),7681303u),p=r4-4;ST(u32,4,p,x,7681303u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681309u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7681310u),p=r4-4;ST(u32,4,p,x,7681310u);r4=p;}
{u32 t=7680346u,p=r4-4;ST(u32,4,p,7681318u,7681313u);r4=p;pc=t;goto out;}
L753526:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753552;
L75352d:steps+=13;
{u32 x=LD(u32,4,(64u+r4),7681325u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,7681325u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681330u);r4=p;}
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681334u);r4=p;}
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681338u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7681339u),p=r4-4;ST(u32,4,p,x,7681339u);r4=p;}
r0=(32u+r5);
{u32 x=LD(u32,4,(8u+r5),7681345u),p=r4-4;ST(u32,4,p,x,7681345u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681348u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681353u);r4=p;}
{u32 t=7679550u,p=r4-4;ST(u32,4,p,7681359u,7681354u);r4=p;pc=t;goto out;}
L75354f:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L753552:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7681362u),p=r4-4;ST(u32,4,p,x,7681362u);r4=p;}
{u32 t=7680899u,p=r4-4;ST(u32,4,p,7681370u,7681365u);r4=p;pc=t;goto out;}
L75355a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8479172u),7681373u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753591;
L753566:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753591;
L75356a:steps+=11;
{u32 x=LD(u32,4,(32u+r5),7681386u),p=r4-4;ST(u32,4,p,x,7681386u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7681389u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681389u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7681395u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681395u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681399u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681399u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681401u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681401u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681405u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681405u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681408u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681408u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(12u+r5),7681411u),p=r4-4;ST(u32,4,p,x,7681411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681414u);r4=p;}
{u32 t=7680944u,p=r4-4;ST(u32,4,p,7681420u,7681415u);r4=p;pc=t;goto out;}
L75358c:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L7535ab;
L753591:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681425u);r4=p;}
{u32 t=7680827u,p=r4-4;ST(u32,4,p,7681431u,7681426u);r4=p;pc=t;goto out;}
L753597:steps+=3;
ST(u32,4,(0u+r4),65535u,7681431u);
{u32 x=LD(u32,4,(32u+r5),7681438u),p=r4-4;ST(u32,4,p,x,7681438u);r4=p;}
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7681446u,7681441u);r4=p;pc=t;goto out;}
L7535a6:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681446u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681446u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7681449u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7681450u);r4+=4;r1=x;}
L7535ab:steps+=3;
r1=LD(u32,4,(124u+r4),7681451u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7681462u,7681457u);r4=p;pc=t;goto out;}
L7535b6:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7681464u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7681465u);r4+=4;goto out;}
L7535ba:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7681466u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7681478u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r0,7681485u);
{u32 x=LD(u32,4,(40u+r5),7681489u),p=r4-4;ST(u32,4,p,x,7681489u);r4=p;}
r0=(32u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681495u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7681496u),p=r4-4;ST(u32,4,p,x,7681496u);r4=p;}
{u32 t=7680346u,p=r4-4;ST(u32,4,p,7681504u,7681499u);r4=p;pc=t;goto out;}
L7535e0:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75361d;
L7535e7:steps+=18;
r0=LD(u32,4,(64u+r4),7681511u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7681515u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681515u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(4294967267u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7681521u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681521u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,7681528u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7681532u);r4=p;}
r0=(32u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681537u);r4=p;}
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681541u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7681542u),p=r4-4;ST(u32,4,p,x,7681542u);r4=p;}
r0=(40u+r5);
{u32 x=LD(u32,4,(8u+r5),7681548u),p=r4-4;ST(u32,4,p,x,7681548u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681551u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681556u);r4=p;}
{u32 t=7679550u,p=r4-4;ST(u32,4,p,7681562u,7681557u);r4=p;pc=t;goto out;}
L75361a:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L75361d:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7681565u),p=r4-4;ST(u32,4,p,x,7681565u);r4=p;}
{u32 t=7680899u,p=r4-4;ST(u32,4,p,7681573u,7681568u);r4=p;pc=t;goto out;}
L753625:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8479172u),7681576u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75365d;
L753631:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75365d;
L753635:steps+=11;
{u32 x=LD(u32,4,(40u+r5),7681589u),p=r4-4;ST(u32,4,p,x,7681589u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7681592u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681592u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7681598u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681598u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681602u;if(X->exec(X->cpu,4,67491116089368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681602u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681605u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681605u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681609u;if(X->exec(X->cpu,4,67491116089360ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681609u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681612u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681612u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(12u+r5),7681615u),p=r4-4;ST(u32,4,p,x,7681615u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681618u);r4=p;}
{u32 t=7680944u,p=r4-4;ST(u32,4,p,7681624u,7681619u);r4=p;pc=t;goto out;}
L753658:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L753677;
L75365d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7681629u);r4=p;}
{u32 t=7680827u,p=r4-4;ST(u32,4,p,7681635u,7681630u);r4=p;pc=t;goto out;}
L753663:steps+=3;
ST(u32,4,(0u+r4),65535u,7681635u);
{u32 x=LD(u32,4,(40u+r5),7681642u),p=r4-4;ST(u32,4,p,x,7681642u);r4=p;}
{u32 t=7681693u,p=r4-4;ST(u32,4,p,7681650u,7681645u);r4=p;pc=t;goto out;}
L753672:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681650u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681650u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7681653u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7681654u);r4+=4;r1=x;}
L753677:steps+=3;
r1=LD(u32,4,(124u+r4),7681655u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7681666u,7681661u);r4=p;pc=t;goto out;}
L753682:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7681668u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7681669u);r4+=4;goto out;}
L753686:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7681670u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7681671u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681671u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681672u;if(X->exec(X->cpu,25,67113158967296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681672u;}LOAD_REGS;LOAD_FLAGS;
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r4),7681675u));
{u32 x=LD(u32,4,r4,7681679u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7681680u);r4+=4;goto out;}
L753691:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7681681u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7681682u;if(X->exec(X->cpu,25,67113158967296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681682u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681685u;if(X->exec(X->cpu,104,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681685u;}LOAD_REGS;LOAD_FLAGS;
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r4),7681687u));
{u32 x=LD(u32,4,r4,7681691u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7681692u);r4+=4;goto out;}
L75369d:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7681693u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7681696u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7681697u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681697u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681698u;if(X->exec(X->cpu,40,67392331841532ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681698u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r5),7681701u);
r1=LD(u32,4,(8u+r5),7681704u);
{u32 x=r1,y=(LD(u32,4,(12u+r5),7681707u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=~(r0);
{u32 x=r0,y=(LD(u32,4,(4294967292u+r5),7681712u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=((r0>>0)&65535u);
ST(u32,4,(12u+r5),r0,7681720u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7681723u;if(X->exec(X->cpu,41,67388036874252ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681723u;}LOAD_REGS;LOAD_FLAGS;
r0=(u32)(i32)(i16)(LD(u16,2,(4294967292u+r5),7681726u));
r4=r5;r5=LD(u32,4,r4,7681730u);r4+=4;
{pc=LD(u32,4,r4,7681731u);r4+=4;goto out;}
L7536c4:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7681732u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7681733u);r4=p;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(12u+r4),7681734u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7536da;
L7536cf:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681743u;if(X->exec(X->cpu,4,70274263375384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681743u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681749u;if(X->exec(X->cpu,42,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681749u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681753u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681753u;}LOAD_REGS;LOAD_FLAGS;
L7536da:steps+=2;
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7536ef;
L7536df:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681759u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681759u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681760u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681760u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681762u;if(X->exec(X->cpu,4,70274263375384ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681762u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681768u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681768u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681771u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681771u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681772u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681772u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681773u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681773u;}LOAD_REGS;LOAD_FLAGS;
L7536ef:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7536fe;
L7536f4:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681780u;if(X->exec(X->cpu,4,70274263375396ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681780u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681786u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681786u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681789u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681789u;}LOAD_REGS;LOAD_FLAGS;
L7536fe:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75370c;
L753703:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681795u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681795u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681797u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681797u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681799u;if(X->exec(X->cpu,49,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681799u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681801u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681801u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681803u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681803u;}LOAD_REGS;LOAD_FLAGS;
L75370c:steps+=2;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753717;
L753711:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681809u;if(X->exec(X->cpu,106,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681809u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681811u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681811u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7681814u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7681814u;}LOAD_REGS;LOAD_FLAGS;
L753717:steps+=3;
{u32 x=LD(u32,4,r4,7681815u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7681816u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7681817u);r4+=4;goto out;}
L753736:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,7681846u);r4=p;}
{u32 x=8298440u,p=r4-4;ST(u32,4,p,x,7681848u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7681858u,7681853u);r4=p;pc=t;goto out;}
L753742:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8835696u),7681860u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7537a2;
L75374c:steps+=2;
{u32 x=LD(u8,1,(8u+r5),7681868u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75379a;
L753752:steps+=2;
{u32 x=LD(u32,4,(8478256u),7681874u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75379a;
L75375a:steps+=2;
ST(u32,4,(4294967292u+r5),r0,7681882u);
X->fpc=7681885u;X->fault=2;goto fault;
L753761:steps+=1;
goto L753791;
L753763:steps+=5;
r0=LD(u32,4,(4294967276u+r5),7681891u);
r0=LD(u32,4,(0u+r0),7681894u);
r0=LD(u32,4,(0u+r0),7681896u);
{u32 x=r0,y=(3221225477u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75377b;
L753771:steps+=2;
{u32 x=r0,y=(3221225501u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75377b;
L753778:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7681914u);r4+=4;goto out;}
L75377b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7681918u);r4+=4;goto out;}
L75377f:steps+=4;
r4=LD(u32,4,(4294967272u+r5),7681919u);
{u32 x=LD(u32,4,(8478256u),7681922u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8478256u),z,7681922u);}
{u32 x=LD(u32,4,(8u+r5),7681929u),y=(4294967231u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7681929u);}
X->fpc=7681933u;X->fault=2;goto fault;
L753791:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7681937u);
goto L7537a2;
L75379a:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7681946u),y=(4294967231u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7681946u);}
X->fpc=7681950u;X->fault=2;goto fault;
L7537a2:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7681959u,7681954u);r4=p;pc=t;goto out;}
L7537a7:steps+=1;
{pc=LD(u32,4,r4,7681959u);r4+=4;goto out;}
L7537be:steps+=2;
{u32 x=LD(u32,4,r4,7681982u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7681983u);r4+=4;goto out;}
L7537d2:steps+=1;
{pc=LD(u32,4,r4,7682002u);r4+=4;goto out;}
L7537ea:steps+=1;
{pc=LD(u32,4,r4,7682026u);r4+=4;goto out;}
L75381b:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7682077u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7682078u);r4+=4;goto out;}
L753835:steps+=7;
r0=LD(u32,4,(4u+r4),7682101u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682105u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7682110u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7682111u);r4=p;}
if(zf)goto L75384a;
L753842:steps+=3;
r7=LD(u32,4,(20u+r4),7682114u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L753865;
L75384a:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7682127u,7682122u);r4=p;pc=t;goto out;}
L75384f:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7682127u);r4=p;}
{u32 x=LD(u32,4,r4,7682129u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7682130u);
L753854:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682132u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682133u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682134u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682135u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682136u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7682142u,7682137u);r4=p;pc=t;goto out;}
L75385e:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L7538a2;
L753865:steps+=3;
r6=LD(u32,4,(24u+r4),7682149u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753871;
L75386d:steps+=2;
ST(u8,1,(0u+r0),((r3>>0)&255u),7682157u);
{if(steps>=X->end){pc=7682122u;goto out_flags;}goto L75384a;}
L753871:steps+=1;
r2=r0;
L753873:steps+=2;
{u32 x=LD(u8,1,(0u+r2),7682163u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75387b;
L753877:steps+=3;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7682163u;goto out_flags;}goto L753873;}
L75387b:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7682157u;goto out_flags;}goto L75386d;}
L75387f:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7682175u)))<<0)&255u);
ST(u8,1,(0u+r2),((r1>>0)&255u),7682177u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75388c;
L753889:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7682175u;goto out_flags;}goto L75387f;}
L75388c:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7538a0;
L753890:steps+=2;
ST(u8,1,(0u+r0),((r3>>0)&255u),7682192u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7682199u,7682194u);r4=p;pc=t;goto out;}
L753897:steps+=5;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7682199u);r4=p;}
{u32 x=LD(u32,4,r4,7682201u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r1,7682202u);
r6=r1;
{if(steps>=X->end){pc=7682132u;goto out_flags;}goto L753854;}
L7538a0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7538a2:steps+=4;
{u32 x=LD(u32,4,r4,7682210u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7682211u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7682212u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7682213u);r4+=4;goto out;}
L7538a6:steps+=1;
{pc=LD(u32,4,(7962816u),7682214u);if(steps>=X->end)goto out_flags;goto dispatch;}
L7538ac:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7682220u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7682227u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7682228u),p=r4-4;ST(u32,4,p,x,7682228u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(4294967276u+r5);
ST(u32,4,(4294967292u+r5),r3,7682236u);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7682244u,7682239u);r4=p;pc=t;goto out;}
L7538c4:steps+=3;
r6=LD(u32,4,(4294967280u+r5),7682244u);
{u32 x=LD(u32,4,(8u+r6),7682247u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7538eb;
L7538cc:steps+=3;
{u32 x=LD(u32,4,(12u+r5),7682252u),p=r4-4;ST(u32,4,p,x,7682252u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7682255u),p=r4-4;ST(u32,4,p,x,7682255u);r4=p;}
{u32 t=7577984u,p=r4-4;ST(u32,4,p,7682263u,7682258u);r4=p;pc=t;goto out;}
L7538d7:steps+=4;
{u32 x=LD(u8,1,(4294967288u+r5),7682263u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7682266u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7682267u);r4+=4;r1=x;}
if(zf)goto L753968;
L7538e2:steps+=3;
r1=LD(u32,4,(4294967284u+r5),7682274u);
{u32 x=LD(u32,4,(112u+r1),7682277u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7682277u);}
goto L753968;
L7538eb:steps+=3;
r1=LD(u32,4,(8u+r5),7682283u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75391a;
L7538f2:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7682295u,7682290u);r4=p;pc=t;goto out;}
L7538f7:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682295u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682296u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682297u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682298u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682299u);r4=p;}
ST(u32,4,(0u+r0),22u,7682300u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7682311u,7682306u);r4=p;pc=t;goto out;}
L753907:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967288u+r5),7682314u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753916;
L75390f:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7682319u);
{u32 x=LD(u32,4,(112u+r0),7682322u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7682322u);}
L753916:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L753968;
L75391a:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7682330u);r4=p;}
L75391b:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7682331u)))<<0)&255u);
r0=((r2>>0)&255u);
r7=((r0>>0)&255u);
{u32 x=LD(u8,1,(29u+r7+(r6<<0)),7682339u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75394b;
L75392a:steps+=4;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7682347u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753946;
L753931:steps+=5;
r7=((r2>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r5),7682361u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753953;
L75393e:steps+=3;
r0=(4294967295u+r1);
ST(u32,4,(4294967292u+r5),r0,7682369u);
goto L753953;
L753946:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7682374u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L75394e;
L75394b:steps+=1;
{u32 x=LD(u32,4,(12u+r5),7682379u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L75394e:steps+=1;
if(!zf)goto L753953;
L753950:steps+=1;
ST(u32,4,(4294967292u+r5),r1,7682384u);
L753953:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7682331u;goto out_flags;}goto L75391b;}
L753958:steps+=3;
{u32 x=LD(u8,1,(4294967288u+r5),7682392u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7682395u);r4+=4;r7=x;}
if(zf)goto L753965;
L75395e:steps+=2;
r0=LD(u32,4,(4294967284u+r5),7682398u);
{u32 x=LD(u32,4,(112u+r0),7682401u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7682401u);}
L753965:steps+=1;
r0=LD(u32,4,(4294967292u+r5),7682405u);
L753968:steps+=4;
{u32 x=LD(u32,4,r4,7682408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7682409u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7682410u);r4+=4;
{pc=LD(u32,4,r4,7682411u);r4+=4;goto out;}
L75396c:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7682412u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7682414u),p=r4-4;ST(u32,4,p,x,7682414u);r4=p;}
{u32 x=LD(u32,4,(12u+r4),7682418u),p=r4-4;ST(u32,4,p,x,7682418u);r4=p;}
{u32 t=7682220u,p=r4-4;ST(u32,4,p,7682427u,7682422u);r4=p;pc=t;goto out;}
L75397b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7682430u);r4+=4;goto out;}
L75397f:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7682431u);r4=p;}
{u32 x=8298472u,p=r4-4;ST(u32,4,p,x,7682433u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7682443u,7682438u);r4=p;pc=t;goto out;}
L75398b:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,7682445u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7682448u);r4=p;}
{u32 t=7643003u,p=r4-4;ST(u32,4,p,7682455u,7682450u);r4=p;pc=t;goto out;}
L753997:steps+=3;
{u32 x=LD(u32,4,r4,7682455u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,7682456u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L75399d:steps+=3;
ST(u32,4,(4294967264u+r5),r6,7682461u);
{u32 x=r6,y=(LD(u32,4,(8840128u),7682464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L753a0a;
L7539a8:steps+=4;
r0=LD(u32,4,(8836012u),7682472u);
r0=(0u+r0+(r6<<2));
{u32 x=LD(u32,4,(0u+r0),7682480u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7539f1;
L7539b4:steps+=3;
r0=LD(u32,4,(0u+r0),7682484u);
{u32 x=LD(u8,1,(12u+r0),7682486u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7539f1;
L7539bc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7682492u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7682493u);r4=p;}
{u32 t=7581869u,p=r4-4;ST(u32,4,p,7682499u,7682494u);r4=p;pc=t;goto out;}
L7539c3:steps+=7;
{u32 x=LD(u32,4,r4,7682499u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7682500u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),1u,7682501u);
r0=LD(u32,4,(8836012u),7682508u);
r0=LD(u32,4,(0u+r0+(r6<<2)),7682513u);
{u32 x=LD(u8,1,(12u+r0),7682516u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7539e9;
L7539da:steps+=2;
{u32 x=LD(u32,4,(28u+r0),7682522u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7539e9;
L7539df:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7682527u);r4=p;}
{u32 t=7560741u,p=r4-4;ST(u32,4,p,7682533u,7682528u);r4=p;pc=t;goto out;}
L7539e5:steps+=2;
{u32 x=LD(u32,4,r4,7682533u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967268u+r5),7682534u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,7682534u);}
L7539e9:steps+=2;
ST(u32,4,(4294967292u+r5),r7,7682537u);
{u32 t=7682553u,p=r4-4;ST(u32,4,p,7682545u,7682540u);r4=p;pc=t;goto out;}
L7539f1:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7682461u;goto out_flags;}goto L75399d;}
L7539f4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(4294967264u+r5),7682550u);
L7539f9:steps+=4;
r0=LD(u32,4,(8836012u),7682553u);
{u32 x=LD(u32,4,(0u+r0+(r6<<2)),7682558u),p=r4-4;ST(u32,4,p,x,7682558u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7682561u);r4=p;}
{u32 t=7581951u,p=r4-4;ST(u32,4,p,7682567u,7682562u);r4=p;pc=t;goto out;}
L753a07:steps+=3;
{u32 x=LD(u32,4,r4,7682567u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7682568u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7682569u);r4+=4;goto out;}
L753a0a:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7682570u);
{u32 t=7682591u,p=r4-4;ST(u32,4,p,7682582u,7682577u);r4=p;pc=t;goto out;}
L753a16:steps+=2;
r0=LD(u32,4,(4294967268u+r5),7682582u);
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7682590u,7682585u);r4=p;pc=t;goto out;}
L753a1e:steps+=1;
{pc=LD(u32,4,r4,7682590u);r4+=4;goto out;}
L753a1f:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7682591u);r4=p;}
{u32 t=7642763u,p=r4-4;ST(u32,4,p,7682598u,7682593u);r4=p;pc=t;goto out;}
L753a26:steps+=2;
{u32 x=LD(u32,4,r4,7682598u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7682599u);r4+=4;goto out;}
L753a28:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682600u);r4=p;}
r3=LD(u32,4,(8u+r4),7682601u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7682605u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753a38;
L753a34:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L753a75;
L753a38:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7682616u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7682617u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682618u);r4=p;}
{u32 t=7602608u,p=r4-4;ST(u32,4,p,7682624u,7682619u);r4=p;pc=t;goto out;}
L753a40:steps+=4;
r6=r0;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7682627u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,7682633u,7682628u);r4=p;pc=t;goto out;}
L753a49:steps+=5;
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7682637u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7682638u);r4+=4;r1=x;}
if(zf)goto L753a71;
L753a51:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682641u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7682642u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7682643u);r4=p;}
{u32 t=7628658u,p=r4-4;ST(u32,4,p,7682649u,7682644u);r4=p;pc=t;goto out;}
L753a59:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753a6d;
L753a60:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7682656u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7682657u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7682658u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7682659u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7682660u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7682666u,7682661u);r4=p;pc=t;goto out;}
L753a6a:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L753a6d:steps+=2;
r0=r7;
goto L753a73;
L753a71:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L753a73:steps+=2;
{u32 x=LD(u32,4,r4,7682675u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7682676u);r4+=4;r6=x;}
L753a75:steps+=3;
{u32 x=LD(u32,4,r4,7682677u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7682678u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7682679u);r4+=4;goto out;}
L753a78:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7682680u);r4=p;}
r5=r4;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682686u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7682687u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(16u+r5),7682690u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7682694u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7682695u);r4=p;}
r6=r0;
ST(u32,4,(4294967276u+r5),r3,7682699u);
ST(u32,4,(4294967272u+r5),r3,7682702u);
ST(u8,1,(4294967294u+r5),((r3>>0)&255u),7682705u);
ST(u32,4,(4294967256u+r5),12u,7682708u);
ST(u32,4,(4294967260u+r5),r3,7682715u);
{u32 x=LD(u32,4,r4,7682718u);r4+=4;r7=x;}
if(zf)goto L753aaa;
L753aa1:steps+=3;
ST(u32,4,(4294967264u+r5),r3,7682721u);
ST(u8,1,(4294967295u+r5),16u,7682724u);
goto L753ab4;
L753aaa:steps+=2;
ST(u32,4,(4294967264u+r5),1u,7682730u);
ST(u8,1,(4294967295u+r5),((r3>>0)&255u),7682737u);
L753ab4:steps+=3;
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7682743u);r4=p;}
{u32 t=7739021u,p=r4-4;ST(u32,4,p,7682749u,7682744u);r4=p;pc=t;goto out;}
L753abd:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7682751u);r4+=4;r1=x;}
if(zf)goto L753acf;
L753ac2:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682754u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682755u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682756u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682757u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682758u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7682764u,7682759u);r4=p;pc=t;goto out;}
L753acc:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L753acf:steps+=3;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7682770u);r4=p;}
{u32 t=7561149u,p=r4-4;ST(u32,4,p,7682776u,7682771u);r4=p;pc=t;goto out;}
L753ad8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7682778u);r4+=4;r1=x;}
if(zf)goto L753aea;
L753add:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682781u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682782u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682783u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682785u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7682791u,7682786u);r4=p;pc=t;goto out;}
L753ae7:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L753aea:steps+=3;
r0=32768u;
{u32 x=LD(u32,4,(16u+r5),7682799u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753b06;
L753af4:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7682804u),y=(475136u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753b02;
L753afd:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),7682813u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753b06;
L753b02:steps+=1;
{u32 x=LD(u8,1,(4294967295u+r5),7682818u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r5),z,7682818u);}
L753b06:steps+=7;
r0=LD(u32,4,(16u+r5),7682822u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7682825u);r4=p;}
{u32 x=LD(u32,4,r4,7682827u);r4+=4;r2=x;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=2147483648u;
if(zf)goto L753b55;
L753b17:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L753b4c;
L753b1a:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L753b43;
L753b1d:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7682850u,7682845u);r4=p;pc=t;goto out;}
L753b22:steps+=3;
ST(u32,4,(0u+r0),r3,7682850u);
{u32 x=LD(u32,4,(0u+r6),7682852u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7682852u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7682860u,7682855u);r4=p;pc=t;goto out;}
L753b2c:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7682860u);r4=p;}
{u32 x=LD(u32,4,r4,7682862u);r4+=4;r6=x;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682863u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682864u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682865u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682866u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7682867u);r4=p;}
ST(u32,4,(0u+r0),r6,7682868u);
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7682875u,7682870u);r4=p;pc=t;goto out;}
L753b3b:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L753fd2;
L753b43:steps+=2;
ST(u32,4,(4294967284u+r5),3221225472u,7682883u);
goto L753b58;
L753b4c:steps+=2;
ST(u32,4,(4294967284u+r5),1073741824u,7682892u);
goto L753b58;
L753b55:steps+=1;
ST(u32,4,(4294967284u+r5),r1,7682901u);
L753b58:steps+=3;
r0=LD(u32,4,(20u+r5),7682904u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L753b94;
L753b5f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L753b8b;
L753b63:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L753b82;
L753b67:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L753b7d;
L753b6b:steps+=2;
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7682845u;goto out_flags;}goto L753b1d;}
L753b70:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967284u+r5),7682930u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(4294967288u+r5),r0,7682936u);
goto L753b97;
L753b7d:steps+=2;
ST(u32,4,(4294967288u+r5),r2,7682941u);
goto L753b97;
L753b82:steps+=2;
ST(u32,4,(4294967288u+r5),2u,7682946u);
goto L753b97;
L753b8b:steps+=2;
ST(u32,4,(4294967288u+r5),1u,7682955u);
goto L753b97;
L753b94:steps+=1;
ST(u32,4,(4294967288u+r5),r3,7682964u);
L753b97:steps+=6;
r0=LD(u32,4,(16u+r5),7682967u);
r2=1792u;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=1024u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L753be8;
L753baa:steps+=1;
if(zf)goto L753bdf;
L753bac:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753bdf;
L753bb0:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753bd6;
L753bb7:steps+=2;
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753c5a;
L753bc2:steps+=2;
{u32 x=r0,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7682845u;goto out_flags;}goto L753b1d;}
L753bcd:steps+=2;
ST(u32,4,(4294967280u+r5),2u,7683021u);
goto L753c05;
L753bd6:steps+=2;
ST(u32,4,(4294967280u+r5),4u,7683030u);
goto L753c05;
L753bdf:steps+=2;
ST(u32,4,(4294967280u+r5),3u,7683039u);
goto L753c05;
L753be8:steps+=2;
{u32 x=r0,y=(1280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753bfe;
L753bef:steps+=2;
{u32 x=r0,y=(1536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753c5a;
L753bf6:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7682845u;goto out_flags;}goto L753b1d;}
L753bfe:steps+=1;
ST(u32,4,(4294967280u+r5),1u,7683070u);
L753c05:steps+=5;
r1=LD(u32,4,(16u+r5),7683077u);
r0=256u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=128u;
if(zf)goto L753c28;
L753c16:steps+=5;
r2=LD(u32,4,(8535932u),7683094u);
r2=~(r2);
{u32 x=r2,y=(LD(u32,4,(24u+r5),7683102u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf)goto L753c28;
L753c25:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L753c28:steps+=2;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753c44;
L753c2d:steps+=4;
{u32 x=LD(u32,4,(4294967284u+r5),7683117u),y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7683117u);}
{u32 x=r7,y=(67108864u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967272u+r5),7683130u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753c44;
L753c40:steps+=1;
{u32 x=LD(u32,4,(4294967288u+r5),7683136u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7683136u);}
L753c44:steps+=2;
{u32 x=((r1>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753c4d;
L753c4b:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L753c4d:steps+=2;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753c63;
L753c52:steps+=2;
{u32 x=r7,y=(134217728u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L753c6e;
L753c5a:steps+=2;
ST(u32,4,(4294967280u+r5),5u,7683162u);
{if(steps>=X->end){pc=7683077u;goto out_flags;}goto L753c05;}
L753c63:steps+=2;
{u32 x=((r1>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753c6e;
L753c68:steps+=1;
{u32 x=r7,y=(268435456u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L753c6e:steps+=1;
{u32 t=7584987u,p=r4-4;ST(u32,4,p,7683187u,7683182u);r4=p;pc=t;goto out;}
L753c73:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r0,7683190u);
if(!zf)goto L753c91;
L753c7a:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7683199u,7683194u);r4=p;pc=t;goto out;}
L753c7f:steps+=3;
ST(u32,4,(0u+r0),r3,7683199u);
{u32 x=LD(u32,4,(0u+r6),7683201u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,7683201u);}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7683209u,7683204u);r4=p;pc=t;goto out;}
L753c89:steps+=2;
ST(u32,4,(0u+r0),24u,7683209u);
goto L753ce1;
L753c91:steps+=11;
r0=LD(u32,4,(8u+r5),7683217u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7683220u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7683221u);r4=p;}
{u32 x=LD(u32,4,(4294967280u+r5),7683222u),p=r4-4;ST(u32,4,p,x,7683222u);r4=p;}
ST(u32,4,(0u+r0),1u,7683225u);
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7683234u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7683235u),p=r4-4;ST(u32,4,p,x,7683235u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),7683238u),p=r4-4;ST(u32,4,p,x,7683238u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7683241u),p=r4-4;ST(u32,4,p,x,7683241u);r4=p;}
{u32 t=LD(u32,4,(7962928u),7683244u),p=r4-4;ST(u32,4,p,7683250u,7683244u);r4=p;pc=t;goto out;}
L753cb2:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753ced;
L753cb9:steps+=8;
r6=LD(u32,4,(0u+r6),7683257u);
r0=r6;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8835744u+(r0<<2)),7683270u);
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),7683281u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7683281u);}
L753cd4:steps+=1;
{u32 t=LD(u32,4,(7962840u),7683284u),p=r4-4;ST(u32,4,p,7683290u,7683284u);r4=p;pc=t;goto out;}
L753cda:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7683290u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7683296u,7683291u);r4=p;pc=t;goto out;}
L753ce0:steps+=1;
{u32 x=LD(u32,4,r4,7683296u);r4+=4;r1=x;}
L753ce1:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7683302u,7683297u);r4=p;pc=t;goto out;}
L753ce6:steps+=2;
r0=LD(u32,4,(0u+r0),7683302u);
goto L7540b1;
L753ced:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7683309u);r4=p;}
{u32 t=LD(u32,4,(7963220u),7683310u),p=r4-4;ST(u32,4,p,7683316u,7683310u);r4=p;pc=t;goto out;}
L753cf4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753d1c;
L753cf8:steps+=10;
r6=LD(u32,4,(0u+r6),7683320u);
r0=r6;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8835744u+(r0<<2)),7683333u);
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),7683344u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7683344u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7683347u);r4=p;}
{u32 t=LD(u32,4,(7962772u),7683348u),p=r4-4;ST(u32,4,p,7683354u,7683348u);r4=p;pc=t;goto out;}
L753d1a:steps+=1;
{if(steps>=X->end){pc=7683284u;goto out_flags;}goto L753cd4;}
L753d1c:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753d27;
L753d21:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7683361u),y=(64u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r5),z,7683361u);}
goto L753d30;
L753d27:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753d30;
L753d2c:steps+=1;
{u32 x=LD(u8,1,(4294967295u+r5),7683372u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r5),z,7683372u);}
L753d30:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7683376u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7683377u),p=r4-4;ST(u32,4,p,x,7683377u);r4=p;}
{u32 t=7584426u,p=r4-4;ST(u32,4,p,7683384u,7683379u);r4=p;pc=t;goto out;}
L753d38:steps+=23;
r0=LD(u32,4,(0u+r6),7683384u);
r2=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(8835744u+(r2<<2)),7683397u);
{u32 x=LD(u32,4,r4,7683404u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7683405u);r4+=4;r1=x;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r5),7683406u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4u+r2+(r0<<0)),((r1>>0)&255u),7683412u);
r0=LD(u32,4,(0u+r6),7683416u);
r2=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(8835744u+(r2<<2)),7683429u);
r0=(36u+r2+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7683440u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7683440u);}
ST(u8,1,(4294967293u+r5),((r1>>0)&255u),7683443u);
{u32 x=LD(u8,1,(4294967293u+r5),7683446u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967293u+r5),z,7683446u);}
ST(u8,1,(4294967295u+r5),((r1>>0)&255u),7683450u);
if(!zf)goto L753e03;
L753d83:steps+=2;
{u32 x=((r1>>0)&255u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75403d;
L753d8c:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7683468u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753e03;
L753d92:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7683474u);r4=p;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7683479u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7683480u),p=r4-4;ST(u32,4,p,x,7683480u);r4=p;}
{u32 t=7667612u,p=r4-4;ST(u32,4,p,7683487u,7683482u);r4=p;pc=t;goto out;}
L753d9f:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,7683492u);
if(!zf)goto L753dc2;
L753da9:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7683502u,7683497u);r4=p;pc=t;goto out;}
L753dae:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7683502u),y=(131u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753e03;
L753db6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7683510u),p=r4-4;ST(u32,4,p,x,7683510u);r4=p;}
{u32 t=7642208u,p=r4-4;ST(u32,4,p,7683517u,7683512u);r4=p;pc=t;goto out;}
L753dbd:steps+=1;
{if(steps>=X->end){pc=7683296u;goto out_flags;}goto L753ce0;}
L753dc2:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7683522u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7683527u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7683528u),p=r4-4;ST(u32,4,p,x,7683528u);r4=p;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),7683530u);
{u32 t=7665950u,p=r4-4;ST(u32,4,p,7683538u,7683533u);r4=p;pc=t;goto out;}
L753dd2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753df3;
L753dd9:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),7683545u),y=(26u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753df3;
L753ddf:steps+=6;
r0=LD(u32,4,(4294967288u+r5),7683551u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7683555u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7683556u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7683557u),p=r4-4;ST(u32,4,p,x,7683557u);r4=p;}
{u32 t=7738066u,p=r4-4;ST(u32,4,p,7683564u,7683559u);r4=p;pc=t;goto out;}
L753dec:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7683510u;goto out_flags;}goto L753db6;}
L753df3:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7683571u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7683572u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7683573u),p=r4-4;ST(u32,4,p,x,7683573u);r4=p;}
{u32 t=7667612u,p=r4-4;ST(u32,4,p,7683580u,7683575u);r4=p;pc=t;goto out;}
L753dfc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7683510u;goto out_flags;}goto L753db6;}
L753e03:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),7683587u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75403d;
L753e0d:steps+=4;
r1=475136u;
{u32 x=LD(u32,4,(16u+r5),7683602u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16384u;
if(!zf)goto L753e2b;
L753e1c:steps+=3;
r0=LD(u32,4,(4294967276u+r5),7683612u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L753e28;
L753e23:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7683619u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7683619u);}
goto L753e2b;
L753e28:steps+=1;
{u32 x=LD(u32,4,(16u+r5),7683624u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7683624u);}
L753e2b:steps+=4;
r0=LD(u32,4,(16u+r5),7683627u);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753e78;
L753e34:steps+=2;
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753e64;
L753e3b:steps+=2;
{u32 x=r0,y=(81920u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753e64;
L753e42:steps+=2;
{u32 x=r0,y=(131072u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753e72;
L753e49:steps+=2;
{u32 x=r0,y=(147456u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753e72;
L753e50:steps+=2;
{u32 x=r0,y=(262144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753e5e;
L753e57:steps+=2;
{u32 x=r0,y=(278528u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753e7b;
L753e5e:steps+=2;
ST(u8,1,(4294967294u+r5),1u,7683678u);
goto L753e7b;
L753e64:steps+=5;
r1=LD(u32,4,(16u+r5),7683684u);
r0=769u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753e7b;
L753e72:steps+=2;
ST(u8,1,(4294967294u+r5),2u,7683698u);
goto L753e7b;
L753e78:steps+=1;
ST(u8,1,(4294967294u+r5),((r3>>0)&255u),7683704u);
L753e7b:steps+=2;
{u32 x=LD(u32,4,(16u+r5),7683707u),y=(458752u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75403d;
L753e88:steps+=3;
{u32 x=LD(u8,1,(4294967295u+r5),7683720u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,7683724u);
if(!zf)goto L75403d;
L753e95:steps+=5;
r0=LD(u32,4,(4294967284u+r5),7683733u);
r1=3221225472u;
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1073741824u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753f61;
L753eaa:steps+=2;
{u32 x=r0,y=(2147483648u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753f28;
L753eb1:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75403d;
L753eb9:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7683769u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L75403d;
L753ec4:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L753ed7;
L753ec9:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L753efe;
L753ece:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75403d;
L753ed7:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(4294967294u+r5),7683799u));
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L75400a;
L753ee4:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75403d;
L753eeb:steps+=3;
ST(u32,4,(4294967288u+r5),65279u,7683819u);
ST(u32,4,(4294967280u+r5),2u,7683826u);
goto L754018;
L753eef:steps+=4;
{u32 x=LD(u8,1,(0u+r0),7683823u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7683823u);}
{u32 x=((r3>>8)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
X->fpc=7683828u;X->fault=2;goto fault;
L753ef7:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7683831u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7683831u);}
goto L754018;
L753efe:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7683838u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7683840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7683841u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7683842u),p=r4-4;ST(u32,4,p,x,7683842u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7683849u,7683844u);r4=p;pc=t;goto out;}
L753f09:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7683799u;goto out_flags;}goto L753ed7;}
L753f10:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7683856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7683857u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7683858u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7683859u),p=r4-4;ST(u32,4,p,x,7683859u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7683866u,7683861u);r4=p;pc=t;goto out;}
L753f1a:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7683510u;goto out_flags;}goto L753db6;}
L753f28:steps+=5;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7683880u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7683885u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7683886u),p=r4-4;ST(u32,4,p,x,7683886u);r4=p;}
{u32 t=7665950u,p=r4-4;ST(u32,4,p,7683893u,7683888u);r4=p;pc=t;goto out;}
L753f35:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7683510u;goto out_flags;}goto L753db6;}
L753f41:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L753fb1;
L753f46:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753ffc;
L753f4f:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7683919u),y=(12565487u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753fb1;
L753f58:steps+=2;
ST(u8,1,(4294967294u+r5),1u,7683928u);
goto L75403d;
L753f61:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7683937u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L75403d;
L753f6c:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7683799u;goto out_flags;}goto L753ed7;}
L753f75:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7683790u;goto out_flags;}goto L753ece;}
L753f7e:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7683966u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7683968u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7683969u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7683970u),p=r4-4;ST(u32,4,p,x,7683970u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7683977u,7683972u);r4=p;pc=t;goto out;}
L753f89:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7683799u;goto out_flags;}goto L753ed7;}
L753f94:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7683988u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7683989u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7683990u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7683991u),p=r4-4;ST(u32,4,p,x,7683991u);r4=p;}
{u32 t=7719438u,p=r4-4;ST(u32,4,p,7683998u,7683993u);r4=p;pc=t;goto out;}
L753f9e:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L753fa3:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75403d;
L753fac:steps+=1;
{if(steps>=X->end){pc=7683510u;goto out_flags;}goto L753db6;}
L753fb1:steps+=4;
r0=LD(u32,4,(4294967288u+r5),7684017u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(65534u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753fd9;
L753fc0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7684032u),p=r4-4;ST(u32,4,p,x,7684032u);r4=p;}
{u32 t=7642208u,p=r4-4;ST(u32,4,p,7684039u,7684034u);r4=p;pc=t;goto out;}
L753fc7:steps+=2;
{u32 x=LD(u32,4,r4,7684039u);r4+=4;r1=x;}
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7684045u,7684040u);r4=p;pc=t;goto out;}
L753fcd:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7684045u);r4=p;}
{u32 x=LD(u32,4,r4,7684047u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,7684048u);
L753fd2:steps+=2;
r0=r6;
goto L7540b1;
L753fd9:steps+=2;
{u32 x=r0,y=(65279u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L753ffc;
L753fe0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7684064u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7684065u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7684067u),p=r4-4;ST(u32,4,p,x,7684067u);r4=p;}
{u32 t=7667612u,p=r4-4;ST(u32,4,p,7684074u,7684069u);r4=p;pc=t;goto out;}
L753fea:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7683510u;goto out_flags;}goto L753db6;}
L753ff6:steps+=2;
ST(u8,1,(4294967294u+r5),2u,7684086u);
goto L75403d;
L753ffc:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7684092u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7684093u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7684094u),p=r4-4;ST(u32,4,p,x,7684094u);r4=p;}
{u32 t=7667612u,p=r4-4;ST(u32,4,p,7684101u,7684096u);r4=p;pc=t;goto out;}
L754005:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7684003u;goto out_flags;}goto L753fa3;}
L75400a:steps+=2;
ST(u32,4,(4294967288u+r5),12565487u,7684106u);
ST(u32,4,(4294967280u+r5),3u,7684113u);
L754018:steps+=7;
r0=LD(u32,4,(4294967280u+r5),7684120u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7684125u);r4=p;}
r0=(4294967288u+r5+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7684130u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),7684131u),p=r4-4;ST(u32,4,p,x,7684131u);r4=p;}
{u32 t=7665273u,p=r4-4;ST(u32,4,p,7684138u,7684133u);r4=p;pc=t;goto out;}
L75402a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7683510u;goto out_flags;}goto L753db6;}
L754036:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967280u+r5),7684152u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7684120u;goto out_flags;}goto L754018;}
L75403d:steps+=27;
r0=LD(u32,4,(0u+r6),7684157u);
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8835744u+(r1<<2)),7684170u);
r0=(36u+r1+(r0<<0));
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7684181u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(4294967294u+r5),7684183u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),7684189u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7684189u);}
r0=LD(u32,4,(0u+r6),7684191u);
r1=r0;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=LD(u32,4,(8835744u+(r1<<2)),7684204u);
r0=(36u+r1+(r0<<0));
r1=LD(u32,4,(16u+r5),7684215u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7684218u)))<<0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(7u)&31;if(k){u32 x=((r1>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r2>>0)&255u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(4294967293u+r5),7684231u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r0),((r1>>0)&255u),7684234u);
if(!zf)goto L7540af;
L75408e:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7684238u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7540af;
L754094:steps+=8;
r6=LD(u32,4,(0u+r6),7684244u);
r0=r6;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8835744u+(r0<<2)),7684257u);
r0=(4u+r0+(r6<<0));
{u32 x=LD(u8,1,(0u+r0),7684268u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7684268u);}
L7540af:steps+=1;
r0=r3;
L7540b1:steps+=5;
{u32 x=LD(u32,4,r4,7684273u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7684274u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7684275u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7684276u);r4+=4;
{pc=LD(u32,4,r4,7684277u);r4+=4;goto out;}
L754130:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967264u+r5),7684402u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754162;
L754137:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7684407u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754159;
L75413c:steps+=8;
r0=LD(u32,4,(4294967268u+r5),7684412u);
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(4294967268u+r5),7684418u);
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(8835744u+(r0<<2)),7684427u);
r0=(4u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),7684438u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7684438u);}
L754159:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7684441u),p=r4-4;ST(u32,4,p,x,7684441u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7684449u,7684444u);r4=p;pc=t;goto out;}
L754161:steps+=1;
{u32 x=LD(u32,4,r4,7684449u);r4+=4;r1=x;}
L754162:steps+=1;
{pc=LD(u32,4,r4,7684450u);r4+=4;goto out;}
L75416c:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7684460u);r4=p;}
{u32 x=8298544u,p=r4-4;ST(u32,4,p,x,7684462u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7684472u,7684467u);r4=p;pc=t;goto out;}
L754178:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),r6,7684474u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(24u+r5),7684479u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7541a6;
L75418b:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7684496u,7684491u);r4=p;pc=t;goto out;}
L754190:steps+=9;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7684496u);r4=p;}
{u32 x=LD(u32,4,r4,7684498u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r7,7684499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7684501u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7684502u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7684503u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7684504u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7684505u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7684511u,7684506u);r4=p;pc=t;goto out;}
L75419f:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
goto L7541ff;
L7541a6:steps+=6;
{u32 x=LD(u32,4,(0u+r7),7684518u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7684518u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),7684523u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7684491u;goto out_flags;}goto L75418b;}
L7541b5:steps+=2;
{u32 x=LD(u32,4,(28u+r5),7684533u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7541c9;
L7541ba:steps+=6;
r0=LD(u32,4,(20u+r5),7684538u);
{u32 x=r0,y=(4294966911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=7684491u;goto out_flags;}goto L75418b;}
L7541c9:steps+=9;
ST(u32,4,(4294967292u+r5),r6,7684553u);
{u32 x=LD(u32,4,(20u+r5),7684556u),p=r4-4;ST(u32,4,p,x,7684556u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7684559u),p=r4-4;ST(u32,4,p,x,7684559u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7684562u),p=r4-4;ST(u32,4,p,x,7684562u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7684565u),p=r4-4;ST(u32,4,p,x,7684565u);r4=p;}
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7684571u);r4=p;}
r0=r7;
{u32 t=7682680u,p=r4-4;ST(u32,4,p,7684579u,7684574u);r4=p;pc=t;goto out;}
L7541e3:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967264u+r5),r0,7684582u);
ST(u32,4,(4294967292u+r5),4294967294u,7684585u);
{u32 t=7684618u,p=r4-4;ST(u32,4,p,7684597u,7684592u);r4=p;pc=t;goto out;}
L7541f5:steps+=3;
r0=LD(u32,4,(4294967264u+r5),7684597u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7541ff;
L7541fc:steps+=1;
{u32 x=LD(u32,4,(0u+r7),7684604u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,7684604u);}
L7541ff:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7684612u,7684607u);r4=p;pc=t;goto out;}
L754204:steps+=1;
{pc=LD(u32,4,r4,7684612u);r4+=4;goto out;}
L754205:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(24u+r5),7684615u);
L75420a:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7684618u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754237;
L75420f:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),7684623u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75422f;
L754214:steps+=8;
r0=LD(u32,4,(0u+r7),7684628u);
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(8835744u+(r1<<2)),7684641u);
r0=(4u+r1+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7684652u),y=(254u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7684652u);}
L75422f:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7684655u),p=r4-4;ST(u32,4,p,x,7684655u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7684662u,7684657u);r4=p;pc=t;goto out;}
L754236:steps+=1;
{u32 x=LD(u32,4,r4,7684662u);r4+=4;r1=x;}
L754237:steps+=1;
{pc=LD(u32,4,r4,7684663u);r4+=4;goto out;}
L754268:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7684712u);r4=p;}
r5=r4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7684715u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),7684717u),p=r4-4;ST(u32,4,p,x,7684717u);r4=p;}
{u32 x=LD(u32,4,(24u+r5),7684720u),p=r4-4;ST(u32,4,p,x,7684720u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),7684723u),p=r4-4;ST(u32,4,p,x,7684723u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),7684726u),p=r4-4;ST(u32,4,p,x,7684726u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7684729u),p=r4-4;ST(u32,4,p,x,7684729u);r4=p;}
{u32 t=7684460u,p=r4-4;ST(u32,4,p,7684737u,7684732u);r4=p;pc=t;goto out;}
L754281:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7684740u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7684741u);r4+=4;goto out;}
L754286:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7684742u);r4=p;}
r5=r4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7684745u);r4=p;}
r6=LD(u32,4,(8u+r5),7684746u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7684749u);r4=p;}
r1=(r1&4294967040u)|((((u32)(59u))<<0)&255u);
goto L754293;
L754292:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L754293:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7684755u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7684754u;goto out_flags;}goto L754292;}
L754297:steps+=3;
{u32 x=LD(u32,4,(16u+r5),7684759u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7684759u);}
ST(u32,4,(8u+r5),r6,7684762u);
if(!zf)goto L7542af;
L75429f:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7684772u,7684767u);r4=p;pc=t;goto out;}
L7542a4:steps+=3;
r7=LD(u32,4,(12u+r5),7684772u);
ST(u32,4,(0u+r0),34u,7684775u);
goto L754307;
L7542af:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7684783u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(12u+r5),7684787u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7684790u);r4=p;}
if(zf)goto L754302;
L7542b9:steps+=2;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,7684793u);r4=p;}
{u32 x=LD(u32,4,r4,7684795u);r4+=4;r3=x;}
L7542bc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754301;
L7542c0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7542d9;
L7542c4:steps+=5;
ST(u8,1,(0u+r7),((r0>>0)&255u),7684804u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r5),7684808u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7684808u);}
if(!zf)goto L7542f9;
L7542cd:steps+=2;
ST(u32,4,(8u+r5),r6,7684813u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7684821u,7684816u);r4=p;pc=t;goto out;}
L7542d5:steps+=2;
ST(u32,4,(0u+r0),r3,7684821u);
goto L754306;
L7542d9:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7684826u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754302;
L7542e0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7542f3;
L7542e4:steps+=5;
ST(u8,1,(0u+r7),((r0>>0)&255u),7684836u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r5),7684840u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,7684840u);}
if(zf){if(steps>=X->end){pc=7684813u;goto out_flags;}goto L7542cd;}
L7542ed:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7684845u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7684832u;goto out_flags;}goto L7542e0;}
L7542f3:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7684851u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754302;
L7542f8:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L7542f9:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7684857u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7684796u;goto out_flags;}goto L7542bc;}
L7542ff:steps+=1;
goto L754302;
L754301:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L754302:steps+=2;
{u32 x=LD(u8,1,(0u+r6),7684866u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7684865u;goto out_flags;}goto L754301;}
L754306:steps+=1;
{u32 x=LD(u32,4,r4,7684870u);r4+=4;r3=x;}
L754307:steps+=10;
r0=LD(u32,4,(8u+r5),7684871u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r7),0u,7684878u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7684883u);r4+=4;r7=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7684886u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7684887u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7684888u);r4+=4;goto out;}
L754319:steps+=3;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7684889u);r4=p;}
{u32 x=8298576u,p=r4-4;ST(u32,4,p,x,7684891u);r4=p;}
{u32 t=7631516u,p=r4-4;ST(u32,4,p,7684901u,7684896u);r4=p;pc=t;goto out;}
L754325:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967268u+r5),r3,7684903u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r5),7684908u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L75435f;
L754338:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7684925u,7684920u);r4=p;pc=t;goto out;}
L75433d:steps+=2;
ST(u32,4,(0u+r0),r3,7684925u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7684932u,7684927u);r4=p;pc=t;goto out;}
L754344:steps+=7;
ST(u32,4,(0u+r0),22u,7684932u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7684938u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7684939u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7684940u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7684941u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7684942u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7684948u,7684943u);r4=p;pc=t;goto out;}
L754354:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L754357:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7545c9;
L75435f:steps+=9;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r0),r6,7684962u);
ST(u32,4,(0u+r0),r6,7684965u);
r0=LD(u32,4,(16u+r5),7684967u);
{u32 x=r0,y=(4294918015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L75439c;
L754376:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7684987u,7684982u);r4=p;pc=t;goto out;}
L75437b:steps+=2;
ST(u32,4,(0u+r0),r3,7684987u);
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7684994u,7684989u);r4=p;pc=t;goto out;}
L754382:steps+=7;
ST(u32,4,(0u+r0),22u,7684994u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685000u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685001u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685002u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685003u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685004u);r4=p;}
{u32 t=7556398u,p=r4-4;ST(u32,4,p,7685010u,7685005u);r4=p;pc=t;goto out;}
L754392:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L754395:steps+=2;
r0=r6;
goto L7545c9;
L75439c:steps+=9;
r1=LD(u32,4,(16u+r5),7685020u);
r0=49152u;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=r2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7684982u;goto out_flags;}goto L754376;}
L7543b3:steps+=16;
ST(u32,4,(4294967236u+r5),12u,7685043u);
ST(u32,4,(4294967240u+r5),r3,7685050u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r5),7685053u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967244u+r5),r0,7685063u);
{u32 x=LD(u32,4,(12u+r5),7685066u),p=r4-4;ST(u32,4,p,x,7685066u);r4=p;}
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7685072u);r4=p;}
r0=(4294967248u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7685076u);r4=p;}
r0=(4294967252u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7685080u);r4=p;}
{u32 t=LD(u32,4,(7962916u),7685081u),p=r4-4;ST(u32,4,p,7685087u,7685081u);r4=p;pc=t;goto out;}
L7543df:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7543f2;
L7543e3:steps+=1;
{u32 t=LD(u32,4,(7962840u),7685091u),p=r4-4;ST(u32,4,p,7685097u,7685091u);r4=p;pc=t;goto out;}
L7543e9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7685097u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7685103u,7685098u);r4=p;pc=t;goto out;}
L7543ef:steps+=2;
{u32 x=LD(u32,4,r4,7685103u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7685013u;goto out_flags;}goto L754395;}
L7543f2:steps+=1;
{u32 t=7584987u,p=r4-4;ST(u32,4,p,7685111u,7685106u);r4=p;pc=t;goto out;}
L7543f7:steps+=4;
r7=r0;
ST(u32,4,(4294967264u+r5),r7,7685113u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754589;
L754404:steps+=16;
ST(u32,4,(4294967292u+r5),r3,7685124u);
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(8835744u+(r0<<2));
r0=r7;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(0u+r1),7685145u);
ST(u8,1,(4u+r2+(r0<<0)),137u,7685147u);
r2=LD(u32,4,(0u+r1),7685152u);
r2=(36u+r2+(r0<<0));
{u32 x=LD(u8,1,(0u+r2),7685158u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,7685158u);}
r1=LD(u32,4,(0u+r1),7685161u);
r0=(36u+r1+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),7685167u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7685167u);}
ST(u32,4,(4294967292u+r5),4294967294u,7685170u);
{u32 t=7685458u,p=r4-4;ST(u32,4,p,7685182u,7685177u);r4=p;pc=t;goto out;}
L75443e:steps+=1;
{u32 t=7584987u,p=r4-4;ST(u32,4,p,7685187u,7685182u);r4=p;pc=t;goto out;}
L754443:steps+=4;
r6=r0;
ST(u32,4,(4294967256u+r5),r6,7685189u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75456f;
L754451:steps+=17;
ST(u32,4,(4294967260u+r5),r3,7685201u);
ST(u32,4,(4294967292u+r5),1u,7685204u);
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(8835744u+(r0<<2));
r0=r6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(0u+r1),7685229u);
ST(u8,1,(4u+r0+(r2<<0)),137u,7685231u);
r2=LD(u32,4,(0u+r1),7685236u);
r2=(36u+r0+(r2<<0));
{u32 x=LD(u8,1,(0u+r2),7685242u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r2),z,7685242u);}
r1=LD(u32,4,(0u+r1),7685245u);
r0=(36u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),7685251u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7685251u);}
ST(u32,4,(4294967292u+r5),4294967294u,7685254u);
{u32 t=7685474u,p=r4-4;ST(u32,4,p,7685266u,7685261u);r4=p;pc=t;goto out;}
L754492:steps+=3;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7685269u);r4=p;}
{u32 t=7739021u,p=r4-4;ST(u32,4,p,7685275u,7685270u);r4=p;pc=t;goto out;}
L75449b:steps+=3;
{u32 x=LD(u32,4,r4,7685275u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7544ad;
L7544a0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685280u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685281u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685282u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685283u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685284u);r4=p;}
{u32 t=7556090u,p=r4-4;ST(u32,4,p,7685290u,7685285u);r4=p;pc=t;goto out;}
L7544aa:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7544ad:steps+=3;
r0=32768u;
{u32 x=LD(u32,4,(16u+r5),7685298u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7544c4;
L7544b7:steps+=2;
{u32 x=LD(u16,2,(16u+r5),7685303u),y=(16384u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7544fa;
L7544bf:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),7685311u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7544fa;
L7544c4:steps+=16;
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(8835744u+(r0<<2)),7685329u);
r0=(4u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),7685340u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7685340u);}
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(8835744u+(r0<<2)),7685356u);
r0=(4u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),7685367u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7685367u);}
L7544fa:steps+=2;
{u32 x=LD(u8,1,(16u+r5),7685370u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754536;
L754500:steps+=16;
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(8835744u+(r0<<2)),7685389u);
r0=(4u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),7685400u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7685400u);}
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(8835744u+(r0<<2)),7685416u);
r0=(4u+r0+(r1<<0));
{u32 x=LD(u8,1,(0u+r0),7685427u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7685427u);}
L754536:steps+=3;
{u32 x=LD(u32,4,(4294967252u+r5),7685430u),p=r4-4;ST(u32,4,p,x,7685430u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7685433u);r4=p;}
{u32 t=7584426u,p=r4-4;ST(u32,4,p,7685439u,7685434u);r4=p;pc=t;goto out;}
L75453f:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),7685439u),p=r4-4;ST(u32,4,p,x,7685439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7685442u);r4=p;}
{u32 t=7584426u,p=r4-4;ST(u32,4,p,7685448u,7685443u);r4=p;pc=t;goto out;}
L754548:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L754593;
L75454d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(4294967264u+r5),7685455u);
L754552:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7685458u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7685464u,7685459u);r4=p;pc=t;goto out;}
L754558:steps+=2;
{u32 x=LD(u32,4,r4,7685464u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7685465u);r4+=4;goto out;}
L75455a:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(4294967264u+r5),7685468u);
r6=LD(u32,4,(4294967256u+r5),7685471u);
L754562:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75456e;
L754567:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7685479u);r4=p;}
{u32 t=7584953u,p=r4-4;ST(u32,4,p,7685485u,7685480u);r4=p;pc=t;goto out;}
L75456d:steps+=1;
{u32 x=LD(u32,4,r4,7685485u);r4+=4;r1=x;}
L75456e:steps+=1;
{pc=LD(u32,4,r4,7685486u);r4+=4;goto out;}
L75456f:steps+=8;
r0=r7;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r1,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(40u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(8835744u+(r0<<2)),7685500u);
ST(u8,1,(4u+r0+(r1<<0)),((r3>>0)&255u),7685507u);
goto L75458c;
L754589:steps+=1;
r6=LD(u32,4,(4294967256u+r5),7685513u);
L75458c:steps+=1;
ST(u32,4,(4294967268u+r5),1u,7685516u);
L754593:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),7685523u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7545bf;
L754598:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7685533u,7685528u);r4=p;pc=t;goto out;}
L75459d:steps+=4;
ST(u32,4,(0u+r0),24u,7685533u);
{u32 x=LD(u32,4,(4294967252u+r5),7685539u),p=r4-4;ST(u32,4,p,x,7685539u);r4=p;}
r6=LD(u32,4,(7962772u),7685542u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7685550u,7685548u);r4=p;pc=t;goto out;}
L7545ae:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),7685550u),p=r4-4;ST(u32,4,p,x,7685550u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7685555u,7685553u);r4=p;pc=t;goto out;}
L7545b3:steps+=1;
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7685560u,7685555u);r4=p;pc=t;goto out;}
L7545b8:steps+=2;
ST(u32,4,(0u+r0),r3,7685560u);
{if(steps>=X->end){pc=7684951u;goto out_flags;}goto L754357;}
L7545bf:steps+=4;
r0=LD(u32,4,(8u+r5),7685567u);
ST(u32,4,(0u+r0),r7,7685570u);
ST(u32,4,(4u+r0),r6,7685572u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L7545c9:steps+=1;
{u32 t=7631585u,p=r4-4;ST(u32,4,p,7685582u,7685577u);r4=p;pc=t;goto out;}
L7545ce:steps+=1;
{pc=LD(u32,4,r4,7685582u);r4+=4;goto out;}
L7545cf:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7685583u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685586u);r4=p;}
r3=LD(u32,4,(12u+r5),7685587u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75464d;
L7545db:steps+=2;
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75464d;
L7545e0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7685600u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7685601u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685603u);r4=p;}
{u32 t=LD(u32,4,(7962808u),7685604u),p=r4-4;ST(u32,4,p,7685610u,7685604u);r4=p;pc=t;goto out;}
L7545ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L754601;
L7545ee:steps+=4;
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7685617u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685618u);r4=p;}
{u32 t=LD(u32,4,(7962912u),7685619u),p=r4-4;ST(u32,4,p,7685625u,7685619u);r4=p;pc=t;goto out;}
L7545f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754601;
L7545fd:steps+=2;
r6=r3;
goto L754635;
L754601:steps+=2;
r6=LD(u32,4,(7962840u),7685633u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7685641u,7685639u);r4=p;pc=t;goto out;}
L754609:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L754626;
L75460e:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7685651u,7685646u);r4=p;pc=t;goto out;}
L754613:steps+=2;
ST(u32,4,(0u+r0),10u,7685651u);
{u32 t=7580812u,p=r4-4;ST(u32,4,p,7685662u,7685657u);r4=p;pc=t;goto out;}
L75461e:steps+=2;
ST(u32,4,(0u+r0),6u,7685662u);
goto L75462f;
L754626:steps+=1;
{u32 t=r6,p=r4-4;ST(u32,4,p,7685672u,7685670u);r4=p;pc=t;goto out;}
L754628:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7685672u);r4=p;}
{u32 t=7580831u,p=r4-4;ST(u32,4,p,7685678u,7685673u);r4=p;pc=t;goto out;}
L75462e:steps+=1;
{u32 x=LD(u32,4,r4,7685678u);r4+=4;r1=x;}
L75462f:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r5),r6,7685682u);
L754635:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685685u);r4=p;}
{u32 t=LD(u32,4,(7962772u),7685686u),p=r4-4;ST(u32,4,p,7685692u,7685686u);r4=p;pc=t;goto out;}
L75463c:steps+=3;
r0=LD(u32,4,(8u+r5),7685692u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754648;
L754643:steps+=2;
r1=LD(u32,4,(12u+r5),7685699u);
ST(u32,4,(0u+r0),r1,7685702u);
L754648:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7685706u);r4+=4;r6=x;}
goto L75465b;
L75464d:steps+=1;
{u32 t=7580793u,p=r4-4;ST(u32,4,p,7685714u,7685709u);r4=p;pc=t;goto out;}
L754652:steps+=2;
ST(u32,4,(0u+r0),10u,7685714u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75465b:steps+=3;
{u32 x=LD(u32,4,r4,7685723u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7685724u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7685725u);r4+=4;goto out;}
L75465e:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7685726u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685732u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),7685733u),p=r4-4;ST(u32,4,p,x,7685733u);r4=p;}
r1=(4294967272u+r5);
{u32 t=7557077u,p=r4-4;ST(u32,4,p,7685744u,7685739u);r4=p;pc=t;goto out;}
L754670:steps+=3;
r3=LD(u32,4,(8u+r5),7685744u);
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L7546dc;
L75467b:steps+=8;
r0=r3;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=((r0>>0)&255u);
ST(u8,1,(4294967292u+r5),((r0>>0)&255u),7685763u);
r0=LD(u32,4,(4294967276u+r5),7685766u);
ST(u8,1,(4294967293u+r5),((r3>>0)&255u),7685769u);
{u32 x=LD(u8,1,(29u+r1+(r0<<0)),7685772u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7546a4;
L754693:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),7685779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7546a0;
L754699:steps+=2;
r0=LD(u32,4,(4294967280u+r5),7685785u);
{u32 x=LD(u32,4,(112u+r0),7685788u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,7685788u);}
L7546a0:steps+=2;
r0=r3;
goto L7546ff;
L7546a4:steps+=13;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7685796u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),7685798u),p=r4-4;ST(u32,4,p,x,7685798u);r4=p;}
r1=(4294967288u+r5);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7685804u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7685806u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7685807u);r4=p;}
r1=(4294967292u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7685812u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,7685813u);r4=p;}
{u32 x=LD(u32,4,(12u+r0),7685818u),p=r4-4;ST(u32,4,p,x,7685818u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7685824u);r4=p;}
{u32 t=7609825u,p=r4-4;ST(u32,4,p,7685830u,7685825u);r4=p;pc=t;goto out;}
L7546c6:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7685779u;goto out_flags;}goto L754693;}
L7546cd:steps+=5;
r0=LD(u8,1,(4294967288u+r5),7685837u);
r1=LD(u8,1,(4294967289u+r5),7685841u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L7546f2;
L7546dc:steps+=4;
r0=LD(u32,4,(4294967276u+r5),7685852u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(29u+r0),7685857u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7546f0;
L7546e7:steps+=2;
r0=LD(u8,1,(285u+r0),7685863u);
goto L7546f2;
L7546f0:steps+=1;
r0=r3;
L7546f2:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),7685874u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7546ff;
L7546f8:steps+=2;
r1=LD(u32,4,(4294967280u+r5),7685880u);
{u32 x=LD(u32,4,(112u+r1),7685883u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,7685883u);}
L7546ff:steps+=3;
{u32 x=LD(u32,4,r4,7685887u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7685888u);r4+=4;
{pc=LD(u32,4,r4,7685889u);r4+=4;goto out;}
L754702:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7685890u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),7685892u),p=r4-4;ST(u32,4,p,x,7685892u);r4=p;}
{u32 t=7685726u,p=r4-4;ST(u32,4,p,7685901u,7685896u);r4=p;pc=t;goto out;}
L75470d:steps+=3;
{u32 x=LD(u32,4,r4,7685901u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7685902u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7685903u);r4+=4;goto out;}
L754710:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7685904u);r4=p;}
r1=(8u+r4);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7685920u);r4+=4;r1=x;}
{pc=7739328u;goto out_flags;}
L75473c:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7685948u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u16,2,(66u+r0),7685956u);
r2=LD(u16,2,(68u+r0),7685960u);
ST(u32,4,(4294967292u+r5),r1,7685964u);
ST(u32,4,(4294967288u+r5),r2,7685967u);
if(!zf)goto L754759;
L754754:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,7685975u);r4+=4;
{pc=LD(u32,4,r4,7685976u);r4+=4;goto out;}
L754759:steps+=14;
{u32 x=LD(u32,4,(4294967284u+r5),7685977u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7685977u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7685982u);r4=p;}
ST(u32,4,(4294967280u+r5),r0,7685983u);
r0=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7685989u);r4=p;}
{u32 x=49u,p=r4-4;ST(u32,4,p,x,7685990u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7685992u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7685999u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686000u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686006u,7686001u);r4=p;pc=t;goto out;}
L754776:steps+=9;
r7=r0;
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686011u);r4=p;}
{u32 x=50u,p=r4-4;ST(u32,4,p,x,7686012u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686014u),p=r4-4;ST(u32,4,p,x,7686014u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686020u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686021u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686027u,7686022u);r4=p;pc=t;goto out;}
L75478b:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686032u);r4=p;}
{u32 x=51u,p=r4-4;ST(u32,4,p,x,7686033u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686035u),p=r4-4;ST(u32,4,p,x,7686035u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686041u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686042u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686048u,7686043u);r4=p;pc=t;goto out;}
L7547a0:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(16u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686053u);r4=p;}
{u32 x=52u,p=r4-4;ST(u32,4,p,x,7686054u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686056u),p=r4-4;ST(u32,4,p,x,7686056u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686062u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686063u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686069u,7686064u);r4=p;pc=t;goto out;}
L7547b5:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(20u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686077u);r4=p;}
{u32 x=53u,p=r4-4;ST(u32,4,p,x,7686078u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686080u),p=r4-4;ST(u32,4,p,x,7686080u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686087u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686093u,7686088u);r4=p;pc=t;goto out;}
L7547cd:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686098u);r4=p;}
{u32 x=54u,p=r4-4;ST(u32,4,p,x,7686099u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686101u),p=r4-4;ST(u32,4,p,x,7686101u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686108u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686114u,7686109u);r4=p;pc=t;goto out;}
L7547e2:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7686114u);r4=p;}
{u32 x=55u,p=r4-4;ST(u32,4,p,x,7686115u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686117u),p=r4-4;ST(u32,4,p,x,7686117u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686125u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686126u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686132u,7686127u);r4=p;pc=t;goto out;}
L7547f4:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(32u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686137u);r4=p;}
{u32 x=42u,p=r4-4;ST(u32,4,p,x,7686138u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686140u),p=r4-4;ST(u32,4,p,x,7686140u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686146u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686147u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686153u,7686148u);r4=p;pc=t;goto out;}
L754809:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(36u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686161u);r4=p;}
{u32 x=43u,p=r4-4;ST(u32,4,p,x,7686162u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686164u),p=r4-4;ST(u32,4,p,x,7686164u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686170u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686171u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686177u,7686172u);r4=p;pc=t;goto out;}
L754821:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(40u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686182u);r4=p;}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,7686183u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686185u),p=r4-4;ST(u32,4,p,x,7686185u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686191u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686192u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686198u,7686193u);r4=p;pc=t;goto out;}
L754836:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(44u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686203u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,7686204u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686206u),p=r4-4;ST(u32,4,p,x,7686206u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686212u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686213u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686219u,7686214u);r4=p;pc=t;goto out;}
L75484b:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(48u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686224u);r4=p;}
{u32 x=46u,p=r4-4;ST(u32,4,p,x,7686225u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686227u),p=r4-4;ST(u32,4,p,x,7686227u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686233u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686234u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686240u,7686235u);r4=p;pc=t;goto out;}
L754860:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(52u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686248u);r4=p;}
{u32 x=47u,p=r4-4;ST(u32,4,p,x,7686249u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686251u),p=r4-4;ST(u32,4,p,x,7686251u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686257u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686258u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686264u,7686259u);r4=p;pc=t;goto out;}
L754878:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686269u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7686270u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686272u),p=r4-4;ST(u32,4,p,x,7686272u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686279u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686285u,7686280u);r4=p;pc=t;goto out;}
L75488d:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(56u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686290u);r4=p;}
{u32 x=68u,p=r4-4;ST(u32,4,p,x,7686291u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686293u),p=r4-4;ST(u32,4,p,x,7686293u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686299u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686300u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686306u,7686301u);r4=p;pc=t;goto out;}
L7548a2:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(60u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686311u);r4=p;}
{u32 x=69u,p=r4-4;ST(u32,4,p,x,7686312u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686314u),p=r4-4;ST(u32,4,p,x,7686314u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686320u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686321u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686327u,7686322u);r4=p;pc=t;goto out;}
L7548b7:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686335u);r4=p;}
{u32 x=70u,p=r4-4;ST(u32,4,p,x,7686336u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686338u),p=r4-4;ST(u32,4,p,x,7686338u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686345u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686351u,7686346u);r4=p;pc=t;goto out;}
L7548cf:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(68u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686356u);r4=p;}
{u32 x=71u,p=r4-4;ST(u32,4,p,x,7686357u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686359u),p=r4-4;ST(u32,4,p,x,7686359u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686365u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686366u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686372u,7686367u);r4=p;pc=t;goto out;}
L7548e4:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(72u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686377u);r4=p;}
{u32 x=72u,p=r4-4;ST(u32,4,p,x,7686378u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686380u),p=r4-4;ST(u32,4,p,x,7686380u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686386u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686387u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686393u,7686388u);r4=p;pc=t;goto out;}
L7548f9:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(76u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686398u);r4=p;}
{u32 x=73u,p=r4-4;ST(u32,4,p,x,7686399u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686401u),p=r4-4;ST(u32,4,p,x,7686401u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686407u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686408u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686414u,7686409u);r4=p;pc=t;goto out;}
L75490e:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(80u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686422u);r4=p;}
{u32 x=74u,p=r4-4;ST(u32,4,p,x,7686423u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686425u),p=r4-4;ST(u32,4,p,x,7686425u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686431u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686432u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686438u,7686433u);r4=p;pc=t;goto out;}
L754926:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(84u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686443u);r4=p;}
{u32 x=75u,p=r4-4;ST(u32,4,p,x,7686444u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686446u),p=r4-4;ST(u32,4,p,x,7686446u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686452u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686453u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686459u,7686454u);r4=p;pc=t;goto out;}
L75493b:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(88u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686464u);r4=p;}
{u32 x=76u,p=r4-4;ST(u32,4,p,x,7686465u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686467u),p=r4-4;ST(u32,4,p,x,7686467u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686474u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686480u,7686475u);r4=p;pc=t;goto out;}
L754950:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(92u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686485u);r4=p;}
{u32 x=77u,p=r4-4;ST(u32,4,p,x,7686486u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686488u),p=r4-4;ST(u32,4,p,x,7686488u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686495u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686501u,7686496u);r4=p;pc=t;goto out;}
L754965:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(96u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686509u);r4=p;}
{u32 x=78u,p=r4-4;ST(u32,4,p,x,7686510u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686512u),p=r4-4;ST(u32,4,p,x,7686512u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686518u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686519u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686525u,7686520u);r4=p;pc=t;goto out;}
L75497d:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(100u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686530u);r4=p;}
{u32 x=79u,p=r4-4;ST(u32,4,p,x,7686531u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686533u),p=r4-4;ST(u32,4,p,x,7686533u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686539u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686540u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686546u,7686541u);r4=p;pc=t;goto out;}
L754992:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(104u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686551u);r4=p;}
{u32 x=56u,p=r4-4;ST(u32,4,p,x,7686552u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686554u),p=r4-4;ST(u32,4,p,x,7686554u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686560u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686561u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686567u,7686562u);r4=p;pc=t;goto out;}
L7549a7:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(108u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686572u);r4=p;}
{u32 x=57u,p=r4-4;ST(u32,4,p,x,7686573u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686575u),p=r4-4;ST(u32,4,p,x,7686575u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686581u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686582u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686588u,7686583u);r4=p;pc=t;goto out;}
L7549bc:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(112u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686596u);r4=p;}
{u32 x=58u,p=r4-4;ST(u32,4,p,x,7686597u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686599u),p=r4-4;ST(u32,4,p,x,7686599u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686606u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686612u,7686607u);r4=p;pc=t;goto out;}
L7549d4:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(116u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686617u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,7686618u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686620u),p=r4-4;ST(u32,4,p,x,7686620u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686626u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686627u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686633u,7686628u);r4=p;pc=t;goto out;}
L7549e9:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(120u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686638u);r4=p;}
{u32 x=60u,p=r4-4;ST(u32,4,p,x,7686639u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686641u),p=r4-4;ST(u32,4,p,x,7686641u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686647u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686648u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686654u,7686649u);r4=p;pc=t;goto out;}
L7549fe:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(124u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686659u);r4=p;}
{u32 x=61u,p=r4-4;ST(u32,4,p,x,7686660u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686662u),p=r4-4;ST(u32,4,p,x,7686662u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686669u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686675u,7686670u);r4=p;pc=t;goto out;}
L754a13:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(128u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686686u);r4=p;}
{u32 x=62u,p=r4-4;ST(u32,4,p,x,7686687u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686689u),p=r4-4;ST(u32,4,p,x,7686689u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686695u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686696u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686702u,7686697u);r4=p;pc=t;goto out;}
L754a2e:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(132u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686710u);r4=p;}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,7686711u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686713u),p=r4-4;ST(u32,4,p,x,7686713u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686720u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686726u,7686721u);r4=p;pc=t;goto out;}
L754a46:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(136u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686734u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,7686735u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686737u),p=r4-4;ST(u32,4,p,x,7686737u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686740u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686744u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686750u,7686745u);r4=p;pc=t;goto out;}
L754a5e:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(140u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686758u);r4=p;}
{u32 x=65u,p=r4-4;ST(u32,4,p,x,7686759u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686761u),p=r4-4;ST(u32,4,p,x,7686761u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686767u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686768u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686774u,7686769u);r4=p;pc=t;goto out;}
L754a76:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(144u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686785u);r4=p;}
{u32 x=66u,p=r4-4;ST(u32,4,p,x,7686786u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686788u),p=r4-4;ST(u32,4,p,x,7686788u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686794u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686795u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686801u,7686796u);r4=p;pc=t;goto out;}
L754a91:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(148u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686809u);r4=p;}
{u32 x=67u,p=r4-4;ST(u32,4,p,x,7686810u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686812u),p=r4-4;ST(u32,4,p,x,7686812u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686819u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686825u,7686820u);r4=p;pc=t;goto out;}
L754aa9:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(152u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686833u);r4=p;}
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7686834u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686836u),p=r4-4;ST(u32,4,p,x,7686836u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686842u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686843u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686849u,7686844u);r4=p;pc=t;goto out;}
L754ac1:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(156u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686857u);r4=p;}
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7686858u);r4=p;}
{u32 x=LD(u32,4,(4294967292u+r5),7686860u),p=r4-4;ST(u32,4,p,x,7686860u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686866u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686867u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686873u,7686868u);r4=p;pc=t;goto out;}
L754ad9:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(160u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686884u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,7686885u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7686887u),p=r4-4;ST(u32,4,p,x,7686887u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686893u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686894u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686900u,7686895u);r4=p;pc=t;goto out;}
L754af4:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(164u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686908u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7686909u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7686911u),p=r4-4;ST(u32,4,p,x,7686911u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686917u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686918u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686924u,7686919u);r4=p;pc=t;goto out;}
L754b0c:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(168u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686932u);r4=p;}
{u32 x=4099u,p=r4-4;ST(u32,4,p,x,7686933u);r4=p;}
{u32 x=LD(u32,4,(4294967288u+r5),7686938u),p=r4-4;ST(u32,4,p,x,7686938u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686945u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686951u,7686946u);r4=p;pc=t;goto out;}
L754b27:steps+=10;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(176u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686959u);r4=p;}
{u32 x=4105u,p=r4-4;ST(u32,4,p,x,7686960u);r4=p;}
r3=LD(u32,4,(4294967288u+r5),7686965u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7686968u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7686972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7686974u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7686980u,7686975u);r4=p;pc=t;goto out;}
L754b44:steps+=8;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=LD(u32,4,r4,7686987u);r4+=4;r7=x;}
ST(u32,4,(172u+r6),r3,7686988u);
{u32 x=LD(u32,4,r4,7686994u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7686995u);r4+=4;
{pc=LD(u32,4,r4,7686996u);r4+=4;goto out;}
L754b55:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7686997u);r4=p;}
r6=LD(u32,4,(8u+r4),7686998u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754ce3;
L754b62:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7687010u),p=r4-4;ST(u32,4,p,x,7687010u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687018u,7687013u);r4=p;pc=t;goto out;}
L754b6a:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7687018u),p=r4-4;ST(u32,4,p,x,7687018u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687026u,7687021u);r4=p;pc=t;goto out;}
L754b72:steps+=2;
{u32 x=LD(u32,4,(12u+r6),7687026u),p=r4-4;ST(u32,4,p,x,7687026u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687034u,7687029u);r4=p;pc=t;goto out;}
L754b7a:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7687034u),p=r4-4;ST(u32,4,p,x,7687034u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687042u,7687037u);r4=p;pc=t;goto out;}
L754b82:steps+=2;
{u32 x=LD(u32,4,(20u+r6),7687042u),p=r4-4;ST(u32,4,p,x,7687042u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687050u,7687045u);r4=p;pc=t;goto out;}
L754b8a:steps+=2;
{u32 x=LD(u32,4,(24u+r6),7687050u),p=r4-4;ST(u32,4,p,x,7687050u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687058u,7687053u);r4=p;pc=t;goto out;}
L754b92:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7687058u),p=r4-4;ST(u32,4,p,x,7687058u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687065u,7687060u);r4=p;pc=t;goto out;}
L754b99:steps+=2;
{u32 x=LD(u32,4,(32u+r6),7687065u),p=r4-4;ST(u32,4,p,x,7687065u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687073u,7687068u);r4=p;pc=t;goto out;}
L754ba1:steps+=2;
{u32 x=LD(u32,4,(36u+r6),7687073u),p=r4-4;ST(u32,4,p,x,7687073u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687081u,7687076u);r4=p;pc=t;goto out;}
L754ba9:steps+=2;
{u32 x=LD(u32,4,(40u+r6),7687081u),p=r4-4;ST(u32,4,p,x,7687081u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687089u,7687084u);r4=p;pc=t;goto out;}
L754bb1:steps+=2;
{u32 x=LD(u32,4,(44u+r6),7687089u),p=r4-4;ST(u32,4,p,x,7687089u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687097u,7687092u);r4=p;pc=t;goto out;}
L754bb9:steps+=2;
{u32 x=LD(u32,4,(48u+r6),7687097u),p=r4-4;ST(u32,4,p,x,7687097u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687105u,7687100u);r4=p;pc=t;goto out;}
L754bc1:steps+=2;
{u32 x=LD(u32,4,(52u+r6),7687105u),p=r4-4;ST(u32,4,p,x,7687105u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687113u,7687108u);r4=p;pc=t;goto out;}
L754bc9:steps+=2;
{u32 x=LD(u32,4,(28u+r6),7687113u),p=r4-4;ST(u32,4,p,x,7687113u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687121u,7687116u);r4=p;pc=t;goto out;}
L754bd1:steps+=2;
{u32 x=LD(u32,4,(56u+r6),7687121u),p=r4-4;ST(u32,4,p,x,7687121u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687129u,7687124u);r4=p;pc=t;goto out;}
L754bd9:steps+=2;
{u32 x=LD(u32,4,(60u+r6),7687129u),p=r4-4;ST(u32,4,p,x,7687129u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687137u,7687132u);r4=p;pc=t;goto out;}
L754be1:steps+=3;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r6),7687140u),p=r4-4;ST(u32,4,p,x,7687140u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687148u,7687143u);r4=p;pc=t;goto out;}
L754bec:steps+=2;
{u32 x=LD(u32,4,(68u+r6),7687148u),p=r4-4;ST(u32,4,p,x,7687148u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687156u,7687151u);r4=p;pc=t;goto out;}
L754bf4:steps+=2;
{u32 x=LD(u32,4,(72u+r6),7687156u),p=r4-4;ST(u32,4,p,x,7687156u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687164u,7687159u);r4=p;pc=t;goto out;}
L754bfc:steps+=2;
{u32 x=LD(u32,4,(76u+r6),7687164u),p=r4-4;ST(u32,4,p,x,7687164u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687172u,7687167u);r4=p;pc=t;goto out;}
L754c04:steps+=2;
{u32 x=LD(u32,4,(80u+r6),7687172u),p=r4-4;ST(u32,4,p,x,7687172u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687180u,7687175u);r4=p;pc=t;goto out;}
L754c0c:steps+=2;
{u32 x=LD(u32,4,(84u+r6),7687180u),p=r4-4;ST(u32,4,p,x,7687180u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687188u,7687183u);r4=p;pc=t;goto out;}
L754c14:steps+=2;
{u32 x=LD(u32,4,(88u+r6),7687188u),p=r4-4;ST(u32,4,p,x,7687188u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687196u,7687191u);r4=p;pc=t;goto out;}
L754c1c:steps+=2;
{u32 x=LD(u32,4,(92u+r6),7687196u),p=r4-4;ST(u32,4,p,x,7687196u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687204u,7687199u);r4=p;pc=t;goto out;}
L754c24:steps+=2;
{u32 x=LD(u32,4,(96u+r6),7687204u),p=r4-4;ST(u32,4,p,x,7687204u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687212u,7687207u);r4=p;pc=t;goto out;}
L754c2c:steps+=2;
{u32 x=LD(u32,4,(100u+r6),7687212u),p=r4-4;ST(u32,4,p,x,7687212u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687220u,7687215u);r4=p;pc=t;goto out;}
L754c34:steps+=2;
{u32 x=LD(u32,4,(104u+r6),7687220u),p=r4-4;ST(u32,4,p,x,7687220u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687228u,7687223u);r4=p;pc=t;goto out;}
L754c3c:steps+=2;
{u32 x=LD(u32,4,(108u+r6),7687228u),p=r4-4;ST(u32,4,p,x,7687228u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687236u,7687231u);r4=p;pc=t;goto out;}
L754c44:steps+=2;
{u32 x=LD(u32,4,(112u+r6),7687236u),p=r4-4;ST(u32,4,p,x,7687236u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687244u,7687239u);r4=p;pc=t;goto out;}
L754c4c:steps+=2;
{u32 x=LD(u32,4,(116u+r6),7687244u),p=r4-4;ST(u32,4,p,x,7687244u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687252u,7687247u);r4=p;pc=t;goto out;}
L754c54:steps+=2;
{u32 x=LD(u32,4,(120u+r6),7687252u),p=r4-4;ST(u32,4,p,x,7687252u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687260u,7687255u);r4=p;pc=t;goto out;}
L754c5c:steps+=2;
{u32 x=LD(u32,4,(124u+r6),7687260u),p=r4-4;ST(u32,4,p,x,7687260u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687268u,7687263u);r4=p;pc=t;goto out;}
L754c64:steps+=3;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(128u+r6),7687271u),p=r4-4;ST(u32,4,p,x,7687271u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687282u,7687277u);r4=p;pc=t;goto out;}
L754c72:steps+=2;
{u32 x=LD(u32,4,(132u+r6),7687282u),p=r4-4;ST(u32,4,p,x,7687282u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687293u,7687288u);r4=p;pc=t;goto out;}
L754c7d:steps+=2;
{u32 x=LD(u32,4,(136u+r6),7687293u),p=r4-4;ST(u32,4,p,x,7687293u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687304u,7687299u);r4=p;pc=t;goto out;}
L754c88:steps+=2;
{u32 x=LD(u32,4,(140u+r6),7687304u),p=r4-4;ST(u32,4,p,x,7687304u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687315u,7687310u);r4=p;pc=t;goto out;}
L754c93:steps+=2;
{u32 x=LD(u32,4,(144u+r6),7687315u),p=r4-4;ST(u32,4,p,x,7687315u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687326u,7687321u);r4=p;pc=t;goto out;}
L754c9e:steps+=2;
{u32 x=LD(u32,4,(148u+r6),7687326u),p=r4-4;ST(u32,4,p,x,7687326u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687337u,7687332u);r4=p;pc=t;goto out;}
L754ca9:steps+=2;
{u32 x=LD(u32,4,(152u+r6),7687337u),p=r4-4;ST(u32,4,p,x,7687337u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687348u,7687343u);r4=p;pc=t;goto out;}
L754cb4:steps+=2;
{u32 x=LD(u32,4,(156u+r6),7687348u),p=r4-4;ST(u32,4,p,x,7687348u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687359u,7687354u);r4=p;pc=t;goto out;}
L754cbf:steps+=2;
{u32 x=LD(u32,4,(160u+r6),7687359u),p=r4-4;ST(u32,4,p,x,7687359u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687370u,7687365u);r4=p;pc=t;goto out;}
L754cca:steps+=2;
{u32 x=LD(u32,4,(164u+r6),7687370u),p=r4-4;ST(u32,4,p,x,7687370u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687381u,7687376u);r4=p;pc=t;goto out;}
L754cd5:steps+=2;
{u32 x=LD(u32,4,(168u+r6),7687381u),p=r4-4;ST(u32,4,p,x,7687381u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687392u,7687387u);r4=p;pc=t;goto out;}
L754ce0:steps+=1;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L754ce3:steps+=2;
{u32 x=LD(u32,4,r4,7687395u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7687396u);r4+=4;goto out;}
L754ce5:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7687397u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7687398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7687399u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7687400u);r4=p;}
r7=LD(u32,4,(20u+r4),7687401u);
{u32 x=LD(u32,4,(32u+r7),7687405u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=8474608u;
if(zf)goto L754d35;
L754cf8:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=184u,p=r4-4;ST(u32,4,p,x,7687418u);r4=p;}
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7687424u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7687430u,7687425u);r4=p;pc=t;goto out;}
L754d06:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7687434u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7687435u);r4+=4;r1=x;}
if(!zf)goto L754d12;
L754d0e:steps+=2;
r0=r5;
goto L754d53;
L754d12:steps+=2;
r0=r7;
{u32 t=7685948u,p=r4-4;ST(u32,4,p,7687449u,7687444u);r4=p;pc=t;goto out;}
L754d19:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754d2d;
L754d1d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7687453u);r4=p;}
{u32 t=7686997u,p=r4-4;ST(u32,4,p,7687459u,7687454u);r4=p;pc=t;goto out;}
L754d23:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7687459u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687465u,7687460u);r4=p;pc=t;goto out;}
L754d29:steps+=3;
{u32 x=LD(u32,4,r4,7687465u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7687466u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7687438u;goto out_flags;}goto L754d0e;}
L754d2d:steps+=2;
ST(u32,4,(180u+r6),r5,7687469u);
goto L754d37;
L754d35:steps+=1;
r6=r3;
L754d37:steps+=4;
{u32 x=r7,y=(212u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(0u+r7),7687485u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754d4f;
L754d43:steps+=3;
{u32 x=r0,y=(180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7687496u);r4=p;}
{u32 t=LD(u32,4,(7962968u),7687497u),p=r4-4;ST(u32,4,p,7687503u,7687497u);r4=p;pc=t;goto out;}
L754d4f:steps+=2;
ST(u32,4,(0u+r7),r6,7687503u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L754d53:steps+=5;
{u32 x=LD(u32,4,r4,7687507u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7687508u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7687509u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7687510u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7687511u);r4+=4;goto out;}
L754d60:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7687520u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L754d76;
L754d66:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L754d76;
L754d6a:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),7687532u);
L754d6e:steps+=1;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L754d6f:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7687535u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7687520u;goto out_flags;}goto L754d60;}
L754d73:steps+=2;
{u32 x=LD(u32,4,r4,7687539u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7687540u);r4+=4;r3=x;}
L754d75:steps+=1;
{pc=LD(u32,4,r4,7687541u);r4+=4;goto out;}
L754d76:steps+=2;
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7687534u;goto out_flags;}goto L754d6e;}
L754d7a:steps+=1;
r0=r1;
L754d7c:steps+=6;
r6=(1u+r0);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7687551u)))<<0)&255u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7687553u);
r0=r6;
{u32 x=LD(u8,1,(0u+r0),7687557u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7687548u;goto out_flags;}goto L754d7c;}
L754d89:steps+=1;
{if(steps>=X->end){pc=7687535u;goto out_flags;}goto L754d6f;}
L754d8b:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7687563u);r4=p;}
r6=LD(u32,4,(8u+r4),7687564u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754dc9;
L754d94:steps+=3;
r0=LD(u32,4,(0u+r6),7687572u);
{u32 x=r0,y=(LD(u32,4,(8473524u),7687574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754da5;
L754d9e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7687582u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687588u,7687583u);r4=p;pc=t;goto out;}
L754da4:steps+=1;
{u32 x=LD(u32,4,r4,7687588u);r4+=4;r1=x;}
L754da5:steps+=3;
r0=LD(u32,4,(4u+r6),7687589u);
{u32 x=r0,y=(LD(u32,4,(8473528u),7687592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754db7;
L754db0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7687600u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687606u,7687601u);r4=p;pc=t;goto out;}
L754db6:steps+=1;
{u32 x=LD(u32,4,r4,7687606u);r4+=4;r1=x;}
L754db7:steps+=3;
r6=LD(u32,4,(8u+r6),7687607u);
{u32 x=r6,y=(LD(u32,4,(8473532u),7687610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754dc9;
L754dc2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7687618u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687624u,7687619u);r4=p;pc=t;goto out;}
L754dc8:steps+=1;
{u32 x=LD(u32,4,r4,7687624u);r4+=4;r1=x;}
L754dc9:steps+=2;
{u32 x=LD(u32,4,r4,7687625u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7687626u);r4+=4;goto out;}
L754dcb:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7687627u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7687633u);r4=p;}
r3=LD(u32,4,(8u+r5),7687634u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7687637u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(28u+r3),7687640u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7687643u);r4=p;}
ST(u32,4,(4294967272u+r5),r3,7687644u);
ST(u32,4,(4294967276u+r5),r6,7687647u);
if(!zf)goto L754dfb;
L754de4:steps+=2;
{u32 x=LD(u32,4,(24u+r3),7687652u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L754dfb;
L754de9:steps+=4;
ST(u32,4,(4294967292u+r5),r6,7687657u);
ST(u32,4,(4294967288u+r5),r6,7687660u);
ST(u32,4,(8u+r5),8473524u,7687663u);
goto L754f35;
L754dfb:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7687675u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7687677u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7687684u,7687679u);r4=p;pc=t;goto out;}
L754e04:steps+=6;
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7687688u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7687689u);r4+=4;r1=x;}
ST(u32,4,(8u+r5),r7,7687690u);
if(!zf)goto L754e17;
L754e0f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L754f8e;
L754e17:steps+=6;
r6=LD(u32,4,(188u+r3),7687703u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7687709u);r4=p;}
{u32 x=LD(u32,4,r4,7687711u);r4+=4;r1=x;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7687712u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7687714u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7687714u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7687721u,7687716u);r4=p;pc=t;goto out;}
L754e29:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7687725u);r4+=4;r1=x;}
ST(u32,4,(4294967288u+r5),r0,7687726u);
if(!zf)goto L754e3e;
L754e33:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7687731u),p=r4-4;ST(u32,4,p,x,7687731u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687739u,7687734u);r4=p;pc=t;goto out;}
L754e3b:steps+=2;
{u32 x=LD(u32,4,r4,7687739u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7687695u;goto out_flags;}goto L754e0f;}
L754e3e:steps+=3;
ST(u32,4,(0u+r0),r6,7687742u);
{u32 x=LD(u32,4,(28u+r3),7687744u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754f04;
L754e49:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7687753u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7687760u,7687755u);r4=p;pc=t;goto out;}
L754e50:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7687762u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r0,7687763u);
if(!zf)goto L754e74;
L754e58:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L754e5b:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7687771u),p=r4-4;ST(u32,4,p,x,7687771u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687779u,7687774u);r4=p;pc=t;goto out;}
L754e63:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7687779u),p=r4-4;ST(u32,4,p,x,7687779u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7687787u,7687782u);r4=p;pc=t;goto out;}
L754e6b:steps+=4;
{u32 x=LD(u32,4,r4,7687787u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7687788u);r4+=4;r1=x;}
r0=r6;
goto L754f8e;
L754e74:steps+=10;
ST(u32,4,(0u+r0),r6,7687796u);
r6=LD(u32,4,(8u+r5),7687798u);
r7=LD(u16,2,(62u+r3),7687801u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7687805u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7687806u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7687808u);r4=p;}
r0=(4294967272u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7687812u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7687814u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7687820u,7687815u);r4=p;pc=t;goto out;}
L754e8c:steps+=9;
ST(u32,4,(4294967284u+r5),r0,7687820u);
r0=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7687826u);r4=p;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,7687827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7687829u);r4=p;}
r0=(4294967272u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7687833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7687835u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7687841u,7687836u);r4=p;pc=t;goto out;}
L754ea1:steps+=10;
{u32 x=LD(u32,4,(4294967284u+r5),7687841u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,7687841u);}
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7687847u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7687848u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7687850u);r4=p;}
ST(u32,4,(4294967280u+r5),r0,7687851u);
r0=(4294967272u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7687857u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7687859u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7687865u,7687860u);r4=p;pc=t;goto out;}
L754eb9:steps+=3;
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),7687868u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L754ecd;
L754ec1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7687873u);r4=p;}
{u32 t=7687563u,p=r4-4;ST(u32,4,p,7687879u,7687874u);r4=p;pc=t;goto out;}
L754ec7:steps+=3;
{u32 x=LD(u32,4,r4,7687879u);r4+=4;r1=x;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7687771u;goto out_flags;}goto L754e5b;}
L754ecd:steps+=3;
r0=LD(u32,4,(4294967280u+r5),7687885u);
r0=LD(u32,4,(0u+r0),7687888u);
goto L754ee6;
L754ed4:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7687892u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L754eed;
L754edb:steps+=2;
{u32 x=((r1>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L754eed;
L754ee0:steps+=2;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r1>>0)&255u),7687907u);
L754ee5:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L754ee6:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7687910u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7687892u;goto out_flags;}goto L754ed4;}
L754eeb:steps+=1;
goto L754f24;
L754eed:steps+=2;
{u32 x=((r1>>0)&255u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7687909u;goto out_flags;}goto L754ee5;}
L754ef2:steps+=1;
r6=r0;
L754ef4:steps+=6;
r7=(1u+r6);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7687927u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),7687929u);
r6=r7;
{u32 x=LD(u8,1,(0u+r6),7687933u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7687924u;goto out_flags;}goto L754ef4;}
L754f02:steps+=1;
{if(steps>=X->end){pc=7687910u;goto out_flags;}goto L754ee6;}
L754f04:steps+=8;
r1=LD(u32,4,(8473524u),7687940u);
r0=LD(u32,4,(8u+r5),7687946u);
ST(u32,4,(0u+r0),r1,7687949u);
r1=LD(u32,4,(8473528u),7687951u);
ST(u32,4,(4u+r0),r1,7687957u);
r1=LD(u32,4,(8473532u),7687960u);
ST(u32,4,(4294967292u+r5),r6,7687966u);
ST(u32,4,(8u+r0),r1,7687969u);
L754f24:steps+=7;
r0=LD(u32,4,(4294967288u+r5),7687972u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,7687978u);
r0=LD(u32,4,(4294967292u+r5),7687980u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754f35;
L754f33:steps+=1;
ST(u32,4,(0u+r0),r1,7687987u);
L754f35:steps+=4;
r0=LD(u32,4,(180u+r3),7687989u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(7962968u),7687997u);
if(zf)goto L754f48;
L754f45:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688005u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7688008u,7688006u);r4=p;pc=t;goto out;}
L754f48:steps+=3;
r0=LD(u32,4,(176u+r3),7688008u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754f71;
L754f52:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688018u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7688021u,7688019u);r4=p;pc=t;goto out;}
L754f55:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L754f71;
L754f59:steps+=2;
{u32 x=LD(u32,4,(176u+r3),7688025u),p=r4-4;ST(u32,4,p,x,7688025u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688036u,7688031u);r4=p;pc=t;goto out;}
L754f64:steps+=2;
{u32 x=LD(u32,4,(188u+r3),7688036u),p=r4-4;ST(u32,4,p,x,7688036u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688047u,7688042u);r4=p;pc=t;goto out;}
L754f6f:steps+=2;
{u32 x=LD(u32,4,r4,7688047u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7688048u);r4+=4;r1=x;}
L754f71:steps+=7;
r0=LD(u32,4,(4294967292u+r5),7688049u);
ST(u32,4,(180u+r3),r0,7688052u);
r0=LD(u32,4,(4294967288u+r5),7688058u);
ST(u32,4,(176u+r3),r0,7688061u);
r0=LD(u32,4,(8u+r5),7688067u);
ST(u32,4,(188u+r3),r0,7688070u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L754f8e:steps+=5;
{u32 x=LD(u32,4,r4,7688078u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7688079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7688080u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7688081u);r4+=4;
{pc=LD(u32,4,r4,7688082u);r4+=4;goto out;}
L754f9b:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7688091u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L754fb1;
L754fa1:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L754fb1;
L754fa5:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r0>>0)&255u),7688103u);
L754fa9:steps+=1;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L754faa:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7688106u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7688091u;goto out_flags;}goto L754f9b;}
L754fae:steps+=2;
{u32 x=LD(u32,4,r4,7688110u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7688111u);r4+=4;r3=x;}
L754fb0:steps+=1;
{pc=LD(u32,4,r4,7688112u);r4+=4;goto out;}
L754fb1:steps+=2;
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7688105u;goto out_flags;}goto L754fa9;}
L754fb5:steps+=1;
r0=r1;
L754fb7:steps+=6;
r6=(1u+r0);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7688122u)))<<0)&255u);
ST(u8,1,(0u+r0),((r3>>0)&255u),7688124u);
r0=r6;
{u32 x=LD(u8,1,(0u+r0),7688128u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7688119u;goto out_flags;}goto L754fb7;}
L754fc4:steps+=1;
{if(steps>=X->end){pc=7688106u;goto out_flags;}goto L754faa;}
L754fc6:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688134u);r4=p;}
r6=LD(u32,4,(8u+r4),7688135u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75504d;
L754fcf:steps+=3;
r0=LD(u32,4,(12u+r6),7688143u);
{u32 x=r0,y=(LD(u32,4,(8473536u),7688146u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754fe1;
L754fda:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688154u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688160u,7688155u);r4=p;pc=t;goto out;}
L754fe0:steps+=1;
{u32 x=LD(u32,4,r4,7688160u);r4+=4;r1=x;}
L754fe1:steps+=3;
r0=LD(u32,4,(16u+r6),7688161u);
{u32 x=r0,y=(LD(u32,4,(8473540u),7688164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L754ff3;
L754fec:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688172u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688178u,7688173u);r4=p;pc=t;goto out;}
L754ff2:steps+=1;
{u32 x=LD(u32,4,r4,7688178u);r4+=4;r1=x;}
L754ff3:steps+=3;
r0=LD(u32,4,(20u+r6),7688179u);
{u32 x=r0,y=(LD(u32,4,(8473544u),7688182u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755005;
L754ffe:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688190u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688196u,7688191u);r4=p;pc=t;goto out;}
L755004:steps+=1;
{u32 x=LD(u32,4,r4,7688196u);r4+=4;r1=x;}
L755005:steps+=3;
r0=LD(u32,4,(24u+r6),7688197u);
{u32 x=r0,y=(LD(u32,4,(8473548u),7688200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755017;
L755010:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688208u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688214u,7688209u);r4=p;pc=t;goto out;}
L755016:steps+=1;
{u32 x=LD(u32,4,r4,7688214u);r4+=4;r1=x;}
L755017:steps+=3;
r0=LD(u32,4,(28u+r6),7688215u);
{u32 x=r0,y=(LD(u32,4,(8473552u),7688218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755029;
L755022:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688226u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688232u,7688227u);r4=p;pc=t;goto out;}
L755028:steps+=1;
{u32 x=LD(u32,4,r4,7688232u);r4+=4;r1=x;}
L755029:steps+=3;
r0=LD(u32,4,(32u+r6),7688233u);
{u32 x=r0,y=(LD(u32,4,(8473556u),7688236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75503b;
L755034:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688244u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688250u,7688245u);r4=p;pc=t;goto out;}
L75503a:steps+=1;
{u32 x=LD(u32,4,r4,7688250u);r4+=4;r1=x;}
L75503b:steps+=3;
r6=LD(u32,4,(36u+r6),7688251u);
{u32 x=r6,y=(LD(u32,4,(8473560u),7688254u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L75504d;
L755046:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688262u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688268u,7688263u);r4=p;pc=t;goto out;}
L75504c:steps+=1;
{u32 x=LD(u32,4,r4,7688268u);r4+=4;r1=x;}
L75504d:steps+=2;
{u32 x=LD(u32,4,r4,7688269u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7688270u);r4+=4;goto out;}
L75504f:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7688271u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7688277u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688278u);r4=p;}
r6=LD(u32,4,(8u+r5),7688279u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7688282u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(24u+r6),7688285u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r7,7688288u);
ST(u32,4,(4294967280u+r5),r6,7688291u);
ST(u32,4,(4294967284u+r5),r7,7688294u);
if(!zf)goto L755080;
L75506b:steps+=2;
{u32 x=LD(u32,4,(28u+r6),7688299u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L755080;
L755070:steps+=4;
ST(u32,4,(4294967292u+r5),r7,7688304u);
ST(u32,4,(4294967288u+r5),r7,7688307u);
r3=8473524u;
goto L7552b6;
L755080:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,7688320u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7688322u);r4=p;}
{u32 t=7612022u,p=r4-4;ST(u32,4,p,7688329u,7688324u);r4=p;pc=t;goto out;}
L755089:steps+=5;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7688333u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7688334u);r4+=4;r1=x;}
if(!zf)goto L755099;
L755091:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L75530e;
L755099:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7688345u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7688352u,7688347u);r4=p;pc=t;goto out;}
L7550a0:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7688354u);r4+=4;r1=x;}
ST(u32,4,(4294967288u+r5),r0,7688355u);
if(!zf)goto L7550b1;
L7550a8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7688360u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688366u,7688361u);r4=p;pc=t;goto out;}
L7550ae:steps+=2;
{u32 x=LD(u32,4,r4,7688366u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7688337u;goto out_flags;}goto L755091;}
L7550b1:steps+=3;
ST(u32,4,(0u+r0),r7,7688369u);
{u32 x=LD(u32,4,(24u+r6),7688371u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L755275;
L7550bc:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7688380u);r4=p;}
{u32 t=7611958u,p=r4-4;ST(u32,4,p,7688387u,7688382u);r4=p;pc=t;goto out;}
L7550c3:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7688389u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r0,7688390u);
if(!zf)goto L7550dc;
L7550cb:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7688395u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688401u,7688396u);r4=p;pc=t;goto out;}
L7550d1:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7688401u),p=r4-4;ST(u32,4,p,x,7688401u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688409u,7688404u);r4=p;pc=t;goto out;}
L7550d9:steps+=2;
{u32 x=LD(u32,4,r4,7688409u);r4+=4;r1=x;}
{if(steps>=X->end){pc=7688366u;goto out_flags;}goto L7550ae;}
L7550dc:steps+=10;
ST(u32,4,(0u+r0),r7,7688412u);
r6=LD(u16,2,(56u+r6),7688414u);
r0=(12u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688421u);r4=p;}
{u32 x=21u,p=r4-4;ST(u32,4,p,x,7688422u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688424u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7688428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688430u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688436u,7688431u);r4=p;pc=t;goto out;}
L7550f4:steps+=9;
r7=r0;
r0=(16u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688441u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7688442u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688444u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7688448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688450u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688456u,7688451u);r4=p;pc=t;goto out;}
L755108:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(20u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688461u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7688462u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688464u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7688468u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688470u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688476u,7688471u);r4=p;pc=t;goto out;}
L75511c:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(24u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688481u);r4=p;}
{u32 x=23u,p=r4-4;ST(u32,4,p,x,7688482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688484u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7688488u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688490u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688496u,7688491u);r4=p;pc=t;goto out;}
L755130:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(28u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688504u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,7688505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688507u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7688511u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688513u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688519u,7688514u);r4=p;pc=t;goto out;}
L755147:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(32u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688524u);r4=p;}
{u32 x=80u,p=r4-4;ST(u32,4,p,x,7688525u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688527u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7688531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688533u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688539u,7688534u);r4=p;pc=t;goto out;}
L75515b:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(36u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688544u);r4=p;}
{u32 x=81u,p=r4-4;ST(u32,4,p,x,7688545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688547u);r4=p;}
r0=(4294967280u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7688551u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688553u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688559u,7688554u);r4=p;pc=t;goto out;}
L75516f:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(40u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688564u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,7688565u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688567u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7688571u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688573u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688579u,7688574u);r4=p;pc=t;goto out;}
L755183:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(41u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688587u);r4=p;}
{u32 x=25u,p=r4-4;ST(u32,4,p,x,7688588u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688590u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7688591u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688596u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688602u,7688597u);r4=p;pc=t;goto out;}
L75519a:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(42u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688607u);r4=p;}
{u32 x=84u,p=r4-4;ST(u32,4,p,x,7688608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688610u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7688614u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688616u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688622u,7688617u);r4=p;pc=t;goto out;}
L7551ae:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(43u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688627u);r4=p;}
{u32 x=85u,p=r4-4;ST(u32,4,p,x,7688628u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688630u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7688634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688636u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688642u,7688637u);r4=p;pc=t;goto out;}
L7551c2:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(44u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688647u);r4=p;}
{u32 x=86u,p=r4-4;ST(u32,4,p,x,7688648u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688650u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7688654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688656u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688662u,7688657u);r4=p;pc=t;goto out;}
L7551d6:steps+=10;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(45u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688670u);r4=p;}
{u32 x=87u,p=r4-4;ST(u32,4,p,x,7688671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688673u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7688677u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688679u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688685u,7688680u);r4=p;pc=t;goto out;}
L7551ed:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(46u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688690u);r4=p;}
{u32 x=82u,p=r4-4;ST(u32,4,p,x,7688691u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688693u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7688697u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688699u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688705u,7688700u);r4=p;pc=t;goto out;}
L755201:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(47u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688710u);r4=p;}
{u32 x=83u,p=r4-4;ST(u32,4,p,x,7688711u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7688713u);r4=p;}
r0=(4294967280u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7688717u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688719u);r4=p;}
{u32 t=7632583u,p=r4-4;ST(u32,4,p,7688725u,7688720u);r4=p;pc=t;goto out;}
L755215:steps+=3;
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L755240;
L75521c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7688732u);r4=p;}
{u32 t=7688134u,p=r4-4;ST(u32,4,p,7688738u,7688733u);r4=p;pc=t;goto out;}
L755222:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7688738u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688744u,7688739u);r4=p;pc=t;goto out;}
L755228:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),7688744u),p=r4-4;ST(u32,4,p,x,7688744u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688752u,7688747u);r4=p;pc=t;goto out;}
L755230:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),7688752u),p=r4-4;ST(u32,4,p,x,7688752u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688760u,7688755u);r4=p;pc=t;goto out;}
L755238:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7688337u;goto out_flags;}goto L755091;}
L755240:steps+=2;
r0=LD(u32,4,(28u+r3),7688768u);
goto L755257;
L755245:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7688773u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L75525e;
L75524c:steps+=2;
{u32 x=((r1>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L75525e;
L755251:steps+=2;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r1>>0)&255u),7688788u);
L755256:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L755257:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7688791u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7688773u;goto out_flags;}goto L755245;}
L75525c:steps+=1;
goto L755281;
L75525e:steps+=2;
{u32 x=((r1>>0)&255u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7688790u;goto out_flags;}goto L755256;}
L755263:steps+=1;
r6=r0;
L755265:steps+=6;
r7=(1u+r6);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7688808u)))<<0)&255u);
ST(u8,1,(0u+r6),((r1>>0)&255u),7688810u);
r6=r7;
{u32 x=LD(u8,1,(0u+r6),7688814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7688805u;goto out_flags;}goto L755265;}
L755273:steps+=1;
{if(steps>=X->end){pc=7688791u;goto out_flags;}goto L755257;}
L755275:steps+=5;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7688821u);r4=p;}
{u32 x=LD(u32,4,r4,7688823u);r4+=4;r1=x;}
r6=8473524u;
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7688831u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7688831u;}LOAD_REGS;LOAD_FLAGS;
L755281:steps+=19;
r0=LD(u32,4,(8u+r5),7688833u);
r6=LD(u32,4,(8u+r5),7688836u);
{u32 x=r0,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),7688844u);
r1=LD(u32,4,(0u+r1),7688846u);
ST(u32,4,(0u+r3),r1,7688848u);
r1=LD(u32,4,(0u+r0),7688850u);
r1=LD(u32,4,(4u+r1),7688852u);
ST(u32,4,(4u+r3),r1,7688855u);
r0=LD(u32,4,(0u+r0),7688858u);
r0=LD(u32,4,(8u+r0),7688860u);
r1=LD(u32,4,(4294967288u+r5),7688863u);
ST(u32,4,(8u+r3),r0,7688866u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967292u+r5),7688874u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),r0,7688877u);
if(zf)goto L7552b6;
L7552b1:steps+=2;
r1=LD(u32,4,(4294967292u+r5),7688881u);
ST(u32,4,(0u+r1),r0,7688884u);
L7552b6:steps+=3;
r0=LD(u32,4,(184u+r6),7688886u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7552c7;
L7552c0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688896u);r4=p;}
{u32 t=LD(u32,4,(7962968u),7688897u),p=r4-4;ST(u32,4,p,7688903u,7688897u);r4=p;pc=t;goto out;}
L7552c7:steps+=3;
r0=LD(u32,4,(176u+r6),7688903u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7552f4;
L7552d1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7688913u);r4=p;}
{u32 t=LD(u32,4,(7962968u),7688914u),p=r4-4;ST(u32,4,p,7688920u,7688914u);r4=p;pc=t;goto out;}
L7552d8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L7552f4;
L7552dc:steps+=2;
{u32 x=LD(u32,4,(188u+r6),7688924u),p=r4-4;ST(u32,4,p,x,7688924u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688935u,7688930u);r4=p;pc=t;goto out;}
L7552e7:steps+=2;
{u32 x=LD(u32,4,(176u+r6),7688935u),p=r4-4;ST(u32,4,p,x,7688935u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7688946u,7688941u);r4=p;pc=t;goto out;}
L7552f2:steps+=2;
{u32 x=LD(u32,4,r4,7688946u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7688947u);r4+=4;r1=x;}
L7552f4:steps+=6;
r0=LD(u32,4,(4294967292u+r5),7688948u);
ST(u32,4,(184u+r6),r0,7688951u);
r0=LD(u32,4,(4294967288u+r5),7688957u);
ST(u32,4,(176u+r6),r0,7688960u);
ST(u32,4,(188u+r6),r3,7688966u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L75530e:steps+=5;
{u32 x=LD(u32,4,r4,7688974u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7688975u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7688976u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,7688977u);r4+=4;
{pc=LD(u32,4,r4,7688978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
